/*******************************************************************************
* File Name: Pin_LCD_Light.h  
* Version 2.20
*
* Description:
*  This file contains Pin function prototypes and register defines
*
* Note:
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_PINS_Pin_LCD_Light_H) /* Pins Pin_LCD_Light_H */
#define CY_PINS_Pin_LCD_Light_H

#include "cytypes.h"
#include "cyfitter.h"
#include "cypins.h"
#include "Pin_LCD_Light_aliases.h"

/* APIs are not generated for P15[7:6] */
#if !(CY_PSOC5A &&\
	 Pin_LCD_Light__PORT == 15 && ((Pin_LCD_Light__MASK & 0xC0) != 0))


/***************************************
*        Function Prototypes             
***************************************/    

/**
* \addtogroup group_general
* @{
*/
void    Pin_LCD_Light_Write(uint8 value);
void    Pin_LCD_Light_SetDriveMode(uint8 mode);
uint8   Pin_LCD_Light_ReadDataReg(void);
uint8   Pin_LCD_Light_Read(void);
void    Pin_LCD_Light_SetInterruptMode(uint16 position, uint16 mode);
uint8   Pin_LCD_Light_ClearInterrupt(void);
/** @} general */

/***************************************
*           API Constants        
***************************************/
/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup driveMode Drive mode constants
     * \brief Constants to be passed as "mode" parameter in the Pin_LCD_Light_SetDriveMode() function.
     *  @{
     */
        #define Pin_LCD_Light_DM_ALG_HIZ         PIN_DM_ALG_HIZ
        #define Pin_LCD_Light_DM_DIG_HIZ         PIN_DM_DIG_HIZ
        #define Pin_LCD_Light_DM_RES_UP          PIN_DM_RES_UP
        #define Pin_LCD_Light_DM_RES_DWN         PIN_DM_RES_DWN
        #define Pin_LCD_Light_DM_OD_LO           PIN_DM_OD_LO
        #define Pin_LCD_Light_DM_OD_HI           PIN_DM_OD_HI
        #define Pin_LCD_Light_DM_STRONG          PIN_DM_STRONG
        #define Pin_LCD_Light_DM_RES_UPDWN       PIN_DM_RES_UPDWN
    /** @} driveMode */
/** @} group_constants */
    
/* Digital Port Constants */
#define Pin_LCD_Light_MASK               Pin_LCD_Light__MASK
#define Pin_LCD_Light_SHIFT              Pin_LCD_Light__SHIFT
#define Pin_LCD_Light_WIDTH              1u

/* Interrupt constants */
#if defined(Pin_LCD_Light__INTSTAT)
/**
* \addtogroup group_constants
* @{
*/
    /** \addtogroup intrMode Interrupt constants
     * \brief Constants to be passed as "mode" parameter in Pin_LCD_Light_SetInterruptMode() function.
     *  @{
     */
        #define Pin_LCD_Light_INTR_NONE      (uint16)(0x0000u)
        #define Pin_LCD_Light_INTR_RISING    (uint16)(0x0001u)
        #define Pin_LCD_Light_INTR_FALLING   (uint16)(0x0002u)
        #define Pin_LCD_Light_INTR_BOTH      (uint16)(0x0003u) 
    /** @} intrMode */
/** @} group_constants */

    #define Pin_LCD_Light_INTR_MASK      (0x01u) 
#endif /* (Pin_LCD_Light__INTSTAT) */


/***************************************
*             Registers        
***************************************/

/* Main Port Registers */
/* Pin State */
#define Pin_LCD_Light_PS                     (* (reg8 *) Pin_LCD_Light__PS)
/* Data Register */
#define Pin_LCD_Light_DR                     (* (reg8 *) Pin_LCD_Light__DR)
/* Port Number */
#define Pin_LCD_Light_PRT_NUM                (* (reg8 *) Pin_LCD_Light__PRT) 
/* Connect to Analog Globals */                                                  
#define Pin_LCD_Light_AG                     (* (reg8 *) Pin_LCD_Light__AG)                       
/* Analog MUX bux enable */
#define Pin_LCD_Light_AMUX                   (* (reg8 *) Pin_LCD_Light__AMUX) 
/* Bidirectional Enable */                                                        
#define Pin_LCD_Light_BIE                    (* (reg8 *) Pin_LCD_Light__BIE)
/* Bit-mask for Aliased Register Access */
#define Pin_LCD_Light_BIT_MASK               (* (reg8 *) Pin_LCD_Light__BIT_MASK)
/* Bypass Enable */
#define Pin_LCD_Light_BYP                    (* (reg8 *) Pin_LCD_Light__BYP)
/* Port wide control signals */                                                   
#define Pin_LCD_Light_CTL                    (* (reg8 *) Pin_LCD_Light__CTL)
/* Drive Modes */
#define Pin_LCD_Light_DM0                    (* (reg8 *) Pin_LCD_Light__DM0) 
#define Pin_LCD_Light_DM1                    (* (reg8 *) Pin_LCD_Light__DM1)
#define Pin_LCD_Light_DM2                    (* (reg8 *) Pin_LCD_Light__DM2) 
/* Input Buffer Disable Override */
#define Pin_LCD_Light_INP_DIS                (* (reg8 *) Pin_LCD_Light__INP_DIS)
/* LCD Common or Segment Drive */
#define Pin_LCD_Light_LCD_COM_SEG            (* (reg8 *) Pin_LCD_Light__LCD_COM_SEG)
/* Enable Segment LCD */
#define Pin_LCD_Light_LCD_EN                 (* (reg8 *) Pin_LCD_Light__LCD_EN)
/* Slew Rate Control */
#define Pin_LCD_Light_SLW                    (* (reg8 *) Pin_LCD_Light__SLW)

/* DSI Port Registers */
/* Global DSI Select Register */
#define Pin_LCD_Light_PRTDSI__CAPS_SEL       (* (reg8 *) Pin_LCD_Light__PRTDSI__CAPS_SEL) 
/* Double Sync Enable */
#define Pin_LCD_Light_PRTDSI__DBL_SYNC_IN    (* (reg8 *) Pin_LCD_Light__PRTDSI__DBL_SYNC_IN) 
/* Output Enable Select Drive Strength */
#define Pin_LCD_Light_PRTDSI__OE_SEL0        (* (reg8 *) Pin_LCD_Light__PRTDSI__OE_SEL0) 
#define Pin_LCD_Light_PRTDSI__OE_SEL1        (* (reg8 *) Pin_LCD_Light__PRTDSI__OE_SEL1) 
/* Port Pin Output Select Registers */
#define Pin_LCD_Light_PRTDSI__OUT_SEL0       (* (reg8 *) Pin_LCD_Light__PRTDSI__OUT_SEL0) 
#define Pin_LCD_Light_PRTDSI__OUT_SEL1       (* (reg8 *) Pin_LCD_Light__PRTDSI__OUT_SEL1) 
/* Sync Output Enable Registers */
#define Pin_LCD_Light_PRTDSI__SYNC_OUT       (* (reg8 *) Pin_LCD_Light__PRTDSI__SYNC_OUT) 

/* SIO registers */
#if defined(Pin_LCD_Light__SIO_CFG)
    #define Pin_LCD_Light_SIO_HYST_EN        (* (reg8 *) Pin_LCD_Light__SIO_HYST_EN)
    #define Pin_LCD_Light_SIO_REG_HIFREQ     (* (reg8 *) Pin_LCD_Light__SIO_REG_HIFREQ)
    #define Pin_LCD_Light_SIO_CFG            (* (reg8 *) Pin_LCD_Light__SIO_CFG)
    #define Pin_LCD_Light_SIO_DIFF           (* (reg8 *) Pin_LCD_Light__SIO_DIFF)
#endif /* (Pin_LCD_Light__SIO_CFG) */

/* Interrupt Registers */
#if defined(Pin_LCD_Light__INTSTAT)
    #define Pin_LCD_Light_INTSTAT            (* (reg8 *) Pin_LCD_Light__INTSTAT)
    #define Pin_LCD_Light_SNAP               (* (reg8 *) Pin_LCD_Light__SNAP)
    
	#define Pin_LCD_Light_0_INTTYPE_REG 		(* (reg8 *) Pin_LCD_Light__0__INTTYPE)
#endif /* (Pin_LCD_Light__INTSTAT) */

#endif /* CY_PSOC5A... */

#endif /*  CY_PINS_Pin_LCD_Light_H */


/* [] END OF FILE */
