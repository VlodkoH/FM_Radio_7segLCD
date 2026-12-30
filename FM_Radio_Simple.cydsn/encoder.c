
#include <project.h>
#include "display.h"
#include "i2c_comm.h"
#include "eeprom_mem.h"
#include "encoder.h"

uint8_t longPressKnob=0, time_quantity=0;

void ChangeEncoder()
{
    Timer5s_Stop();
    Pin_LCD_Light_Write(1);  // Switch On OLED
    LCD_Wakeup();
    ch_num = QuadDec_GetCounter();
    if (CH1 > ch_num) ch_num = CH32;
    if (CH32 < ch_num) ch_num = CH1;
    QuadDec_SetCounter(ch_num);
    EEPROM_ReadChannelFreq(ch_num);
    TEA5767_SetFrequency(chFreq_H, chFreq_L);  
    DisplayDataChan(ch_num, chFreq_H, chFreq_L);
    DisplaySinalQuality();
    time_quantity = 0;
    Timer5s_Start();
}

CY_ISR(PressMeasureTime)  // Press encoder knob 
{
    TimerEncoderPress_Stop();
    Timer5s_Stop();
    Pin_LCD_Light_Write(1);  // Switch On OLED
    LCD_Wakeup();
    if (0 == Pin_encoderKnob_Read())  // якщо кнопка нажата 
    {
        TimerEncoderPress_Start();    // reset counter & починаємо міряти тривалість нажатої кнопки
    }
    else                              // якщо кнопка відпущена
    {    
        if (longPressKnob)       // якщо кнопка була довго нажата(>1с)    
        {
            longPressKnob = 0;
            TEA5767_AutoSerchCh();
        }   
        else                 // якщо кнопка була НЕдовго нажата(<1с)
        {    }
    }
    Timer5s_Start();
    time_quantity = 0;
    Pin_encoderKnob_ClearInterrupt();
    CyDelay(50);
}

void StartEncoderKnobISR()  // нажата кнопка енкодера
{
    EncoderKnobISR_StartEx(PressMeasureTime);
}

CY_ISR(encoderPressKnobMeasure)  
{
    longPressKnob = 1;
    TimerEncoderPress_STATUS; // Clear the sticky TC bit
}

void StartTimerEncoderPressKnobMeasureISR()  // Старт таймера вимірювання тривалості нажатої кнопки
{
    TimerEncoderPressMeasureISR_StartEx(encoderPressKnobMeasure);   
}

CY_ISR(Timer5sEvent)  
{
    time_quantity++;
    TEA5767_SetFrequency(chFreq_H, chFreq_L); // оновлення сигналу
    DisplaySinalQuality();   
    Timer5s_STATUS; // Clear the sticky TC bit    
    if (time_quantity > 2)
    {
        Pin_LCD_Light_Write(0);  // Switch OFF LCD_Light

        if (ch_num != EEPROM_ReadStoredChannelNumber())  // якщо канал змінено
            EEPROM_StoreCurrentChannelNumber();  // запис каналу у флеш 
    } 
    if (time_quantity > 20)
    {
        Timer5s_Stop();
        LCD_Sleep();  // Switch Off CharLCD 
    }
}

void StartTimer5sISR()  // щохвилинна подія 
{
    Timer5sISR_StartEx(Timer5sEvent);
}


/* [] END OF FILE */