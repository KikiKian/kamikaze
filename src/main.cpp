#include "servo_control.h"

void loop() {
  set_left_degree(90);
  set_right_degree(90);
  delay(config.delay_speed);
}
