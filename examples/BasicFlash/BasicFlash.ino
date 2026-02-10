#include <LedFlasher.h>

LedFlasher statusLED(8, true); // GPIO8, active-low LED

void setup() {
  statusLED.start(500, 5000);  // 500 ms blink for 5 seconds
}

void loop() {
  statusLED.update();

  // You can stop it early if you want
  // if (someCondition) statusLED.stop();
}