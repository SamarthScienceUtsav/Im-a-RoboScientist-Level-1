// Project 4: Push Button → LED ON/OFF
// Connections:
// Push button -> D5
// LED -> D6

int buttonPin = 5;
int ledPin = 6;

void setup() {
  pinMode(buttonPin, INPUT);   // Button as input
  pinMode(ledPin, OUTPUT);     // LED as output
}

void loop() {
  int buttonState = digitalRead(buttonPin); // Read button state

  if (buttonState == HIGH) {
    digitalWrite(ledPin, HIGH); // LED ON when button pressed
  } else {
    digitalWrite(ledPin, LOW);  // LED OFF when button released
  }
}
