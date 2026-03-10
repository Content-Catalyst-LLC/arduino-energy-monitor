# Setup Guide

## Purpose

This guide explains how to assemble and test the Arduino Energy Monitor prototype.

## Wiring Overview

### INA219 Connections

- VCC → 5V
- GND → GND
- SDA → Arduino SDA
- SCL → Arduino SCL

### Measurement Path

The INA219 is placed in series with the load on the DC side.

Typical low-side monitoring example:

- DC source positive → INA219 VIN+
- INA219 VIN- → load positive
- DC source ground → load ground

Check your breakout board documentation and intended measurement configuration before powering the system.

## Build Steps

1. Connect the INA219 to the Arduino over I2C
2. Wire the sensor into the DC measurement path
3. Verify polarity before applying power
4. Upload `energy_monitor.ino`
5. Open the Serial Monitor at `9600` baud
6. Apply power to the test load
7. Observe voltage, current, power, and cumulative energy readings

## Validation

Before relying on the prototype, verify:

- INA219 is detected on startup
- voltage readings are plausible
- current readings are stable under known load
- power values track expected behavior
- energy accumulation increases over time under sustained load
