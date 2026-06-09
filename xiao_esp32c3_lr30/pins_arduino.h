#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>

// --- UART ---
static const uint8_t TX = 21;
static const uint8_t RX = 20;

// --- I2C ---
// GPIO20/21 are the XIAO's D6/D7 pass-through pins, usable for external sensors
static const uint8_t SDA = 21;  // GPIO21 (D6)
static const uint8_t SCL = 20;  // GPIO20 (D7)

// --- SPI (DX-LR30 wiring) ---
static const uint8_t SS   = 7;   // GPIO7  -> NSS/CS
static const uint8_t MOSI = 6;   // GPIO6  -> MOSI
static const uint8_t MISO = 5;   // GPIO5  -> MISO
static const uint8_t SCK  = 4;   // GPIO4  -> SCK

// --- Analog ---
static const uint8_t A0 = 0;
static const uint8_t A1 = 1;
static const uint8_t A2 = 2;
static const uint8_t A3 = 3;
static const uint8_t A4 = 4;
static const uint8_t A5 = 5;

#endif /* Pins_Arduino_h */
