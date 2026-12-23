/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    gpio.c
  * @brief   This file provides code for the configuration
  *          of all used GPIO pins.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "gpio.h"

/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/*----------------------------------------------------------------------------*/
/* Configure GPIO                                                             */
/*----------------------------------------------------------------------------*/
/* USER CODE BEGIN 1 */

/* USER CODE END 1 */

/** Configure pins
     PH0-OSC_IN (PH0)   ------> RCC_OSC_IN
     PH1-OSC_OUT (PH1)   ------> RCC_OSC_OUT
     PA13 (JTMS/SWDIO)   ------> DEBUG_JTMS-SWDIO
     PA14 (JTCK/SWCLK)   ------> DEBUG_JTCK-SWCLK
*/
void MX_GPIO_Init(void)
{

  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOE_CLK_ENABLE();
  __HAL_RCC_GPIOI_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOF_CLK_ENABLE();
  __HAL_RCC_GPIOH_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOE, OUT24_1_Pin|OUT24_2_Pin|OUT24_3_Pin|OUT24_4_Pin
                          |OUT24_5_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOI, OUT24_6_Pin|OUT24_10_Pin|OUT24_11_Pin|OUT24_12_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOC, OUT24_7_Pin|OUT24_8_Pin|OUT24_9_Pin|OUT24_24_Pin
                          |OUT24_25_Pin|OUT24_26_Pin|OUT24_27_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOF, OUT24_13_Pin|OUT24_14_Pin|OUT24_15_Pin|OUT24_16_Pin
                          |OUT24_17_Pin|OUT24_18_Pin|OUT24_19_Pin|OUT24_20_Pin
                          |OUT24_21_Pin|OUT24_22_Pin|OUT24_23_Pin, GPIO_PIN_SET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(OUT24_28_GPIO_Port, OUT24_28_Pin, GPIO_PIN_SET);

  /*Configure GPIO pins : OUT24_1_Pin OUT24_2_Pin OUT24_3_Pin OUT24_4_Pin
                           OUT24_5_Pin */
  GPIO_InitStruct.Pin = OUT24_1_Pin|OUT24_2_Pin|OUT24_3_Pin|OUT24_4_Pin
                          |OUT24_5_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_MEDIUM;
  HAL_GPIO_Init(GPIOE, &GPIO_InitStruct);

  /*Configure GPIO pin : OUT24_6_Pin */
  GPIO_InitStruct.Pin = OUT24_6_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(OUT24_6_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pins : OUT24_7_Pin OUT24_8_Pin OUT24_9_Pin */
  GPIO_InitStruct.Pin = OUT24_7_Pin|OUT24_8_Pin|OUT24_9_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pins : OUT24_10_Pin OUT24_11_Pin OUT24_12_Pin */
  GPIO_InitStruct.Pin = OUT24_10_Pin|OUT24_11_Pin|OUT24_12_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_MEDIUM;
  HAL_GPIO_Init(GPIOI, &GPIO_InitStruct);

  /*Configure GPIO pins : OUT24_13_Pin OUT24_14_Pin OUT24_15_Pin OUT24_16_Pin
                           OUT24_17_Pin OUT24_18_Pin OUT24_19_Pin OUT24_20_Pin
                           OUT24_21_Pin OUT24_22_Pin OUT24_23_Pin */
  GPIO_InitStruct.Pin = OUT24_13_Pin|OUT24_14_Pin|OUT24_15_Pin|OUT24_16_Pin
                          |OUT24_17_Pin|OUT24_18_Pin|OUT24_19_Pin|OUT24_20_Pin
                          |OUT24_21_Pin|OUT24_22_Pin|OUT24_23_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_MEDIUM;
  HAL_GPIO_Init(GPIOF, &GPIO_InitStruct);

  /*Configure GPIO pins : OUT24_24_Pin OUT24_25_Pin OUT24_26_Pin OUT24_27_Pin */
  GPIO_InitStruct.Pin = OUT24_24_Pin|OUT24_25_Pin|OUT24_26_Pin|OUT24_27_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_MEDIUM;
  HAL_GPIO_Init(GPIOC, &GPIO_InitStruct);

  /*Configure GPIO pin : OUT24_28_Pin */
  GPIO_InitStruct.Pin = OUT24_28_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_MEDIUM;
  HAL_GPIO_Init(OUT24_28_GPIO_Port, &GPIO_InitStruct);

  /*AnalogSwitch Config */
  HAL_SYSCFG_AnalogSwitchConfig(SYSCFG_SWITCH_PC2, SYSCFG_SWITCH_PC2_CLOSE);

  /*AnalogSwitch Config */
  HAL_SYSCFG_AnalogSwitchConfig(SYSCFG_SWITCH_PC3, SYSCFG_SWITCH_PC3_CLOSE);

}

/* USER CODE BEGIN 2 */

/* USER CODE END 2 */
