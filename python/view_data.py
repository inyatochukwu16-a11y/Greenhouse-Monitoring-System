import pandas as pd
import matplotlib.pyplot as plt

data = pd.read_csv("greenhouse_data.csv", encoding="utf-8-sig")

data.columns = data.columns.str.replace('\x00', '', regex=False)

# Create three graphs
plt.figure(figsize=(10, 8))

# Temperature
plt.subplot(3, 1, 1)
plt.plot(data["Time(s)"], data["Temperature"])
plt.title("Greenhouse Temperature")
plt.ylabel("Temperature (°C)")
plt.grid()

# Humidity
plt.subplot(3, 1, 2)
plt.plot(data["Time(s)"], data["Humidity"])
plt.title("Greenhouse Humidity")
plt.ylabel("Humidity (%)")
plt.grid()

# Light Intensity
plt.subplot(3, 1, 3)
plt.plot(data["Time(s)"], data["Light"])
plt.title("Greenhouse Light Intensity")
plt.xlabel("Time (seconds)")
plt.ylabel("Light (ADC)")
plt.grid()

plt.tight_layout()
plt.savefig("greenhouse_dashboard.png", dpi=300, bbox_inches="tight")
plt.show()

print("\nSENSOR VARIABILITY ANALYSIS")

print("Temperature:", data["Temperature"].std())
print("Humidity:", data["Humidity"].std())
print("Light:", data["Light"].std())

highest_light = data["Light"].max()
lowest_light = data["Light"].min()

highest_time = data.loc[data["Light"].idxmax(), "Time(s)"]
lowest_time = data.loc[data["Light"].idxmin(), "Time(s)"]

print("\nLIGHT INTENSITY ANALYSIS")

print("Highest light:", highest_light)
print("Recorded at:", highest_time, "seconds")

print("Lowest light:", lowest_light)
print("Recorded at:", lowest_time, "seconds")

correlation = data["Temperature"].corr(data["Humidity"])

print("\nTEMPERATURE-HUMIDITY CORRELATION")
print("Correlation:", correlation)

humidity_light_corr = data["Humidity"].corr(data["Light"])

print("\nHUMIDITY-LIGHT CORRELATION")
print("Correlation:", humidity_light_corr)

plt.figure(figsize=(8, 5))

plt.scatter(data["Light"], data["Humidity"])

plt.title("Humidity vs Light Relationship")
plt.xlabel("Light (ADC)")
plt.ylabel("Humidity (%)")
plt.grid()

plt.savefig("humidity_light_relationship.png", dpi=300)

plt.show()