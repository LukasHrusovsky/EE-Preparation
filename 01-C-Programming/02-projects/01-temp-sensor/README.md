# Overview
A temperature sensor simulation program written in C. The program generates 100 simulated temperature readings using random values and gradual fluctuations to imitate the behavior of a real temperature sensor.

It monitors temperature changes, identifies readings outside predefined thresholds, and calculates basic statistics.

## Libraries
 - stdio.h – Input and output.
 - stdlib.h – Random number generation.
 - time.h – Random number initialization.
 - windows.h – Delays between readings.

## How It Works
1. Initializes the random number generator.
2. Generates an initial temperature between 15°C and 35°C.
3. Generates subsequent readings by randomly increasing or decreasing the previous temperature.
4. Checks each reading against predefined warning thresholds.
5. Updates the minimum, maximum, and total temperature.
6. Calculates and displays the average temperature after all readings are generated.

## Example Output
<img width="285" height="219" alt="temperature-simulator" src="https://github.com/user-attachments/assets/8455e7d2-5467-4306-9069-1e925d3aef94" />

## Future Improvements
 - Implement multiple simulated sensors.
 - Introduce configurable temperature thresholds.
 - Save readings to a CSV file.
 - Implement sensor structures using struct.
 - Eventually connect the program to a physical temperature sensor using an ESP32.

# Author
Created as part of my preparation for studying Electrical Engineering.
