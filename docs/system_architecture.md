```mermaid
flowchart TD
    A[Temperature and Humidity Sensor - DHT11]
    B[Light Sensor - LDR]
    C[Motion Sensor - PIR]

    D[ESP32 Microcontroller]

    E[Automated LED Lighting]
    F[Wi-Fi Connection]
    G[Web Dashboard]

    H[USB Serial Communication]
    I[Python Data Logger]
    J[CSV Dataset]
    K[Data Analysis - Pandas and NumPy]
    L[Data Visualization - Matplotlib]

    A --> D
    B --> D
    C --> D

    D -->|Motion detected AND low light| E
    D --> F
    F --> G

    D --> H
    H --> I
    I --> J
    J --> K
    K --> L
    