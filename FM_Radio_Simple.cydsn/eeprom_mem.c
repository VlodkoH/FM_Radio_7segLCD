#include "eeprom_mem.h"

uint8 chFreq_H ;
uint8 chFreq_L ;

uint8 ch_num;

void EEPROM_ReadChannelFreq(uint8 channel_number)
{
    switch (channel_number)
		{
		    case CH1:
                chFreq_H = EEPROM_ReadByte(CH1_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH1_L_ADDR);
                break;  
            case CH2: 
                chFreq_H = EEPROM_ReadByte(CH2_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH2_L_ADDR);
                break;                
            case CH3: 
                chFreq_H = EEPROM_ReadByte(CH3_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH3_L_ADDR);
                break;
            case CH4: 
                chFreq_H = EEPROM_ReadByte(CH4_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH4_L_ADDR);
                break;                
            case CH5: 
                chFreq_H = EEPROM_ReadByte(CH5_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH5_L_ADDR);
                break;                
            case CH6: 
                chFreq_H = EEPROM_ReadByte(CH6_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH6_L_ADDR);
                break;                
            case CH7: 
                chFreq_H = EEPROM_ReadByte(CH7_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH7_L_ADDR);
                break;
            case CH8: 
                chFreq_H = EEPROM_ReadByte(CH8_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH8_L_ADDR);
                break;       
            case CH9: 
                chFreq_H = EEPROM_ReadByte(CH9_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH9_L_ADDR);
                break;
            case CH10: 
                chFreq_H = EEPROM_ReadByte(CH10_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH10_L_ADDR);
                break;
		    case CH11:
                chFreq_H = EEPROM_ReadByte(CH11_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH11_L_ADDR);
                break;  
            case CH12: 
                chFreq_H = EEPROM_ReadByte(CH12_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH12_L_ADDR);
                break;                
            case CH13: 
                chFreq_H = EEPROM_ReadByte(CH13_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH13_L_ADDR);
                break;
            case CH14: 
                chFreq_H = EEPROM_ReadByte(CH14_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH14_L_ADDR);
                break;                
            case CH15: 
                chFreq_H = EEPROM_ReadByte(CH15_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH15_L_ADDR);
                break;                
            case CH16: 
                chFreq_H = EEPROM_ReadByte(CH16_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH16_L_ADDR);
                break; 
            case CH17: 
                chFreq_H = EEPROM_ReadByte(CH17_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH17_L_ADDR);
                break;
            case CH18: 
                chFreq_H = EEPROM_ReadByte(CH18_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH18_L_ADDR);
                break;       
            case CH19: 
                chFreq_H = EEPROM_ReadByte(CH19_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH19_L_ADDR);
                break;
            case CH20: 
                chFreq_H = EEPROM_ReadByte(CH20_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH20_L_ADDR);
                break;
		    case CH21:
                chFreq_H = EEPROM_ReadByte(CH21_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH21_L_ADDR);
                break;  
            case CH22: 
                chFreq_H = EEPROM_ReadByte(CH22_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH22_L_ADDR);
                break;                
            case CH23: 
                chFreq_H = EEPROM_ReadByte(CH23_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH23_L_ADDR);
                break;
            case CH24: 
                chFreq_H = EEPROM_ReadByte(CH24_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH24_L_ADDR);
                break;
            case CH25: 
                chFreq_H = EEPROM_ReadByte(CH15_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH15_L_ADDR);
                break;                
            case CH26: 
                chFreq_H = EEPROM_ReadByte(CH16_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH16_L_ADDR);
                break; 
            case CH27: 
                chFreq_H = EEPROM_ReadByte(CH17_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH17_L_ADDR);
                break;
            case CH28: 
                chFreq_H = EEPROM_ReadByte(CH18_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH18_L_ADDR);
                break;       
            case CH29: 
                chFreq_H = EEPROM_ReadByte(CH19_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH19_L_ADDR);
                break;
            case CH30: 
                chFreq_H = EEPROM_ReadByte(CH20_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH20_L_ADDR);
                break;
		    case CH31:
                chFreq_H = EEPROM_ReadByte(CH21_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH21_L_ADDR);
                break;  
            case CH32: 
                chFreq_H = EEPROM_ReadByte(CH22_H_ADDR);
                chFreq_L = EEPROM_ReadByte(CH22_L_ADDR);
                break;                   
        }        
}

void EEPROM_SaveChannelData(uint8 channel_number, uint8 chFreq_H, uint8 chFreq_L)
{
    EEPROM_UpdateTemperature();
    switch (channel_number)
		{
            case CH1:
                EEPROM_WriteByte(chFreq_H, CH1_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH1_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH2:
                EEPROM_WriteByte(chFreq_H, CH2_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH2_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };  
                break;
            case CH3:
                EEPROM_WriteByte(chFreq_H, CH3_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH3_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH4:
                EEPROM_WriteByte(chFreq_H, CH4_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH4_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH5:
                EEPROM_WriteByte(chFreq_H, CH5_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH5_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH6:
                EEPROM_WriteByte(chFreq_H, CH6_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH6_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };  
                break;
            case CH7:
                EEPROM_WriteByte(chFreq_H, CH7_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH7_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH8:
                EEPROM_WriteByte(chFreq_H, CH8_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH8_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH9:
                EEPROM_WriteByte(chFreq_H, CH9_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH9_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH10:
                EEPROM_WriteByte(chFreq_H, CH10_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH10_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH11:
                EEPROM_WriteByte(chFreq_H, CH11_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH11_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH12:
                EEPROM_WriteByte(chFreq_H, CH12_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH12_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };  
                break;
            case CH13:
                EEPROM_WriteByte(chFreq_H, CH13_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH13_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
            case CH14:
                EEPROM_WriteByte(chFreq_H, CH14_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH14_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };                 
            case CH15:
                EEPROM_WriteByte(chFreq_H, CH15_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH15_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
            case CH16:
                EEPROM_WriteByte(chFreq_H, CH16_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH16_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH17:
                EEPROM_WriteByte(chFreq_H, CH17_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH17_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH18:
                EEPROM_WriteByte(chFreq_H, CH18_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH18_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH19:
                EEPROM_WriteByte(chFreq_H, CH19_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH19_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH20:
                EEPROM_WriteByte(chFreq_H, CH20_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH20_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH21:
                EEPROM_WriteByte(chFreq_H, CH21_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH21_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH22:
                EEPROM_WriteByte(chFreq_H, CH22_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH22_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };  
                break;
            case CH23:
                EEPROM_WriteByte(chFreq_H, CH23_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH23_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
            case CH24:
                EEPROM_WriteByte(chFreq_H, CH24_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH24_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };   
            case CH25:
                EEPROM_WriteByte(chFreq_H, CH15_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH15_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
            case CH26:
                EEPROM_WriteByte(chFreq_H, CH16_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH16_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH27:
                EEPROM_WriteByte(chFreq_H, CH17_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH17_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH28:
                EEPROM_WriteByte(chFreq_H, CH18_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH18_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH29:
                EEPROM_WriteByte(chFreq_H, CH19_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH19_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH30:
                EEPROM_WriteByte(chFreq_H, CH20_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH20_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { }; 
                break;
            case CH31:
                EEPROM_WriteByte(chFreq_H, CH21_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH21_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                break;
            case CH32:
                EEPROM_WriteByte(chFreq_H, CH22_H_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };
                EEPROM_WriteByte(chFreq_L, CH22_L_ADDR);
                while (CYRET_SUCCESS != EEPROM_Query())  { };  
                break;    
        }        
}
        
void EEPROM_StoreCurrentChannelNumber(void)
{  // keep current channel number
    EEPROM_UpdateTemperature();
    EEPROM_WriteByte(ch_num, CURRENT_CH_NUM_ADDR);
    while (CYRET_SUCCESS != EEPROM_Query())  { }; 
}

uint8_t EEPROM_ReadStoredChannelNumber(void)
{  
    return EEPROM_ReadByte(CURRENT_CH_NUM_ADDR);
}


/* [] END OF FILE */
