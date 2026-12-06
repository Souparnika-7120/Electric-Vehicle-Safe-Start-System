
# Electric Vehicle Safe Start System

## Project Overview

The Electric Vehicle Safe Start System is an embedded safety mechanism designed to prevent unintended vehicle movement during the startup of electric vehicles.

The system uses an Arduino Nano microcontroller to monitor critical vehicle inputs, including the ignition switch, brake pedal, accelerator position, and neutral gear status.

The vehicle startup is permitted only when the predefined safety conditions are satisfied. A relay control mechanism is used to manage the activation of the vehicle power system.

The objective is to provide a simple, cost-effective and modular safety solution for locally assembled electric vehicles and EV conversion platforms.

## Problem Statement

Electric vehicles can deliver torque immediately when power is supplied to the motor. If the accelerator is accidentally engaged or the vehicle is not in a safe gear position during startup, unintended movement may occur.

The project addresses this problem by introducing an embedded interlock mechanism that checks essential vehicle conditions before permitting startup.

## Project Objectives

- Prevent unintended vehicle movement during startup.
- Monitor ignition, brake, accelerator and neutral gear inputs.
- Implement conditional startup logic using Arduino Nano.
- Control relay activation based on predefined safety conditions.
- Provide a cost-effective embedded solution for EV safety applications.

## Hardware Components

| Component | Function |
|---|---|
| Arduino Nano | Main microcontroller |
| LM2596 Buck Converter | Steps down 12V supply to 5V |
| 2N2222 Transistor | Relay switching interface |
| 12V Relay | Power switching control |
| Brake Sensor/Switch | Detects brake engagement |
| Accelerator Sensor | Detects accelerator position |
| Neutral Position Sensor | Detects neutral gear status |
| Ignition Switch | Provides ignition input |
| HV Contactor | Controls the high-voltage power path |

## Software and Tools

- Arduino IDE
- Embedded C/C++ (Arduino programming)
- Autodesk Fusion 360
- PCB Layout Design

## System Working Principle

1. The Arduino Nano initializes the input and output pins.
2. The system reads the ignition switch, brake, accelerator and neutral position signals.
3. The accelerator input is checked to ensure that it is in the idle condition.
4. The brake must be engaged and the vehicle must be in neutral.
5. Additional HV and HV charging status inputs are checked by the firmware.
6. When all programmed startup conditions are satisfied, the Arduino controls the relay through the transistor switching circuit.
7. The relay control mechanism permits the power system to be enabled.
8. If the required conditions are not satisfied, startup remains restricted.

## Embedded Software Implementation

The Arduino firmware includes:

- Digital input monitoring
- Analog accelerator input acquisition
- Conditional logic evaluation
- Relay control
- Timing control using millis()
- Serial monitoring for input and output status

## Hardware Design

The system uses an LM2596 buck converter for voltage regulation and a 2N2222 transistor as the relay switching interface.

The Arduino Nano processes the input signals and controls the relay according to the programmed interlock conditions.

## Testing and Validation

The project report describes testing scenarios involving:

- Brake engagement
- Accelerator idle and engaged conditions
- Neutral and non-neutral gear conditions
- Ignition input
- Relay activation and restriction

Actual test observations and measured values should be documented separately when available.

## Project Repository Structure

```text
EV-Safe-Start-System/
│
├── README.md
│
├── Arduino_Code/
│   └── EV_Safe_Start_System.ino
│
├── Circuit_Diagrams/
│
├── PCB_Design/
│
├── Hardware_Images/
│
└── Project_Report/
    └── EV_Safe_Start_System_Report.pdf
```

## Future Scope

- Integration of CAN bus communication.
- Replacement of mechanical relays with solid-state relays.
- Wireless monitoring using Bluetooth or Wi-Fi.
- Improved environmental protection through rugged enclosures.
- Redundant sensor inputs and emergency shutdown mechanisms.

## Applications

- Electric vehicle startup safety systems
- EV conversion kits
- Embedded automotive control systems
- Low-cost electric vehicle prototypes

## Project Details

**Project Name:** Electric Vehicle Safe Start System

**Controller:** Arduino Nano

**Domain:** Embedded Systems and Electric Vehicle Safety

**Development Tools:** Arduino IDE, Autodesk Fusion 360

**Institution:** VIT Bhopal University

**Project Contributors:**
- S Souparnika
- Parthiv B
- Mariya Jose A

**Project Supervisor:** Dr Achu Govind K R

---

## Disclaimer

This repository documents an academic project prototype. It is not a certified automotive safety system and should not be connected to an operational high-voltage vehicle drivetrain without appropriate engineering validation, isolation, protection and qualified supervision.
