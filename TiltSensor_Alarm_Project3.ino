// Project 3: Tilt Sensor based Alarm
// Connections:
// Tilt Sensor -> D2
// Buzzer -> D5

int tiltPin = 2;
int buzzer = 5;

void setup() {
  pinMode(tiltPin, INPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  int tiltState = digitalRead(tiltPin);

  if (tiltState == HIGH) {
    digitalWrite(buzzer, HIGH); // Alarm ON when tilted
  } else {
    digitalWrite(buzzer, LOW);  // Alarm OFF when stable
  }
}
