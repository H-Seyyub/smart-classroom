# Smart Classroom – Automatic Lighting System

An Arduino Uno prototype that automatically switches a classroom light on in darkness and off when sufficient ambient light is available. A red LED represents the classroom lighting.

## Features

- Reads ambient light using an LDR photoresistor.
- Automatically controls an LED using a configurable threshold.
- Reports sensor readings and LED state through the Serial Monitor.
- Runs independently after uploading the sketch, while powered.

## Hardware

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| Breadboard | 1 |
| LDR photoresistor | 1 |
| Red LED | 1 |
| 10 kΩ resistor | 1 |
| 220 Ω or 330 Ω resistor | 1 |
| Jumper wires | 4 |
| USB data cable | 1 |

## Circuit

- 5V → LDR → A0 junction → 10 kΩ resistor → GND
- D8 → LED anode (+) → LED cathode (−) → 220 Ω resistor → GND

The LDR and fixed resistor form a voltage divider. With this wiring, the analog reading decreases as the environment becomes darker.

![Circuit diagram](documentation/circuit.svg)

## Getting started

1. Open [Smart_Classroom.ino](Smart_Classroom/Smart_Classroom.ino) in Arduino IDE.
2. Select Arduino Uno and the corresponding serial port.
3. Verify and upload the sketch.
4. Open Serial Monitor at 9600 baud.
5. Cover and uncover the LDR to test automatic switching.
6. Adjust the initial threshold of 500 to your actual room conditions and upload again.

## Documentation

- [Arduino IDE guide (Azerbaijani)](documentation/Arduino_IDE_Guide.md)
- [Wiring guide](documentation/Wiring_Guide.md)
- [Test procedure](documentation/Test_Procedure.md)

## Project status

The Arduino IDE recognized the board on COM5 and displayed analog readings around 602–607 with LED OFF. Physical LED switching in darkness still needs confirmation. The threshold of 500 is an initial setting, not a calibrated measurement.

This is a low-voltage educational prototype, not a mains-voltage classroom lighting controller.

## Technologies

Arduino Uno · Arduino IDE · Arduino C++ · LDR · Analog input · Digital output
