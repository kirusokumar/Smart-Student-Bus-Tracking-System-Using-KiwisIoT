# 🚌 Smart Student Bus Tracking System Using KiwisIoT

## 📌 About the Project

The **Smart Student Bus Tracking System Using KiwisIoT** is an IoT-based project designed to monitor the geographical location of a school bus using GPS technology.

This project uses an **ESP8266 NodeMCU** and a **NEO-6M GPS module** to collect the bus's latitude, longitude, and speed information. The ESP8266 processes the GPS data and sends it to the KiwisIoT cloud platform through an internet-connected Wi-Fi network.

The collected information can be viewed on the KiwisIoT dashboard, helping authorized parents and school administrators monitor the latest reported bus location.

This project demonstrates how GPS and IoT technologies can be combined to develop a simple and affordable transportation monitoring prototype.

## ✨ Features

- GPS-based bus location tracking.
- Latitude and longitude monitoring.
- Bus speed monitoring.
- GPS signal status monitoring.
- Wireless data transmission using ESP8266.
- Cloud-based monitoring through KiwisIoT.
- Remote access to the latest reported tracking information.

## 🔧 Hardware Components

- ESP8266 NodeMCU
- NEO-6M GPS Module
- Breadboard
- Jumper Wires
- Suitable regulated power supply
- Internet connection through an onboard Wi-Fi hotspot or compatible network

## 🔌 Circuit Connections

### NEO-6M GPS Module to ESP8266 NodeMCU

| NEO-6M GPS Pin | ESP8266 NodeMCU |
|---|---|
| VCC | Module-supported supply |
| GND | GND |
| TX | D5 (GPIO14) |
| RX | D6 (GPIO12) |

**Note:** Check your GPS module's voltage and logic-level requirements before connecting it. ESP8266 GPIO pins use 3.3V logic and are not 5V tolerant. Connect all grounds together.

## ☁️ KiwisIoT Dashboard

The KiwisIoT platform is used to receive and visualize the GPS tracking information.

The project uses three dashboard channels:

| Channel | Data |
|---|---|
| Channel 0 | GPS Location (Latitude, Longitude) |
| Channel 1 | GPS Speed (km/h) |
| Channel 2 | GPS Status |

The ESP8266 sends the processed GPS information to KiwisIoT, where authorized users can view the latest available tracking information.

## ⚙️ How It Works

1. The NEO-6M GPS module receives signals from GPS satellites.
2. The GPS module provides geographical information through serial communication.
3. The ESP8266 NodeMCU reads and processes the GPS data.
4. The TinyGPSPlus library extracts latitude, longitude, and speed.
5. The ESP8266 checks whether a valid and recent GPS location is available.
6. The collected information is transmitted to KiwisIoT through an internet-connected Wi-Fi network.
7. Users can monitor the latest reported bus location, speed, and GPS status through the dashboard.

The GPS coordinates can be entered into a map application to identify the corresponding geographical position.

## 💻 Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Library
- TinyGPSPlus Library
- SoftwareSerial Library
- Wi-Fi internet connection

## 🌍 Applications

- School bus location monitoring
- Student transportation monitoring
- College bus tracking
- Vehicle location monitoring
- Educational IoT and GPS tracking projects
- Basic fleet monitoring prototypes

## 🚀 Future Improvements

- Map-based live bus tracking dashboard.
- Multiple school bus monitoring.
- Bus route monitoring.
- Estimated arrival time calculation.
- Geofencing and route deviation notifications.
- Notifications for authorized parents and administrators.
- Mobile-friendly tracking interface.

## ⚠️ Disclaimer

This project is an educational IoT prototype and is not a complete or certified school transportation safety system.

GPS accuracy depends on satellite visibility, and cloud updates depend on internet availability. The ESP8266 requires an external internet connection, such as an onboard mobile Wi-Fi hotspot, to transmit tracking information while the bus is moving.

Bus location information should only be shared with authorized users. Avoid exposing student transportation details or live bus locations publicly.

For vehicle installation, use a suitable automotive-rated power supply, fuse protection, and secure wiring.

## 📖 Project Tutorial

For the complete project explanation, hardware connections, implementation procedure, and Arduino source code, visit the Hackster.io tutorial:

**[Smart Student Bus Tracking System Using KiwisIoT](https://www.hackster.io/kirusokumar/smart-student-bus-tracking-system-using-kiwisiot-94d036)**

## 🔗 Useful KiwisIoT Links

- **KiwisIoT Website:** https://kiwisiot.in/
- **KiwisIoT Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects

The KiwisIoT library is included in the GitHub repository.

---

## ❤️ Final Words

This project demonstrates how GPS and IoT technology can be used together to build a cloud-connected school bus tracking prototype.

With the ESP8266, NEO-6M GPS module, and KiwisIoT platform, we can collect geographical information and monitor the latest reported bus location through a cloud dashboard.

**Explore, build, and create more innovative IoT projects with KiwisIoT!** 🚀