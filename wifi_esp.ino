#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <ESP8266WiFi.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define led 2
#define d2 4
#define d1 5

const char* ssid = "";
const char* passw = ""; // pur here u'r wifi info

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  Serial.begin(115200L);
  delay(2500);
  Serial.print("\n");

  pinMode(led, OUTPUT);
  Wire.begin(d2, d1);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, passw);

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextColor(WHITE);
  display.setTextSize(1);
  display.drawRect(0, 0, 128, 64, WHITE);
  display.setCursor(5, 5);
  display.print("Connexion...");
  display.display();

  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(500);
  }


  Serial.println("\nCONNEXION REUSSI");

  display.setCursor(5, 20);
  display.print("Connecte !");
  display.setCursor(5, 35);
  display.print("IP : ");
  display.print(WiFi.localIP());
  display.display();
}

void loop() {
  if (WiFi.isConnected()) {
    digitalWrite(led, HIGH);
    display.fillRect(5, 50, 118, 10, BLACK);  // efface juste la zone RSSI
    display.setCursor(5, 50);
    display.print("RSSI : ");
    display.print(WiFi.RSSI());
    display.print(" dBm");
    display.display();

  } else {
    digitalWrite(led, LOW);
  }

  delay(1000);
}