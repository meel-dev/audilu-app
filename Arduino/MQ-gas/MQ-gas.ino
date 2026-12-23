const int gas = A0;

void setup()
{
  Serial.begin(9600);
}

void loop() 
{
  int gas_sensor = analogRead(gas);
  float valor = gas_sensor * (5.0 / 1023.0);

  Serial.print("valor:");
  Serial.print(gas_sensor);
  Serial.print("    Tension:");
  Serial.println(valor);

  delay(2000);
}
