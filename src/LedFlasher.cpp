#include "LedFlasher.h"

LedFlasher::LedFlasher(uint8_t pin, bool activeLow)
  : ledPin(pin), activeLow(activeLow),
    interval(0), duration(0), startTime(0),
    lastToggle(0), ledState(false), active(false)
{
  pinMode(ledPin, OUTPUT);
  off();
}

void LedFlasher::start(unsigned long intervalMs, unsigned long durationMs) {
  interval   = intervalMs;
  duration   = durationMs;
  startTime  = millis();
  lastToggle = millis();
  active     = true;
  ledState   = false;
  off();
}

void LedFlasher::stop() {
  active = false;
  off();
}

void LedFlasher::update() {
  if (!active) return;

  unsigned long now = millis();

  if (duration > 0 && (now - startTime >= duration)) {
    stop();
    return;
  }

  if (now - lastToggle >= interval) {
    lastToggle = now;
    ledState = !ledState;
    writeLed(ledState);
  }
}

bool LedFlasher::isActive() const {
  return active;
}

void LedFlasher::writeLed(bool on) {
  digitalWrite(ledPin, activeLow ? !on : on);
}

void LedFlasher::off() {
  writeLed(false);
}
