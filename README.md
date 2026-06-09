# Meshtastic — Seeed XIAO ESP32-C3 + DX-LR30 (SX1262)

Compact DIY Meshtastic node. No screen, no GPS — pure LoRa mesh.

---

## Wiring

> ⚠️ DX-LR30 runs at **3.3V only**.

| DX-LR30 | XIAO | GPIO |
|---------|------|------|
| VCC | 3V3 | — |
| GND | GND | — |
| SCK | D1 | GPIO3 |
| MISO | D2 | GPIO4 |
| MOSI | D3 | GPIO5 |
| NSS | D0 | GPIO2 |
| RST | D10 | GPIO10 |
| DIO1 | D6 | GPIO21 |
| BUSY | D7 | GPIO20 |

TXEN / RXEN → not wired.

---

## Installation

```bash
# 1. Clone Meshtastic firmware
git clone https://github.com/meshtastic/firmware.git
cd firmware
git submodule update --init --recursive

# 2. Copy variant files
mkdir -p variants/xiao_esp32c3_lr30
cp variant.h pins_arduino.h variants/xiao_esp32c3_lr30/

# 3. Append platformio.ini block (see below), then:
pio run -e seeed-xiao-esp32c3-lr30 -t upload
```

### platformio.ini block to append
```ini
[env:seeed-xiao-esp32c3-lr30]
extends = esp32c3_base
board = seeed_xiao_esp32c3
board_level = extra
board_build.variants_dir = variants
board_build.variant = xiao_esp32c3_lr30
build_flags =
  ${esp32c3_base.build_flags}
  -D SEEED_XIAO_ESP32C3
  -I variants/xiao_esp32c3_lr30
monitor_speed = 115200
upload_protocol = esptool
upload_speed = 921600
```

---

## Verify

```bash
pio device monitor -e seeed-xiao-esp32c3-lr30
```

✅ Working: `SX126x init result 0`  
❌ Not working: `SX126x init result -2` → check BUSY (GPIO20) and CS (GPIO2)

---

## References
- [XIAO ESP32-C3 pinout](https://wiki.seeedstudio.com/XIAO_ESP32C3_Getting_Started/)
- [Meshtastic firmware](https://github.com/meshtastic/firmware)
