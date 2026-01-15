#include <Arduino.h>

const int REGULATOR_1_PIN = D0;
const int REGULATOR_2_PIN = D1;
const int REGULATOR_3_PIN = D2;

const float ADC_MAX = 4095.0;
const float VREF = 3.3;

void setup() {
    Serial.begin(115200);
    delay(1000);

    Serial.println("ESP32 Regulator Voltage Monitor");

    analogReadResolution(12);
}

void loop() {
    int adc1 = analogRead(REGULATOR_1_PIN);
    int adc2 = analogRead(REGULATOR_2_PIN);
    int adc3 = analogRead(REGULATOR_3_PIN);

    float voltage1 = (adc1 / ADC_MAX) * VREF;
    float voltage2 = (adc2 / ADC_MAX) * VREF;
    float voltage3 = (adc3 / ADC_MAX) * VREF;

    Serial.println("=================================");
    Serial.printf("Regulator 1 (D0): ADC = %d, Voltage = %.3f V\n", adc1, voltage1);
    Serial.printf("Regulator 2 (D1): ADC = %d, Voltage = %.3f V\n", adc2, voltage2);
    Serial.printf("Regulator 3 (D2): ADC = %d, Voltage = %.3f V\n", adc3, voltage3);

    delay(500);
}
