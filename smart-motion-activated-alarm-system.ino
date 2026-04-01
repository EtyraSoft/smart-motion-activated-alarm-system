/*
  Project: Smart Motion-Activated Alarm System
  Description: This Arduino project uses a PIR Motion Sensor to detect motion
               and triggers an Active Piezo Buzzer as an alarm. The system is designed
               to enhance home security by sounding an alarm when unexpected motion is detected.
  Components: Arduino Uno, PIR Motion Sensor (HC-SR501), Active Piezo Buzzer (5V),
              Dupont Jumper Wires (Male-to-Male), 400 Tie-Points Breadboard (Half Size)
*/

#include <Arduino.h>

// Pin Definitions
const int pirSensorPin = 2;   // Pin connected to the output of PIR Motion Sensor
const int buzzerPin = 8;      // Pin connected to the Positive terminal of the Piezo Buzzer

// Variable to store the PIR sensor state
int pirSensorState = LOW;     // Initially no motion detected

void setup() {
  // Initialize serial communication for debugging
  Serial.begin(9600);

  // Set pin modes
  pinMode(pirSensorPin, INPUT);  // PIR sensor pin as input
  pinMode(buzzerPin, OUTPUT);    // Buzzer pin as output

  // Initial state for buzzer
  digitalWrite(buzzerPin, LOW);  // Ensure buzzer is off initially

  Serial.println("Smart Motion-Activated Alarm System Initialized");
}

void loop() {
  // Read the state of the PIR motion sensor
  pirSensorState = digitalRead(pirSensorPin);

  // Debugging output
  Serial.print("PIR Sensor State: ");
  Serial.println(pirSensorState);

  // Check if motion is detected
  if (pirSensorState == HIGH) {
    // Motion detected, sound the alarm
    Serial.println("Motion detected! Alarm triggered.");
    digitalWrite(buzzerPin, HIGH);  // Turn on the buzzer
  } else {
    // No motion, keep the alarm off
    digitalWrite(buzzerPin, LOW);   // Turn off the buzzer
  }

  // Small delay to avoid bouncing effects and excessive serial output
  delay(200);  // 200 milliseconds
}