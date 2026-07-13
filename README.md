# ESP32 PIR Two LED Control

A simple ESP32 project using a PIR motion sensor to control two LEDs with opposite states.

## Components

- ESP32 Development Board
- PIR HC-SR501 Motion Sensor
- Two LEDs
- 220Ω Resistors
- Jumper Wires
- Breadboard

## Wiring

### PIR Sensor

| PIR | ESP32 |
|---|---|
| VCC | VIN (5V) |
| GND | GND |
| OUT | GPIO 4 |

### LEDs

| LED | ESP32 |
|---|---|
| Green LED (+) | GPIO 5 |
| Red LED (+) | GPIO 18 |
| LED (-) | GND |

## How It Works

- Motion detected:
  - Green LED ON
  - Red LED OFF

- No motion:
  - Green LED OFF
  - Red LED ON

## Project Goal

Learn how to control multiple outputs using a sensor input with ESP32.

## Future Improvements

- Add buzzer alarm
- Add WiFi notifications
- Add OLED display

## Author

Ali
