## ESP8266 Deauther

## 🛠️ Required Hardware Components

| Component | Specification / Details |
| :--- | :--- |
| **Microcontroller** | NodeMCU 1.0 (ESP-12E / ESP8266 Module with CP2102 or CH340 USB-to-UART bridge) |
| **Display** | 0.96-inch 128×64 I2C OLED Display (Driver: `SSD1306` / `SH1106`, I2C Address: `0x3C`) |
| **Navigation Buttons** | 3× Tactile Push Buttons (Normally Open / NO) |
| **Prototyping** | Solderless Breadboard and Male-to-Male Jumper Wires |

---

## 📌 Wiring & Pinout Diagram

Connect the OLED display and tactile navigation buttons to your NodeMCU as outlined below:

### 1. I2C OLED Display (4-Pin)

| OLED Pin | NodeMCU Pin | ESP8266 GPIO | Description |
| :---: | :---: | :---: | :--- |
| **GND** | `GND` | `GND` | Power Ground |
| **VCC** | `3V3` (or `5V`/`Vin`) | `3.3V` / `Vin` | Display Logic Supply |
| **SCL** | `D1` | `GPIO 5` | I2C Clock Line |
| **SDA** | `D2` | `GPIO 4` | I2C Data Line |

### 2. Push Buttons (Active LOW with Internal Pull-Ups)


| Button Function | NodeMCU Pin | ESP8266 GPIO | Action / Navigation |
| :--- | :---: | :---: | :--- |
| **UP** | `D5` | `GPIO 14` | Scroll Up / Previous Item |
| **DOWN** | `D6` | `GPIO 12` | Scroll Down / Next Item |
| **SELECT / A** | `D7` | `GPIO 13` | Open / Select / Execute |
| *(Optional)* **BACK / B** | `D3` | `GPIO 0` | Dedicated Return / Exit |

---

## 💻 Environment Setup & Drivers

### 1. Drivers
Ensure the matching VCP (Virtual COM Port) driver is installed for your NodeMCU board:
## install 
```
CP210x_Universal_Windows_Driver\silabser.inf
```
* **Silicon Labs CP210x Drivers:** Download from the [Silicon Labs Official VCP Portal](https://www.silabs.com/developers/usb-to-uart-bridge-vcp-drivers) or install from the included `CP210x_Universal_Windows_Driver` directory.
* **WCH CH340 Drivers:** Install if your development board uses a CH340G / CH340C bridge chip.

### 2. Arduino IDE Configuration
1. Open **Arduino IDE**.
2. Navigate to **File** > **Preferences**.
3. In **Additional Boards Manager URLs**, append:
   ```plaintext
   https://arduino.esp8266.com/stable/package_esp8266com_index.json
   ```
4. Open **Tools** > **Board** > **Boards Manager...**, search for `esp8266`, and install version **3.1.2** (or **2.7.4**).

---

## Clone The Repository

   ```plaintext
   git clone https://github.com/7abhijithm/esp8266_deauther.git
   cd esp8266_deauther
   ```
---

## ⚡ Flashing Instructions

### Step 1: Clean Chip Flash Memory *(Recommended)*
Clear any leftover/corrupted SPIFFS or EEPROM configuration settings prior to flashing:

```bash
esptool --port COM7 erase-flash
```
*(Replace `COM7` with your target device's active serial port).*

## ⚙️ Easy Flash With esptool

```bash
esptool --port COM7 --baud 921600 write_flash 0x0 esp8266_deauther.bin
```

### Step 2: Configure Arduino IDE Settings
Open `esp8266_deauther/esp8266_deauther.ino` and configure the following parameters under the **Tools** menu:

* **Board:** `NodeMCU 1.0 (ESP-12E Module)`
* **Upload Speed:** `921600` *(fallback to `115200` if upload fails)*
* **CPU Frequency:** `80 MHz` *(or `160 MHz` for faster sniffing sweeps)*
* **Flash Size:** `4MB (FS:2MB OTA:~1019KB)`
* **Port:** Select your active NodeMCU COM port *(e.g., `COM7`)*

### Step 3: Compile and Upload
1. Press `Ctrl + U` (or click the **Upload** button `➔`) in the Arduino IDE.
2. Once the upload reaches 100%, the OLED display will initialize into the custom bootloader interface.

---

## 🕹️ Operational Controls & Features

* **Custom Boot Screen:** Boots with centered typography displaying `> Scanning...` along with the `@7abhijithm` handle.
* **Stealth Boot (AP Disabled):** The board boots silently without broadcasting Wi-Fi beacons on startup.
* **On-Demand AP / Web UI Toggle:**
  1. Scroll down to `AP: OFF` on the main OLED menu and press **SELECT (`D7`)**.
  2. The Wi-Fi hotspot initializes, starts broadcasting `pwned` (Default Password: `deauther`), and updates status to `*AP: ON`.
  3. Connect to the `pwned` Wi-Fi network and open [http://192.168.4.1](http://192.168.4.1) in any browser to access the management interface.
  4. Press **SELECT** on `*AP: ON` at any time to immediately terminate the hotspot and return to silent operation.
* **Live Sniffing & RSSI Diagnostics:** Monitor live packet density graphs and inspect access point RSSI values directly under the `SCAN` and `SHOW` menus.
