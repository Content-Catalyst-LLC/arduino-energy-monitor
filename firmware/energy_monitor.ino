#include <Wire.h>
#include <Adafruit_INA219.h>

Adafruit_INA219 ina219;

const unsigned long SAMPLE_INTERVAL_MS = 5000UL;

unsigned long lastSampleTime = 0;
unsigned long previousMillis = 0;

float cumulativeEnergyWh = 0.0;

void printTelemetry(float busVoltage, float currentmA, float powermW, float energyWh) {
  Serial.print("Bus Voltage: ");
  Serial.print(busVoltage, 2);
  Serial.print(" V | Current: ");
  Serial.print(currentmA, 2);
  Serial.print(" mA | Power: ");
  Serial.print(powermW, 2);
  Serial.print(" mW | Energy: ");
  Serial.print(energyWh, 6);
  Serial.println(" Wh");
}

void setup() {
  Serial.begin(9600);

  if (!ina219.begin()) {
    Serial.println("INA219 not found. Check wiring.");
    while (1) {
      delay(10);
    }
  }

  previousMillis = millis();

  Serial.println("Arduino Energy Monitor Starting");
  Serial.println("--------------------------------");
}

void loop() {
  unsigned long now = millis();

  if (now - lastSampleTime >= SAMPLE_INTERVAL_MS) {
    lastSampleTime = now;

    float busVoltage = ina219.getBusVoltage_V();
    float currentmA = ina219.getCurrent_mA();
    float powermW = ina219.getPower_mW();

    float elapsedHours = (now - previousMillis) / 3600000.0;
    cumulativeEnergyWh += (powermW / 1000.0) * elapsedHours;
    previousMillis = now;

    printTelemetry(busVoltage, currentmA, powermW, cumulativeEnergyWh);
  }
}
