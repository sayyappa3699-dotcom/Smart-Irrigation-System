# Circuit / Design

Components: Arduino Uno, soil moisture sensor, 5V relay module, water pump (DC), external pump supply

## Connections
Soil sensor VCC -> 5V | GND -> GND | AO -> A0
Relay VCC -> 5V | GND -> GND | IN -> D7
Pump: external supply (+) -> relay COM, relay NO -> pump (+), pump (-) -> supply (-)
(Pump is powered from the external supply, not from the Arduino.)

## Block diagram
[Soil moisture sensor] --> [Arduino Uno] --> [Relay] --> [Water pump]

Add your circuit screenshot here as circuit.png
