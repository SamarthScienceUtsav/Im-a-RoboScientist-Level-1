// Project 6: Toggle Switch → Control 2 LEDs
// Connections:
// Toggle Switch -> D5
// Red LED -> D6
// Green LED -> D7

int switchPin = 5;
int redLED = 6;
int greenLED = 7;

void setup() {
  pinMode(switchPin, INPUT);   // Toggle switch input
  pinMode(redLED, OUTPUT);     // Red LED output
  pinMode(greenLED, OUTPUT);   // Green LED output
}

void loop() {
  int switchState = digitalRead(switchPin);

  if (switchState == HIGH) {
    digitalWrite(redLED, HIGH);    // Red ON
    digitalWrite(greenLED, LOW);   // Green OFF
  } else {
    digitalWrite(redLED, LOW);     // Red OFF
    digitalWrite(greenLED, HIGH);  // Green ON
  }
}
