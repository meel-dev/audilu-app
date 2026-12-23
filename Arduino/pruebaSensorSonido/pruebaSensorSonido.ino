//LIBRERIAS------------------------------------------------------------------
#include <Adafruit_Sensor.h>
#include <SoftwareSerial.h>

//-----------------------VARIABLES DE SONIDO
int vueltas=0;
int c=0;
int banderaSonido=0;
//----------------------VARIABLES DE SONIDO

//SETU UP--------------------------------------------------------------------
void setup()
{
  Serial.begin(9600);
  Serial.println("inicializando...");
}//--------------------------------------------------------------------------

void loop() {
//---------------------------------------------------------------------------------SONIDO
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
  Serial.println(c);
  
  if ((c>=5)&&(c<=8)){
     Serial.println("\n  EL BEBÉ LLORA");
     banderaSonido=1;
  }
  else if((c>=9)&&(c<=12)){
    Serial.println("\n  EL BEBÉ LLORAAAA2");
    banderaSonido=2;
  }
  else if(c>12){
    Serial.println("\n  PARAR ALERTA");
    banderaSonido=0;
  }
  else{
    banderaSonido=0;
    }
  
  if(vueltas==30){
    vueltas=0;
    c=0;
    banderaSonido=0;
    }
  //-------------------------------------------------------------------------------SONIDO
  //fijate 
  delay(3000);
  
}
