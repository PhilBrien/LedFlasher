# LedFlasher

A simple, non-blocking LED flasher library for Arduino and ESP32.

## Features
- Non-blocking (uses `millis()`)
- Supports active-high and active-low LEDs
- Flash for a fixed duration or indefinitely
- Lightweight and easy to integrate

## Installation
Clone or download this repository into your Arduino `libraries` folder.

## Usage

```cpp
#include <LedFlasher.h>

LedFlasher statusLED(8, true);

void setup() {
  statusLED.start(500, 5000); // 500ms blink for 5 seconds
}

void loop() {
  statusLED.update();
}
