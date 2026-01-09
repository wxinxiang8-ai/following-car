/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-13 12:32:07
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2025-11-13 12:44:50
 * @FilePath: d:\xunjicar\xunjicar\Core\Inc\encoder.h
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#ifndef __ENCODER_H__
#define __ENCODER_H__

#include "stm32f4xx_hal.h"

// 编码器溢出计数器
extern volatile int32_t encoder3_overflow_count;
extern volatile int32_t encoder4_overflow_count;

// 获取编码器计数值（考虑溢出）
int32_t Get_Encoder_Count(TIM_HandleTypeDef *htim);

// 读取电机编码器值
int32_t Read_Encoder_MotorA(void);
int32_t Read_Encoder_MotorB(void);

// 获取电机速度 (单位: 脉冲数/秒)
int32_t Get_Speed_MotorA(void);
int32_t Get_Speed_MotorB(void);

// 读取编码器当前计数器值（不考虑溢出）
uint16_t Read_Encoder_Current(TIM_HandleTypeDef *htim);

#endif /* __ENCODER_H__ */