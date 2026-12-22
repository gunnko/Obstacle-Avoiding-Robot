# Obstacle-Avoiding Robot

Microprocessors and Microcontrollers, Midterm Project (Group A, Project 03)

A two-wheel robot built with an Arduino UNO. It measures the distance ahead with an HC-SR04 ultrasonic sensor and, when an obstacle is 15 cm away or closer, it stops, reverses and turns right.

**Demo video:** https://youtube.com/shorts/gpOg-ZrirB0

## Group 15

- Miraç Aydın
- Salih Artuç
- Yusuf Eren Şerbetçi
- Emre Gülbaş

## Hardware

- Arduino UNO R3 clone (CH340) and a USB cable
- L298N dual motor driver
- HC-SR04 ultrasonic sensor and holder
- 2WD robot car chassis with two DC motors and wheels
- Jumper wires
- 9 V battery with barrel adapter (Arduino)
- 4 × 1.5 V battery pack (motors)

## Wiring

| Component pin | Connects to |
|---|---|
| L298N ENA | Arduino D5 |
| L298N ENB | Arduino D6 |
| L298N IN1 | Arduino D7 |
| L298N IN2 | Arduino D8 |
| L298N IN3 | Arduino D9 |
| L298N IN4 | Arduino D10 |
| L298N OUT terminals | DC motors |
| L298N 12V | 4-cell pack (+) |
| L298N GND | Arduino GND |
| 4-cell pack (−) | Arduino GND |
| HC-SR04 VCC | Arduino 5V |
| HC-SR04 GND | Arduino GND |
| HC-SR04 TRIG | Arduino D12 |
| HC-SR04 ECHO | Arduino D13 |
| 9 V battery | Arduino barrel jack |

Channel A (ENA, IN1, IN2) drives the right motor and channel B (ENB, IN3, IN4) drives the left motor.

## Dependencies

- [Arduino IDE](https://www.arduino.cc/en/software)
- CH340 USB driver, if the board is not detected
- No external libraries

## How to run

1. Wire the robot as shown above.
2. Open `source_code.ino` in the Arduino IDE. If the IDE asks to move it into a folder with the same name, accept.
3. Connect the Arduino by USB. Select **Tools → Board → Arduino Uno** and the correct port.
4. Click **Upload**.
5. Disconnect the USB cable and put the robot on a flat floor.
6. Connect both battery supplies. The robot starts after about 1 second.

## Settings in the code

| Setting | Value |
|---|---|
| Obstacle threshold | 15 cm |
| Right motor speed (`speedR`) | 180 |
| Left motor speed (`speedL`) | 130 |
| Reverse time | 350 ms |
| Turn time | 400 ms |

## Known limitations

- The sensor only looks forward, and the robot always turns right.
- If no echo is received, the code assumes the path is clear. A disconnected sensor will not stop the robot.
