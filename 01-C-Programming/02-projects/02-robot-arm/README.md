# Overview
A 2D inverse kinematics calculation program written in C. The program calculates required angles for limbs to reach desired position. 

## Libraries
 - stdio.h – Input and output.
 - math.h - Trigonometric functions and angles.

## How It Works
1. Gets input from user for lengths of 3 parts of an arm
2. Gets input for the desired x and y positions
3. Checks if the position is within reach by checking the maximum and minimum length possible
4. Calculates angles with teh horizontal required to get to the desired position
5. Displays required angles, and checks by printing the position

## Example Output
<img width="285" height="219" alt="temperature-simulator" src="https://github.com/user-attachments/assets/8455e7d2-5467-4306-9069-1e925d3aef94" />

## Future Improvements
 - Implement another dimension to get 3D inverse kinematics.
 - Allow user choose approach angle.
 - Save results to a CSV file.
 - Eventually connect the program to a physical robotic arm using an ESP32.

# Author
Created as part of my preparation for studying Electrical Engineering.
