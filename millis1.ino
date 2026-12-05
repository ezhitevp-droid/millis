// Project: LED Blinking using millis()
// Board: Arduino UNO

const int redLED = 8;
const int yellowLED = 9;
const int greenLED = 10;

// Store previous time
unsigned long previousMillis = 0;

// LED interval
const unsigned long interval = 1000;

// LED state
bool ledState = LOW;

// Configure LED pins
void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

// Function to control LEDs
void controlLEDs() {
  digitalWrite(redLED, ledState);
  digitalWrite(yellowLED, !ledState);
  digitalWrite(greenLED, ledState);
}

// Function to update LED timing
void updateLEDs() {
  unsigned long currentMillis = millis();

  // Check whether one second has passed
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    // Change LED state
    ledState = !ledState;

    // Update LED outputs
    controlLEDs();
  }
}

// Main loop
void loop() {
  updateLEDs();

  // Other tasks can run here without waiting
}

