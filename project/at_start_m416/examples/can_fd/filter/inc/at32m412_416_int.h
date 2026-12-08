/**
  **************************************************************************
  * @file     at32m412_416_int.h
  * @brief    header file of main interrupt service routines.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT32M412_416_INT_H
#define __AT32M412_416_INT_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32m412_416.h"

/* exported types ------------------------------------------------------------*/
/* exported constants --------------------------------------------------------*/
/* exported macro ------------------------------------------------------------*/
/* extended identifier */
#define FILTER_CODE_EXT_ID               ((uint32_t)0x18F5F100)
#define FILTER_MASK_EXT_ID               ((uint32_t)0x000000FF)
/* identifier of canfd be received is from 0x18F5F100 to 0x18F5F1FF. */
#define TEST_EXT_ID                      ((uint32_t)0x18F5F100)

/* standard identifier */
#define FILTER_CODE_STD_ID               ((uint16_t)0x04F0)
#define FILTER_MASK_STD_ID               ((uint16_t)0x000F)
/* identifier of canfd be received is from 0x04F0 to 0x04FF. */
#define TEST_STD_ID                      ((uint16_t)0x04F1)

/* exported functions ------------------------------------------------------- */

void NMI_Handler(void);
void HardFault_Handler(void);
void MemManage_Handler(void);
void BusFault_Handler(void);
void UsageFault_Handler(void);
void SVC_Handler(void);
void DebugMon_Handler(void);
void PendSV_Handler(void);
void SysTick_Handler(void);

#ifdef __cplusplus
}
#endif

#endif

