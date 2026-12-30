/*******************************************************************************
* File Name: TimerEncoderPress_PM.c
* Version 2.80
*
*  Description:
*     This file provides the power management source code to API for the
*     Timer.
*
*   Note:
*     None
*
*******************************************************************************
* Copyright 2008-2017, Cypress Semiconductor Corporation.  All rights reserved.
* You may use this file only in accordance with the license, terms, conditions,
* disclaimers, and limitations in the end user license agreement accompanying
* the software package with which this file was provided.
********************************************************************************/

#include "TimerEncoderPress.h"

static TimerEncoderPress_backupStruct TimerEncoderPress_backup;


/*******************************************************************************
* Function Name: TimerEncoderPress_SaveConfig
********************************************************************************
*
* Summary:
*     Save the current user configuration
*
* Parameters:
*  void
*
* Return:
*  void
*
* Global variables:
*  TimerEncoderPress_backup:  Variables of this global structure are modified to
*  store the values of non retention configuration registers when Sleep() API is
*  called.
*
*******************************************************************************/
void TimerEncoderPress_SaveConfig(void) 
{
    #if (!TimerEncoderPress_UsingFixedFunction)
        TimerEncoderPress_backup.TimerUdb = TimerEncoderPress_ReadCounter();
        TimerEncoderPress_backup.InterruptMaskValue = TimerEncoderPress_STATUS_MASK;
        #if (TimerEncoderPress_UsingHWCaptureCounter)
            TimerEncoderPress_backup.TimerCaptureCounter = TimerEncoderPress_ReadCaptureCount();
        #endif /* Back Up capture counter register  */

        #if(!TimerEncoderPress_UDB_CONTROL_REG_REMOVED)
            TimerEncoderPress_backup.TimerControlRegister = TimerEncoderPress_ReadControlRegister();
        #endif /* Backup the enable state of the Timer component */
    #endif /* Backup non retention registers in UDB implementation. All fixed function registers are retention */
}


/*******************************************************************************
* Function Name: TimerEncoderPress_RestoreConfig
********************************************************************************
*
* Summary:
*  Restores the current user configuration.
*
* Parameters:
*  void
*
* Return:
*  void
*
* Global variables:
*  TimerEncoderPress_backup:  Variables of this global structure are used to
*  restore the values of non retention registers on wakeup from sleep mode.
*
*******************************************************************************/
void TimerEncoderPress_RestoreConfig(void) 
{   
    #if (!TimerEncoderPress_UsingFixedFunction)

        TimerEncoderPress_WriteCounter(TimerEncoderPress_backup.TimerUdb);
        TimerEncoderPress_STATUS_MASK =TimerEncoderPress_backup.InterruptMaskValue;
        #if (TimerEncoderPress_UsingHWCaptureCounter)
            TimerEncoderPress_SetCaptureCount(TimerEncoderPress_backup.TimerCaptureCounter);
        #endif /* Restore Capture counter register*/

        #if(!TimerEncoderPress_UDB_CONTROL_REG_REMOVED)
            TimerEncoderPress_WriteControlRegister(TimerEncoderPress_backup.TimerControlRegister);
        #endif /* Restore the enable state of the Timer component */
    #endif /* Restore non retention registers in the UDB implementation only */
}


/*******************************************************************************
* Function Name: TimerEncoderPress_Sleep
********************************************************************************
*
* Summary:
*     Stop and Save the user configuration
*
* Parameters:
*  void
*
* Return:
*  void
*
* Global variables:
*  TimerEncoderPress_backup.TimerEnableState:  Is modified depending on the
*  enable state of the block before entering sleep mode.
*
*******************************************************************************/
void TimerEncoderPress_Sleep(void) 
{
    #if(!TimerEncoderPress_UDB_CONTROL_REG_REMOVED)
        /* Save Counter's enable state */
        if(TimerEncoderPress_CTRL_ENABLE == (TimerEncoderPress_CONTROL & TimerEncoderPress_CTRL_ENABLE))
        {
            /* Timer is enabled */
            TimerEncoderPress_backup.TimerEnableState = 1u;
        }
        else
        {
            /* Timer is disabled */
            TimerEncoderPress_backup.TimerEnableState = 0u;
        }
    #endif /* Back up enable state from the Timer control register */
    TimerEncoderPress_Stop();
    TimerEncoderPress_SaveConfig();
}


/*******************************************************************************
* Function Name: TimerEncoderPress_Wakeup
********************************************************************************
*
* Summary:
*  Restores and enables the user configuration
*
* Parameters:
*  void
*
* Return:
*  void
*
* Global variables:
*  TimerEncoderPress_backup.enableState:  Is used to restore the enable state of
*  block on wakeup from sleep mode.
*
*******************************************************************************/
void TimerEncoderPress_Wakeup(void) 
{
    TimerEncoderPress_RestoreConfig();
    #if(!TimerEncoderPress_UDB_CONTROL_REG_REMOVED)
        if(TimerEncoderPress_backup.TimerEnableState == 1u)
        {     /* Enable Timer's operation */
                TimerEncoderPress_Enable();
        } /* Do nothing if Timer was disabled before */
    #endif /* Remove this code section if Control register is removed */
}


/* [] END OF FILE */
