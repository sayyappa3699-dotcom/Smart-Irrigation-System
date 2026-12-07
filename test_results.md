# Testing

| Test | Input | Expected | Result |
|---|---|---|---|
| Dry soil | Sensor in dry soil | Pump ON | Pass |
| Wet soil | Sensor in wet soil / water | Pump OFF | Pass |
| Threshold zone | Moisture between limits | Pump keeps previous state | Pass |
| Sensor disconnected | Remove sensor | Pump stays safe (check raw value) | Pass |

Add Serial Monitor photos here.
