# System Testing and Validation Report

## 1. Testing Objectives

The purpose of this testing phase is to evaluate the functionality and reliability of the Smart Greenhouse Monitoring System.

The tests focus on:

1. Verifying temperature and humidity measurements from the DHT11 sensor.
2. Evaluating light intensity readings from the LDR.
3. Testing motion detection using the PIR sensor.
4. Verifying automated LED lighting.
5. Testing ESP32 Wi-Fi connectivity.
6. Evaluating the web dashboard.
7. Testing serial communication between the ESP32 and Python data logger.
8. Verifying CSV data storage and analysis using Python.

## 2. Testing Environment

### Hardware
- DOIT ESP32 DEVKIT V1 (30-pin)
- DHT11 temperature and humidity sensor
- LDR light sensor
- HW-416-B PIR motion sensor
- LED indicator
- 220 Ω LED resistor
- 1 kΩ LDR resistor
- USB connection for ESP32 power and serial communication

### Software and Tools
- Arduino IDE 2.3.10
- Python 3.14.7
- Visual Studio Code
- PySerial
- Pandas
- NumPy
- Matplotlib
- Git and GitHub

## 3. Sensor Testing

### 3.1 DHT11 Temperature and Humidity Sensor

- Sensor successfully communicated with the ESP32.
- Temperature and humidity readings were received.
- Temperature readings during the recorded dataset remained at 33.3°C.
- Humidity readings ranged from 25% to 26%.

### 3.2 LDR Light Sensor

- The ESP32 successfully read analog values from the LDR through GPIO 34.
- Recorded light readings ranged from 631 to 976 ADC units.
- Variations in ADC readings indicated changes in the light level detected by the LDR.
- The readings were not converted into lux.

### 3.3 PIR Motion Sensor

- The PIR sensor was connected to GPIO 27.
- Motion status was included in the ESP32 serial output.
- Further validation is required because the sensor previously reported motion continuously.

## 4. Functional Testing

### 4.1 Automated LED Lighting

- The LED was connected to GPIO 25 through a 220 Ω resistor.
- The ESP32 controlled the LED based on motion detection and light level.
- The LED was programmed to activate when motion was detected and the light level was below the configured threshold.

### 4.2 Wi-Fi Connectivity

- The ESP32 successfully connected to a mobile hotspot.
- The device obtained an IP address.
- Wi-Fi connection status returned `WL_CONNECTED` (3).
- Automatic reconnection logic was implemented.
- Sensor monitoring continued during Wi-Fi connection interruptions.

### 4.3 Web Dashboard

- The ESP32 provided sensor information through a web endpoint.
- The `/sensor` route returned sensor readings in JSON format.
- The main dashboard was accessible through the ESP32's IP address.
- The dashboard was successfully opened on a computer connected to the same mobile hotspot.
- Live sensor readings were successfully displayed.

### 4.4 Serial Communication and Python Data Logging

- The ESP32 transmitted sensor readings through USB serial communication.
- Python successfully established communication with the ESP32 through COM3.
- PySerial received the sensor readings.
- Sensor readings were successfully stored in a CSV file.

## 5. Data Analysis Results

A dataset containing 110 sensor observations was processed using Python.

The analysis was performed with Pandas, NumPy, and Matplotlib.

### 5.1 Descriptive Statistics

| Parameter | Mean | Standard Deviation | Minimum | Maximum |
|---|---:|---:|---:|---:|
| Temperature (°C) | 33.30 | ≈0 | 33.30 | 33.30 |
| Humidity (%) | 25.73 | 0.447 | 25 | 26 |
| Light (ADC) | 783.21 | 149.09 | 631 | 976 |

### 5.2 Correlation Analysis

- Temperature and humidity correlation: approximately 0.
- Humidity and light correlation: approximately -0.151.

The temperature-humidity correlation was not meaningful because temperature readings showed virtually no variation.

### 5.3 Data Visualization

Matplotlib was used to generate visual representations of the collected sensor data.

The project produced:
- Greenhouse sensor dashboard.
- Humidity-light relationship visualization.

## 6. Limitations and Recommendations

### 6.1 Limitations

1. Temperature readings showed almost no variation during the data collection period.
2. The dataset was limited to 110 observations.
3. The LDR readings were not calibrated into standard light intensity units such as lux.
4. PIR motion detection requires further validation because of previously observed continuous HIGH readings.
5. The collected data represents a limited testing period rather than long-term greenhouse conditions.

### 6.2 Recommendations

1. Conduct longer data collection sessions.
2. Calibrate the LDR sensor.
3. Investigate and validate PIR sensor behavior.
4. Introduce additional environmental sensors, such as soil moisture and water-level sensors.
5. Develop a more comprehensive monitoring dashboard.
6. Explore machine learning for environmental prediction and intelligent automation.

## 7. Final Wi-Fi and Dashboard Verification

A final connectivity test was conducted using a different mobile hotspot.

The following results were observed:

- ESP32 successfully detected the hotspot.
- ESP32 connected to the wireless access point.
- An IP address was successfully assigned: `10.70.223.102`.
- Wi-Fi status code: `3 (WL_CONNECTED)`.
- Sensor readings continued updating through the Serial Monitor.
- The web dashboard was successfully accessed from a computer connected to the same hotspot.

These results confirmed successful wireless communication and browser-based monitoring.

Note: The IP address was dynamically assigned and may change during subsequent connections.

## 8. Conclusion

The testing phase demonstrated the integration of the ESP32, environmental sensors, Wi-Fi connectivity, automated lighting logic, web-based monitoring, and Python-based data collection.

The system successfully collected and stored sensor readings, which were subsequently analyzed and visualized using Python.

Wi-Fi connectivity and web dashboard accessibility were also successfully verified using a different mobile hotspot.

Although some components require further validation, particularly the PIR motion sensor, the project establishes a practical foundation for IoT-based environmental monitoring.

Future development will focus on improving sensor reliability, expanding environmental measurements, and integrating machine learning techniques toward an Embedded AI greenhouse monitoring system.