/*
 * encoder_can_lib.h
 *
 *  Created on: Jul 29, 2025
 *      Author: milmast
 */

#ifndef INC_ENCODER_CAN_LIB_H_
#define INC_ENCODER_CAN_LIB_H_

#include "stm32f4xx_hal.h"

#include "stdint.h"



#define ENCODER_NODE_ID 0x01
#define ENCODER_POSITION_INDEX 0x6004
#define ENCODER_VELOCITY_INDEX 0x6030
#define ENCODER_PRESET_INDEX 0x6003


void Encoder_CAN_Init(CAN_HandleTypeDef *hcan, uint8_t node_id);
void Encoder_RequestPosition(void);
void Encoder_RequestVelocity(void);
void Encoder_SetPreset(int32_t preset_value);
void Encoder_StoreParameters(void);
int32_t Encoder_GetPosition(void);
int32_t Encoder_GetVelocity(void);
void Encoder_ProcessResponse(CAN_RxHeaderTypeDef *rxHeader, uint8_t *rxData);
void Encoder_TimeHandler(void);
void Encoder_Send_Status(void);




//void Encoder_SendNMT(void);
//void Encoder_SendSDO(uint16_t index, uint8_t subindex, uint32_t value);
//uint32_t Encoder_ReadSDO(uint16_t index, uint8_t subindex);
//void Encoder_SetPreset(uint32_t preset_value);
//uint32_t Encoder_ReadPosition(void);
//void Encoder_StoreParameters(void);




#endif /* INC_ENCODER_CAN_LIB_H_ */
