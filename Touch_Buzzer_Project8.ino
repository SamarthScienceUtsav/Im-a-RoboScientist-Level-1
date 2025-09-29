// Project 8: Touch to Turn ON the Buzzer
// Connections:
// Touch Sensor -> D2
// Buzzer -> D6

int touchPin = 2;
int buzzer = 6;

void setup() {
  pinMode(touchPin, INPUT);  // Touch sensor as input
  pinMode(buzzer, OUTPUT);   // Buzzer as output
}

void loop() {
  int touchState = digitalRead(touchPin);

  if (touchState == HIGH) {
    digitalWrite(buzzer, HIGH); // Buzzer ON when touched
  } else {
    digitalWrite(buzzer, LOW);  // Buzzer OFF when released
  }
}
