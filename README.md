# Line Following Robot using IR Sensors

A simple Arduino-based line-following robot developed as part of a Robotics Laboratory experiment. The robot uses two IR sensors to detect a black line on a white surface and controls two DC motors through an L298N motor driver to autonomously follow the path.

---

## Overview

This project demonstrates the basic principles of autonomous navigation using infrared sensors. The IR sensors continuously detect the contrast between black and white surfaces, allowing the robot to adjust its direction and remain on the desired path.

This experiment helped in understanding:

- IR sensor working principle
- Digital sensor input using Arduino
- Motor control using L298N Motor Driver
- Differential drive robot movement
- Basic decision-making logic in embedded systems

---

## Hardware Used

- Arduino Uno
- IR Sensor Module ×2
- L298N Motor Driver
- DC Gear Motors ×2
- Robot Chassis
- Wheels
- 9V / 12V Battery
- Jumper Wires

---

## Circuit Connections

### IR Sensors

| IR Sensor | Arduino Pin |
|-----------|-------------|
| Left Sensor OUT | D3 |
| Right Sensor OUT | D4 |
| VCC | 5V |
| GND | GND |

### L298N Motor Driver

| L298N | Arduino |
|--------|----------|
| IN1 | D5 |
| IN2 | D6 |
| IN3 | D7 |
| IN4 | D8 |
| ENA | D9 (PWM) |
| ENB | D10 (PWM) |

---

## Working Logic

The robot follows a simple decision table based on sensor readings.

| Left Sensor | Right Sensor | Robot Action |
|-------------|--------------|--------------|
| Black | Black | Move Forward |
| White | Black | Turn Left |
| Black | White | Turn Right |
| White | White | Stop |

---

## Project Structure

```
line-following-robot/
│
├── LineFollowingRobot.ino
├── README.md
└── images/
    ├── circuit-diagram.png
    └── robot.jpg
```

---

## How to Run

1. Connect all hardware as per the circuit diagram.
2. Open the Arduino sketch in Arduino IDE.
3. Select the correct Arduino board and COM port.
4. Upload the code.
5. Place the robot on a black line over a white surface.
6. Power the robot and observe its movement.

---

## Learning Outcomes

- Understanding IR sensor operation
- Interfacing sensors with Arduino
- Motor driver control
- Embedded programming
- Basic robotics concepts

---

## Future Improvements

- PID-based line following
- Adjustable motor speed
- Obstacle detection
- Bluetooth control
- OLED status display

---

## License

This repository is created for educational and learning purposes as part of a Robotics Laboratory experiment.