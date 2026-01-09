/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#include "stm32f4xx_hal.h"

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
#define adc_Pin GPIO_PIN_1
#define adc_GPIO_Port GPIOA
#define MotorA_ctrldir1_Pin GPIO_PIN_4
#define MotorA_ctrldir1_GPIO_Port GPIOA
#define MotorA_ctrldir2_Pin GPIO_PIN_5
#define MotorA_ctrldir2_GPIO_Port GPIOA
#define MotorA_readspeed1_Pin GPIO_PIN_6
#define MotorA_readspeed1_GPIO_Port GPIOA
#define MotorA_readspeed2_Pin GPIO_PIN_7
#define MotorA_readspeed2_GPIO_Port GPIOA
#define MotorB_ctrldir1_Pin GPIO_PIN_0
#define MotorB_ctrldir1_GPIO_Port GPIOB
#define MotorB_ctrldir2_Pin GPIO_PIN_1
#define MotorB_ctrldir2_GPIO_Port GPIOB
#define MotorA_speed_Pin GPIO_PIN_9
#define MotorA_speed_GPIO_Port GPIOE
#define MotorB_speed_Pin GPIO_PIN_11
#define MotorB_speed_GPIO_Port GPIOE
#define OLED_SCL_Pin GPIO_PIN_10
#define OLED_SCL_GPIO_Port GPIOB
#define OLED_SDA_Pin GPIO_PIN_11
#define OLED_SDA_GPIO_Port GPIOB
#define channel1_Pin GPIO_PIN_12
#define channel1_GPIO_Port GPIOB
#define channel2_Pin GPIO_PIN_13
#define channel2_GPIO_Port GPIOB
#define channel3_Pin GPIO_PIN_14
#define channel3_GPIO_Port GPIOB
#define channel4_Pin GPIO_PIN_15
#define channel4_GPIO_Port GPIOB
#define Sensor_tx_Pin GPIO_PIN_8
#define Sensor_tx_GPIO_Port GPIOD
#define Sensor_rx_Pin GPIO_PIN_9
#define Sensor_rx_GPIO_Port GPIOD
#define channel5_Pin GPIO_PIN_10
#define channel5_GPIO_Port GPIOD
#define channel6_Pin GPIO_PIN_11
#define channel6_GPIO_Port GPIOD
#define MotorB_readspeed1_Pin GPIO_PIN_12
#define MotorB_readspeed1_GPIO_Port GPIOD
#define MotorB_readspeed2_Pin GPIO_PIN_13
#define MotorB_readspeed2_GPIO_Port GPIOD
#define channel7_Pin GPIO_PIN_14
#define channel7_GPIO_Port GPIOD
#define channel8_Pin GPIO_PIN_15
#define channel8_GPIO_Port GPIOD

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
