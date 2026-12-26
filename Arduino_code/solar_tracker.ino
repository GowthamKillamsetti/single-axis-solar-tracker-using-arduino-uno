#include <Servo.h>

Servo tracker;

const int leftLDR = A0;
const int rightLDR = A1;
const int servoPin = 9;

int initialPosition = 0;
int position = initialPosition;
int tolerance = 40;

void setup() {
  tracker.attach(servoPin);
  tracker.write(initialPosition);

  Serial.begin(9600);
  delay(500);
}

void loop() {
  int leftValue = analogRead(leftLDR);
  int rightValue = analogRead(rightLDR);

  int difference = leftValue - rightValue;

  Serial.print("Left LDR: ");
  Serial.print(leftValue);
  Serial.print("  Right LDR: ");
  Serial.println(rightValue);

  if (difference > tolerance)
    position--;
  else if (difference < -tolerance)
    position++;

  position = constrain(position, 0, 180);

  tracker.write(position);

  delay(30);
}
