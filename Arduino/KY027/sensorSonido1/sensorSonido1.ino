int luz=4;
int sensorSonido=9;
int var=0;  /*bandera*/

void setup() {
  Serial.begin(9600);
  pinMode(sensorSonido, INPUT);
  pinMode(luz, OUTPUT);
}

void loop() {
 var=digitalRead(sensorSonido);
 if(var==HIGH)
 {
  Serial.println("encendido");
  digitalWrite(luz,HIGH);
  delay(1000);
 }

 if(var==LOW)
 {
  Serial.println("apagado");
  digitalWrite(luz,LOW);
  delay(1000);
 }
}
