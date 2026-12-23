const int sensorPin=A1;
int acum=0;
int a=0;
int prom=0;
int valorSonido;
int picos=0;
void setup() {
  Serial.begin(9600);
}

void loop() {  
  valorSonido=analogRead(sensorPin);
  Serial.print("Valor de sonido: ");
  Serial.println(valorSonido);
  if (valorSonido>550){
    picos=picos+1;//Contador de picos //
    }
  acum=acum+valorSonido;
  delay(500);
  a=a+1;
  if(a==20){
    Serial.println("Vuelta nueva");
    //prom=acum/a;
    a=0;
   // acum=0;
    picos=0;
  }
  if (picos>2){
    //Serial.println(" Su bebe está llorando! 2");    
    picos=0;
    }

}
