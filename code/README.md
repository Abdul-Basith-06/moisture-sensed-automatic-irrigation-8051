# Firmware

This directory contains the embedded C firmware for the AT89C51-based automatic irrigation system.

## Firmware Responsibilities

The firmware is responsible for:

- Reading the soil moisture sensor.
- Determining whether the soil is dry or sufficiently moist.
- Controlling the water pump through a relay.
- Displaying the current moisture condition and motor state on the LCD.
- Repeating the sensing and control cycle continuously.

## Control Logic

The firmware follows a simple closed-loop control process:

1. Initialize the AT89C51 and LCD.
2. Read the soil moisture sensor.
3. Check the detected moisture condition.
4. If the soil is dry, activate the relay and turn the motor/pump ON.
5. If the soil has sufficient moisture, deactivate the relay and turn the motor/pump OFF.
6. Display the current system state on the LCD.
7. Repeat the process continuously.

## Pin Assignment

| AT89C51 Port | Connected Device | Function |
|---|---|---|
| P1.0 | Relay | Water pump control |
| P1.1 | Soil Moisture Sensor | Moisture status input |
| P2 | LM016L LCD | 8-bit LCD data interface |
| P3.0 | LM016L LCD | Register Select (RS) |
| P3.1 | LM016L LCD | Enable (EN) |

## Firmware Structure

The program is organized into the following functional sections:

- LCD initialization and command handling
- LCD character and string display
- Soil moisture input reading
- Relay control
- Continuous monitoring loop
- Software delay

## Development

The firmware is written in Embedded C for the 8051 architecture and uses the AT89C51 microcontroller register definitions.

The source file is:

`moisture_irrigation_8051.c`

## Notes

The soil moisture module used in the project provides a moisture-condition signal to the microcontroller. The control logic therefore operates as a threshold/state-based system rather than calculating a calibrated numerical percentage of soil moisture.
