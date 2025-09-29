// Project 2: Touch Controlled Servo Door
// Connections:
// Servo -> D3
// Touch Sensor -> D2
// LED -> D6

#include <Servo.h>

int touchPin = 2;
int ledPin = 6;
Servo myServo;

bool doorOpen = false; // State of the door

void setup() {
  pinMode(touchPin, INPUT);
  pinMode(ledPin, OUTPUT);
  myServo.attach(3);
  myServo.write(0);  // Door starts closed
}

void loop() {
  int touchState = digitalRead(touchPin);

  if (touchState == HIGH) {
    doorOpen = !doorOpen;   // Toggle door state on touch

    if (doorOpen) {
      myServo.write(90);         // Open door
      digitalWrite(ledPin, HIGH); // LED ON
    } else {
      myServo.write(0);          // Close door
      digitalWrite(ledPin, LOW);  // LED OFF
    }

    delay(300); // debounce delay
  }
}
