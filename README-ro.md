[English](README.md) | [Romanian](README-ro.md)

---

[English](README.md) | [Romanian](README-ro.md)

---

# 🚀 Sistem de Alarmă Inteligent Activat de Mișcare

## Obiectivele Proiectului 💡

Obiectivul principal al acestui proiect este să proiectăm un Sistem de Alarmă Inteligent Activat de Mișcare folosind un [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-cu-cablu-usb), un [Senzor de Mișcare PIR (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) și un [Buzzer Piezo Activ (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm). Acest sistem va detecta mișcarea într-un interval specificat și va declanșa o alarmă pentru a alerta prezența unui intrus, îmbunătățind astfel securitatea locuinței.

## Teorie de Fundal 📚

Acest proiect utilizează principiile de **senzor infraroșu pasiv (PIR)** și **actuare sonoră**. Senzorul PIR detectează schimbările în radiația infraroșie, astfel simțind mișcarea. La detectare, microcontrolerul Arduino procesează semnalul și activează buzzer-ul piezo pentru a emite o alarmă sonoră. Senzorul PIR funcționează prin detectarea emisiilor termice de la ființe vii, în timp ce buzzer-ul piezo produce sunet prin vibrație atunci când un curent electric este aplicat.

## Lista de Materiale (BOM) 🔧

Mai jos este un tabel care listează toate componentele necesare împreună cu conexiunile pinilor respective.

| Componentă | Descriere | Conexiune Pin |
|------------|-----------|---------------|
| [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-cu-cablu-usb) | Placă Microcontroler | N/A |
| [Senzor de Mișcare PIR (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) | Senzor de Detectare a Mișcării | VCC la 5V, GND la GND, OUT la Pin 2 |
| [Buzzer Piezo Activ (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) | Dispozitiv de Alarmă Sonoră | + la Pin 8, - la GND |
| [Breadboard cu 400 de Puncte (Jumătate de Dimensiune)](https://robokit.ro/400-puncte-fara-lipire-breadboard) | Placă de Prototipare Circuit | N/A |
| [Cabluri Jumper Dupont (Tată-la-Tată)](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata) | Conexiuni Electrice | N/A |

## Instrucțiuni de Asamblare 🔌

1. **Conectează Senzorul de Mișcare PIR**:  
   - Atașează pinul VCC al [Senzorului de Mișcare PIR (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) la pinul 5V de pe [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-cu-cablu-usb).
   - Conectează pinul GND la GND.
   - Conectează pinul OUT la pinul digital 2 pe Arduino.

2. **Atașează Buzzer-ul Piezo Activ**:  
   - Conectează pinul pozitiv (+) al [Buzzer-ului Piezo Activ (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) la pinul digital 8 pe Arduino.
   - Conectează pinul negativ (-) la GND.

3. **Folosește Breadboard-ul**:  
   - Utilizează [Breadboard-ul cu 400 de Puncte (Jumătate de Dimensiune)](https://robokit.ro/400-puncte-fara-lipire-breadboard) pentru a aranja conexiunile ordonat și asigură-te că toate conexiunile sunt sigure cu [Cabluri Jumper Dupont (Tată-la-Tată)](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata).

### Descrierea Diagramei de Cablagiu
Pentru a vizualiza conexiunile, imaginează-ți [Arduino Uno R3](https://electronicmarket.ro/product/arduino-uno-r3-smd-board-cu-cablu-usb) în centru. [Senzorul de Mișcare PIR (HC-SR501)](https://electronicmarket.ro/en-gb/adjustable-pir-motion-detector-hc-sr501) este plasat la stânga, conectat prin trei fire (VCC, GND, OUT) la placă. [Buzzer-ul Piezo Activ (5V)](https://electronicmarket.ro/product/5v-buzzer-activ-12mm) este plasat la dreapta, cu pinul său pozitiv conectat la pinul 8 și cel negativ la GND pe Arduino.

## Parcurgerea Codului 🛠️

```cpp
// Sistem de Alarmă Inteligent Activat de Mișcare
const int pirSensorPin = 2;  // Senzor PIR conectat la pinul digital 2
const int buzzerPin = 8;     // Buzzer piezo conectat la pinul digital 8

void setup() {
  pinMode(pirSensorPin, INPUT); // Setează pinul senzorului PIR ca intrare
  pinMode(buzzerPin, OUTPUT);   // Setează pinul buzzer-ului ca ieșire
  Serial.begin(9600);           // Inițializează comunicarea serială
  Serial.println("Sistem Inițializat");
}

void loop() {
  int sensorValue = digitalRead(pirSensorPin); // Citește ieșirea senzorului PIR

  if (sensorValue == HIGH) { // Dacă este detectată mișcare
    Serial.println("Mișcare Detectată!");
    digitalWrite(buzzerPin, HIGH); // Activează buzzer-ul
    delay(1000);                   // Așteaptă 1 secundă
    digitalWrite(buzzerPin, LOW);  // Dezactivează buzzer-ul
  } else {
    Serial.println("Fără Mișcare");
  }

  delay(500); // Verifică mișcarea la fiecare 500ms
}
```

### Exemplu de Ieșire Monitor Serial
```
Sistem Inițializat
Fără Mișcare
Fără Mișcare
Mișcare Detectată!
Fără Mișcare
```

## Ghid de Debugging ⚠️

### Capcane Comune
1. **Cablare Incorectă**: Asigură-te că conexiunile sunt sigure și corespund configurației specificate a pinilor.
2. **Senzor PIR Nu Detectează Mișcarea**: Ajustează sensibilitatea și timpul de întârziere pe senzor folosind potențiometrele de pe placă.
3. **Buzzer-ul Nu Sună**: Verifică polaritatea buzzer-ului și asigură-te că sunt folosiți pinii corecți.

## Depanare

1. **Senzorul PIR nu declanșează buzzer-ul**:
   - Verifică conexiunile de alimentare și asigură-te că senzorul este orientat corect.
   - Testează senzorul separat pentru a confirma funcționalitatea.

2. **Monitorul Serial nu afișează ieșirea**:
   - Confirmă că rata de baud corectă (9600) este setată în Monitorul Serial.
   - Asigură-te că Arduino este conectat corect la computer.

3. **Buzzer-ul rămâne activ continuu**:
   - Verifică dacă există scurtcircuite în cablaj.
   - Verifică condiția logică în cod care declanșează buzzer-ul.

## Idei de Îmbunătățire 💡

1. **Integrarea unui Ecran LCD**: Afișează starea sistemului și alertele de mișcare pe un ecran LCD pentru referință rapidă.
2. **Adaugă un Modul GSM**: Permite alerte SMS pentru a notifica proprietarul de la distanță când este detectată mișcare.
3. **Incorporează un Modul Cameră**: Capturează imagini sau video la detectarea mișcării pentru securitate sporită.
