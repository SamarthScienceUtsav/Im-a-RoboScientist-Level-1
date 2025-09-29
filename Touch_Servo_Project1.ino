// Project 1: Touch → Servo Movement
// Connections:
// Touch Sensor -> D2
// Servo Motor -> D3

#include <Servo.h>

int touchPin = 2;
int servoPin = 3;
Servo myServo;

int servoPos = 0;    // Current servo position
bool state = false;  // Toggle state

void setup() {
  pinMode(touchPin, INPUT);
  myServo.attach(servoPin);
  myServo.write(servoPos);  // Start at 0 degrees
}

void loop() {
  int touchState = digitalRead(touchPin);

  if (touchState == HIGH) {
    state = !state;                 // Toggle state on touch
    if (state) {
      servoPos = 90;                 // Move to 90 degrees
    } else {
      servoPos = 0;                  // Move back to 0 degrees
    }
    myServo.write(servoPos);
    delay(300); // Small debounce delay
  }
}
