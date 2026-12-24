# LDR Based Automatic Light Control System Using Arduino

## 1. Project Overview

This project is an Arduino-based automatic lighting system that uses an LDR (Light Dependent Resistor) to detect surrounding light intensity and control an LED automatically.

The Arduino Uno reads the analog value from the LDR sensor and compares it with a predefined threshold. Based on the sensor reading, the LED is switched ON or OFF.

## 2. Project Objectives

- To understand LDR sensor interfacing with Arduino.
- To detect changes in surrounding light intensity.
- To implement automatic LED control.
- To understand analog input and digital output operations.
- To develop basic embedded systems knowledge.

## 3. Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| LDR Sensor | 1 |
| LED | 1 |
| 10kΩ Resistor | 1 |
| LED Current-Limiting Resistor 250Ω | 1 |
| Breadboard | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## 4. Pin Connections

| Component | Arduino Pin |
|---|---|
| LDR Output | A0 |
| LED | Digital Pin 9 |
| Supply | 5V |
| Ground | GND |

## 5. Working Principle

1. The LDR detects the intensity of surrounding light.
2. The Arduino reads the analog sensor value through pin A0.
3. The sensor reading is compared with a threshold value of 600.
4. If the sensor value is below 600, the LED turns ON.
5. Otherwise, the LED turns OFF.
6. The sensor readings are displayed in the Serial Monitor at 9600 baud.

## 6. Applications

- Automatic street lighting systems.
- Smart home lighting.
- Automatic night lamps.
- Energy-saving lighting systems.
- Light-sensitive electronic devices.

## 7. Future Improvements

- Add an LCD to display light intensity.
- Control multiple LEDs.
- Implement IoT-based remote monitoring.
- Develop an automatic street lighting prototype.

## 8. Technologies Used

- Arduino Uno
- Tinkercad
- Embedded C/C++
- LDR Sensor
- Basic Electronic Components

## 9. Project Information

**Project Name:** LDR Based Automatic Light Control System

**Platform:** Tinkercad

**Programming Language:** Arduino C++

**Category:** Embedded Systems and Sensor Interfacing
