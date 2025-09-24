/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2024 STMicroelectronics.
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
#define BLINK_Pin GPIO_PIN_13
#define BLINK_GPIO_Port GPIOC
#define MOTOR1_BMF_CH1_Pin GPIO_PIN_0
#define MOTOR1_BMF_CH1_GPIO_Port GPIOC
#define MOTOR1_BMF_CH2_Pin GPIO_PIN_1
#define MOTOR1_BMF_CH2_GPIO_Port GPIOC
#define MOTOR1_BMF_CH3_Pin GPIO_PIN_2
#define MOTOR1_BMF_CH3_GPIO_Port GPIOC
#define MOTOR2_BMF_CH1_Pin GPIO_PIN_3
#define MOTOR2_BMF_CH1_GPIO_Port GPIOC
#define MOTOR1_ISENS_CH1_Pin GPIO_PIN_0
#define MOTOR1_ISENS_CH1_GPIO_Port GPIOA
#define MOTOR1_ISENS_CH2_Pin GPIO_PIN_1
#define MOTOR1_ISENS_CH2_GPIO_Port GPIOA
#define MOTOR2_ISENS_CH1_Pin GPIO_PIN_2
#define MOTOR2_ISENS_CH1_GPIO_Port GPIOA
#define MOTOR2_ISENS_CH2_Pin GPIO_PIN_3
#define MOTOR2_ISENS_CH2_GPIO_Port GPIOA
#define VBUS_Pin GPIO_PIN_4
#define VBUS_GPIO_Port GPIOA
#define MOTOR2_CH1N_Pin GPIO_PIN_7
#define MOTOR2_CH1N_GPIO_Port GPIOA
#define MOTOR2_BMF_CH2_Pin GPIO_PIN_4
#define MOTOR2_BMF_CH2_GPIO_Port GPIOC
#define MOTOR2_BMF_CH3_Pin GPIO_PIN_5
#define MOTOR2_BMF_CH3_GPIO_Port GPIOC
#define MOTOR2_CH2N_Pin GPIO_PIN_0
#define MOTOR2_CH2N_GPIO_Port GPIOB
#define MOTOR2_CH3N_Pin GPIO_PIN_1
#define MOTOR2_CH3N_GPIO_Port GPIOB
#define MOTOR1_CH1N_Pin GPIO_PIN_8
#define MOTOR1_CH1N_GPIO_Port GPIOE
#define MOTOR1_CH1_Pin GPIO_PIN_9
#define MOTOR1_CH1_GPIO_Port GPIOE
#define MOTOR1_CH2N_Pin GPIO_PIN_10
#define MOTOR1_CH2N_GPIO_Port GPIOE
#define MOTOR1_CH2_Pin GPIO_PIN_11
#define MOTOR1_CH2_GPIO_Port GPIOE
#define MOTOR1_CH3N_Pin GPIO_PIN_12
#define MOTOR1_CH3N_GPIO_Port GPIOE
#define MOTOR1_CH3_Pin GPIO_PIN_13
#define MOTOR1_CH3_GPIO_Port GPIOE
#define EEPROM_WP_Pin GPIO_PIN_15
#define EEPROM_WP_GPIO_Port GPIOE
#define EEPROM_SCL_Pin GPIO_PIN_10
#define EEPROM_SCL_GPIO_Port GPIOB
#define EEPROM_SDA_Pin GPIO_PIN_11
#define EEPROM_SDA_GPIO_Port GPIOB
#define BTN2_Pin GPIO_PIN_8
#define BTN2_GPIO_Port GPIOD
#define BTN1_Pin GPIO_PIN_9
#define BTN1_GPIO_Port GPIOD
#define TEMPERATURE_Pin GPIO_PIN_10
#define TEMPERATURE_GPIO_Port GPIOD
#define ENC2_Z_Pin GPIO_PIN_11
#define ENC2_Z_GPIO_Port GPIOD
#define ENC2_CH1_Pin GPIO_PIN_12
#define ENC2_CH1_GPIO_Port GPIOD
#define ENC2_CH2_Pin GPIO_PIN_13
#define ENC2_CH2_GPIO_Port GPIOD
#define MOTOR2_CH1_Pin GPIO_PIN_6
#define MOTOR2_CH1_GPIO_Port GPIOC
#define MOTOR2_CH2_Pin GPIO_PIN_7
#define MOTOR2_CH2_GPIO_Port GPIOC
#define MOTOR2_CH3_Pin GPIO_PIN_8
#define MOTOR2_CH3_GPIO_Port GPIOC
#define ENC1_CH1_Pin GPIO_PIN_4
#define ENC1_CH1_GPIO_Port GPIOB
#define ENC1_CH2_Pin GPIO_PIN_5
#define ENC1_CH2_GPIO_Port GPIOB
#define ENC1_Z_Pin GPIO_PIN_6
#define ENC1_Z_GPIO_Port GPIOB
#define IMU_SDA_Pin GPIO_PIN_7
#define IMU_SDA_GPIO_Port GPIOB
#define IMU_SCL_Pin GPIO_PIN_8
#define IMU_SCL_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
