
int sensorPin = A0;
int ledPin = 8;

void setup()
{
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop()
{
  int sensorValue = analogRead(sensorPin);

  float moisture = (sensorValue / 876.0) * 100;

  Serial.print("Sensor Reading: ");
  Serial.println(sensorValue);

  Serial.print("Moisture Percentage: ");
  Serial.print(moisture);
  Serial.println("%");

  if (moisture < 30)
  {
    digitalWrite(ledPin, HIGH);
    Serial.println("Soil is Dry - LED ON");
  }
  else
  {
    digitalWrite(ledPin, LOW);
    Serial.println("Soil Moisture is Sufficient - LED OFF");
  }

  Serial.println("--------------------");

  delay(1000);
}
