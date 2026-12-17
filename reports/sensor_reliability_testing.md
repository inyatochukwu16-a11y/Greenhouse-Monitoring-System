# Sensor Reliability and Experimental Testing Report

## 1. Introduction

This report documents preliminary reliability and response tests conducted on the DHT11 temperature and humidity sensor and the LDR light sensor used in the Smart Greenhouse Monitoring System.

The purpose of these experiments was to evaluate sensor response, short-term stability, and repeatability under simple controlled conditions.

The tests were performed using an ESP32 microcontroller, with sensor readings observed through the Arduino IDE Serial Monitor.

## 2. DHT11 Temperature and Humidity Sensor Test

### 2.1 Test Procedure

The DHT11 sensor was monitored for approximately two minutes to observe temperature and humidity stability.

A hand was brought near the sensor without touching it to observe its response. The hand was then moved away, and the sensor was monitored for another two minutes.

### 2.2 Test Results

| Measurement | Result |
|---|---:|
| Initial temperature | 31.80°C |
| Lowest temperature | 31.80°C |
| Highest temperature | 32.20°C |
| Initial humidity | 40% |
| Lowest humidity | 40% |
| Highest humidity | 41% |

### 2.3 Observations

1. The temperature increased when a hand was brought near the sensor.
2. After the hand was moved away, the temperature gradually decreased.
3. Temperature readings remained within a narrow range during the observation period.
4. Humidity readings varied slightly between 40% and 41%.

### 2.4 Interpretation

The test demonstrated that the DHT11 responded to a nearby change in temperature and maintained relatively stable readings during the observation period.

However, this experiment does not establish the sensor's measurement accuracy. Accurate validation would require comparison with a trusted reference thermometer and hygrometer.

## 3. LDR Light Sensor Test

### 3.1 Test Procedure

The LDR sensor was tested under different lighting conditions using a phone flashlight.

The initial reading was observed in a dark environment. A flashlight was then directed toward the sensor, and the readings were monitored as the flashlight was moved farther away and eventually switched off.

A second test was performed with the flashlight and sensor kept in fixed positions to evaluate short-term repeatability.

### 3.2 Test Results

| Test Condition | ADC Reading |
|---|---:|
| Dark environment | 0 |
| Flashlight directed at sensor | 2197 |
| Flashlight switched off | 0 |

Five readings were also recorded under a fixed setup:

| Reading | ADC Value |
|---|---:|
| 1 | 460 |
| 2 | 462 |
| 3 | 464 |
| 4 | 463 |
| 5 | 461 |

**Statistical Summary:**

- Mean: 462
- Minimum: 460
- Maximum: 464
- Range: 4
- Relative range: Approximately 0.87%

### 3.3 Observations

1. The ADC reading increased when the flashlight illuminated the LDR.
2. The reading gradually decreased as the flashlight moved farther away.
3. Switching off the flashlight returned the reading to zero.
4. Under fixed conditions, the five readings remained close to one another.

### 3.4 Interpretation

The test demonstrated that the LDR responded to changes in light intensity.

The five readings under fixed conditions showed good short-term repeatability, with a range of only four ADC units.

However, the readings represent raw ADC values rather than calibrated illumination measurements in lux. A reference light meter would be required for accurate lux calibration.

## 4. Overall Interpretation

The preliminary reliability tests showed that both sensors responded to changes in their respective environmental conditions.

The DHT11 demonstrated temperature responsiveness and relatively stable readings during the observation period.

The LDR demonstrated clear sensitivity to changes in illumination and good short-term repeatability under fixed test conditions.

These results provide preliminary evidence that both sensors are functioning and suitable for continued development of the Smart Greenhouse Monitoring System.

## 5. Limitations of the Tests

The experiments had the following limitations:

1. The DHT11 was not compared against a calibrated thermometer or hygrometer.
2. The LDR was not calibrated against a professional light meter.
3. The flashlight experiment did not use a standardized light source or measured illumination level.
4. The tests were conducted over relatively short periods.
5. Environmental conditions were not fully controlled.

## 6. Conclusion

The preliminary sensor reliability tests confirmed that the DHT11 and LDR responded to changes in environmental conditions.

The DHT11 showed temperature responsiveness and short-term stability, while the LDR demonstrated light sensitivity and good repeatability under fixed conditions.

Although further calibration and extended testing are necessary, the results provide a useful foundation for evaluating sensor performance in the Smart Greenhouse Monitoring System.