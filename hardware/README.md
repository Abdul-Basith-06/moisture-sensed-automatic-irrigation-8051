# Hardware

## Overview

The automatic irrigation system is built around the AT89C51 microcontroller. A soil moisture sensor is used to monitor the condition of the soil. Based on the detected moisture condition, the AT89C51 controls a water pump through a relay.

An LM016L character LCD provides local information about the current moisture condition and motor state.

## Main Components

| Component | Purpose |
|---|---|
| AT89C51 | Main microcontroller and control unit |
| Soil Moisture Sensor | Detects soil moisture condition |
| LM016L LCD | Displays system status |
| 12 V Relay | Interfaces the microcontroller with the motor |
| DC Motor / Water Pump | Supplies water to the plant |
| 12 V Supply | Provides power for the system |
| Crystal Oscillator | Provides clock signal for the AT89C51 |
| 5 kΩ Trimpot | Used for circuit adjustment / LCD contrast |

## System Hardware

The system consists of four main functional sections:

1. **Sensing** – The soil moisture sensor detects the moisture condition of the soil.
2. **Processing** – The AT89C51 reads the sensor state and determines whether irrigation is required.
3. **Actuation** – A relay is used to control the water pump.
4. **Display** – The LM016L LCD displays the moisture and motor status.

## Pin Interface

| AT89C51 Pin/Port | Connected Device | Function |
|---|---|---|
| P1.1 | Soil Moisture Sensor | Soil moisture input |
| P1.0 | Relay | Motor control |
| P2 | LM016L LCD | LCD data |
| P3.0 | LM016L LCD | Register Select (RS) |
| P3.1 | LM016L LCD | Enable (EN) |

## Operating Principle

The soil moisture sensor continuously provides the moisture condition of the soil to the AT89C51.

When the soil is detected as dry:

- The AT89C51 activates the relay.
- The water pump is switched ON.
- The LCD indicates the low-moisture condition and motor state.

When sufficient moisture is detected:

- The AT89C51 deactivates the relay.
- The water pump is switched OFF.
- The LCD indicates the updated system state.

The sensing and control process is continuously repeated while the system is operating.

## Hardware Documentation

The project schematic is included in the project documentation and shows the AT89C51, LM016L LCD, soil moisture sensor, relay, power connections, oscillator circuit, and associated components.
