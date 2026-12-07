# Working System
The soil moisture sensor is read every second. When the soil becomes dry (raw value above 600)
the relay switches the pump ON. When the soil is wet enough (raw value below 500) the pump
switches OFF. The gap between the two limits stops the pump from rapidly switching on and off.
Calibrate DRY_LIMIT and WET_LIMIT by noting the raw values in dry air and in water.
