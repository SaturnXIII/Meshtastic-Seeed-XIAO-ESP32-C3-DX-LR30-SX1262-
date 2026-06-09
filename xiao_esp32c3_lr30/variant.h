#pragma once

// Pin definitions for Seeed XIAO ESP32-C3 + DX-LR30 (SX1262)
// Verified against official XIAO ESP32-C3 pinout diagram

// --------------------------------------------------------------------------
// Button & LED
// --------------------------------------------------------------------------
#define BUTTON_PIN 9        // D9 / GPIO9 (boot button on XIAO)
#define LED_PIN 2           // D0 / GPIO2
#define LED_STATE_ON 1

// --------------------------------------------------------------------------
// Screen / GPS — not used
// --------------------------------------------------------------------------
#define HAS_SCREEN 0
#define HAS_GPS 0
#undef GPS_RX_PIN
#undef GPS_TX_PIN

// --------------------------------------------------------------------------
// I2C (optional external sensors — hardware I2C pins, free from SPI)
// --------------------------------------------------------------------------
#define I2C_SDA 6           // D4 / GPIO6
#define I2C_SCL 7           // D5 / GPIO7

// --------------------------------------------------------------------------
// SPI bus (uses D0-D3 to keep I2C free on D4/D5)
// --------------------------------------------------------------------------
#define LORA_SCK   3        // D1 / GPIO3
#define LORA_MISO  4        // D2 / GPIO4
#define LORA_MOSI  5        // D3 / GPIO5

// --------------------------------------------------------------------------
// SX1262 radio control pins
// --------------------------------------------------------------------------
#define USE_SX1262

#define LORA_CS    2        // D0 / GPIO2  (NSS / Chip Select)
#define LORA_RESET 10       // D10 / GPIO10 (RST)
#define LORA_DIO1  21       // D6  / GPIO21 (IRQ)
#define LORA_BUSY  20       // D7  / GPIO20 (BUSY — mandatory for SX1262)
#define LORA_DIO0  RADIOLIB_NC
#define LORA_DIO2  RADIOLIB_NC

// SX126x driver aliases
#define SX126X_CS    LORA_CS
#define SX126X_DIO1  LORA_DIO1
#define SX126X_BUSY  LORA_BUSY
#define SX126X_RESET LORA_RESET
#define SX126X_DIO0  LORA_DIO0

// RF switch — TXEN/RXEN not wired, set to NC
#define SX126X_TXEN  RADIOLIB_NC
#define SX126X_RXEN  RADIOLIB_NC

// TCXO — DX-LR30 has 1.8V TCXO on DIO3
#define SX126X_DIO3_TCXO_VOLTAGE 1.8

// --------------------------------------------------------------------------
// Disable unused radios
// --------------------------------------------------------------------------
#undef USE_RF95
#undef USE_LLCC68

// --------------------------------------------------------------------------
// Disable unused peripherals
// --------------------------------------------------------------------------
#undef USE_SSD1306
#undef USE_SH1106
#undef USE_SH1107
#undef USE_SSD1309
#undef USE_PMU