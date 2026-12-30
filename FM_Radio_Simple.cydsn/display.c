#include "display.h"
#include "i2c_comm.h"
#include <stdio.h>


void PrintInitData()
{ 
    LCD_DisplayOn();
    LCD_Start();
    LCD_PrintString("Start"); 
    for (uint8_t i=0; i<5; i++)
    {
        CyDelay(500-i*50);
        LCD_PrintString(".");
    }
    Pin_LCD_Light_Write(1);  // Switch On LCD LED
    CyDelay(300);
    LCD_ClearDisplay();
}

void DisplayDataChan(uint8_t ch, uint8_t freq_hi, uint8_t freq_lo)
{
    char sStr[5]={};
    
    LCD_Position(0,1); 
    LCD_PutChar(LCD_CUSTOM_6);
    LCD_PrintString("    ");
    LCD_Position(0,2); 
    sprintf(sStr, "%d", ch);
    LCD_PrintString(sStr);

    uint16 freq_int, freq_frac2;
    char  freq[8]={}, freqf[1]={};
    float current_frequency;
    
    current_frequency = (float)(((freq_hi&PLL_MASK)<<8) + freq_lo);
    current_frequency = (current_frequency*8192-225000)/10000;
    freq_int = (uint16)(current_frequency);

    freq_frac2 = (freq_int/10) % 10u;
    freq_int   = freq_int / 100u; 
    sprintf(freq, "%d", freq_int);// int_to_str
    strcat(freq, ".");
    sprintf(freqf, "%d", freq_frac2);// int_to_str
    strcat(freq, freqf);
    strcat(freq, "MHz");

    LCD_Position(0,5);
    LCD_PrintString("          ");
    LCD_Position(0,5);
    LCD_PrintString("f:");
    LCD_PrintString(freq);
    
}

void DisplaySinalQuality()
{
    uint8_t signal_level;
    
    TEA5767_ReadData();
    LCD_Position(1,0);
    LCD_PrintString("                ");  // витерти 2-гу стрічку
    LCD_Position(1,1);
    LCD_PutChar(LCD_CUSTOM_5);
    signal_level = (readData[3] & SIGNAL_LEVEL_MASK) >> 4;
    // Draw Signal strength Bars 
    //if (signal_level<4)
        LCD_PutChar(LCD_CUSTOM_0); 
    if (signal_level>5)  
        LCD_PutChar(LCD_CUSTOM_1);
    if (signal_level>9)
        LCD_PutChar(LCD_CUSTOM_2);
    if (signal_level>12)
        LCD_PutChar(LCD_CUSTOM_3);
    
//    LCD_Position(1,0);
//    LCD_PrintHexUint8(signal_level); 

    LCD_Position(1,8);
    if (SIGNAL_STEREO_MASK == (readData[2] & SIGNAL_STEREO_MASK)) 
        LCD_PrintString("Stereo");
    else LCD_PrintString("  Mono");

}

void PrintaScan()
{
    LCD_Position(1,0);
    LCD_PrintString("                ");  // витерти 2-гу стрічку
    LCD_Position(1,9);
    LCD_PrintString("Scan...");
}

/* [] END OF FILE */
