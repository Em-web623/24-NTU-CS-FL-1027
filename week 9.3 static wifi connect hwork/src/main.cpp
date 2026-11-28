// 
#include <WiFi.h>

const char* ssid = "Malik sadaf";
const char* password = "241027@1027";

IPAddress local_IP(192, 168, 1, 150);
IPAddress gateway(192, 168, 1, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);

void setup() {

    Serial.begin(115200);

    WiFi.mode(WIFI_STA);

    if (!WiFi.config(local_IP, gateway, subnet, primaryDNS)) {
        Serial.println("Static IP Configuration Failed!");
    }

    WiFi.begin(ssid, password);

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.println("Connecting...");
    }

    Serial.println("Connected!");

    Serial.print("Static IP: ");
    Serial.println(WiFi.localIP());
}

void loop() {

}