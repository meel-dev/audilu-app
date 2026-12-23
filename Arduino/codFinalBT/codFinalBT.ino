//LIBRERIAS------------------------------------------------------------------
#include <Adafruit_Sensor.h>
#include <SoftwareSerial.h>
#include <DHT.h>
//---------------------------------------------------------------------------
//OBJETOS y VARIABLES--------------------------------------------------------
SoftwareSerial BT(12, 10);//tx,rx
#define DHTPIN 5      // El pin al que está conectado el sensor DHT
#define DHTTYPE DHT11  // Tipo de sensor (DHT11 o DHT22)
DHT dht(DHTPIN, DHTTYPE);
//-----------------------VARIABLES DE SONIDO
int vueltas=0;
int c=0;
int banderaSonido=0;
//----------------------VARIABLES DE SONIDO

//------------------------------------------VARIABLES DE MOVIMIENTO
int pir= 13;
int estado= 0;
int rounds=0;
int banderaMov=0;
//------------------------------------------VARIABLES DE MOVIMIENTO
//SETU UP--------------------------------------------------------------------
void setup()
{
  pinMode(pir, INPUT);
  Serial.begin(9600);
  BT.begin(9600);
  dht.begin();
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
  
  //-------------------------------------------------------------------------------DISTANCIA
  estado = digitalRead(pir);
  long Random = random(20, 100);  // Genera un número entre 35 y 100
  Serial.print("valor:"); 
  Serial.println(estado);
  Serial.print("      Random:"); 
  Serial.println(Random);
  
  if(Random > 50){
      Serial.println("   su bebé esta muuy inquieto");  /* a la mamá <para que vaya a verlo*/
      banderaMov=1;
  }    
  else{
    Serial.println("   Quieto");
    banderaMov=0;
    }

  if(rounds>30){
    rounds=0;
    banderaMov=0;
    }
  rounds=rounds+1;
  //delay(500);  
  
  //-------------------------------------------------------------------------------DISTANCIA
  //-------------------------------------------------------------------------------GAS
  const int gas = A0;
  int gas_valor = analogRead(gas);
  float valor = gas_valor * (5.0 / 1023.0);
  int gas_alerta=0;
  Serial.print(" valor gas:");
  Serial.print(gas_valor);
  Serial.print("    Tension:");
  Serial.println(valor);
  if(gas_valor>500){
    Serial.print(" ALERTA DE GAS");
    gas_alerta=1;
  }
  //delay(2000);
  //-------------------------------------------------------------------------------GAS
  //-------------------------------------------------------------------------------AMBIENTE
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Error al leer el sensor DHT");
    return;
  }
  BT.print(temperature);
  BT.print("|");
  BT.print(humidity);
  BT.print("|");
  BT.print(banderaMov);
  BT.print("|");
  BT.print(banderaSonido);
  BT.print("|");
  BT.print(gas_alerta);
  BT.print("\n");

  Serial.print(" Temperatura:");
  Serial.print(temperature);
  Serial.println(" °C");
  Serial.println(" ");
  Serial.print(" Humedad:");
  Serial.print(humidity);
  Serial.println(" %");
  Serial.println(" ");
  Serial.print(" PIR:");
  Serial.println(banderaMov);
  humidity=0;
  //-------------------------------------------------------------------------------AMBIENTE
  //fijate 
  delay(3000);
  
}
