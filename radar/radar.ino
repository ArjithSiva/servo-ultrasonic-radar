/*
  04 - Servo + Ultrasonic Radar Scanner
  Prints angle,distance to Serial - view with Tools > Serial Plotter
*/

#include <Servo.h>

const int TRIG_PIN = 9;
const int ECHO_PIN = 10;
const int SERVO_PIN = 6;

Servo radarServo;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  radarServo.attach(SERVO_PIN);
}

float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000); // 30ms timeout ~ 5m max range
  if (duration == 0) return -1; // no echo (out of range)
  return duration * 0.0343 / 2.0;
}

void loop() {
  for (int angle = 0; angle <= 180; angle += 2) {
    radarServo.write(angle);
    delay(30); // let servo settle
    float distance = readDistanceCm();
    Serial.print(angle);
    Serial.print(",");
    Serial.println(distance);
  }
  for (int angle = 180; angle >= 0; angle -= 2) {
    radarServo.write(angle);
    delay(30);
    float distance = readDistanceCm();
    Serial.print(angle);
    Serial.print(",");
    Serial.println(distance);
  }
}
