#include <ESP8266WiFi.h>
#include <SoftwareSerial.h>
#include <TinyGPSPlus.h>
#include <KiwisIoT.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Configuration
const char* topic = "YOUR_KIWISIOT_TOPIC";

KiwisIoT kiwisiot(ssid, pass, topic);

// GPS Configuration
SoftwareSerial gpsSerial(D5, D6);
TinyGPSPlus gps;

// Timing
unsigned long lastSendTime = 0;
const unsigned long sendInterval = 5000;

void setup() {
  Serial.begin(115200);

  // Start GPS communication
  gpsSerial.begin(9600);

  // Initialize KiwisIoT
  kiwisiot.begin();

  Serial.println("Smart Student Bus Tracking");
  Serial.println("GPS Initializing...");
}

void loop() {

  // Maintain KiwisIoT connection
  kiwisiot.run();

  // Read GPS data
  while (gpsSerial.available()) {
    gps.encode(gpsSerial.read());
  }

  // Send data every 5 seconds
  if (millis() - lastSendTime >= sendInterval) {

    lastSendTime = millis();

    if (gps.location.isValid() &&
        gps.location.age() < 10000) {

      // Get GPS Coordinates
      double latitude = gps.location.lat();
      double longitude = gps.location.lng();

      // Get GPS Speed
      float speed = 0.0;

      if (gps.speed.isValid()) {
        speed = gps.speed.kmph();
      }

      // Convert coordinates into a string
      String locationData =
        String(latitude, 6) + "," +
        String(longitude, 6);

      // Send GPS information to KiwisIoT
      kiwisiot.send("0", locationData);
      kiwisiot.send("1", speed);
      kiwisiot.send("2", "GPS FIXED");

      // Serial Monitor Output
      Serial.println("----------------------");
      Serial.print("Latitude: ");
      Serial.println(latitude, 6);

      Serial.print("Longitude: ");
      Serial.println(longitude, 6);

      Serial.print("Speed: ");
      Serial.print(speed);
      Serial.println(" km/h");

      Serial.println("GPS Status: GPS FIXED");

    } else {

      // GPS location is not currently valid
      kiwisiot.send("2", "WAITING FOR GPS");

      Serial.println("Waiting for valid GPS location...");
    }
  }
}