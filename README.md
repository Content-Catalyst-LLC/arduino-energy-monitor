# Arduino Energy Monitor

An Arduino-based energy monitoring system for voltage, current, power, and cumulative energy measurement with reproducible firmware, calibration notes, and sustainability-oriented monitoring documentation.

This project is designed as a reproducible prototype for engineers, students, and researchers interested in embedded metering, low-voltage energy systems, and sustainability-oriented monitoring.

## Overview

The system measures voltage and current using an INA219 sensor, calculates instantaneous power, and estimates cumulative energy over time.

At a systems level, the architecture can be summarized as:

DC Source / Load → INA219 Sensor → Arduino → Power / Energy Calculations → Serial Output / Logging

## Features

- voltage sensing
- current sensing
- power calculation
- cumulative energy estimation
- serial telemetry
- extensible for displays, logging, or dashboards

## Repository Structure

- `firmware/` — Arduino monitoring firmware
- `docs/` — setup, calibration, and deployment documentation
- `data/` — example energy readings
- `hardware/` — wiring diagrams and schematics
- `BOM.csv` — bill of materials

## Notes

This is a prototype reference design, not a certified metering device. Engineers adapting it for more demanding use should validate sensor accuracy, current range, wiring integrity, and long-term energy accumulation behavior.

## License

This project is released under the MIT License.

See `LICENSE` for details.
