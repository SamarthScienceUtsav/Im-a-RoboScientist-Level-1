\
/*
  Project: Smart Door Lock (Touch + Servo + Buzzer)
  Board: Arduino UNO (compatible with MEGA/UNO R4 too)

  Connections (RMC pins):
    - Touch Sensor SIGNAL -> D2
    - Servo SIGNAL        -> D3
    - Buzzer SIGNAL       -> D6

  Behavior:
    - Touch the sensor -> Servo rotates to unlock position (90°).
    - Buzzer gives a short beep as feedback.
    - After 3 seconds, servo returns to locked position (0°).
*/

#include <Servo.h>

const int touchPin  = 2;  // Touch Sensor
const int servoPin  = 3;  // Servo Motor
const int buzzerPin = 6;  // Buzzer

Servo doorServo;

void setup() {
  pinMode(touchPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  doorServo.attach(servoPin);
  doorServo.write(0); // Start locked
}

void loop() {
  int touchState = digitalRead(touchPin);

  if (touchState == HIGH) {
    // Unlock
    doorServo.write(90);           // Rotate servo to open
    digitalWrite(buzzerPin, HIGH); // Beep ON
    delay(200);
    digitalWrite(buzzerPin, LOW);  // Beep OFF

    delay(3000);                   // Keep door unlocked for 3 sec

    // Lock back
    doorServo.write(0);
  }
}
