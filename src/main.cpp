#include <Arduino.h>

const int LED_PIN = 2;
const unsigned long UPTIME_INTERVAL = 3000;
const unsigned long LED_INTERVAL = 500;
unsigned long previousUptimeMillis = 0; 
unsigned long previousLedMillis = 0;
bool ledState = LOW;

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  const unsigned long currentMillis = millis();

  if (currentMillis - previousLedMillis >= LED_INTERVAL) {
    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);
    Serial.println(ledState ? "LED on" : "LED off");
    previousLedMillis = currentMillis;
  }

  if (currentMillis - previousUptimeMillis >= UPTIME_INTERVAL) {
    previousUptimeMillis = currentMillis;
    Serial.printf("Uptime: %lu seconds\n", currentMillis / 1000);
  }
}

