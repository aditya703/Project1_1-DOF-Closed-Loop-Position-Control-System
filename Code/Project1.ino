#include <ESP32Servo.h>

Servo myservo;
const int potPinSensor = 34; 
int potSensorValue = 0; 
int potUserValue = 0; 
int error = 0;
float pos = 0;
float p = 0.02;
float d = 2;
float i = 0.0002;
int integral_accumulation = 0;
int old_output = 0;


void setup() {
	myservo.attach(18);
	Serial.begin(115200); 

  old_output = analogRead(potPinSensor); 
  Serial.println(old_output);

  Serial.println("Enter Desired Output Value(500-4000): ");
}

void loop() {

  while (Serial.available() == 0){

  }

  int input = Serial.parseInt();

  for(int x = 0; x < 40; x++){

  potSensorValue = analogRead(potPinSensor); 
  error = input - potSensorValue;
  integral_accumulation = integral_accumulation + error;

  pos = pos + (error*p) + (d*(old_output-potSensorValue)) + (i*integral_accumulation);

  myservo.write(pos);

  Serial.print(potSensorValue);
  Serial.print(", ");
  Serial.println(pos);

  delay(100);
}
  Serial.println("Task Completed");

  while(true){

  }
}

