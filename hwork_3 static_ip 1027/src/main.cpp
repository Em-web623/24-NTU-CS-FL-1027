
#include <Arduino.h>
#include <WiFi.h>

// Wi-Fi details
const char* ssid = "Imaan";
const char* password = "imaan1603";

// Static IP configuration
IPAddress local_IP(192, 168, 1, 15);
IPAddress gateway(192, 168, 1, 25);
IPAddress subnet(255, 255, 255, 0);
IPAddress dns(8.8, 8, 8, 8); // Google DNS

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println();
  Serial.println("ESP32 Static IP Wi-Fi Connection");

  // Set Wi-Fi Station mode
  WiFi.mode(WIFI_STA);

  // Configure Static IP
  if (!WiFi.config(local_IP, gateway, subnet, dns)) {
    Serial.println("Static IP configuration failed!");
  }

  // Connect to Wi-Fi
  Serial.println("Connecting to WiFi...");

  WiFi.begin(ssid, password);

  // Wait for connection
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println();
  Serial.println("WiFi Connected Successfully!");

  // Display network information
  Serial.println("Network Configuration:");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());

  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());

  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP());
}

void loop() {
}