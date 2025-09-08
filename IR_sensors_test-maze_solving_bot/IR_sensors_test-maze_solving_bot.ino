int ir1 = 4; // First IR sensor pin
int ir2 = 11; // Second IR sensor pin
int ir3 = 12; // Third IR sensor pin

void setup() {
  Serial.begin(9600);
  pinMode(ir1, INPUT);
  pinMode(ir2, INPUT);
  pinMode(ir3, INPUT);
}

void loop() {
  int sensorValue1 = digitalRead(ir1);
  int sensorValue2 = digitalRead(ir2);
  int sensorValue3 = digitalRead(ir3);

      {
    Serial.println("Sensor 1 Black");  // reflective surface
  } 
    else if(sensorValue1 == LOW)
  {
    Serial.println("Sensor 1 White");  // absorbs IR
  }

  
  if(sensorValue2 == HIGH)
  {
    Serial.println("Sensor 2 Black");  // absorbs IR
  }

  else if(sensorValue2 == LOW)
  {
    Serial.println("Sensor 2 White");  // absorbs IR
  }
  if(sensorValue3 == HIGH)
  {
    Serial.println("Sensor 3 Black");  // absorbs IR
  }

  else if(sensorValue3 == LOW)
  {
    Serial.println("Sensor 2 White");  // absorbs IR
  }
  delay(3000);

  Serial.println("\n\n");
}
