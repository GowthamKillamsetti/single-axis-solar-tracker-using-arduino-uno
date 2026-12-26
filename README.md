# Single-Axis Solar Tracking System Using Arduino UNO

## 1. Project Overview

This project implements a single-axis solar tracking system using an Arduino UNO, two Light Dependent Resistors (LDRs), and a servo motor.

The system detects differences in light intensity on the left and right sides of a solar panel and adjusts its orientation towards the brighter light source.

## 2. Objectives

- Develop an automatic solar tracking mechanism.
- Measure relative light intensity using LDR sensors.
- Control panel orientation using a servo motor.
- Understand the integration of sensors, actuators, and microcontrollers.

## 3. Components Used

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| LDR sensors | 2 |
| 10kΩ resistors | 2 |
| Servo motor (180°) | 1 |
| Solar panel/cell | 1 |
| Breadboard | 1 |
| Jumper wires | As required |

## 4. Working Principle

1. Two LDR sensors detect light intensity from opposite sides.
2. Arduino UNO reads the sensor values through analog input pins.
3. The controller compares the two readings.
4. Based on the difference, the servo motor adjusts the solar panel's orientation.
5. This process repeats continuously to track the brighter light source.

## 5. Hardware Connections

- Left LDR output → A0
- Right LDR output → A1
- Servo signal → Digital pin 9
- LDR voltage dividers use 10kΩ resistors.
- Servo and Arduino share a common ground.

## 6. Repository Structure

- `Arduino_Code/` – Arduino program.
- `Circuit_Diagram/` – Circuit diagram.
- `Hardware_Images/` – Prototype and component photographs.
- `Experimental_Results/` – Sensor readings and observations.
- `Presentation/` – Project presentation.

## 7. Experimental Results

The experimental testing demonstrated the physical movement of the solar tracker in response to light intensity detected by two LDR sensors.

The following experimental observations were documented:

- Acute-angle LDR readings.
- Obtuse-angle LDR readings.
- Servo motor movement at different angular positions.
- Serial Monitor readings during system operation.

Detailed experimental readings, screenshots, and observations are available in the `Experimental_Results/` folder.


## 8. Technologies Used

- Arduino UNO
- Embedded C/C++
- LDR sensors
- Servo motor
- Sensor-based control system

## 9. Key Learning Outcomes

Through this project, the following concepts and skills were explored:

- Arduino programming using Embedded C/C++.
- Interfacing analog LDR sensors with Arduino UNO.
- Controlling a servo motor based on sensor readings.
- Understanding sensor-based decision-making and automatic tracking.
- Hardware integration and circuit connections.
- Testing and debugging using the Arduino Serial Monitor.
- Understanding the practical implementation of an embedded control system.


## 10. Project Scope

This project demonstrates automatic solar panel orientation using a single-axis tracking mechanism. It focuses on sensor-based tracking and embedded system implementation.

## 11. Future Improvements

- Add a dual-axis tracking mechanism.
- Integrate voltage and current monitoring.
- Implement data logging.
- Compare energy generation under controlled test conditions.

## 12. Conclusion

The project demonstrates how an Arduino-based embedded system can use light sensors and a servo motor to achieve automatic single-axis solar tracking.

## 13. Project Demonstration

Watch the complete implementation and working demonstration of the Single-Axis Solar Tracking System.

[![Solar Tracker Demonstration](https://img.youtube.com/vi/0hl24QOPazc/0.jpg)](https://youtu.be/0hl24QOPazc)

**YouTube Video:** https://youtu.be/0hl24QOPazc
