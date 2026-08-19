/* This software is licensed under the MIT License: https://github.com/spacehuhntech/esp8266_deauther */

#pragma once

#define ENABLE_DEBUG
#define DEBUG_PORT Serial
#define DEBUG_BAUD 115200

// Hardware preset
#define DISPLAY_EXAMPLE_I2C

// #define DEFAULT_ESP8266
// #define NODEMCU
// #define WEMOS_D1_MINI
// #define HACKHELD_VEGA
// #define DISPLAY_EXAMPLE_SPI

// #define MALTRONICS
// #define DSTIKE_DEAUTHER_V1
// #define DSTIKE_DEAUTHER_V2
// #define DSTIKE_DEAUTHER_V3
// #define DSTIKE_DEAUTHER_V3_5
// #define DSTIKE_D_DUINO_B_V5_LED_RING
// #define DSTIKE_DEAUTHER_BOY
// #define DSTIKE_NODEMCU_07
// #define DSTIKE_NODEMCU_07_V2
// #define DSTIKE_DEAUTHER_OLED
// #define DSTIKE_DEAUTHER_OLED_V1_5_S
// #define DSTIKE_DEAUTHER_OLED_V1_5
// #define DSTIKE_DEAUTHER_OLED_V2
// #define DSTIKE_DEAUTHER_OLED_V2_5
// #define DSTIKE_DEAUTHER_OLED_V3
// #define DSTIKE_DEAUTHER_OLED_V3_5
// #define DSTIKE_DEAUTHER_OLED_V4
// #define DSTIKE_DEAUTHER_OLED_V5
// #define DSTIKE_DEAUTHER_OLED_V6
// #define DSTIKE_DEAUTHER_MOSTER
// #define DSTIKE_DEAUTHER_MOSTER_V2
// #define DSTIKE_DEAUTHER_MOSTER_V3
// #define DSTIKE_DEAUTHER_MOSTER_V4
// #define DSTIKE_DEAUTHER_MOSTER_V5
// #define DSTIKE_USB_DEAUTHER
// #define DSTIKE_USB_DEAUTHER_V2
// #define DSTIKE_DEAUTHER_WATCH
// #define DSTIKE_DEAUTHER_WATCH_V2
// #define DSTIKE_DEAUTHER_MINI
// #define DSTIKE_DEAUTHER_MINI_EVO

// #define LYASI_7W_E27_LAMP
// #define AVATAR_5W_E14_LAMP

// Forces formatting of SPIFFS and EEPROM at startup
// #define FORMAT_SPIFFS
// #define FORMAT_EEPROM

// Forces a reset of all settings at startup
// #define RESET_SETTINGS

// ========== CONFIGS ========== //

#if defined(DISPLAY_EXAMPLE_I2C)

// ===== DISPLAY (0.96" I2C OLED) ===== //
  #define SSD1306_I2C
  #define I2C_ADDR 0x3C
  #define I2C_SDA 5  // D1 (GPIO 5)
  #define I2C_SCL 4  // D2 (GPIO 4)
  #define FLIP_DIPLAY true
  
  // 1. Custom Display Header Text
  #define DISPLAY_TEXT "7abhijithm"

// ===== BUTTONS ===== //
  #define BUTTON_UP 14    // D5 (GPIO 14)
  #define BUTTON_DOWN 12  // D6 (GPIO 12)
  #define BUTTON_A 13     // D7 (GPIO 13) - SELECT / ENTER
  #define BUTTON_B 255    // Disabled

// ===== LED (NodeMCU On-board LEDs) ===== //
  #define LED_DIGITAL
  #define LED_PIN_R 16 // NodeMCU on-board LED (D0)
  #define LED_PIN_B 2  // ESP-12 Module LED (D4)

#endif /* if defined(DISPLAY_EXAMPLE_I2C) */
// ============================== //


// ========= FALLBACK ========= //

// ===== AUTOSAVE ===== //
#ifndef AUTOSAVE_ENABLED
  #define AUTOSAVE_ENABLED true
#endif

#ifndef AUTOSAVE_TIME
  #define AUTOSAVE_TIME 60
#endif

// ===== ATTACK ===== //
#ifndef ATTACK_ALL_CH
  #define ATTACK_ALL_CH false
#endif

#ifndef RANDOM_TX
  #define RANDOM_TX false
#endif

#ifndef ATTACK_TIMEOUT
  #define ATTACK_TIMEOUT 600
#endif

#ifndef DEAUTHS_PER_TARGET
  #define DEAUTHS_PER_TARGET 25
#endif

#ifndef DEAUTH_REASON
  #define DEAUTH_REASON 1
#endif

#ifndef BEACON_INTERVAL_100MS
  #define BEACON_INTERVAL_100MS true
#endif

#ifndef PROBE_FRAMES_PER_SSID
  #define PROBE_FRAMES_PER_SSID 1
#endif

// ===== SNIFFER / PACKET MONITOR OPTIMIZATIONS ===== //
#ifndef CH_TIME
  #define CH_TIME 80 // Optimized channel dwell time for real-time packet graphing
#endif

#ifndef MIN_DEAUTH_FRAMES
  #define MIN_DEAUTH_FRAMES 3
#endif

// ===== ACCESS POINT ===== //
#ifndef AP_SSID
  #define AP_SSID "pwned"
#endif

#ifndef AP_PASSWD
  #define AP_PASSWD "deauther"
#endif

#ifndef AP_HIDDEN
  #define AP_HIDDEN false
#endif

#ifndef AP_IP_ADDR
  #define AP_IP_ADDR { 192, 168, 4, 1 }
#endif

// ===== WEB INTERFACE ===== //
#ifndef WEB_ENABLED
  #define WEB_ENABLED true
#endif

#ifndef WEB_CAPTIVE_PORTAL
  #define WEB_CAPTIVE_PORTAL true
#endif

#ifndef WEB_USE_SPIFFS
  #define WEB_USE_SPIFFS false
#endif

#ifndef DEFAULT_LANG
  #define DEFAULT_LANG "en"
#endif

// ===== CLI ===== //
#ifndef CLI_ENABLED
  #define CLI_ENABLED true
#endif

#ifndef CLI_ECHO
  #define CLI_ECHO true
#endif

// =============== LED =============== //
#if !defined(LED_DIGITAL) && !defined(LED_RGB) && !defined(LED_NEOPIXEL) && !defined(LED_MY92) && !defined(LED_DOTSTAR)
  #define LED_DIGITAL
  #define USE_LED false
#else
  #define USE_LED true
#endif

#ifndef LED_PIN_R
  #define LED_PIN_R 255
#endif

#ifndef LED_PIN_G
  #define LED_PIN_G 255
#endif

#ifndef LED_PIN_B
  #define LED_PIN_B 255
#endif

#ifndef LED_ANODE
  #define LED_ANODE false
#endif

#ifndef LED_MODE_OFF
  #define LED_MODE_OFF 0, 0, 0
#endif

#ifndef LED_MODE_SCAN
  #define LED_MODE_SCAN 0, 0, 255
#endif

#ifndef LED_MODE_ATTACK
  #define LED_MODE_ATTACK 255, 0, 0
#endif

#ifndef LED_MODE_IDLE
  #define LED_MODE_IDLE 0, 255, 0
#endif

#ifndef LED_MODE_BRIGHTNESS
  #define LED_MODE_BRIGHTNESS 10
#endif

// =============== DISPLAY =============== //
#ifndef DISPLAY_TIMEOUT
  #define DISPLAY_TIMEOUT 600
#endif

#ifndef DISPLAY_TEXT
  #define DISPLAY_TEXT ""
#endif

#ifndef FLIP_DIPLAY
  #define FLIP_DIPLAY false
#endif

#if !defined(SSD1306_I2C) && !defined(SSD1306_SPI) && !defined(SH1106_I2C) && !defined(SH1106_SPI)
  #define SSD1306_I2C
  #define USE_DISPLAY false
#else
  #define USE_DISPLAY true
#endif

#ifndef I2C_ADDR
  #define I2C_ADDR 0x3C
#endif

#ifndef I2C_SDA
  #define I2C_SDA 5
#endif

#ifndef I2C_SCL
  #define I2C_SCL 4
#endif

// =============== BUTTONS =============== //
#ifndef BUTTON_UP
  #define BUTTON_UP 255
#endif

#ifndef BUTTON_DOWN
  #define BUTTON_DOWN 255
#endif

#ifndef BUTTON_A
  #define BUTTON_A 255
#endif

#ifndef BUTTON_B
  #define BUTTON_B 255
#endif

// ===== Reset ====== //
#ifndef RESET_BUTTON
  #define RESET_BUTTON 0
#endif

// ===== Web ===== //
#ifndef WEB_IP_ADDR
  #define WEB_IP_ADDR (192, 168, 4, 1)
#endif

#ifndef WEB_URL
  #define WEB_URL "deauth.me"
#endif

// ======== CONSTANTS ========== //
#define DEAUTHER_VERSION "2.6.1"
#define DEAUTHER_VERSION_MAJOR 2
#define DEAUTHER_VERSION_MINOR 6
#define DEAUTHER_VERSION_REVISION 1

#define EEPROM_SIZE 4095
#define BOOT_COUNTER_ADDR 1
#define SETTINGS_ADDR 100

// ========== ERROR CHECKS ========== //
#if LED_MODE_BRIGHTNESS == 0
#error LED_MODE_BRIGHTNESS must not be zero!
#endif