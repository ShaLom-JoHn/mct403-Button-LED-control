
## Input & Output Control - Intelligent AI
|---|
| MCT 403 | 
| U23MTE1065 |

A pushbutton and an LED wired to a microcontroller. Press the button once and the LED turns on. Press it again and the LED turns off. The same circuit is built on two boards: an Arduino Uno and an ESP32.

Built and simulated in [Wokwi](https://wokwi.com).

## Folders

- `arduino_uno/` - sketch for the Arduino Uno
- `esp32/` - sketch for the ESP32

## Pins

| | Arduino Uno | ESP32 |
|---|---|---|
| LED | 5 | GPIO 5 |
| Button | 3 | GPIO 4 |

## Wiring

**Arduino Uno**
- Pin 5 → resistor → LED long leg (anode)
- LED short leg (cathode) → GND
- One button leg → pin 3
- The diagonally opposite button leg → GND

**ESP32**
- GPIO 5 → resistor → LED long leg (anode)
- LED short leg (cathode) → GND
- One button leg → GPIO 4
- The diagonally opposite button leg → GND

Use diagonal legs on the button. The two legs on the same side of a four-leg button are always connected.

## How to run

1. Go to wokwi.com and start a new project with the Arduino Uno or the ESP32 DevKit V1.
2. Add an LED, a resistor and a pushbutton, and wire them as above.
3. Paste the code from the matching folder into the editor.
4. Click **Start Simulation** and press the button.
