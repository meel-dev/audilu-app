//LIBRERIAS------------------------------------------------------------------
#include <Adafruit_Sensor.h>
#include <DHT.h>
//---------------------------------------------------------------------------
#define DHTPIN 5      // El pin al que está conectado el sensor DHT
#define DHTTYPE DHT11  // Tipo de sensor (DHT11 o DHT22)
DHT dht(DHTPIN, DHTTYPE);

void setup()
{
  Serial.begin(9600);
  dht.begin();
  Serial.println("inicializando...");
}//--------------------------------------------------------------------------

void loop() {

  //-------------------------------------------------------------------------------AMBIENTE
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Error al leer el sensor DHT");
    return;
  }
  Serial.print(" Temperatura:");
  Serial.print(temperature);
  Serial.println(" °C");
  Serial.println(" ");
  Serial.print(" Humedad:");
  Serial.print(humidity);
  Serial.println(" %");
  
  humidity=0;

  //fijate 
  delay(3000);
}
