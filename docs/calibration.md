# Calibration Guide

## Why Calibration Matters

Even though the INA219 is a convenient integrated sensor, measurements should still be validated.

Results may vary based on:

- sensor variant and shunt resistor configuration
- wiring quality
- load stability
- supply voltage quality
- sampling interval
- temperature effects

## Practical Calibration Notes

1. Compare bus voltage readings against a multimeter
2. Compare current readings against a known load or reference meter
3. Verify power by checking whether:
   - Power ≈ Voltage × Current
4. Run the system for a fixed interval under stable load
5. Compare cumulative energy estimates to expected values

## Notes

This prototype is best understood as a monitoring and educational system rather than a certified metering instrument.
