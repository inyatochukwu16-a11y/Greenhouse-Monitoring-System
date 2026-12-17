# Smart Greenhouse Monitoring System

## Project Overview

The Smart Greenhouse Monitoring System is an embedded systems and IoT project designed to monitor environmental conditions within a greenhouse using an ESP32 microcontroller and multiple sensors.

The system collects temperature, humidity, light intensity, and motion readings. It processes sensor data, provides web-based monitoring, and supports automated lighting based on environmental conditions.

The project also incorporates Python-based data collection, storage, analysis, and visualization to explore how environmental parameters behave over time.

## Project Objectives

- Develop practical experience with ESP32 microcontroller programming.
- Integrate environmental sensors into an embedded monitoring system.
- Implement IoT connectivity and web-based sensor monitoring.
- Collect and store sensor readings using Python.
- Analyze environmental data using data analysis libraries.
- Build a foundation for future machine learning and Edge AI applications.

## Hardware Components

- ESP32 development board
- DHT11 temperature and humidity sensor
- Light-dependent resistor (LDR)
- PIR motion sensor
- LED indicator
- Supporting electronic components

## Software and Technologies

| Technology | Application |
|---|---|
| C++ | Embedded system programming |
| Arduino IDE | ESP32 development |
| Python | Data collection and analysis |
| PySerial | Serial communication |
| Pandas | Data processing |
| NumPy | Numerical analysis |
| Matplotlib | Data visualization |
| Git and GitHub | Version control |

## System Features

- Real-time temperature and humidity monitoring.
- Light intensity measurement.
- Motion detection.
- Automated LED control based on motion and light conditions.
- Wi-Fi connectivity.
- Web-based sensor monitoring.
- Serial data transmission.
- Python-based data logging.
- CSV dataset generation.
- Statistical analysis and graphical visualization.

## Data Analysis

Python was used to analyze environmental readings collected from the ESP32.

The analysis included:

- Descriptive statistical analysis.
- Sensor variability analysis.
- Light intensity analysis.
- Correlation analysis.
- Data visualization.

The collected dataset contained 110 observations.

## Project Structure

```text
Greenhouse-Monitoring-System/
│
├── python/
│   ├── data_logger.py
│   └── view_data.py
│
├── reports/
│   └── exploratory_data_analysis.md
│
├── src/
│   └── more/
│       └── new.cpp
│
├── greenhouse_data.csv
├── greenhouse_dashboard.png
├── humidity_light_relationship.png
└── README.md
```

## Future Development

- Integrate additional environmental sensors.
- Improve sensor calibration and data reliability.
- Extend data collection over longer periods.
- Develop a more advanced monitoring dashboard.
- Apply machine learning to environmental datasets.
- Explore TinyML and Edge AI deployment on microcontrollers.

## Project Direction

This project is part of an ongoing learning journey toward Embedded AI engineering, combining embedded systems, IoT, Python programming, data analysis, and machine learning.

## Author

Emmanuel Tochukwu