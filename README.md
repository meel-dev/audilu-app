# Audilu — Conectando Familias con Tecnología Inclusiva

Aplicación móvil Android desarrollada en **Kotlin** e integrada con un dispositivo **Arduino**, diseñada para asistir a padres sordos e hipoacúsicos en el cuidado de sus hijos a distancia.

Proyecto presentado en la **51° Feria Provincial de Educación, Arte, Ciencias y Tecnología (ACTE 2024)** — Provincia de Buenos Aires.

<p>
  <img src="https://img.shields.io/badge/Kotlin-7F52FF?style=flat-square&logo=kotlin&logoColor=white" alt="Kotlin" />
  <img src="https://img.shields.io/badge/Android_Studio-3DDC84?style=flat-square&logo=androidstudio&logoColor=white" alt="Android Studio" />
  <img src="https://img.shields.io/badge/Android_SDK-21%2B-3DDC84?style=flat-square&logo=android&logoColor=white" alt="Android SDK 21+" />
  <img src="https://img.shields.io/badge/Arduino-00979D?style=flat-square&logo=arduino&logoColor=white" alt="Arduino" />
  <img src="https://img.shields.io/badge/Bluetooth-HC--05-0082FC?style=flat-square&logo=bluetooth&logoColor=white" alt="Bluetooth HC-05" />
</p>

## 🎯 Problema y solución

Para padres con hipoacusia o sordera, detectar a distancia el llanto de sus hijos o una situación de riesgo en la habitación representa un desafío cotidiano. **Audilu** combina un dispositivo físico portátil con una aplicación Android para monitorear el entorno en tiempo real y traducir los eventos detectados en **alertas accesibles mediante vibración y luz de linterna**.

## ⚙️ Arquitectura y funcionamiento

1. **Detección (Hardware — Arduino):** un dispositivo portátil compacto (~8,5 × 8,5 × 5 cm, alimentado con batería de 9V y carcasa impresa en 3D con PLA) monitorea el ambiente mediante sensores de **sonido**, **movimiento**, **temperatura/humedad** y **gas**.
2. **Comunicación:** cuando se detecta un evento o un valor fuera de rango, la placa **Arduino Uno** transmite la señal de forma inalámbrica a través del módulo **Bluetooth HC-05**.
3. **Notificación (App Android):** la app en **Kotlin** recibe la alerta en tiempo real y avisa al usuario mediante **vibración** y/o **linterna**, según sus preferencias configuradas.

## ✨ Funcionalidades principales

- Conexión y sincronización Bluetooth entre la aplicación Android y el dispositivo Audilu.
- Monitoreo y recepción de alertas en tiempo real ante detección de **sonido**, **movimiento**, **temperatura/humedad irregular** y **gases**.
- Configuración personalizada del tipo de alerta (vibración o linterna) para los eventos sensados.
- Interfaz diseñada con foco en accesibilidad para personas sordas e hipoacúsicas.

## 🛠️ Tecnologías utilizadas

### Aplicación móvil (Android)
- **Lenguaje y entorno:** Kotlin, Android Studio, Gradle (Kotlin DSL).
- **SDK:** `minSdk 21` (Android 5.0+) · `targetSdk 34` (Android 14).
- **Arquitectura y UI:** ViewBinding, Navigation Component, ViewModel, LiveData, Material Design, ViewPager2 y SplashScreen API.

### Hardware e IoT (Arduino)
- **Placa y alimentación:** Arduino Uno, batería de 9V, carcasa diseñada en 3D (filamento PLA).
- **Sensores:** sonido (`KY-037` / `KY-038`), temperatura y humedad (`DHT11`), movimiento (`PIR`) y gases (`MQ-2`).
- **Comunicación y librerías:** módulo Bluetooth `HC-05`, `SoftwareSerial`, `DHT` y `Adafruit_Sensor`.

## 📱 Aplicación Android

| Pantalla principal | Configuración de alertas | Primera versión (evolución UI) |
| :---: | :---: | :---: |
| <img src="Screenshots%20y%20imagenes/app-home.jpg" width="220" alt="Pantalla principal de Audilu" /> | <img src="Screenshots%20y%20imagenes/app_pref.jpg" width="220" alt="Configuración de preferencias" /> | <img src="Screenshots%20y%20imagenes/primer-version-app.png" width="220" alt="Primera versión de la app" /> |

## 🔌 Prototipo, diseño 3D y circuito eléctrico

| Prototipo físico real | Carcasa del dispositivo | Plano eléctrico final |
| :---: | :---: | :---: |
| <img src="Screenshots%20y%20imagenes/prototipo-real.png" width="250" alt="Prototipo físico real de Audilu" /> | <img src="Screenshots%20y%20imagenes/carcasa-dispositivo.png" width="250" alt="Carcasa impresa en 3D" /> | <img src="Screenshots%20y%20imagenes/Plano_Electrico_Final.png" width="250" alt="Plano eléctrico final" /> |

<details>
<summary>Ver evolución del diseño 3D del prototipo</summary>

<br>

| Primer diseño 3D | Modelo 3D | Diseño 3D (vista 1) | Diseño 3D (vista 2) |
| :---: | :---: | :---: | :---: |
| <img src="Screenshots%20y%20imagenes/primer-dise%C3%B1o-3d.png" width="180" alt="Primer diseño 3D" /> | <img src="Screenshots%20y%20imagenes/prototipo-3d-1.png" width="180" alt="Modelo 3D" /> | <img src="Screenshots%20y%20imagenes/Prototipo-dise%C3%B1o-3d.png" width="180" alt="Prototipo diseño 3D vista 1" /> | <img src="Screenshots%20y%20imagenes/prototipo-dise%C3%B1o-3d-2.png" width="180" alt="Prototipo diseño 3D vista 2" /> |

</details>

## 📂 Estructura del repositorio

```text
audilu-repositorio/
├── app/                     # Código fuente de la aplicación Android (Kotlin)
├── Arduino/                 # Sketches de prueba por sensor y código final Bluetooth (codFinalBT/)
├── Documentación/           # Informe oficial de la Feria ACTE y carpeta de campo (PDF)
└── Screenshots y imagenes/  # Capturas de la app, diseños 3D, prototipo real y plano eléctrico
```

## 📄 Documentación del proyecto

- 📘 [Informe completo — Feria Provincial ACTE 2024 (PDF)](Documentaci%C3%B3n/Informe%20AUDILU.pdf)
- 📓 [Carpeta de campo y registro del proceso (PDF)](Documentaci%C3%B3n/carpeta%20de%20campo-contenido.pdf)

## 🚀 Cómo ejecutar el proyecto

### App Android
1. Cloná el repositorio:
   ```bash
   git clone [https://github.com/meel-dev/audilu-repositorio.git](https://github.com/meel-dev/audilu-repositorio.git)
   ```
2. Abrí la carpeta raíz del proyecto (`audilu-repositorio`) en **Android Studio**.
3. Esperá a que finalice la sincronización de **Gradle**.
4. Conectá un dispositivo Android físico (recomendado para probar Bluetooth, vibración y linterna) y ejecutá la app con **Run**.

### Firmware Arduino
1. Abrí el sketch de la carpeta `Arduino/codFinalBT/` en **Arduino IDE**.
2. Instalá las librerías `DHT` y `Adafruit_Sensor` (incluida en `Arduino/Adafruit_Sensor-master.zip`).
3. Conectá la placa **Arduino Uno**, seleccioná el puerto correspondiente y cargá el código.

## 🌐 Proyecto relacionado

- **Sitio web de presentación:** [Audilu Web](https://github.com/meel-dev/Proyecto_Final-Pagina-PD)

## 👩‍💻 Autora y equipo

Desarrollado por **Melanie Romero** junto a su equipo como proyecto final de 7° año en la **E.E.S.T. N.° 2 "República Argentina"** (San Miguel, Buenos Aires).

<a href="https://www.linkedin.com/in/melanie-romero-5b4595303/">
  <img src="https://img.shields.io/badge/LinkedIn-0A66C2?style=flat-square&logo=linkedin&logoColor=white" alt="LinkedIn" />
</a>
