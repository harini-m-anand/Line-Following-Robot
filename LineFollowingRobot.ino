/*
  Line Following Robot using IR Sensors
  ------------------------------------
  Hardware:
  - Arduino Uno
  - 2 IR Sensors
  - L298N Motor Driver
  - 2 DC Motors

  Author: Harini M Anand
  Purpose: Robotics Laboratory Experiment
*/

// IR Sensor Pins
#define leftSensor 3
#define rightSensor 4

// Motor Driver Pins
#define motorA1 5
#define motorA2 6
#define motorB1 7
#define motorB2 8

// PWM Speed Control
#define speedA 9
#define speedB 10

void setup()
{
  // Sensor Inputs
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  // Motor Outputs
  pinMode(motorA1, OUTPUT);
  pinMode(motorA2, OUTPUT);
  pinMode(motorB1, OUTPUT);
  pinMode(motorB2, OUTPUT);

  pinMode(speedA, OUTPUT);
  pinMode(speedB, OUTPUT);

  // Motor Speed (0 - 255)
  analogWrite(speedA, 150);
  analogWrite(speedB, 150);

  Serial.begin(9600);
}

void loop()
{
  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  Serial.print("Left: ");
  Serial.print(left);
  Serial.print("  Right: ");
  Serial.println(right);

  // Logic:
  // 0 = Black detected
  // 1 = White detected

  if (left == 0 && right == 0)
  {
    forward();
  }
  else if (left == 1 && right == 0)
  {
    turnLeft();
  }
  else if (left == 0 && right == 1)
  {
    turnRight();
  }
  else
  {
    stopMotors();
  }
}

// Move Forward
void forward()
{
  digitalWrite(motorA1, HIGH);
  digitalWrite(motorA2, LOW);

  digitalWrite(motorB1, HIGH);
  digitalWrite(motorB2, LOW);
}

// Turn Left
void turnLeft()
{
  digitalWrite(motorA1, LOW);
  digitalWrite(motorA2, HIGH);

  digitalWrite(motorB1, HIGH);
  digitalWrite(motorB2, LOW);
}

// Turn Right
void turnRight()
{
  digitalWrite(motorA1, HIGH);
  digitalWrite(motorA2, LOW);

  digitalWrite(motorB1, LOW);
  digitalWrite(motorB2, HIGH);
}

// Stop Robot
void stopMotors()
{
  digitalWrite(motorA1, LOW);
  digitalWrite(motorA2, LOW);

  digitalWrite(motorB1, LOW);
  digitalWrite(motorB2, LOW);
}