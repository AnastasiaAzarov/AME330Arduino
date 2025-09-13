// C++ code
//
const int led = 13;          // led pin
const int greenLed = 12;    //switch status
const int redLed = 11;		//unity switch?
const int photoresistor = A1;  // sensor pin
const int threshold = 200;  // threshold to turn LED on


void setup()
{
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(redLed, OUTPUT);
}

void loop()
{
  digitalWrite(redLed, OFF);
  int sensorValue = analogRead(photoresistor);
  Serial.print("Photoresistor Value: ");
  Serial.println(sensorValue);
  if (sensorValue < threshold) {
    digitalWrite(greenLed, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("ON");
  } 
  else {
    digitalWrite(greenLed, LOW);
    digitalWrite(led, LOW);
    Serial.println("OFF");
  }
}