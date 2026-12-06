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
#include "stm32f1xx_hal.h"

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
#define SPI1_NSS_Pin GPIO_PIN_4
#define SPI1_NSS_GPIO_Port GPIOA
#define PG_1_Pin GPIO_PIN_12
#define PG_1_GPIO_Port GPIOB
#define Lora_Busy_Pin GPIO_PIN_13
#define Lora_Busy_GPIO_Port GPIOB
#define DIO1_Pin GPIO_PIN_14
#define DIO1_GPIO_Port GPIOB
#define NRST_LORA_Pin GPIO_PIN_15
#define NRST_LORA_GPIO_Port GPIOB
#define WDI_Pin GPIO_PIN_8
#define WDI_GPIO_Port GPIOA
#define LM_EN_1_Pin GPIO_PIN_9
#define LM_EN_1_GPIO_Port GPIOA
#define PG_3_Pin GPIO_PIN_10
#define PG_3_GPIO_Port GPIOA
#define LW_EN_3_Pin GPIO_PIN_11
#define LW_EN_3_GPIO_Port GPIOA
#define LM_EN_2_Pin GPIO_PIN_12
#define LM_EN_2_GPIO_Port GPIOA
#define LED_2_Pin GPIO_PIN_15
#define LED_2_GPIO_Port GPIOA
#define LED_1_Pin GPIO_PIN_3
#define LED_1_GPIO_Port GPIOB
#define N1_Pin GPIO_PIN_4
#define N1_GPIO_Port GPIOB
#define N2_Pin GPIO_PIN_5
#define N2_GPIO_Port GPIOB
#define N3_Pin GPIO_PIN_6
#define N3_GPIO_Port GPIOB
#define LED_Pin GPIO_PIN_7
#define LED_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
