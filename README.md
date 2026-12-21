# Automatic-gas-detector
An automatic gas leakage detection system developed for Fusion Hackathon. The project detects gas leakage and triggers an alert to improve safety and prevent gas-related accidents. Built through teamwork and innovation by our Five-member team. 🔥
# Automatic Gas Detector

**Fusion Hackathon project**

**Team:** Radha Krishnan, Rithish, Sai Shravan, Yashwant, and Yatindra

## Overview

Automatic Gas Detector is an educational prototype designed to detect combustible gas and provide a local warning. The project was presented at the Fusion Hackathon.

> **Safety notice:** This repository describes an educational prototype, not a certified life-safety device. Do not rely on it to protect people or property, or use it as a replacement for certified gas alarms, ventilation, inspection, or emergency procedures. Sensor readings depend on calibration, the environment, gas type, and hardware.

## How it works

1. A gas sensor samples the surrounding air.
2. The controller reads the sensor output.
3. When the reading exceeds the configured threshold, the prototype activates its warning output.
4. The warning remains active while the reading is above the threshold.

## Repository contents

- `Coding/Gas_Level_Detector.ino` — This is the actual Arduino sketch file that runs on the microcontroller to read the gas sensor.
- `Presentation/Gas_Leakage_Detector_Presentation.pdf` — Holds the exported PDF presentation slides summarizing the project, hardware setup, and results
- `docs/PROJECT_DETAILS.md` — Project Final report

## Hardware

The team reported using these components for the demo:

- Breadboard and jumper wires
- MQ-2 gas sensor module
- 16×2 I²C LCD
- Red LED with a 220 Ω current-limiting resistor
- Active buzzer

The included sketch is an exact demo model . Its assumptions are an Arduino-compatible board, an analog-output gas sensor module, an active buzzer, and an LED with a suitable current-limiting resistor. The sketch may not include support for every component used in the demo.

## Quick start

1. Open `code/gas_detector.ino` in the Arduino IDE.
2. Select the correct board and port.
3. Confirm and update the pin assignments and threshold for your hardware.
4. Upload the sketch.
5. Test only in a controlled, safe environment, following the sensor manufacturer's instructions.

## Team

- Radha Krishnan
- Rithish
- Sai Shravan
- Yashwanth
- Yatindra

## Event

Fusion Hackathon

## Project status

The team reports that the prototype worked at the event. The code in this repository is a starter example and matches the exact demo build.

## License

This project is released under the MIT License.
