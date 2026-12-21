# Automatic Gas Detector

A gas leakage detection and alarm prototype built for the **Fusion Hackathon** using an Arduino UNO and an MQ-2 sensor.

> **Safety notice:** This is an educational prototype, not a certified life-safety device.

## Table of contents
- [Problem](#problem)
- [Features](#features)
- [Hardware](#hardware)
- [Wiring](#wiring)
- [How it works](#how-it-works)
- [Quick start](#quick-start)
- [Testing](#testing)
- [Troubleshooting](#troubleshooting)
- [Applications](#applications)
- [Limitations and future scope](#limitations-and-future-scope)
- [Repository contents](#repository-contents)
- [Team](#team)

## Problem
Gas leaks (LPG, smoke, methane) can cause fires, explosions and health risks, especially when noticed late. Commercial detectors can be costly for students and small setups.

**Goal:** a low-cost system that monitors continuously, shows the reading and warns people instantly.

## Features
- Continuous monitoring with the MQ-2 sensor
- Live reading on a 16x2 I2C LCD
- Red LED and buzzer alarm
- Serial Monitor output for checking readings
- Adjustable alarm threshold

## Hardware
| Component | Purpose |
|---|---|
| Arduino UNO | Main controller |
| MQ-2 module | Gas and smoke sensor |
| 16x2 I2C LCD | Shows reading and status |
| Red LED + 220 Ω resistor | Visual warning |
| Active buzzer | Audible alarm |
| Breadboard and jumper wires | Connections |

## Wiring
| Arduino UNO | Connects to |
|---|---|
| 5V | MQ-2 VCC, LCD VCC |
| GND | MQ-2, LCD, buzzer (−), LED cathode |
| A0 | MQ-2 AO |
| D8 | LED anode (through 220 Ω) |
| D9 | Buzzer (+) |
| A4 | LCD SDA |
| A5 | LCD SCL |

Check the labels on your modules before powering on.

## How it works
```mermaid
flowchart TD
    A[Start: show Initializing] --> B[Read MQ-2 on A0]
    B --> C[Show value on LCD and Serial Monitor]
    C --> D{Value above 400?}
    D -- Yes --> E[LED and buzzer ON: GAS DETECTED!]
    D -- No --> F[LED and buzzer OFF: Normal]
    E --> G[Wait 500 ms]
    F --> G
    G --> B
```
The value is a raw analog reading (0 to 1023), not ppm.

## Quick start
1. Clone or download this repository.
2. Open `Coding/Gas_Level_Detector.ino` in the Arduino IDE.
3. Install the `LiquidCrystal_I2C` library from the Library Manager.
4. Select **Arduino UNO** and the correct port.
5. Upload, then open the Serial Monitor at **9600 baud**.

To change sensitivity, edit `if (value > 400)`. A lower number triggers the alarm sooner.

## Testing
1. Let the sensor warm up for a few minutes.
2. Note the normal reading in clean air and keep the threshold comfortably above it.
3. Test only in a safe, ventilated place with no open flame, following the sensor maker's instructions.

## Troubleshooting
| Problem | What to check |
|---|---|
| LCD is blank | Contrast knob, wiring, I2C address (`0x27` or `0x3F`) |
| Alarm always on | Sensor warm-up and threshold value |
| No buzzer sound | Buzzer polarity and pin D9 |
| LED does not light | LED direction and resistor connection |

## Applications
- Kitchens and LPG cylinder storage areas
- Laboratories and small workshops
- Smoke and leak monitoring in homes
- Learning sensor and LCD interfacing

## Limitations and future scope
The MQ-2 cannot reliably tell gases apart, and readings vary with temperature and humidity. Possible additions are calibration, SMS or mobile alerts, an exhaust fan and gas shut-off control.

## Repository contents
- [Coding/Gas_Level_Detector.ino](Coding/Gas_Level_Detector.ino): Arduino sketch
- [Presentation/Gas_Leakage_Detector_Presentation.pdf](Presentation/Gas_Leakage_Detector_Presentation.pdf): presentation slides
- [Project report/PROJECT_DETAILS.md](Project%20report/PROJECT_DETAILS.md): final project report

## Team
1. [Yashwanth.S](https://github.com)
2. [Yatindra.P.U](https://github.com/yatindra447-commits)
3. [R.Je.Sai Shravan](https://github.com)
4. [Radhakrishnan.S](https://github.com)
5. [Rithish.S](https://github.com/rithishh12)


## License
This project is released under the MIT License.
