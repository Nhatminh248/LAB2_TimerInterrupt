/*
 * 7SegLED.c
 *
 *  Created on: Sep 29, 2025
 *      Author: nhatm
 */


#include "7SegLED.h"
#include "main.h"

static const uint8_t segTable[10][7] = {
    {1,1,1,1,1,1,0}, // 0
    {0,1,1,0,0,0,0}, // 1
    {1,1,0,1,1,0,1}, // 2
    {1,1,1,1,0,0,1}, // 3
    {0,1,1,0,0,1,1}, // 4
    {1,0,1,1,0,1,1}, // 5
    {1,0,1,1,1,1,1}, // 6
    {1,1,1,0,0,0,0}, // 7
    {1,1,1,1,1,1,1}, // 8
    {1,1,1,1,0,1,1}  // 9
};
GPIO_TypeDef* segment_ports[7] = {
    SEG0_GPIO_Port,
    SEG1_GPIO_Port,
    SEG2_GPIO_Port,
    SEG3_GPIO_Port,
    SEG4_GPIO_Port,
    SEG5_GPIO_Port,
    SEG6_GPIO_Port
};

uint16_t segment_pins[7] = {
    SEG0_Pin,
    SEG1_Pin,
    SEG2_Pin,
    SEG3_Pin,
    SEG4_Pin,
    SEG5_Pin,
    SEG6_Pin
};

void display7SEG(int num) {
	if (num < 0 || num > 9) return;

	for (int i = 0; i < 7; i++) {
		HAL_GPIO_WritePin(segment_ports[i], segment_pins[i], segTable[num][i] ? GPIO_PIN_RESET : GPIO_PIN_SET);
	}
}
