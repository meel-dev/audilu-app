#include <DHT22.h>
dht DHT22;
#define DHT22_PIN 2

void setup() {
  Serial.begin(9600);
}

void loop() {
  DHT.read11(DHT11_PIN);
  //TEMPERATURA//
  Serial.print("Temperatura: ");
  Serial.print(DHT.temperature);
  Serial.println(" °C");
  //HUMEDAD//
  Serial.print("Humedad: ");
  Serial.print(DHT.humidity);
  Serial.println(" %");
  delay(2000); // Espera 2 segundos entre lecturas
}


