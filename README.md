# Audilu

Aplicación móvil Android desarrollada en **Kotlin** e integrada con un dispositivo **Arduino**, diseñada para asistir a padres sordos e hipoacúsicos en el cuidado de sus hijos sin necesidad de estar en la misma habitación.

[https://img.shields.io/badge/Kotlin-7F52FF?style=flat-square&logo=kotlin&logoColor=white]
[https://img.shields.io/badge/Android_Studio-3DDC84?style=flat-square&logo=androidstudio&logoColor=white]
[https://img.shields.io/badge/Arduino-00979D?style=flat-square&logo=arduino&logoColor=white]

## 🎯 Problema y solución

Para padres con hipoacusia o sordera, detectar a distancia el llanto o un sonido de alerta de sus hijos representa un desafío cotidiano. **Audilu** propone una solución tecnológica accesible que combina hardware y software: un módulo basado en Arduino detecta los eventos sonoros en la habitación del niño y envía alertas en tiempo real a la aplicación móvil, traduciéndolas en notificaciones visuales y táctiles (vibración).

## ⚙️ Arquitectura y funcionamiento

1. **Detección (Hardware):** un dispositivo con **Arduino Uno** y **sensor de sonido** monitorea el nivel de ruido ambiente.
2. **Comunicación:** cuando se supera el umbral configurado, el dispositivo envía la señal a la aplicación mediante **Bluetooth**.
3. **Notificación (App Android):** la aplicación en **Kotlin** recibe el evento y dispara una alerta inmediata mediante **vibración y linterna**.

## ✨ Funcionalidades principales

- Conexión y sincronización entre la aplicación Android y el módulo Arduino.
- Recepción de alertas en tiempo real ante detección de sonido, movimiento, temperatura, humedad irregular y gas (dióxido de carbono).
- Configuración del tipo de alerta según preferencia (vibración o luz de linterna) para los datos sensados.
- Notificaciones accesibles pensadas para usuarios sordos e hipoacúsicos.

## 🛠️ Tecnologías utilizadas

- **Mobile:** Kotlin, Android Studio, Android SDK (minSdk `[indicar versión, ej. 24]`).
- **Hardware / IoT:** Arduino, C/C++ (Arduino IDE), `Placa Arduino Uno, sensor de sonido KY-037, sensor de movimiento PIR, sensor de temp. y hum. DHT11, sensor de gases MQ2, batería 9V`.
- **Comunicación:** `Bluetooth HC-05`.

## 📱 Capturas de pantalla

> *(Creá una carpeta `screenshots/` en la raíz del repo, subí 2 o 3 capturas de la app o una foto del prototipo con Arduino, y reemplazá las rutas de abajo)*

| Pantalla principal | Alerta activa | Prototipo Arduino |
| :---: | :---: | :---: |
| [screenshots/inicio.png] | [screenshots/alerta.png] | [screenshots/prototipo.jpg] |
<img width="576" height="1280" alt="app" src="https://github.com/user-attachments/assets/a16c71a8-d35c-48b4-b98b-69da8910bdf4" />
<img width="576" height="1280" alt="app_pref" src="https://github.com/user-attachments/assets/4277b94d-23e3-4381-b8aa-9121d7ebb95f" />
## 🚀 Cómo ejecutar el proyecto

1. Cloná el repositorio:
   ```bash
   git clone [https://github.com/TU-USUARIO/audilu-app.git](https://github.com/TU-USUARIO/audilu-app.git)
