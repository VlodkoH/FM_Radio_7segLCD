/*******************************************************************************
* File Name: Clock3s.h
* Version 2.20
*
*  Description:
*   Provides the function and constant definitions for the clock component.
*
*  Note:
*
********************************************************************************
* Copyright 2008-2012, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/

#if !defined(CY_CLOCK_Clock3s_H)
#define CY_CLOCK_Clock3s_H

#include <cytypes.h>
#include <cyfitter.h>


/***************************************
* Conditional Compilation Parameters
***************************************/

/* Check to see if required defines such as CY_PSOC5LP are available */
/* They are defined starting with cy_boot v3.0 */
#if !defined (CY_PSOC5LP)
    #error Component cy_clock_v2_20 requires cy_boot v3.0 or later
#endif /* (CY_PSOC5LP) */


/***************************************
*        Function Prototypes
***************************************/

void Clock3s_Start(void) ;
void Clock3s_Stop(void) ;

#if(CY_PSOC3 || CY_PSOC5LP)
void Clock3s_StopBlock(void) ;
#endif /* (CY_PSOC3 || CY_PSOC5LP) */

void Clock3s_StandbyPower(uint8 state) ;
void Clock3s_SetDividerRegister(uint16 clkDivider, uint8 restart) 
                                ;
uint16 Clock3s_GetDividerRegister(void) ;
void Clock3s_SetModeRegister(uint8 modeBitMask) ;
void Clock3s_ClearModeRegister(uint8 modeBitMask) ;
uint8 Clock3s_GetModeRegister(void) ;
void Clock3s_SetSourceRegister(uint8 clkSource) ;
uint8 Clock3s_GetSourceRegister(void) ;
#if defined(Clock3s__CFG3)
void Clock3s_SetPhaseRegister(uint8 clkPhase) ;
uint8 Clock3s_GetPhaseRegister(void) ;
#endif /* defined(Clock3s__CFG3) */

#define Clock3s_Enable()                       Clock3s_Start()
#define Clock3s_Disable()                      Clock3s_Stop()
#define Clock3s_SetDivider(clkDivider)         Clock3s_SetDividerRegister(clkDivider, 1u)
#define Clock3s_SetDividerValue(clkDivider)    Clock3s_SetDividerRegister((clkDivider) - 1u, 1u)
#define Clock3s_SetMode(clkMode)               Clock3s_SetModeRegister(clkMode)
#define Clock3s_SetSource(clkSource)           Clock3s_SetSourceRegister(clkSource)
#if defined(Clock3s__CFG3)
#define Clock3s_SetPhase(clkPhase)             Clock3s_SetPhaseRegister(clkPhase)
#define Clock3s_SetPhaseValue(clkPhase)        Clock3s_SetPhaseRegister((clkPhase) + 1u)
#endif /* defined(Clock3s__CFG3) */


/***************************************
*             Registers
***************************************/

/* Register to enable or disable the clock */
#define Clock3s_CLKEN              (* (reg8 *) Clock3s__PM_ACT_CFG)
#define Clock3s_CLKEN_PTR          ((reg8 *) Clock3s__PM_ACT_CFG)

/* Register to enable or disable the clock */
#define Clock3s_CLKSTBY            (* (reg8 *) Clock3s__PM_STBY_CFG)
#define Clock3s_CLKSTBY_PTR        ((reg8 *) Clock3s__PM_STBY_CFG)

/* Clock LSB divider configuration register. */
#define Clock3s_DIV_LSB            (* (reg8 *) Clock3s__CFG0)
#define Clock3s_DIV_LSB_PTR        ((reg8 *) Clock3s__CFG0)
#define Clock3s_DIV_PTR            ((reg16 *) Clock3s__CFG0)

/* Clock MSB divider configuration register. */
#define Clock3s_DIV_MSB            (* (reg8 *) Clock3s__CFG1)
#define Clock3s_DIV_MSB_PTR        ((reg8 *) Clock3s__CFG1)

/* Mode and source configuration register */
#define Clock3s_MOD_SRC            (* (reg8 *) Clock3s__CFG2)
#define Clock3s_MOD_SRC_PTR        ((reg8 *) Clock3s__CFG2)

#if defined(Clock3s__CFG3)
/* Analog clock phase configuration register */
#define Clock3s_PHASE              (* (reg8 *) Clock3s__CFG3)
#define Clock3s_PHASE_PTR          ((reg8 *) Clock3s__CFG3)
#endif /* defined(Clock3s__CFG3) */


/**************************************
*       Register Constants
**************************************/

/* Power manager register masks */
#define Clock3s_CLKEN_MASK         Clock3s__PM_ACT_MSK
#define Clock3s_CLKSTBY_MASK       Clock3s__PM_STBY_MSK

/* CFG2 field masks */
#define Clock3s_SRC_SEL_MSK        Clock3s__CFG2_SRC_SEL_MASK
#define Clock3s_MODE_MASK          (~(Clock3s_SRC_SEL_MSK))

#if defined(Clock3s__CFG3)
/* CFG3 phase mask */
#define Clock3s_PHASE_MASK         Clock3s__CFG3_PHASE_DLY_MASK
#endif /* defined(Clock3s__CFG3) */

#endif /* CY_CLOCK_Clock3s_H */


/* [] END OF FILE */
