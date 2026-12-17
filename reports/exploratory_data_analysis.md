# SMART GREENHOUSE MONITORING SYSTEM

## Exploratory Data Analysis (EDA) Report

### 1. Project Overview

The Smart Greenhouse Monitoring System is an embedded systems project designed to monitor environmental conditions using an ESP32 microcontroller and multiple sensors.

The system collects temperature, humidity, light intensity, and motion readings. These readings are transmitted through serial communication and recorded in a CSV dataset for further analysis using Python.

The purpose of this analysis is to understand the collected sensor data, identify patterns and variations, and establish a foundation for future data-driven improvements to the greenhouse monitoring system.

### 2. Objectives of the Analysis

The objectives are to:

- Examine temperature, humidity, and light readings.
- Identify variations in environmental measurements.
- Determine the highest and lowest recorded light values.
- Investigate relationships between environmental variables.
- Identify limitations in the collected dataset.
- Prepare the project for future machine learning applications.

### 3. Data Collection Method

The ESP32 microcontroller was used to acquire environmental readings from the connected sensors.

The following measurements were collected:

| Parameter | Sensor | Measurement |
|---|---|---|
| Temperature | DHT11 | Degrees Celsius (°C) |
| Humidity | DHT11 | Percentage (%) |
| Light | LDR | Raw ADC values |
| Motion | PIR | Motion status |

The ESP32 transmitted the readings through serial communication at a baud rate of 115200.

Python, together with the PySerial library, was used to receive the transmitted readings and store them in a CSV file named `greenhouse_data.csv`.

A total of 110 sensor observations were collected during the initial data collection session.

### 4. Tools and Technologies

The following tools and technologies were used:

- ESP32 microcontroller
- DHT11 temperature and humidity sensor
- Light Dependent Resistor (LDR)
- Passive Infrared (PIR) sensor
- Arduino IDE
- Python
- PySerial
- Pandas
- NumPy
- Matplotlib
- CSV data storage
- Visual Studio Code

### 5. Descriptive Statistical Analysis

The collected dataset contained 110 observations.

The following statistical results were obtained:

| Parameter | Mean | Standard Deviation | Minimum | Maximum |
|---|---:|---:|---:|---:|
| Temperature (°C) | 33.30 | ≈ 0.00 | 33.30 | 33.30 |
| Humidity (%) | 25.73 | 0.447 | 25 | 26 |
| Light (ADC) | 783.21 | 149.09 | 631 | 976 |

#### 5.1 Temperature Analysis

Temperature remained at approximately 33.3°C throughout the observation period.

The extremely small standard deviation indicates that the recorded temperature values showed virtually no variation at the sensor's displayed resolution.

#### 5.2 Humidity Analysis

Humidity readings ranged between 25% and 26%, with an average of approximately 25.73%.

The relatively small standard deviation indicates limited variation during the collection period.

#### 5.3 Light Analysis

Light readings ranged from 631 to 976 ADC units, with an average of approximately 783.21.

The larger variation suggests that the sensor experienced noticeable changes in its measured light level during data collection.

### 6. Correlation Analysis

Correlation analysis was performed to investigate possible linear relationships between the environmental variables.

The Pearson correlation coefficient was used.

#### 6.1 Temperature and Humidity

Correlation coefficient: **−0.0000000000000014 (approximately 0)**

The result indicates virtually no measurable linear relationship in the collected dataset.

However, temperature remained almost constant throughout the observation period. Therefore, the dataset does not provide sufficient temperature variation to establish a meaningful relationship between temperature and humidity.

#### 6.2 Humidity and Light

Correlation coefficient: **−0.151**

The result indicates a very weak negative linear relationship between humidity and light readings.

This suggests a slight tendency for humidity readings to decrease as light readings increase. However, the relationship is too weak to support a meaningful conclusion.

Correlation does not establish causation.

### 7. Limitations of the Dataset

Although the collected data provided useful insights, several limitations were identified.

1. **Limited temperature variation:** Temperature remained approximately 33.3°C throughout the observation period, making meaningful temperature correlation analysis difficult.

2. **Short collection period:** The dataset contains only 110 observations from one collection session. It may not represent environmental conditions over longer periods.

3. **Uncalibrated light measurements:** The LDR produced raw ADC values rather than calibrated measurements in lux.

4. **Limited humidity variation:** Humidity fluctuated between only 25% and 26%, limiting the depth of statistical analysis.

5. **Sensor accuracy:** The measurements are subject to the accuracy and limitations of the sensors used.

These limitations should be considered when interpreting the results and planning future data collection.

### 8. Future Improvements

The following improvements are proposed for subsequent development:

1. **Extended data collection:** Collect sensor readings over several days or weeks to capture a wider range of environmental conditions.

2. **Improved sensor calibration:** Calibrate the LDR to obtain more meaningful light measurements.

3. **Additional environmental sensors:** Integrate other sensors to monitor parameters such as soil moisture and water availability.

4. **Data visualization:** Develop a more comprehensive dashboard for monitoring environmental changes.

5. **Statistical analysis:** Investigate additional relationships between environmental variables using appropriate statistical methods.

6. **Machine learning integration:** Explore machine learning techniques for identifying environmental patterns and predicting greenhouse conditions.

7. **Edge AI implementation:** Investigate deploying lightweight machine learning models directly on the ESP32 for local environmental monitoring and intelligent decision-making.

### 9. Conclusion

The initial exploratory data analysis successfully demonstrated how environmental readings collected by an ESP32-based monitoring system can be processed, visualized, and interpreted using Python.

The analysis revealed noticeable variation in light readings, limited humidity variation, and virtually constant recorded temperature.

Although the dataset has limitations, it establishes a foundation for further development involving improved data collection, statistical analysis, machine learning, and Edge AI.