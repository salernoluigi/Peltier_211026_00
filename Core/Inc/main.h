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
#include "stm32g4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
void A_init_mem(void);
void A_start(void);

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define PELTIER_FAULT_Pin GPIO_PIN_13
#define PELTIER_FAULT_GPIO_Port GPIOC
#define PELTIER_SLEEP_Pin GPIO_PIN_14
#define PELTIER_SLEEP_GPIO_Port GPIOC
#define LED_Pin GPIO_PIN_15
#define LED_GPIO_Port GPIOC
#define STEPPER2_ENABLE_Pin GPIO_PIN_0
#define STEPPER2_ENABLE_GPIO_Port GPIOF
#define SWB1_Pin GPIO_PIN_1
#define SWB1_GPIO_Port GPIOF
#define RESET__Pin GPIO_PIN_10
#define RESET__GPIO_Port GPIOG
#define PELTIER1_CSENSE_Pin GPIO_PIN_0
#define PELTIER1_CSENSE_GPIO_Port GPIOA
#define PELTIER2_CSENSE_Pin GPIO_PIN_1
#define PELTIER2_CSENSE_GPIO_Port GPIOA
#define NTC1_READOUT_Pin GPIO_PIN_2
#define NTC1_READOUT_GPIO_Port GPIOA
#define NTC2_READOUT_Pin GPIO_PIN_3
#define NTC2_READOUT_GPIO_Port GPIOA
#define SWB2_Pin GPIO_PIN_4
#define SWB2_GPIO_Port GPIOA
#define FLOATER_Pin GPIO_PIN_5
#define FLOATER_GPIO_Port GPIOA
#define NEOLED2_PELTIER2_BLUE_LED_Pin GPIO_PIN_6
#define NEOLED2_PELTIER2_BLUE_LED_GPIO_Port GPIOA
#define STEPPER1_PULSE_Pin GPIO_PIN_7
#define STEPPER1_PULSE_GPIO_Port GPIOA
#define STEPPER1_DIR_Pin GPIO_PIN_0
#define STEPPER1_DIR_GPIO_Port GPIOB
#define STEPPER2_DIR_Pin GPIO_PIN_1
#define STEPPER2_DIR_GPIO_Port GPIOB
#define STEPPER1_ENABLE_Pin GPIO_PIN_2
#define STEPPER1_ENABLE_GPIO_Port GPIOB
#define NEOLED1_PELTIER1_BLUE_LED_Pin GPIO_PIN_12
#define NEOLED1_PELTIER1_BLUE_LED_GPIO_Port GPIOB
#define PELTIER1_RED_LED_Pin GPIO_PIN_13
#define PELTIER1_RED_LED_GPIO_Port GPIOB
#define PELTIER2_RED_LED_Pin GPIO_PIN_15
#define PELTIER2_RED_LED_GPIO_Port GPIOB
#define HEAT_B_Pin GPIO_PIN_8
#define HEAT_B_GPIO_Port GPIOA
#define COOL_B_Pin GPIO_PIN_9
#define COOL_B_GPIO_Port GPIOA
#define HEAT_A_Pin GPIO_PIN_10
#define HEAT_A_GPIO_Port GPIOA
#define COOL_A_Pin GPIO_PIN_11
#define COOL_A_GPIO_Port GPIOA
#define STEPPER2_PULSE_Pin GPIO_PIN_12
#define STEPPER2_PULSE_GPIO_Port GPIOA
#define WPUMP_Pin GPIO_PIN_3
#define WPUMP_GPIO_Port GPIOB
#define EN_A_Pin GPIO_PIN_4
#define EN_A_GPIO_Port GPIOB
#define WPUMP_TACH_Pin GPIO_PIN_5
#define WPUMP_TACH_GPIO_Port GPIOB
#define SWB4_Pin GPIO_PIN_6
#define SWB4_GPIO_Port GPIOB
#define EN_B_Pin GPIO_PIN_7
#define EN_B_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
