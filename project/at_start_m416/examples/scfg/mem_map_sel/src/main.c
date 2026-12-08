/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* includes */
#include "at32m412_416_board.h"
#include "at32m412_416_clock.h"

/** @addtogroup AT32M416_periph_examples
  * @{
  */

/** @addtogroup 416_SCFG_mem_map_sel SCFG_mem_map_sel
  * @{
  */

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  uint8_t mem_map;
  system_clock_config();

  at32_board_init();

  /* enable the scfg clock */
  crm_periph_clock_enable(CRM_SCFG_PERIPH_CLOCK, TRUE);
  
  mem_map = scfg_mem_map_get();

  while(1)
  {
    switch (mem_map)
    {      
      case SCFG_MEM_MAP_BOOT_MEMORY:
        at32_led_toggle(LED3);
      break;
      
      case SCFG_MEM_MAP_INTERNAL_SRAM:
        at32_led_toggle(LED4);
      break;
      
      default:
        at32_led_toggle(LED2);
      break;
    }
    delay_ms(100);
  }
}


/**
  * @}
  */

/**
  * @}
  */
