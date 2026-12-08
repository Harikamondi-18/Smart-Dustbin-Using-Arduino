#include <Servo.h>

Servo lid;
const int trigPin = 9;
const int echoPin = 10;

void setup() {
  lid.attach(6);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  lid.write(0);
}

long getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long t = pulseIn(echoPin, HIGH, 30000);
  return t * 0.034 / 2;
}

void loop() {
  long dist = getDistance();
  if (dist > 0 && dist < 20) {
    lid.write(90);
    delay(3000);
  } else {
    lid.write(0);
  }
  delay(100);
}
