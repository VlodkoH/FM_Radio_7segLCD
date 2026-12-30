/*******************************************************************************
* File Name: TimerEncoderPressMeasureISR.h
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
#if !defined(CY_ISR_TimerEncoderPressMeasureISR_H)
#define CY_ISR_TimerEncoderPressMeasureISR_H


#include <cytypes.h>
#include <cyfitter.h>

/* Interrupt Controller API. */
void TimerEncoderPressMeasureISR_Start(void);
void TimerEncoderPressMeasureISR_StartEx(cyisraddress address);
void TimerEncoderPressMeasureISR_Stop(void);

CY_ISR_PROTO(TimerEncoderPressMeasureISR_Interrupt);

void TimerEncoderPressMeasureISR_SetVector(cyisraddress address);
cyisraddress TimerEncoderPressMeasureISR_GetVector(void);

void TimerEncoderPressMeasureISR_SetPriority(uint8 priority);
uint8 TimerEncoderPressMeasureISR_GetPriority(void);

void TimerEncoderPressMeasureISR_Enable(void);
uint8 TimerEncoderPressMeasureISR_GetState(void);
void TimerEncoderPressMeasureISR_Disable(void);

void TimerEncoderPressMeasureISR_SetPending(void);
void TimerEncoderPressMeasureISR_ClearPending(void);


/* Interrupt Controller Constants */

/* Address of the INTC.VECT[x] register that contains the Address of the TimerEncoderPressMeasureISR ISR. */
#define TimerEncoderPressMeasureISR_INTC_VECTOR            ((reg32 *) TimerEncoderPressMeasureISR__INTC_VECT)

/* Address of the TimerEncoderPressMeasureISR ISR priority. */
#define TimerEncoderPressMeasureISR_INTC_PRIOR             ((reg8 *) TimerEncoderPressMeasureISR__INTC_PRIOR_REG)

/* Priority of the TimerEncoderPressMeasureISR interrupt. */
#define TimerEncoderPressMeasureISR_INTC_PRIOR_NUMBER      TimerEncoderPressMeasureISR__INTC_PRIOR_NUM

/* Address of the INTC.SET_EN[x] byte to bit enable TimerEncoderPressMeasureISR interrupt. */
#define TimerEncoderPressMeasureISR_INTC_SET_EN            ((reg32 *) TimerEncoderPressMeasureISR__INTC_SET_EN_REG)

/* Address of the INTC.CLR_EN[x] register to bit clear the TimerEncoderPressMeasureISR interrupt. */
#define TimerEncoderPressMeasureISR_INTC_CLR_EN            ((reg32 *) TimerEncoderPressMeasureISR__INTC_CLR_EN_REG)

/* Address of the INTC.SET_PD[x] register to set the TimerEncoderPressMeasureISR interrupt state to pending. */
#define TimerEncoderPressMeasureISR_INTC_SET_PD            ((reg32 *) TimerEncoderPressMeasureISR__INTC_SET_PD_REG)

/* Address of the INTC.CLR_PD[x] register to clear the TimerEncoderPressMeasureISR interrupt. */
#define TimerEncoderPressMeasureISR_INTC_CLR_PD            ((reg32 *) TimerEncoderPressMeasureISR__INTC_CLR_PD_REG)


#endif /* CY_ISR_TimerEncoderPressMeasureISR_H */


/* [] END OF FILE */
