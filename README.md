# Project1_1-DOF-Closed-Loop-Position-Control-System

In this project I made a 1-Degree of Freedom (1-DOF) position control system using a target input (setpoint) that was given from the serial monitor and a servo motor paired with a potentiometer as a position sensor to track that setpoint. 

The Hardware used is as follows:
1. ESP32
2. Servo SG90
3. 10K Potentiometer
4. Jumper Wires
5. Breadboard
6. Breadboard Power Supply
7. Piece of Cardboard and tape to connect the servo to potentiometer.

The Image shows the working model. 

/Code/Project1.ino is the code uploaded to ESP32. 

Graphs show the Motor Signal(IN BLUE) and output of Potentiometer turned by Servo(IN ORANGE). 

Although the goal was to implement full PID control, A simple P controller seems sufficient due to low sensitivity and lack of complexity. 
