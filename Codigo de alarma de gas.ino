int sensorGas = A0;
int Piezo = 8;
int ledAlarma = 7;
int ledSeguro = 6;
int gas;

void setup() {
  pinMode(sensorGas, INPUT);
  pinMode(Piezo, OUTPUT);
  pinMode(ledAlarma, OUTPUT);
  pinMode(ledSeguro, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int gas = analogRead(sensorGas);
  Serial.println(gas);

  if(gas >= 975){
    digitalWrite(Piezo, HIGH);
    digitalWrite(ledAlarma, HIGH);
    digitalWrite(ledSeguro, LOW);
  }
  else{
    digitalWrite(Piezo, LOW);
    digitalWrite(ledAlarma, LOW);
    digitalWrite(ledSeguro, HIGH);
  }

  delay(200);
}
