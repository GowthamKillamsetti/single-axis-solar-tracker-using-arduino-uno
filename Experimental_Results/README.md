# Experimental Results – Serial Monitor Readings 

## 1. Overview

This folder contains screenshots of the Serial Monitor readings recorded during experimental testing of the SBSP system.

## 2. Experimental Observations

The screenshots provide evidence of the readings generated during hardware testing.

They are included to document the experimental observations and support the project's technical evaluation.

## 3. Evidence

The Serial Monitor screenshots are stored in this folder for reference.

## 4. Note

These readings represent experimental observations and should be distinguished from MATLAB simulation results.

## 5. Acute-Angle LDR Readings

The following readings were recorded using the Serial Monitor during testing of the dual-axis solar tracking system.

### Observed Parameters

- Left LDR readings: 504–542
- Right LDR readings: 30–65
- Servo angle: 25° to 0°

### Sample Experimental Readings

| Left LDR | Right LDR | Servo Angle |
|---:|---:|---:|
| 528 | 51 | 25° |
| 521 | 65 | 24° |
| 533 | 49 | 23° |
| 519 | 53 | 11° |
| 506 | 56 | 9° |
| 524 | 39 | 1° |
| 537 | 38 | 0° |

**Observation:** The Serial Monitor displays changing LDR sensor readings while the servo angle decreases from 25° to 0°.

## 6. Obtuse-Angle LDR Readings

The following readings were recorded using the Serial Monitor during testing of the dual-axis solar tracking system.

### Observed Parameters

- Left LDR readings: 440–707
- Right LDR readings: 17–67
- Servo angle: 111° to 81°

### Sample Experimental Readings

| Left LDR | Right LDR | Servo Angle |
|---:|---:|---:|
| 702 | 23 | 111° |
| 707 | 29 | 110° |
| 705 | 22 | 109° |
| 690 | 31 | 108° |
| 697 | 29 | 107° |

**Observation:** The Serial Monitor displays changing LDR sensor readings while the servo angle decreases from 111° to 81°.

## 7. Overall Experimental Observations

The dual-axis solar tracking system was tested at both acute and obtuse angles. During testing, the solar tracker physically moved in response to the LDR sensor readings.

### Key Observations

1. Both LDR sensors produced varying readings during the experiments.
2. The servo motor changed its position across the tested angular ranges.
3. Physical movement of the tracker was observed during both acute-angle and obtuse-angle tests.
4. Serial Monitor readings provided evidence of sensor responses and servo movement.

### Experimental Conclusion

The experimental testing demonstrated the physical movement of the dual-axis solar tracking system in response to changes in LDR sensor readings. The recorded Serial Monitor values provide supporting evidence of the system's operation.

## 8. Experimental Limitations

The experimental demonstration focused on the physical movement of the dual-axis solar tracking system in response to light intensity detected by LDR sensors.

The following parameters were not measured during testing:

- Solar panel output voltage.
- Solar panel output current.
- Electrical output power.
- Power-generation improvement compared with a fixed solar panel.

Therefore, the experiment demonstrates the tracking mechanism and sensor-based movement but does not establish the improvement in solar energy generation.

## 9. Experimental Setup

### Hardware Used

- 2 LDR (Light Dependent Resistor) sensors for detecting light intensity.
- Servo motor for physically adjusting the solar tracker position.
- Arduino microcontroller for processing sensor readings and controlling servo movement.
- Solar panel mounted on the tracking structure.

### Experimental Procedure

1. The two LDR sensors were exposed to different light intensities.
2. The Arduino read the sensor values and processed the difference between them.
3. Based on the sensor readings, the servo motor adjusted the tracker position.
4. The physical movement was observed at different angular positions.
5. Serial Monitor readings were recorded during acute-angle and obtuse-angle testing.

### Result

The experimental setup demonstrated physical solar tracking based on variations in light intensity detected by the two LDR sensors.
