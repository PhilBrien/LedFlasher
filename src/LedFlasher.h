#ifndef LEDFLASHER_H
#define LEDFLASHER_H

#include <Arduino.h>

class LedFlasher {
public:
  LedFlasher(uint8_t pin, bool activeLow = false);

  void start(unsigned long intervalMs, unsigned long durationMs = 0);
  void stop();
  void update();
  bool isActive() const;

private:
  uint8_t ledPin;
  bool activeLow;

  unsigned long interval;
  unsigned long duration;
  unsigned long startTime;
  unsigned long lastToggle;

  bool ledState;
  bool active;

  void writeLed(bool on);
  void off();
};

#endif
