#include <Arduino.h>

#define LED_PIN 13 // giu nguyen chan
#define SENSOR_PIN A0

int threshold = 300; // giam nguong

void setup() {
    pinMode(LED_PIN, OUTPUT);
    pinMode(SENSOR_PIN, INPUT);
}

void loop() {
    int value = analogRead(SENSOR_PIN);

    if (value > threshold)
        digitalWrite(LED_PIN, HIGH);
    else
        digitalWrite(LED_PIN, LOW);
}