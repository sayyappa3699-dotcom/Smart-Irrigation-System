#define SOIL A0
#define RELAY 7            // relay module is active LOW

const int DRY_LIMIT = 600; // above this = soil dry, pump ON
const int WET_LIMIT = 500; // below this = soil wet, pump OFF

bool pumpOn = false;

void setup() {
  Serial.begin(9600);
  pinMode(RELAY, OUTPUT);
  digitalWrite(RELAY, HIGH);   // pump off
}

void loop() {
  int value = analogRead(SOIL);
  int percent = constrain(map(value, 1023, 300, 0, 100), 0, 100);

  if (value > DRY_LIMIT && !pumpOn) { pumpOn = true;  digitalWrite(RELAY, LOW);  }
  if (value < WET_LIMIT && pumpOn)  { pumpOn = false; digitalWrite(RELAY, HIGH); }

  Serial.print("Raw: ");       Serial.print(value);
  Serial.print("  Moisture: "); Serial.print(percent);
  Serial.print("%  Pump: ");   Serial.println(pumpOn ? "ON" : "OFF");
  delay(1000);
}
