#include <Servo.h>

Servo barrierServo;

const int trigPin = 9;
const int echoPin = 8;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  barrierServo.attach(10);
  barrierServo.write(0);  // Barrier starts closed

  Serial.begin(9600);
}

void loop() {
  long duration, distance;

  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  // Measure distance
  duration = pulseIn(echoPin, HIGH);
  distance = (duration / 2) / 29.1;  // Convert to cm

  // If a vehicle is detected within 20 cm
  if (distance > 0 && distance < 20) {
    Serial.println("Vehicle detected! Opening barrier...");

    barrierServo.write(90);  // Open barrier
    delay(5000);             // Wait 5 seconds

    barrierServo.write(0);   // Close barrier
  }
  else {
    Serial.println("No vehicle detected.");
  }

  delay(1000);  // Wait 1 second
}
