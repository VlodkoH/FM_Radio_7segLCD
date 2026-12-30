/*******************************************************************************
* File Name: EncoderKnobISR.h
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
#if !defined(CY_ISR_EncoderKnobISR_H)
#define CY_ISR_EncoderKnobISR_H


#include <cytypes.h>
#include <cyfitter.h>

/* Interrupt Controller API. */
void EncoderKnobISR_Start(void);
void EncoderKnobISR_StartEx(cyisraddress address);
void EncoderKnobISR_Stop(void);

CY_ISR_PROTO(EncoderKnobISR_Interrupt);

void EncoderKnobISR_SetVector(cyisraddress address);
cyisraddress EncoderKnobISR_GetVector(void);

void EncoderKnobISR_SetPriority(uint8 priority);
uint8 EncoderKnobISR_GetPriority(void);

void EncoderKnobISR_Enable(void);
uint8 EncoderKnobISR_GetState(void);
void EncoderKnobISR_Disable(void);

void EncoderKnobISR_SetPending(void);
void EncoderKnobISR_ClearPending(void);


/* Interrupt Controller Constants */

/* Address of the INTC.VECT[x] register that contains the Address of the EncoderKnobISR ISR. */
#define EncoderKnobISR_INTC_VECTOR            ((reg32 *) EncoderKnobISR__INTC_VECT)

/* Address of the EncoderKnobISR ISR priority. */
#define EncoderKnobISR_INTC_PRIOR             ((reg8 *) EncoderKnobISR__INTC_PRIOR_REG)

/* Priority of the EncoderKnobISR interrupt. */
#define EncoderKnobISR_INTC_PRIOR_NUMBER      EncoderKnobISR__INTC_PRIOR_NUM

/* Address of the INTC.SET_EN[x] byte to bit enable EncoderKnobISR interrupt. */
#define EncoderKnobISR_INTC_SET_EN            ((reg32 *) EncoderKnobISR__INTC_SET_EN_REG)

/* Address of the INTC.CLR_EN[x] register to bit clear the EncoderKnobISR interrupt. */
#define EncoderKnobISR_INTC_CLR_EN            ((reg32 *) EncoderKnobISR__INTC_CLR_EN_REG)

/* Address of the INTC.SET_PD[x] register to set the EncoderKnobISR interrupt state to pending. */
#define EncoderKnobISR_INTC_SET_PD            ((reg32 *) EncoderKnobISR__INTC_SET_PD_REG)

/* Address of the INTC.CLR_PD[x] register to clear the EncoderKnobISR interrupt. */
#define EncoderKnobISR_INTC_CLR_PD            ((reg32 *) EncoderKnobISR__INTC_CLR_PD_REG)


#endif /* CY_ISR_EncoderKnobISR_H */


/* [] END OF FILE */
