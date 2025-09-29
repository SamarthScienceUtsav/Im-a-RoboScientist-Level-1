\
/*
  Project: Smart Home Light Control (Touch → Multi-Output)
  Board: Arduino UNO (compatible with MEGA/UNO R4 too)

  Connections (RMC pins):
    - Touch Sensor SIGNAL -> D2
    - LED (1W SMD)        -> D5
    - Buzzer              -> D6
    - CD Motor (Fan)      -> D7

  Behavior:
    - Each time the touch sensor is tapped, toggle all outputs (LED, Buzzer, Fan).
    - One tap → ON all devices.
    - Next tap → OFF all devices.
*/

const int touchPin  = 2;  // Touch Sensor signal
const int ledPin    = 5;  // LED
const int buzzerPin = 6;  // Buzzer
const int motorPin  = 7;  // CD Motor (Fan)

bool devicesOn = false;         // Track ON/OFF state
int lastTouchState = LOW;

void setup() {
  pinMode(touchPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(motorPin, OUTPUT);

  // Start all devices OFF
  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, LOW);
  digitalWrite(motorPin, LOW);
}

void loop() {
  int touchState = digitalRead(touchPin);

  // Detect rising edge (touch pressed)
  if (touchState == HIGH && lastTouchState == LOW) {
    devicesOn = !devicesOn; // Toggle state

    digitalWrite(ledPin, devicesOn ? HIGH : LOW);
    digitalWrite(buzzerPin, devicesOn ? HIGH : LOW);
    digitalWrite(motorPin, devicesOn ? HIGH : LOW);
    
    delay(300); // Simple debounce for touch
  }

  lastTouchState = touchState;
}
