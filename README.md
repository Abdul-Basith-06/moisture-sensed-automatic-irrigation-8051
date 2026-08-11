# Moisture-Sensed Automatic Irrigation System Using AT89C51

An embedded irrigation system that monitors soil moisture and automatically controls a water pump based on the detected soil condition.

The system was built using the AT89C51 microcontroller, a soil moisture sensor, relay-based motor control, and an LM016L LCD for displaying the system status.

## Project Overview

Manual watering can result in plants receiving too much or too little water. This project was developed as a simple embedded system that can make the irrigation decision automatically based on the condition of the soil.

A moisture sensor is placed in the soil and provides its current moisture condition to the AT89C51. When the soil becomes dry, the microcontroller activates a relay to turn on the water pump. As the soil becomes sufficiently moist, the relay is switched off and the pump stops.

The sensor remains in the soil so that the system can continuously monitor the condition and respond to changes.

## How the System Works

The system follows this sequence:

1. The AT89C51 initializes the LCD and control circuitry.
2. The soil moisture sensor provides the current soil condition.
3. The microcontroller checks the sensor output.
4. If the soil is dry, the relay is activated.
5. The water pump is switched ON.
6. Water is supplied to the soil.
7. As the soil becomes sufficiently moist, the relay is deactivated.
8. The water pump is switched OFF.
9. The system continues monitoring the soil and repeats the process.

This creates a simple closed-loop irrigation system in which the actuator responds to the condition detected by the sensor.

## System Architecture

The major functional blocks of the system are:

- Soil moisture sensor
- AT89C51 microcontroller
- LM016L LCD
- Relay
- Water pump / DC motor
- Power supply

![System Architecture](assets/system_architecture.png)

## Control Workflow

The control logic of the system is illustrated below.

![Control Workflow](assets/workflow.png)

## Hardware

| Component | Purpose |
|---|---|
| AT89C51 | Main microcontroller and control unit |
| Soil Moisture Sensor | Detects the moisture condition of the soil |
| LM016L LCD | Displays system status |
| 12 V Relay | Controls the water pump |
| DC Motor / Water Pump | Supplies water to the soil |
| Crystal Oscillator | Provides the microcontroller clock |
| Power Supply | Provides power to the system |

More details about the hardware and connections are available in [`hardware/`](hardware/).

## Pin Connections

| AT89C51 Port | Connected Device | Function |
|---|---|---|
| P1.0 | Relay | Water pump control |
| P1.1 | Soil Moisture Sensor | Moisture condition input |
| P2 | LM016L LCD | LCD data |
| P3.0 | LM016L LCD | Register Select (RS) |
| P3.1 | LM016L LCD | Enable (EN) |

The complete hardware documentation is available in [`hardware/README.md`](hardware/README.md).

## Firmware

The firmware is written in Embedded C for the 8051 architecture.

The program handles:

- Soil moisture sensing
- Moisture condition detection
- Relay control
- Water pump control
- LCD initialization and display
- Continuous monitoring

The source code is available in [`code/`](code/).

## Demonstration

The system was physically implemented and demonstrated during a college technical event.

During the demonstration, the moisture sensor was placed at different locations in the soil to simulate changes in soil moisture. The system responded to the detected condition by switching the water pump ON when irrigation was required and OFF when sufficient moisture was detected.

The system was demonstrated repeatedly to visitors from different departments.

## Technical Concepts

This project provided practical experience with:

- 8051 microcontroller programming
- Embedded C
- Digital input and output
- Sensor interfacing
- LCD interfacing
- Relay control
- Motor control
- Threshold-based decision making
- Basic closed-loop control
- Hardware-software integration

## Project Documentation

The original project documentation is available in [`docs/`](docs/).

- [Project Documentation](docs/Project-Documentation.pdf)
- [Hardware Documentation](hardware/README.md)
- [Firmware Documentation](code/README.md)

## Limitations

The system uses the moisture condition detected by the sensor rather than providing a calibrated numerical soil moisture percentage.

The original prototype was designed as a standalone embedded system and does not include wireless connectivity, cloud monitoring, mobile notifications, or remote control.

## Possible Improvements

The system could be extended with:

- Calibrated analog soil moisture measurement
- Multiple soil moisture sensors
- Water tank level monitoring
- Wireless monitoring
- Mobile notifications
- Data logging
- Weather or rainfall information
- More precise irrigation control

## Project Structure

```text
moisture-sensed-automatic-irrigation-8051/
│
├── assets/
│   ├── README.md
│   ├── system_architecture.png
│   └── workflow.png
│
├── code/
│   ├── README.md
│   └── moisture_irrigation_8051.c
│
├── docs/
│   ├── README.md
│   └── Project-Documentation.pdf
│
├── hardware/
│   └── README.md
│
└── README.md
