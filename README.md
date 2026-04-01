[English](README.md) | [Romanian](README-ro.md)

---

# 🚀 Smart Motion-Activated Alarm System

## Project Goals 💡

The primary objective of this project is to design a Smart Motion-Activated Alarm System using an [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-with-usb-cable), a [PIR Motion Sensor (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501), and an [Active Piezo Buzzer (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm). This system will detect motion within a specified range and trigger an alarm to alert the presence of an intruder, thus enhancing home security. 

## Background Theory 📚

This project leverages the principles of **passive infrared (PIR) sensing** and **sound actuation**. The PIR sensor detects changes in infrared radiation, thus sensing motion. Upon detection, the Arduino microcontroller processes the signal and activates the piezo buzzer to emit an audible alarm. The PIR sensor operates through the detection of thermal emissions from living beings, while the piezo buzzer produces sound through vibration when an electric current is applied.

## Bill of Materials (BOM) 🔧

Below is a table listing all required components along with the respective pin connections.

| Component | Description | Pin Connection |
|-----------|-------------|----------------|
| [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-with-usb-cable) | Microcontroller Board | N/A |
| [PIR Motion Sensor (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) | Motion Detection Sensor | VCC to 5V, GND to GND, OUT to Pin 2 |
| [Active Piezo Buzzer (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) | Audible Alarm Device | + to Pin 8, - to GND |
| [400 Tie-Points Breadboard (Half Size)](https://robokit.ro/400-puncte-fara-lipire-breadboard) | Circuit Prototyping Board | N/A |
| [Dupont Jumper Wires (Male-to-Male)](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata) | Electrical Connections | N/A |

## Assembly Instructions 🔌

1. **Connect the PIR Motion Sensor**:  
   - Attach the VCC pin of the [PIR Motion Sensor (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) to the 5V pin on the [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-with-usb-cable).
   - Connect the GND pin to GND.
   - Connect the OUT pin to digital pin 2 on the Arduino.

2. **Attach the Active Piezo Buzzer**:  
   - Connect the positive pin (+) of the [Active Piezo Buzzer (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) to digital pin 8 on the Arduino.
   - Connect the negative pin (-) to GND.

3. **Use the Breadboard**:  
   - Utilize the [400 Tie-Points Breadboard (Half Size)](https://robokit.ro/400-puncte-fara-lipire-breadboard) for arranging connections neatly and ensure all connections are secure with [Dupont Jumper Wires (Male-to-Male)](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata).

### Wiring Diagram Description
To visualize the connections, imagine the [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-with-usb-cable) at the center. The [PIR Motion Sensor (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) is placed to the left, connected by three wires (VCC, GND, OUT) to the board. The [Active Piezo Buzzer (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) is placed to the right, with its positive pin connected to pin 8 and the negative to GND on the Arduino.

## Code Walkthrough 🛠️

```cpp
// Smart Motion-Activated Alarm System
const int pirSensorPin = 2;  // PIR sensor connected to digital pin 2
const int buzzerPin = 8;     // Piezo buzzer connected to digital pin 8

void setup() {
  pinMode(pirSensorPin, INPUT); // Set PIR sensor pin as input
  pinMode(buzzerPin, OUTPUT);   // Set buzzer pin as output
  Serial.begin(9600);           // Initialize serial communication
  Serial.println("System Initialized");
}

void loop() {
  int sensorValue = digitalRead(pirSensorPin); // Read PIR sensor output

  if (sensorValue == HIGH) { // If motion is detected
    Serial.println("Motion Detected!");
    digitalWrite(buzzerPin, HIGH); // Activate buzzer
    delay(1000);                   // Wait for 1 second
    digitalWrite(buzzerPin, LOW);  // Deactivate buzzer
  } else {
    Serial.println("No Motion");
  }

  delay(500); // Check for motion every 500ms
}
```

### Example Serial Monitor Output
```
System Initialized
No Motion
No Motion
Motion Detected!
No Motion
```

## Debugging Guide ⚠️

### Common Pitfalls
1. **Incorrect Wiring**: Ensure that the connections are secure and match the specified pin configuration.
2. **PIR Sensor Not Detecting Motion**: Adjust the sensitivity and delay time on the sensor using the onboard potentiometers.
3. **Buzzer Not Sounding**: Verify the buzzer polarity and ensure the correct pins are used.

## Troubleshooting

1. **PIR Sensor does not trigger the buzzer**:
   - Check the power connections and ensure the sensor is correctly oriented.
   - Test the sensor separately to confirm functionality.

2. **Serial Monitor not displaying output**:
   - Confirm that the correct baud rate (9600) is set in the Serial Monitor.
   - Ensure the Arduino is properly connected to the computer.

3. **Buzzer remains continuously active**:
   - Check for any short circuits in the wiring.
   - Verify the logic condition in the code that triggers the buzzer.

## Enhancement Ideas 💡

1. **Integrate an LCD Display**: Display system status and motion alerts on an LCD screen for quick reference.
2. **Add a GSM Module**: Enable SMS alerts to notify the homeowner remotely when motion is detected.
3. **Incorporate a Camera Module**: Capture images or video upon motion detection for enhanced security.
