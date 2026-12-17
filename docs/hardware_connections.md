# Hardware Connections

## 1. ESP32 Pin Assignments

| Component | ESP32 GPIO | Function |
|---|---|---|
| DHT11 | GPIO 4 | Temperature and humidity data |
| LDR | GPIO 34 | Analog light reading |
| LED | GPIO 25 | Automated lighting control |
| PIR Sensor | GPIO 27 | Motion detection |

## 2. LDR (Light-Dependent Resistor)

| Connection | ESP32 / Circuit |
|---|---|
| Positive supply | 3.3V |
| Analog output | GPIO 34 |
| Resistor | 1 kΩ, connected between GPIO 34 and GND |
| Ground | GND |

The LDR and resistor form a voltage divider. The ESP32 reads the resulting analog voltage through GPIO 34.

## 3. PIR Motion Sensor (HW-416-B)

| PIR Pin | ESP32 Connection |
|---|---|
| VCC | 5V |
| OUT | GPIO 27 |
| GND | GND |

Output logic: 3.3V HIGH / 0V LOW (provisional).

## 4. LED Indicator

| LED Connection | ESP32 Connection |
|---|---|
| Anode (+), longer leg | GPIO 25 through 220 Ω resistor |
| Cathode (-), shorter leg | GND |