/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32h7xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define OUT24_1_Pin GPIO_PIN_2
#define OUT24_1_GPIO_Port GPIOE
#define OUT24_2_Pin GPIO_PIN_3
#define OUT24_2_GPIO_Port GPIOE
#define OUT24_3_Pin GPIO_PIN_4
#define OUT24_3_GPIO_Port GPIOE
#define OUT24_4_Pin GPIO_PIN_5
#define OUT24_4_GPIO_Port GPIOE
#define OUT24_5_Pin GPIO_PIN_6
#define OUT24_5_GPIO_Port GPIOE
#define OUT24_6_Pin GPIO_PIN_8
#define OUT24_6_GPIO_Port GPIOI
#define OUT24_7_Pin GPIO_PIN_13
#define OUT24_7_GPIO_Port GPIOC
#define OUT24_8_Pin GPIO_PIN_14
#define OUT24_8_GPIO_Port GPIOC
#define OUT24_9_Pin GPIO_PIN_15
#define OUT24_9_GPIO_Port GPIOC
#define OUT24_10_Pin GPIO_PIN_9
#define OUT24_10_GPIO_Port GPIOI
#define OUT24_11_Pin GPIO_PIN_10
#define OUT24_11_GPIO_Port GPIOI
#define OUT24_12_Pin GPIO_PIN_11
#define OUT24_12_GPIO_Port GPIOI
#define OUT24_13_Pin GPIO_PIN_0
#define OUT24_13_GPIO_Port GPIOF
#define OUT24_14_Pin GPIO_PIN_1
#define OUT24_14_GPIO_Port GPIOF
#define OUT24_15_Pin GPIO_PIN_2
#define OUT24_15_GPIO_Port GPIOF
#define OUT24_16_Pin GPIO_PIN_3
#define OUT24_16_GPIO_Port GPIOF
#define OUT24_17_Pin GPIO_PIN_4
#define OUT24_17_GPIO_Port GPIOF
#define OUT24_18_Pin GPIO_PIN_5
#define OUT24_18_GPIO_Port GPIOF
#define OUT24_19_Pin GPIO_PIN_6
#define OUT24_19_GPIO_Port GPIOF
#define OUT24_20_Pin GPIO_PIN_7
#define OUT24_20_GPIO_Port GPIOF
#define OUT24_21_Pin GPIO_PIN_8
#define OUT24_21_GPIO_Port GPIOF
#define OUT24_22_Pin GPIO_PIN_9
#define OUT24_22_GPIO_Port GPIOF
#define OUT24_23_Pin GPIO_PIN_10
#define OUT24_23_GPIO_Port GPIOF
#define OUT24_24_Pin GPIO_PIN_0
#define OUT24_24_GPIO_Port GPIOC
#define OUT24_25_Pin GPIO_PIN_1
#define OUT24_25_GPIO_Port GPIOC
#define OUT24_26_Pin GPIO_PIN_2
#define OUT24_26_GPIO_Port GPIOC
#define OUT24_27_Pin GPIO_PIN_3
#define OUT24_27_GPIO_Port GPIOC
#define OUT24_28_Pin GPIO_PIN_2
#define OUT24_28_GPIO_Port GPIOH

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
