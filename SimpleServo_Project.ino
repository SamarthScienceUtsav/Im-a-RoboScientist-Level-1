// Project: Simple Servo Movement
// Connections:
// Servo Signal -> D3
// Servo VCC -> 5V
// Servo GND -> GND

#include <Servo.h>

Servo myServo;

void setup() {
  myServo.attach(3);  // Servo connected to pin D3
}

void loop() {
  // Move from 0° to 180°
  for (int pos = 0; pos <= 180; pos++) {
    myServo.write(pos);
    delay(15); // Small delay for smooth movement
  }

  // Move back from 180° to 0°
  for (int pos = 180; pos >= 0; pos--) {
    myServo.write(pos);
    delay(15);
  }
}
