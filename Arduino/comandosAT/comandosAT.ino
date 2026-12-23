#include <SoftwareSerial.h>

SoftwareSerial bluetooth(10, 11); // RX, TX

void setup() {
  Serial.begin(9600);       // Inicializa el monitor serial
  bluetooth.begin(9600);    // Inicializa el Bluetooth HC-05
  Serial.println("Listo para comunicarse con el HC-05");
}

void loop() {
  // Enviar datos desde el Arduino al HC-05
  if (Serial.available()) {
    char data = Serial.read();
    bluetooth.print(data);   // Envía datos al HC-05
  }

  // Recibir datos desde el HC-05
  if (bluetooth.available()) {
    char data = bluetooth.read();
    Serial.print(data);       // Muestra en el monitor serial
  }
}

