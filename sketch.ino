
#define LDR_PIN 34
#define LED_PIN 18

// Hysteresis thresholds
#define DARK_THRESHOLD 2600
#define BRIGHT_THRESHOLD 2300

bool ledState = false;

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  analogReadResolution(12);

  Serial.println("================================");
  Serial.println("   AUTOMATIC NIGHT LIGHT");
  Serial.println("   ESP32 + LDR SENSOR");
  Serial.println("================================");

  digitalWrite(LED_PIN, LOW);
}

void loop() {

  // Read analog value from LDR
  int lightValue = analogRead(LDR_PIN);

  // Control LED using hysteresis
  if (lightValue > DARK_THRESHOLD) {
    ledState = true;
  }
  else if (lightValue < BRIGHT_THRESHOLD) {
    ledState = false;
  }

  // Update LED output
  digitalWrite(LED_PIN, ledState ? HIGH : LOW);

  // Display sensor data
  Serial.print("LDR Value: ");
  Serial.print(lightValue);

  Serial.print(" | LED Status: ");

  if (ledState) {
    Serial.println("ON - DARK ENVIRONMENT");
  }
  else {
    Serial.println("OFF - BRIGHT ENVIRONMENT");
  }

  // Sensor sampling interval: 250 ms
  delay(250);
}
