
#include "project.h"
#include "i2c_comm.h"
#include "eeprom_mem.h"
#include "display.h"
#include "encoder.h"

int main()
{   
    PrintInitData();
    
    TimerEncoderPress_Init();
    StartEncoderKnobISR();  // Старт перервання нажата кнопка енкодера
    StartTimerEncoderPressKnobMeasureISR();  // Старт перервання таймера вимірювання тривалості нажатої кнопки      
    EEPROM_Start();
    ch_num = EEPROM_ReadStoredChannelNumber(); // read stored channel Number
    EEPROM_ReadChannelFreq(ch_num);  //  read Frequency of the stored channel
    Init_TEA5767_WriteData();
    Clock_Encoder_Start();  
    QuadDec_Start();
    QuadDec_SetCounter(ch_num);
    Clock3s_Start();
    Timer5s_Start();
    StartTimer5sISR();
    
    CyGlobalIntEnable;/* Enable global interrupts */
    TEA5767_SetFrequency(chFreq_H, chFreq_L); // set the stored channel Frequency to the TEA5767 register
    TEA5767_ReadData();
    
    DisplayDataChan(ch_num, chFreq_H, chFreq_L );
    DisplaySinalQuality(readData[2], readData[3]);
   
    while(1u)
    {
        if (ch_num != QuadDec_GetCounter())
            ChangeEncoder(); 
    }
}


/* [] END OF FILE */
/* [] END OF FILE */
