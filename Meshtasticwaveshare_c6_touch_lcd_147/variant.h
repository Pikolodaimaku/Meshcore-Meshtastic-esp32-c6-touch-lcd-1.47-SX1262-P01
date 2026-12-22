#pragma once

#define _VARIANT_WAVESHARE_ESP32_C6_TOUCH_LCD_147_

#define HAS_SCREEN 1
#define HAS_SPI_TFT 1
#define USE_TFTDISPLAY 1
#define USE_ARDUINO_GFX 1

#define BUTTON_PIN 9

#define TFT_CS 14
#define TFT_RS 15
#define TFT_DC TFT_RS
#define TFT_RST 22
#define TFT_BL 23
#define TFT_WIDTH 172
#define TFT_HEIGHT 320
#define TFT_OFFSET_X 34
#define TFT_OFFSET_Y 0

#define USE_SX1262
#define LORA_SCK 1
#define LORA_MISO 3
#define LORA_MOSI 2
#define LORA_CS 4
#define LORA_RESET 17
#define LORA_DIO1 7
#define LORA_BUSY 16
#define SX126X_CS LORA_CS
#define SX126X_DIO1 LORA_DIO1
#define SX126X_BUSY LORA_BUSY
#define SX126X_RESET LORA_RESET
#define SX126X_DIO2_AS_RF_SWITCH
#define SX126X_DIO3_TCXO_VOLTAGE 1.8

#define SERIAL_PRINT_PORT 0
