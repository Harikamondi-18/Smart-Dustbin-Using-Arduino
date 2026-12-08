# Smart Dustbin using Arduino

An Arduino based smart dustbin that opens its lid automatically when someone comes near, using an ultrasonic sensor and a servo motor. Simulated in Tinkercad.

## Project Overview
Touching a dustbin lid spreads germs. This project opens the lid automatically when a person comes close, so no touch is needed.

## Components Used
- Arduino Uno
- Ultrasonic Sensor (HC-SR04)
- Servo Motor
- Breadboard and jumper wires

## Working Principle
1. The ultrasonic sensor measures the distance in front of the dustbin.
2. If a person comes within the set distance, the Arduino rotates the servo motor.
3. The servo opens the lid.
4. After a short delay, the lid closes again.

## Simulation
- Tinkercad Circuit: [Click here to view](https://www.tinkercad.com/things/hCaqy0euKBw-smart-dustbin)

## Circuit Diagram
![Circuit](image_2026-12-08_143350180.png)

## Code
The Arduino code is in [smart_dustbin.ino](smart_dustbin.ino).

## Applications
- Homes, offices and hospitals
- Public places and campuses
- Hygienic waste management

## Future Improvements
- Add a second sensor to detect when the bin is full
- Add a buzzer or LED for a full-bin alert
- IoT based monitoring

## Author
**Mondi Harika**
B.Tech in ECE, Avanthi Institute of Engineering and Technology
