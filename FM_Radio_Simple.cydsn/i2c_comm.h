#include "project.h"

#define TEA5767_ADDRESS        (0x60u)
#define BUFFER_SIZE            (0x05u) 

#define WR_BYTE3               (0xD0u) // search quality level:0xD0 - medium (0xF0 - search quality level: high; 0xB0 - low level)
#define WR_BYTE4               (0x10u)
#define WR_BYTE5               (0x00u)

#define SCAN_MASK              (0b11000000u)  //switch Serch Mode &  Mute
#define PLL_MASK               (0b00111111u)  // select PLL frequency
#define END_FM_MASK            (0b01000000u)  // reach the end of the FM band
#define STATION_SELECT_MASK    (0b10000000u)  // a station is selected
#define SIGNAL_LEVEL_MASK      (0b11110000u)  // signal strength of a station
#define SIGNAL_STEREO_MASK     (0b10000000u)  // stereo signal 

#define MIN_FREQ               (0x29D4) // minimal frequency of the FM band 
#define MAX_FREQ               (0x33A0) // maximal frequency of the FM band

#define FREQ_TUNE_MANUAL_STEP  (0x01u) // Tunning step (manual)
#define FREQ_TUNE_AUTO_STEP    (0x0Du) // Tunning step (auto)

uint16 TEA5767_GetFrequency(void);
void   TEA5767_SetFrequency(uint8 pllH, uint8 pllL);
void   TEA5767_WriteData(void);
void   TEA5767_ReadData(void);
void   TEA5767_AutoSerchCh(void);
void   Init_TEA5767_WriteData(void);

extern uint8 writeData[BUFFER_SIZE];
extern uint8 readData[BUFFER_SIZE];


/* [] END OF FILE */
