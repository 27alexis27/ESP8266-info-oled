# ESP8266-info-oled

An ESP8266 project that connects to Wi-Fi and displays network information on a 128x64 OLED screen (SSD1306).

## Hardware

- ESP8266 board (e.g. NodeMCU, Wemos D1 Mini)
- SSD1306 OLED display (128x64, I2C)
- Wiring: SDA → D2 (GPIO4), SCL → D1 (GPIO5)

## Libraries

- `Adafruit_SSD1306`
- `Adafruit_GFX`
- `ESP8266WiFi`

## How it works

1. **Setup** — The board initializes the OLED display over I2C and starts connecting to the configured Wi-Fi network. While connecting, it shows "Connexion..." on screen.
2. **Connected** — Once connected, the display shows a confirmation message along with the device's local IP address.
3. **Loop** — Every second, the board reads the current Wi-Fi signal strength (RSSI in dBm) and updates it on the display. The onboard LED (GPIO2) stays on as long as Wi-Fi is connected.

## Setup

1. Open `wifi_esp.ino` in the Arduino IDE.
2. Fill in your Wi-Fi credentials:
   ```cpp
   const char* ssid = "your_ssid";
   const char* passw = "your_password";
   ```
3. Install the required libraries via the Library Manager.
4. Select your ESP8266 board and upload.
