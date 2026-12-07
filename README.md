# Documentation

## 1. Introduction
Manual watering wastes water and time. This system waters plants automatically based on soil moisture.

## 2. Components
- Arduino Uno: controller
- Soil moisture sensor: measures moisture
- Relay module: switches the pump
- DC water pump: supplies water

## 3. Working Principle
The Arduino compares the soil moisture reading with two limits and turns the pump ON or OFF through the relay.

## 4. Setup Steps
1. Connect the circuit as per 1-circuit-design/circuit.md
2. Check raw sensor values in dry and wet conditions and adjust the limits in the code
3. Upload irrigation.ino and open Serial Monitor (9600)

## 5. Conclusion and Future Scope
Saves water and works without supervision. Future: rain sensor, DHT temperature input, GSM/WiFi alerts, solar power.
