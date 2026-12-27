/*
 * Project: Generator Monitoring System
 * Module: Fuel Level Sensor Test
 * Version: 0.3.0
 * Author: Sahan Kaushalya
 */

#include <Arduino.h>

// ================= PIN CONFIGURATION =================

constexpr uint8_t FUEL_PIN = 35;

// ================= ADC CONFIGURATION =================

constexpr int ADC_EMPTY = 0;
constexpr int ADC_FULL = 4095;

constexpr int SAMPLE_COUNT = 30;

// ================= FUEL READING =================

float readFuelADC() {

    uint32_t total = 0;

    for (int i = 0; i < SAMPLE_COUNT; i++) {

        total += analogRead(FUEL_PIN);

        delay(5);
    }

    return total / float(SAMPLE_COUNT);
}

// ================= FUEL PERCENTAGE =================

float calculateFuelPercentage(float adcValue) {

    float percentage =
        (adcValue - ADC_EMPTY) * 100.0f /
        (ADC_FULL - ADC_EMPTY);

    return constrain(percentage, 0.0f, 100.0f);
}

// ================= SETUP =================

void setup() {

    Serial.begin(115200);

    analogReadResolution(12);

    analogSetPinAttenuation(
        FUEL_PIN,
        ADC_11db
    );

    delay(1000);

    Serial.println("================================");
    Serial.println("Generator Monitoring System");
    Serial.println("Fuel Level Sensor Test");
    Serial.println("Firmware V0.3.0");
    Serial.println("================================");
}

// ================= MAIN LOOP =================

void loop() {

    float adcValue = readFuelADC();

    float voltage =
        analogReadMilliVolts(FUEL_PIN) / 1000.0f;

    float fuelPercentage =
        calculateFuelPercentage(adcValue);

    Serial.print("ADC: ");
    Serial.print(adcValue, 0);

    Serial.print(" | Voltage: ");
    Serial.print(voltage, 3);

    Serial.print(" V | Fuel: ");
    Serial.print(fuelPercentage, 1);

    Serial.println(" %");

    delay(850);
}
