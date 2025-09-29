// Project 2: Touch → 7-Segment Display Counter
// Connections:
// Touch Sensor -> D2
// TM1637 7-Segment -> CLK D8, DIO D9
//
// Library needed: TM1637Display by Avishay Orpaz

#include <TM1637Display.h>

const int touchPin = 2;
const int CLK = 8;   // TM1637 CLK
const int DIO = 9;   // TM1637 DIO

TM1637Display display(CLK, DIO);

int counter = 0;
int lastTouch = LOW;

void setup() {
  pinMode(touchPin, INPUT);
  display.setBrightness(0x0f);       // Max brightness
  display.showNumberDec(0, true);    // Show 0000 initially
}

void loop() {
  int touchState = digitalRead(touchPin);

  // Detect rising edge (LOW -> HIGH transition)
  if (touchState == HIGH && lastTouch == LOW) {
    counter++;
    if (counter > 9999) counter = 0; // Reset if overflow
    display.showNumberDec(counter, true);
    delay(300); // debounce delay
  }
  lastTouch = touchState;
}
