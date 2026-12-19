# Arduino-Vibration-Detection-Buzzer-Alert

Arduino Vibration Detection and Buzzer Alert System using a vibration sensor and Arduino Uno. Demonstrates vibration detection and automatic buzzer control using digital input and output pins.

## Project Description

This project demonstrates a simple vibration detection and alert system using a vibration sensor connected to an Arduino Uno.

The vibration sensor detects physical vibrations or disturbances and sends a digital signal to the Arduino.

The Arduino reads the sensor output using `digitalRead()` and controls a buzzer based on the sensor condition.

When vibration is detected, the sensor sends a LOW signal, and the buzzer turns ON. When no vibration is detected, the buzzer turns OFF.

The project uses `digitalRead()`, `digitalWrite()`, `if`, and `else` conditional statements.

## Components Required

- Arduino Uno
- Vibration Sensor Module (SW-420)
- Active Buzzer
- Breadboard (optional)
- Jumper Wires

## Pin Configuration

| **Component**         | **Arduino Pin** |
| --------------------- | --------------- |
| Vibration Sensor DO   | D3              |
| Vibration Sensor VCC  | 5V              |
| Vibration Sensor GND  | GND             |
| Buzzer (+)            | D5              |
| Buzzer (-)            | GND             |

## Working Principle

**Vibration Detection:**

- The vibration sensor is connected to digital pin 3.
- The Arduino reads the sensor output using `digitalRead()`.
- When vibration is detected, the sensor sends a LOW signal.
- When no vibration is detected, the sensor sends a HIGH signal.

**Buzzer Control:**

**When Vibration Is Detected:**

- The sensor output becomes LOW.
- The `if` condition becomes true.
- The buzzer connected to pin 5 turns ON using `digitalWrite(BUZZER, HIGH)`.
- An audible alert is generated.

**When No Vibration Is Detected:**

- The sensor output becomes HIGH.
- The `else` condition executes.
- The buzzer turns OFF using `digitalWrite(BUZZER, LOW)`.

The process repeats continuously to detect vibrations and activate the buzzer.

## Arduino Code

```cpp
#define VIBRATION 3
#define BUZZER 5

void setup() {
  pinMode(VIBRATION, INPUT);
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int vib = digitalRead(VIBRATION);

  if (vib == LOW) {
    digitalWrite(BUZZER, HIGH);
  }
  else {
    digitalWrite(BUZZER, LOW);
  }
}
```

## Output

The buzzer responds automatically based on the vibration sensor output.

| **Vibration Condition** | **Sensor Output** | **Buzzer Status** |
| ----------------------- | ----------------- | ----------------- |
| Vibration Detected      | LOW               | ON                |
| No Vibration Detected   | HIGH              | OFF               |

*Note: This example assumes an active-LOW vibration sensor module. Actual output behavior depends on the sensor module configuration and sensitivity adjustment.*

## Timing

- Sensor Reading: Continuous.
- Buzzer Response: Based on the vibration sensor output.
- No additional delay is used in the program.

## Learning Outcomes

- Understanding vibration sensor interfacing with Arduino.
- Learning how vibration sensors detect physical disturbances.
- Understanding digital input pins.
- Learning how to read digital signals using `digitalRead()`.
- Understanding buzzer interfacing with Arduino.
- Learning digital output control using `digitalWrite()`.
