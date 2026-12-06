#ifndef SERVO_CONTROL_H
#define SERVO_CONTROL_H

#include <Arduino.h>
#include <ESP32Servo.h>
#include "config.h"

extern Servo left;
extern Servo right;
extern Config config;

// Function declarations
void setup();
void set_left_degree(double degree);
void set_right_degree(double degree);

#endif
