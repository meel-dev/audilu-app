#include <DHT.h>
#include <Adafruit_Sensor.h>

#define DHTPIN 2      // El pin al que está conectado el sensor DHT
#define DHTTYPE DHT11  // Tipo de sensor (DHT11 o DHT22)

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  delay(1500); 

  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Error al leer el sensor DHT");
    return;
  }

  if ((humidity>30)&&(temperature>28)){
    Serial.print(humidity);
    Serial.println("%    - ");
    Serial.print(temperature);
    Serial.println("°C");
    Serial.println("  ¡Hace mucho calor y humedad en la habitación!  \t");
    }

  if (humidity>30){
    Serial.print(humidity);
    Serial.println("%  ->");
    Serial.println("  ¡Mucha humedad para el bebé!  \t");
    }
    
  if (temperature>28){
    Serial.print(temperature);
    Serial.println("°C  ->");
    Serial.println("  ¡El ambiente tiene temperaturas elevadas para el bebé!  \t");
    }


}//Void loop

