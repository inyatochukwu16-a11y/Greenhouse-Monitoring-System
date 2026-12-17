import serial
import csv
import time

esp32 = serial.Serial('COM3', 115200, timeout=2)

time.sleep(2)

print("Connected to ESP32!")
print("Collecting greenhouse data...")

with open('greenhouse_data.csv', 'w', newline='') as file:

    writer = csv.writer(file)

    while True:
        data = esp32.readline().decode('utf-8', errors='replace').strip()

        if data.startswith("Time(s)"):
            writer.writerow(data.split(','))
            file.flush()
            print("CSV header created.")

        elif data:
            row = data.split(',')

            if len(row) == 5:
                writer.writerow(row)
                file.flush()
                print("Saved:", row)