
# Automatic Night Light using ESP32 and LDR Sensor

## Project Overview

This project implements an Automatic Night Light using
an ESP32 microcontroller and an LDR (Light Dependent
Resistor) sensor.

The system automatically controls an LED based on the
surrounding light intensity.

When the environment becomes dark, the LED turns ON.
When sufficient light is detected, the LED turns OFF.

The project is developed and simulated using Wokwi
with Arduino C++.

## Components Used

- ESP32 DevKit V1
- LDR / Photoresistor Sensor Module
- LED
- 220 Ohm Resistor
- Wokwi Simulator
- Arduino C++

## Circuit Connections

| Component | Pin | ESP32 Connection |
|-----------|-----|------------------|
| LDR       | VCC | 3V3              |
| LDR       | GND | GND              |
| LDR       | AO  | GPIO 34          |
| LED       | Anode | GPIO 18 (through 220 Ohm resistor) |
| LED       | Cathode | GND |

## Wiring Diagram

The complete circuit is defined in `diagram.json`.

The LDR sensor provides analog readings to GPIO 34.
The LED is connected to GPIO 18 through a 220 Ohm
current-limiting resistor.

## Working Principle

1. The LDR sensor detects ambient light intensity.
2. The ESP32 reads the analog sensor value.
3. The sensor value is compared with predefined thresholds.
4. If the reading exceeds 2600, the LED turns ON.
5. If the reading falls below 2300, the LED turns OFF.
6. Between these thresholds, the previous LED state is maintained.

This hysteresis technique prevents frequent LED switching
when the sensor reading fluctuates near the threshold.

## Sensor Sampling Interval

The sensor is read every 250 milliseconds.

## Software Requirements

- Wokwi ESP32 Simulator
- Arduino C++
- Web browser

## How to Run

1. Open the project in Wokwi.
2. Load the ESP32 circuit.
3. Open `sketch.ino`.
4. Start the simulation.
5. Open the Serial Monitor.
6. Adjust the LDR illumination level.
7. Observe the sensor readings and LED response.

## Expected Output

| Environment | LED Status |
|-------------|------------|
| Dark        | ON         |
| Bright      | OFF        |

The LED maintains its previous state when the
sensor reading is between the two thresholds.

## Project Objective

To understand basic embedded systems concepts,
including analog sensor interfacing, GPIO output
control, conditional statements and sensor-based
automation using ESP32.

## Author

Your Name

## Platform

Wokwi Simulator

## Programming Language

Arduino C++
