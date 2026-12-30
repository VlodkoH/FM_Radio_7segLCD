#include "i2c_comm.h"
#include "display.h"
#include "eeprom_mem.h"

/* I2C buffer with the data read/write from/to TEA5767 */
uint8 writeData[BUFFER_SIZE];
uint8 readData[BUFFER_SIZE];

void Init_TEA5767_WriteData(void)
{
    writeData[2] = WR_BYTE3;
    writeData[3] = WR_BYTE4;
    writeData[4] = WR_BYTE5;
}

void  TEA5767_WriteData(void)
{
    I2C_Start();
    I2C_MasterClearStatus();
    CyDelay(10);
    /* Write data to TEA5767 */
    I2C_MasterWriteBuf(TEA5767_ADDRESS, writeData, BUFFER_SIZE, I2C_MODE_COMPLETE_XFER);
    while((I2C_MasterStatus() & I2C_MSTAT_WR_CMPLT) == 0u) { } /* Wait write to be completed */
    I2C_Stop();   
}

void  TEA5767_ReadData(void)
{
    I2C_Start();
    I2C_MasterClearStatus();
    CyDelay(10);
    /* Read the data from the EZI2C */
    I2C_MasterReadBuf(TEA5767_ADDRESS, readData, BUFFER_SIZE, I2C_MODE_COMPLETE_XFER);
    while(0u == (I2C_MasterStatus() & I2C_MSTAT_RD_CMPLT)){ }  /* Wait read to be completed */
    I2C_Stop();
}

void TEA5767_SetFrequency(uint8 pllH, uint8 pllL)
{
    // Assign write data for TEA5767 
    writeData[0] = (pllH) & PLL_MASK;
    writeData[1] = (pllL);
    TEA5767_WriteData();
}

uint16 TEA5767_GetFrequency()
{
    float current_frequency;   
  //  TEA5767_ReadData();
    current_frequency = (float)(((readData[0]&PLL_MASK)<<8)+readData[1]);
    current_frequency = (current_frequency*8192-225000)/10000;
    current_frequency = (uint16)(current_frequency);
    return current_frequency;   
}

void TEA5767_AutoSerchCh()
{
    uint16  freqTuned;
    
    Timer5s_Stop();
    PrintaScan();
    // Assign write data for TEA5767 
    freqTuned = MIN_FREQ;    // set min frequency
    writeData[0] = (freqTuned >> 8) | SCAN_MASK; //switch Serch Mode &  Mute 
    writeData[1] = freqTuned & 0xFF; 
    TEA5767_WriteData();
    
    ch_num = CH1;
    TEA5767_ReadData();
    while((readData[0] & END_FM_MASK) == 0) // reach the end of the FM band
    { 
        if ((readData[0] & STATION_SELECT_MASK) == STATION_SELECT_MASK)  // a station is selected
        {
            DisplayDataChan(ch_num, readData[0] & PLL_MASK, readData[1]);
            CyDelay(500);
            if (CH32<ch_num) ch_num=CH32; // reach the end of the Channel memory
            EEPROM_SaveChannelData(ch_num, (readData[0] & PLL_MASK), readData[1]);
            freqTuned = (((readData[0] & PLL_MASK) << 8) + readData[1] + FREQ_TUNE_AUTO_STEP);
            writeData[0] = (freqTuned >> 8) | SCAN_MASK; //switch Serch Mode &  Mute
            writeData[1] = freqTuned & 0xFF;
            TEA5767_WriteData();   
            ch_num++;
        }
        TEA5767_ReadData();       
    }
    ch_num = CH1;
    EEPROM_ReadChannelFreq(ch_num); 
    TEA5767_SetFrequency(chFreq_H, chFreq_L);
    DisplayDataChan(ch_num, chFreq_H, chFreq_L); 
    DisplaySinalQuality(readData[2], readData[3]);
    Timer5s_Start();
}



/* [] END OF FILE */
