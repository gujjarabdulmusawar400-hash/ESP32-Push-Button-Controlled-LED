# ESP32 Push Button Controlled LED

## Project Overview
This project demonstrates how to control an LED using a push button with an ESP32 development board. It is developed using Arduino C++ and simulated on Wokwi.

The project includes two different LED control methods: Momentary Control and Toggle Control.

## Components Used
- ESP32 DevKit V1
- Red LED
- Push Button
- 220Ω Resistor
- Jumper Wires

## Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| Red LED | GPIO 2 |
| Push Button | GPIO 4 |

## Project Versions

### 1. Momentary LED Control
- Press and hold the button: LED turns ON.
- Release the button: LED turns OFF.
- Uses `digitalRead()`, `digitalWrite()`, `if` and `else`.

### 2. Toggle LED Control
- First button press: LED turns ON and stays ON.
- Second button press: LED turns OFF.
- Each new press changes the LED state.
- Uses `INPUT_PULLUP`, state detection, `&&` and logical NOT (`!`).

## Circuit Connections
- LED Anode → 220Ω Resistor → GPIO 2
- LED Cathode → GND
- Push Button → GPIO 4 and GND
- Button configured with `INPUT_PULLUP`.

## Concepts Learned
- ESP32 GPIO configuration
- Digital Input and Output
- INPUT_PULLUP
- Variables and Data Types
- Conditional Statements (`if/else`)
- Logical Operators
- Button State Detection
- State Management
- Basic Embedded C++ Programming

## Simulation
Developed and tested using Wokwi.

**Wokwi Project:** https://wokwi.com/projects/482775483127514113

## Learning Outcome
Through this project, I learned how to interface a push button with an ESP32, control an LED using digital input, and implement both momentary and toggle-based control logic.

## Author
Abdul Musawar

## License
This project is available for educational and learning purposes.

## Circuit Diagram

### Circuit 1 – Momentary & Toggle LED Control

## Wokwi Simulation
[Open Project in Wokwi]([https://wokwi.com/](https://wokwi.com/projects/482775483127514113)

![Circuit 1](circuit%201.PNG)

## Simulation Diagram

### Simulation – Momentary & Toggle LED Control

![Simulation 1](simulation%201.PNG)
