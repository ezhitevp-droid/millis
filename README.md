# Write Clean Embedded Code – Refactoring Arduino Sketch Using Functions and millis()

## 1. Project Overview

This project demonstrates how to write clean, structured, and efficient embedded C/C++ code for Arduino. The main objective is to refactor a basic Arduino sketch into reusable functions, add meaningful comments, and replace the blocking `delay()` function with the non-blocking `millis()` function.

The implementation improves code readability, maintainability, and responsiveness, which are important practices in embedded systems development.

## 2. Objectives

- Understand the importance of clean embedded programming.
- Refactor Arduino code into separate reusable functions.
- Add meaningful comments to improve code understanding.
- Avoid using the blocking `delay()` function.
- Implement non-blocking timing using `millis()`.
- Improve program structure and execution efficiency.

## 3. Components Required

| S.No | Component | Quantity |
|---|---|---|
| 1 | Arduino Uno | 1 |
| 2 | LED | 1 |
| 3 | 220Ω Resistor | 1 |
| 4 | Breadboard | 1 |
| 5 | Jumper Wires | As required |

## 4. Software Requirements

- Arduino IDE
- Arduino Uno
- Tinkercad Circuits (for simulation)
- Embedded C/C++ programming

## 5. Circuit Connections

| Arduino Pin | Component |
|---|---|
| Digital Pin 9 | LED Anode through 220Ω resistor |
| GND | LED Cathode |

The LED is connected to digital pin 9 through a 220Ω current-limiting resistor. The other terminal of the LED is connected to GND.

## 6. Arduino Program

The following program uses separate functions and the `millis()` function to blink an LED without blocking the execution of the program.

```cpp
// Define LED pin
const int ledPin = 9;

// Store LED state
bool ledState = LOW;

// Store previous time
unsigned long previousMillis = 0;

// LED blinking interval
const unsigned long interval = 1000;

// Function declarations
void initializeLED();
void updateLED();
void controlLED();

void setup() {
  // Initialize LED configuration
  initializeLED();
}

void loop() {
  // Update LED without using delay()
  updateLED();

  // Perform other program operations
  controlLED();
}

// Initialize LED
void initializeLED() {
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);
}

// Non-blocking LED blinking function
void updateLED() {
  unsigned long currentMillis = millis();

  // Check whether the interval has elapsed
  if (currentMillis - previousMillis >= interval) {

    // Update previous time
    previousMillis = currentMillis;

    // Change LED state
    ledState = !ledState;

    digitalWrite(ledPin, ledState);
  }
}

// Function for additional operations
void controlLED() {
  // Additional sensor or output operations
  // can be added here without blocking execution.
}
```

## 7. Understanding millis()

The `millis()` function returns the number of milliseconds elapsed since the Arduino board started running the current program.

Unlike `delay()`, it does not stop the execution of the program.

**Example:**

- `millis()` records the current running time.
- `previousMillis` stores the previous timing value.
- `interval` defines the required time interval.
- When the interval is reached, the LED changes its state.

This technique is called non-blocking programming.

## 8. Importance of Functions

The program is divided into separate functions to make the code easier to understand and maintain.

| Function | Purpose |
|---|---|
| `setup()` | Initializes the Arduino program |
| `loop()` | Repeatedly executes the main program |
| `initializeLED()` | Configures the LED pin |
| `updateLED()` | Controls LED blinking using millis() |
| `controlLED()` | Provides a section for additional operations |

## 9. Advantages of Using millis()

- Prevents blocking during program execution.
- Allows multiple tasks to run independently.
- Improves system responsiveness.
- Makes sensor monitoring easier.
- Supports multitasking-style embedded programming.
- Improves code flexibility and maintainability.

## 10. Testing Procedure

1. Open Tinkercad Circuits.
2. Create a new circuit.
3. Place an Arduino Uno and breadboard.
4. Connect an LED to digital pin 9 using a 220Ω resistor.
5. Connect the LED cathode to GND.
6. Open the Arduino code editor.
7. Enter the refactored Arduino program.
8. Start the simulation.
9. Observe the LED blinking at one-second intervals.
10. Verify that the program contains no `delay()` function.

## 11. Expected Output

The LED continuously switches between ON and OFF states at one-second intervals.

| Time Interval | LED Status |
|---|---|
| 0–1 second | OFF |
| 1–2 seconds | ON |
| 2–3 seconds | OFF |
| 3–4 seconds | ON |

The program continues executing without blocking delays.

## 12. Result

Successfully refactored a basic Arduino sketch into separate reusable functions, added meaningful comments, and implemented non-blocking LED blinking using the `millis()` function instead of `delay()`.

## 13. Conclusion

This practical exercise helped develop good embedded programming practices by improving code organization, readability, and responsiveness. Using functions and non-blocking timing techniques is essential when developing real-time embedded applications involving multiple sensors, actuators, and communication interfaces.

## 14. Future Improvements

- Interface multiple LEDs with independent timing.
- Add push-button control without using delay().
- Integrate sensors and monitor their readings.
- Implement multiple independent timed tasks.
- Develop real-time embedded applications using Arduino.

---

**Project Category:** Embedded Systems and Arduino Programming

**Programming Language:** Embedded C/C++

**Hardware Platform:** Arduino Uno

**Simulation Tool:** Tinkercad Circuits

**Key Concepts:** Functions, Code Refactoring, Comments, millis(), Non-Blocking Programming
