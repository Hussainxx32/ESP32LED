#define BLYNK_TEMPLATE_ID "TMPL6oV62VWal"
#define BLYNK_TEMPLATE_NAME "ESP32LED"
#define BLYNK_AUTH_TOKEN "" // Hidden for privacy reasones

#include <WiFi.h>            // To connect WIFI to ESP32
#include <wifiClient.h>      // Manages the low-level WIFI connection
#include <BlynkSimpleEsp32.h> 

char ssid[] = ""; // Hidden for privacy reasones
char pass[] = ""; // Hidden for privacy reasones
#define ledpin 2    //Define pin number for the led (GPIO2)

BLYNK_WRITE(V0){         // This function runs when the app sends a value to virtual pin V0
  int pinval = param.asInt();  //Convert the received value (0 or 1) to an integer
  digitalWrite(ledpin, pinval);  //Turn the led ON or OFF based on the received value
}

void setup() {
  Serial.begin(115200);
  pinMode(ledpin, OUTPUT);   
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);  // Connect to wifi and Blynk Cloud

}

void loop() {
 Blynk.run();  // Keep the Blynk connection alive and listen for the app comands

}
