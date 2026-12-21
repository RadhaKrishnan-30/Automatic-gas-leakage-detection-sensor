# Gas Leakage Detection & Alarm System
**Final Project Report | Fusion Hackathon**

## Team members
1. [Yashwanth.S](https://github.com)
2. [Yatindra.P.U](https://github.com/yatindra447-commits)
3. [R.Je.Sai Shravan](https://github.com)
4. [Radhakrishnan.S](https://github.com)
5. [Rithish.S](https://github.com/rithishh12)

## Abstract
This project is a low-cost gas leakage detector built with an Arduino UNO and an MQ-2 sensor. It monitors the sensor continuously, shows the reading on a 16x2 I2C LCD, and turns on a red LED and a buzzer when the reading crosses a set threshold.

## 1. Introduction
Gas leaks (LPG, smoke, methane) are a serious fire and health hazard in homes and labs. This project aims to detect such gases early and give both a visual and an audible warning.

## 2. Problem
- Many leaks go unnoticed because LPG and smoke are hard to sense early.
- Late detection can cause fires, explosions and health risks.
- Commercial detectors can be costly for students and small setups.

## 3. Problem statement
To design a low-cost Arduino-based system that continuously monitors for gas leakage using an MQ-2 sensor, shows the reading on an LCD, and alerts people instantly with an LED and buzzer when the level becomes unsafe.

## 4. Components
| Component | Purpose |
|---|---|
| Arduino UNO | Main controller |
| MQ-2 module | Gas and smoke sensor |
| 16x2 I2C LCD | Shows the reading and status |
| Red LED with 220 Ω resistor | Visual warning |
| Active buzzer | Audible alarm |
| Breadboard and wires | Connections |

## 5. Circuit connections
| Arduino UNO | Connects to |
|---|---|
| 5V | MQ-2 VCC, LCD VCC |
| GND | MQ-2 GND, LCD GND, buzzer (−), LED cathode |
| A0 | MQ-2 AO |
| D8 | LED anode, through 220 Ω |
| D9 | Buzzer (+) |
| A4 | LCD SDA |
| A5 | LCD SCL |

## 6. Working principle
1. **Sense:** the MQ-2 output voltage rises with gas concentration.
2. **Read:** the Arduino reads this signal on pin A0 (0 to 1023).
3. **Display:** the value is shown live on the LCD.
4. **Alert:** above the threshold, the LED and buzzer turn on.

## 7. Software
The sketch uses the `Wire` and `LiquidCrystal_I2C` libraries, with LCD address `0x27`.

1. At start, the LCD shows "Gas Detector / Initializing" for 2 seconds.
2. The sensor is read every 500 ms (plus processing time).
3. The value is printed to the Serial Monitor (9600 baud) and the LCD.
4. If the value is above 400, the LED and buzzer turn on and the LCD shows "GAS DETECTED!".
5. Otherwise, both stay off and the LCD shows "Normal".

The value 400 is a raw sensor reading, not a gas concentration in ppm.

## 8. Result
The team reports that the prototype worked at the Fusion Hackathon.

## 9. Applications
- Kitchens and LPG cylinder storage areas
- Laboratories and small workshops
- Smoke and leak monitoring in homes
- Learning demo for sensor and LCD interfacing

## 10. Limitations
- The MQ-2 cannot reliably identify which gas it has detected.
- Readings vary with temperature, humidity and warm-up time.
- The threshold needs adjustment for each setup.
- This is an educational prototype, **not a certified life-safety alarm**.

## 11. Future scope
- Calibrate the sensor and allow a longer warm-up.
- Add mobile or SMS alerts.
- Add an exhaust fan or gas shut-off control.

## 12. Conclusion
The project shows that a simple, low-cost system can monitor for gas and give an immediate local warning using an Arduino UNO, an MQ-2 sensor, an LCD, an LED and a buzzer.
