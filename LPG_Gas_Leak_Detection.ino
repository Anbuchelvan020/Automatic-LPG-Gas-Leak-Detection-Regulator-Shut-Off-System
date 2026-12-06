#include <Servo.h>

// Pin connections
#define MQ2 A3
#define BUZZER 8
#define FAN 7
#define SERVO_PIN 13

// Gas detection threshold
int gasThreshold = 100;

// Create servo object
Servo myServo;

void setup()
{
  Serial.begin(9600);

  pinMode(MQ2, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(FAN, OUTPUT);

  myServo.attach(SERVO_PIN);

  // Initial conditions
  digitalWrite(BUZZER, LOW);
  digitalWrite(FAN, LOW);
  myServo.write(0);

  Serial.println("Gas Detection System Started");
}

void loop()
{
  int gasValue = analogRead(MQ2);

  Serial.print("Gas Level: ");
  Serial.println(gasValue);

  if (gasValue > gasThreshold)
  {
    // Gas detected
    Serial.println("WARNING! GAS LEAKAGE DETECTED");

    digitalWrite(BUZZER, HIGH);
    digitalWrite(FAN, HIGH);

    // Rotate servo motor
    myServo.write(90);
  }
  else
  {
    // Normal condition
    Serial.println("Air Quality Normal");

    digitalWrite(BUZZER, LOW);
    digitalWrite(FAN, LOW);

    // Return servo to initial position
    myServo.write(0);
  }

  delay(500);
}
