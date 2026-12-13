/*
 * Analog Threshold Monitor
 * Reads an analog sensor value, applies a simple moving average filter,
 * and triggers the built-in LED when the reading exceeds a defined threshold.
 */

const int SENSOR_PIN = A0;
const int ALERT_LED_PIN = LED_BUILTIN;
const int THRESHOLD_VALUE = 512;
const int SAMPLE_COUNT = 10;

void setup() {
  Serial.begin(115200);
  pinMode(ALERT_LED_PIN, OUTPUT);
  digitalWrite(ALERT_LED_PIN, LOW);
  
  Serial.println("Analog Threshold Monitor Initialized.");
}

int readSmoothedSensor() {
  long sum = 0;
  for (int i = 0; i < SAMPLE_COUNT; i++) {
    sum += analogRead(SENSOR_PIN);
    delay(5);
  }
  return sum / SAMPLE_COUNT;
}

void loop() {
  int currentReading = readSmoothedSensor();
  bool isAlert = currentReading > THRESHOLD_VALUE;

  digitalWrite(ALERT_LED_PIN, isAlert ? HIGH : LOW);

  Serial.print("Sensor Value: ");
  Serial.print(currentReading);
  Serial.print(" | Status: ");
  Serial.println(isAlert ? "ALERT" : "NORMAL");

  delay(250);
}
