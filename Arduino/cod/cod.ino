// Arduino and KY-038 module
int vueltas=0;
int c=0;
void setup (){
  pinMode (9, INPUT); // module digital output connected to Arduino pin 8
  Serial.begin(9600); // initialize serial
}
void loop ()
{
  Serial.print("\n | Digital pin: ");
  Serial.print(digitalRead(9));
  if (digitalRead(9) == HIGH) {
  Serial.println("  ENCENDIDO");
  c=c+1;
  }
  else {    
    Serial.println("  APAGADO");
  }
  vueltas=vueltas+1;
  Serial.print("\n                              | Contador T.T : ");
  Serial.print(c,"\n\n");
  //Serial.print("",c);
  if (c>=10){
     Serial.println("\n  EL BEBÉ LLORA");
  }
  if(vueltas==35){
    vueltas=0;
    c=0;
    }   
  delay(500);
}
