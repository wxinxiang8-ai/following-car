/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-13 12:32:07
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2025-11-13 12:51:39
 * @FilePath: d:\xunjicar\xunjicar\Core\Src\encoder.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#include "encoder.h"
#include "tim.h"

// 编码器溢出计数器
volatile int32_t encoder3_overflow_count = 0;
volatile int32_t encoder4_overflow_count = 0;

/**
 * @brief  TIM3 中断服务函数（编码器计数器溢出处理）
 * @param  None
 * @retval None
 */
void TIM3_IRQHandler(void)
{
    // 检查更新中断标志（计数器溢出）
    if (__HAL_TIM_GET_FLAG(&htim3, TIM_FLAG_UPDATE) != RESET)
    {
        // 清除更新中断标志
        __HAL_TIM_CLEAR_FLAG(&htim3, TIM_FLAG_UPDATE);
    }
}

/**
 * @brief  TIM4 中断服务函数（编码器计数器溢出处理）
 * @param  None
 * @retval None
 */
void TIM4_IRQHandler(void)
{
    // 检查更新中断标志（计数器溢出）
    if (__HAL_TIM_GET_FLAG(&htim4, TIM_FLAG_UPDATE) != RESET)
    {
        // 清除更新中断标志
        __HAL_TIM_CLEAR_FLAG(&htim4, TIM_FLAG_UPDATE);
    }
}

/**
 * @brief  获取编码器计数值（考虑溢出）
 * @param  htim: 定时器句柄
 * @retval 编码器计数值
 */
int32_t Get_Encoder_Count(TIM_HandleTypeDef *htim)
{
    int32_t count = (int32_t)htim->Instance->CNT;

    if (htim->Instance == TIM3)
    {
        count += encoder3_overflow_count * 65536;  // 16位计数器最大值+1
    }
    else if (htim->Instance == TIM4)
    {
        count += encoder4_overflow_count * 65536;
    }

    return count;
}

/**
 * @brief  读取电机A编码器值 (TIM3)
 * @param  None
 * @retval 编码器计数值
 */
int32_t Read_Encoder_MotorA(void)
{
    return Get_Encoder_Count(&htim3);
}

/**
 * @brief  读取电机B编码器值 (TIM4)
 * @param  None
 * @retval 编码器计数值
 */
int32_t Read_Encoder_MotorB(void)
{
    return Get_Encoder_Count(&htim4);
}

// 速度计算相关变量
typedef struct {
    int32_t last_count;
    uint32_t last_time;
    int32_t speed;
} Encoder_Speed_Handle;

static Encoder_Speed_Handle hspeed_a = {0};
static Encoder_Speed_Handle hspeed_b = {0};

#define SPEED_SAMPLE_INTERVAL 50 // 采样间隔 50ms

static int32_t Calculate_Speed(Encoder_Speed_Handle *hspeed, int32_t current_count) {
    uint32_t current_time = HAL_GetTick();
    uint32_t time_diff = current_time - hspeed->last_time;
    
    // 如果时间间隔太短，返回上次计算的速度
    if (time_diff < SPEED_SAMPLE_INTERVAL) {
        return hspeed->speed;
    }
    
    // 计算增量
    int32_t delta = current_count - hspeed->last_count;
    
    // 计算速度 (单位: 脉冲数/秒)
    // speed = (delta / time_diff_ms) * 1000
    hspeed->speed = (delta * 1000) / (int32_t)time_diff;
    
    // 更新状态
    hspeed->last_count = current_count;
    hspeed->last_time = current_time;
    
    return hspeed->speed;
}

/**
 * @brief  获取电机A速度
 * @retval 速度 (脉冲数/秒)
 */
int32_t Get_Speed_MotorA(void)
{
    return Calculate_Speed(&hspeed_a, Read_Encoder_MotorA());
}

/**
 * @brief  获取电机B速度
 * @retval 速度 (脉冲数/秒)
 */
int32_t Get_Speed_MotorB(void)
{
    return Calculate_Speed(&hspeed_b, Read_Encoder_MotorB());
}

/**
 * @brief  读取编码器当前计数器值（不考虑溢出）
 * @param  htim: 定时器句柄
 * @retval 当前计数器值
 */
uint16_t Read_Encoder_Current(TIM_HandleTypeDef *htim)
{
    return htim->Instance->CNT;
}