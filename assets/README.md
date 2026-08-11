# Project Assets

This directory contains visual assets used to explain the architecture and operation of the automatic irrigation system.

## System Architecture

`system_architecture.png`

Provides a high-level view of the system, showing the soil moisture sensor, AT89C51 microcontroller, LCD, relay, water pump, and power supply.

## Workflow

`workflow.png`

Illustrates the control sequence followed by the system:

1. Initialize the microcontroller and LCD.
2. Read the soil moisture condition.
3. Determine whether the soil is dry.
4. Activate or deactivate the relay accordingly.
5. Control the water pump.
6. Display the system state on the LCD.
7. Repeat the monitoring cycle.
