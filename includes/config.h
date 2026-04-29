#ifndef _CONFIG_H_
#define _CONFIG_H_

#include <Arduino.h>
#include <stdbool.h>
#include <string.h>

// DevMode
#define DEV_MODE 1
#ifdef DEV_MODE
#define DEBUG_PRINT(x) Serial.println(x)
#define DEBUG_BEGIN(x) Serial.begin(x)
#else
#define DEBUG_PRINT(x)
#define DEBUG_BEGIN(x)
#endif

/************************************************
 * SD CARD                                      *
 ************************************************/
#define PIN_SD_CS 5
#define PIN_SD_SCK 18
#define PIN_SD_MISO 19
#define PIN_SD_MOSI 23

#define SD_FILE_NAME "/bbc.txt"

#define SD_MAX_BUFFER_SIZE 150

/************************************************
 * Accelerometer                                *
 ************************************************/
#define LOOP_NUMBER 500

/************************************************
 * OBD / CAN                                    *
 ************************************************/
#define CAN_TX GPIO_NUM_5
#define CAN_RX GPIO_NUM_4

// OTHER PINS

#endif