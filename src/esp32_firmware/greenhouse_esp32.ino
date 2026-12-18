#include <WiFi.h>
#include <WebServer.h>
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT11
#define LDR_PIN 34
#define LDR_LED 25
#define PIR 27

// Web server
WebServer server(80);

// Wi-Fi configuration
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";

unsigned long previousWiFiAttempt = 0;
const unsigned long wifiRetryInterval = 10000;

bool wifiWasConnected = false;

// DHT11
DHT dht(DHTPIN, DHTTYPE);

float temperature = 0.0;
float humidity = 0.0;

// Sensor timing
unsigned long previousReadTime = 0;
const unsigned long readInterval = 2000;

// Light monitoring
int lightLevel = 0;
const int lightThreshold = 1200;

String lightStatus = "Normal Light";

// Motion monitoring
int motionStatus = LOW;


// =====================================
// SENSOR READING FUNCTION
// =====================================

void readSensor() {

    float newTemperature = dht.readTemperature();
    float newHumidity = dht.readHumidity();

    if (isnan(newTemperature) || isnan(newHumidity)) {

        Serial.println("Failed to read from DHT11!");

    } else {

        temperature = newTemperature;
        humidity = newHumidity;
    }

    // Read light sensor
    lightLevel = analogRead(LDR_PIN);

    // Read PIR sensor
    motionStatus = digitalRead(PIR);

    // Determine light condition
    if (lightLevel < lightThreshold) {

        lightStatus = "Low Light";

    } else {

        lightStatus = "Normal Light";
    }

    // Automated lighting
    if (motionStatus == HIGH && lightLevel < lightThreshold) {

        digitalWrite(LDR_LED, HIGH);

    } else {

        digitalWrite(LDR_LED, LOW);
    }

    // Serial CSV output
    Serial.print(millis() / 1000);
    Serial.print(",");

    Serial.print(temperature);
    Serial.print(",");

    Serial.print(humidity);
    Serial.print(",");

    Serial.print(lightLevel);
    Serial.print(",");

    Serial.println(
        motionStatus == HIGH
        ? "Motion Detected"
        : "No Motion"
    );
}


// =====================================
// WEB DASHBOARD
// =====================================

void handleRoot() {

    String webpage = R"rawliteral(
    <!DOCTYPE html>
    <html>

    <head>
        <title>ESP32 Sensor Monitor</title>
    </head>

    <body>

        <h1>ESP32 Sensor Monitor</h1>

        <h2>
            Temperature:
            <span id="temperature">--</span>
            &deg;C
        </h2>

        <h2>
            Humidity:
            <span id="humidity">--</span>
            %
        </h2>

        <h2>
            Light Level:
            <span id="lightLevel">--</span>
        </h2>

        <h2>
            Light Status:
            <span id="lightStatus">--</span>
        </h2>

        <h2>
            Motion Status:
            <span id="motionStatus">--</span>
        </h2>

        <script>

            function updateReadings() {

                fetch('/sensor')

                .then(response => response.json())

                .then(data => {

                    document.getElementById('temperature').innerHTML =
                    data.temperature;

                    document.getElementById('humidity').innerHTML =
                    data.humidity;

                    document.getElementById('lightLevel').innerHTML =
                    data.lightLevel;

                    document.getElementById('lightStatus').innerHTML =
                    data.lightStatus;

                    document.getElementById('motionStatus').innerHTML =
                    data.motionStatus;

                })

                .catch(error => {
                    console.log("Dashboard update failed:", error);
                });

            }

            setInterval(updateReadings, 2000);

            updateReadings();

        </script>

    </body>
    </html>
    )rawliteral";

    server.send(200, "text/html", webpage);
}


// =====================================
// JSON SENSOR DATA
// =====================================

void handleSensorData() {

    String json = "{";

    json += "\"temperature\":" + String(temperature, 1) + ",";

    json += "\"humidity\":" + String(humidity, 1) + ",";

    json += "\"lightLevel\":" + String(lightLevel) + ",";

    json += "\"lightStatus\":\"" + lightStatus + "\",";

    json += "\"motionStatus\":\"";

    json += motionStatus == HIGH
        ? "Motion Detected"
        : "No Motion";

    json += "\"}";

    server.send(200, "application/json", json);
}


// =====================================
// WI-FI RECONNECTION
// =====================================

void reconnectWiFi() {

    if (WiFi.status() == WL_CONNECTED) {

        if (!wifiWasConnected) {

            Serial.println("Wi-Fi connected!");

            Serial.print("ESP32 IP Address: ");

            Serial.println(WiFi.localIP());

            wifiWasConnected = true;
        }

    } else {

        if (wifiWasConnected) {

            Serial.println("Wi-Fi connection lost!");

            wifiWasConnected = false;
        }

        if (millis() - previousWiFiAttempt >= wifiRetryInterval) {

            previousWiFiAttempt = millis();

            Serial.println("Attempting Wi-Fi reconnection...");

            WiFi.begin(ssid, password);
        }
    }
}


// =====================================
// SETUP
// =====================================

void setup() {

    Serial.begin(115200);

    // Wi-Fi initialization
    WiFi.mode(WIFI_STA);

    WiFi.setAutoReconnect(true);

    WiFi.begin(ssid, password);

    Serial.println("Connecting to Wi-Fi...");

    unsigned long wifiStartTime = millis();

    while (
        WiFi.status() != WL_CONNECTED &&
        millis() - wifiStartTime < 15000
    ) {

        delay(500);

        Serial.print(".");
    }

    Serial.println();

    if (WiFi.status() == WL_CONNECTED) {

        Serial.println("Wi-Fi connected!");

        Serial.print("ESP32 IP Address: ");

        Serial.println(WiFi.localIP());

        wifiWasConnected = true;

    } else {

        Serial.println(
            "Wi-Fi connection failed. Continuing offline."
        );

        wifiWasConnected = false;
    }

    previousWiFiAttempt = millis();


    // Web server initialization
    server.on("/", handleRoot);

    server.on("/sensor", handleSensorData);

    server.begin();


    // Sensor initialization
    dht.begin();

    pinMode(LDR_LED, OUTPUT);

    digitalWrite(LDR_LED, LOW);

    pinMode(PIR, INPUT);


    // CSV header
    Serial.println(
        "Time(s),Temperature,Humidity,Light,Motion"
    );

    // Initial sensor reading
    readSensor();
}


// =====================================
// MAIN LOOP
// =====================================

void loop() {

    // Maintain Wi-Fi connection
    reconnectWiFi();

    // Handle dashboard requests
    server.handleClient();

    // Periodic sensor readings
    unsigned long currentTime = millis();

    if (currentTime - previousReadTime >= readInterval) {

        previousReadTime = currentTime;

        readSensor();
    }
}