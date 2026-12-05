#include <Arduino.h>
#include <ESP32Servo.h>
#include <config.h>

Servo left;
Servo right;
Config config;

void setup() {
  // Attach pin 18 with standard RC pulse limits (1000us to 2000us)
  left.attach(config.left_pin, 1000, 2000);
  right.attach(config.right_pin, 1000, 2000);
}

void set_left_degree(double degree) {
  left.write(degree);
}

void set_right_degree(double degree) {
  right.write(degree);
}

void loop() {
  set_left_degree(90);
  set_right_degree(90);
  delay(config.delay_speed);
}
