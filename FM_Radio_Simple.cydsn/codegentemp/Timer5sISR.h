/*******************************************************************************
* File Name: Timer5sISR.h
* Version 1.71
*
*  Description:
*   Provides the function definitions for the Interrupt Controller.
*
*
********************************************************************************
* Copyright 2008-2015, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions, 
* disclaimers, and limitations in the end user license agreement accompanying 
* the software package with which this file was provided.
*******************************************************************************/
#if !defined(CY_ISR_Timer5sISR_H)
#define CY_ISR_Timer5sISR_H


#include <cytypes.h>
#include <cyfitter.h>

/* Interrupt Controller API. */
void Timer5sISR_Start(void);
void Timer5sISR_StartEx(cyisraddress address);
void Timer5sISR_Stop(void);

CY_ISR_PROTO(Timer5sISR_Interrupt);

void Timer5sISR_SetVector(cyisraddress address);
cyisraddress Timer5sISR_GetVector(void);

void Timer5sISR_SetPriority(uint8 priority);
uint8 Timer5sISR_GetPriority(void);

void Timer5sISR_Enable(void);
uint8 Timer5sISR_GetState(void);
void Timer5sISR_Disable(void);

void Timer5sISR_SetPending(void);
void Timer5sISR_ClearPending(void);


/* Interrupt Controller Constants */

/* Address of the INTC.VECT[x] register that contains the Address of the Timer5sISR ISR. */
#define Timer5sISR_INTC_VECTOR            ((reg32 *) Timer5sISR__INTC_VECT)

/* Address of the Timer5sISR ISR priority. */
#define Timer5sISR_INTC_PRIOR             ((reg8 *) Timer5sISR__INTC_PRIOR_REG)

/* Priority of the Timer5sISR interrupt. */
#define Timer5sISR_INTC_PRIOR_NUMBER      Timer5sISR__INTC_PRIOR_NUM

/* Address of the INTC.SET_EN[x] byte to bit enable Timer5sISR interrupt. */
#define Timer5sISR_INTC_SET_EN            ((reg32 *) Timer5sISR__INTC_SET_EN_REG)

/* Address of the INTC.CLR_EN[x] register to bit clear the Timer5sISR interrupt. */
#define Timer5sISR_INTC_CLR_EN            ((reg32 *) Timer5sISR__INTC_CLR_EN_REG)

/* Address of the INTC.SET_PD[x] register to set the Timer5sISR interrupt state to pending. */
#define Timer5sISR_INTC_SET_PD            ((reg32 *) Timer5sISR__INTC_SET_PD_REG)

/* Address of the INTC.CLR_PD[x] register to clear the Timer5sISR interrupt. */
#define Timer5sISR_INTC_CLR_PD            ((reg32 *) Timer5sISR__INTC_CLR_PD_REG)


#endif /* CY_ISR_Timer5sISR_H */


/* [] END OF FILE */
