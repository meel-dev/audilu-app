// Arduino and KY-038 module
#include<SoftwareSerial.h>

SoftwareSerial BT(12, 10);//tx,rx
int vueltas=0;
int c=0;
int bandera=0;
void setup ()
{
  BT.begin(9600);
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
  Serial.print(c);
  Serial.print("\n\n");
  //Serial.print("",c);
  
  if (c>=7){
     Serial.println("\n  EL BEBÉ LLORA");
     bandera=1;
     BT.print(bandera);
     BT.print("\n");
  }
else{
  bandera=0;
  BT.print(bandera);
  BT.print("\n");
}
  
  if(vueltas==30){
    vueltas=0;
    c=0;
    bandera=0;
    }
  
  delay(500);
  
}
