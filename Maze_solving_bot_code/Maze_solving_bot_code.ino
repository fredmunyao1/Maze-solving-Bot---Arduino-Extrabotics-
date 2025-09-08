const int IN1 = 7;  // Motor A input pin 1
const int IN2 = 8; // Motor A input pin 2
const int ENA = 5; // Enable pin for Motor A (PWM for speed control)

const int IN3 = 9;  // Motor B input pin 1
const int IN4 = 10;  // Motor B input pin 2
const int ENB = 6;  // Enable pin for Motor B (PWM for speed control)

int ir1 = 4; // First IR sensor pin
int ir2 = 11; // Second IR sensor pin
int ir3 = 12; // Third IR sensor pin

  
void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENA, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);
  pinMode(ir3, INPUT);


  // Set initial motor speeds (0 to 255)
  analogWrite(ENA, 80);
  analogWrite(ENB, 80);
}

void loop() {

  int sensorValue1 = digitalRead(ir1);
  int sensorValue2 = digitalRead(ir2);
  int sensorValue3 = digitalRead(ir3);


if (sensorValue1 == LOW && sensorValue2 == HIGH && sensorValue3 == LOW){
  moveForward();
}

if (sensorValue1 == LOW && sensorValue2 == LOW && sensorValue3 == LOW){
  stopRobot();
}


if (sensorValue1 == HIGH && sensorValue2 == HIGH && sensorValue3 == LOW){
  turnLeft();
}


if (sensorValue1 == LOW && sensorValue2 == HIGH && sensorValue3 == HIGH){
  turnRight();
}


if (sensorValue1 == HIGH && sensorValue2 == HIGH && sensorValue3 == HIGH){
  turnLeft();
}





}



void moveForward(){
  // Rotate both motors in one direction
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopRobot(){
  // Stop both motors
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void turnLeft(){
  // Rotate both motors in the opposite direction
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}
void turnRight(){
  // Stop both motors
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}
