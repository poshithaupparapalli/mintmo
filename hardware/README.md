# wiring

Pin numbers come from [ESP32-S3 Retro Handheld](https://github.com/bernardomuniz/esp32-s3-retro-handheld), so its ready-made software should work with no changes. Not tested on my board yet.

**Always unplug the USB before moving a wire.**

| part | its pin | ESP32 pin |
|---|---|---|
| screen | MOSI / SDI | 12 |
| | SCK | 48 |
| | DC | 47 |
| | RESET | 3 |
| | LED | 39 |
| | CS | GND |
| | VCC | 3.3V |
| | GND | GND |
| microSD holder | CS | 10 |
| | MOSI (MO) | 11 |
| | SCK | 13 |
| | MISO (MI) | 9 |
| | 3V3 | 3.3V |
| | GND | GND |
| buttons (other leg to GND) | up / down / left / right | 1 / 2 / 6 / 7 |
| | A / B | 15 / 5 |
| | select / start / menu | 16 / 17 / 8 |

## planned, for focus mode

| part | ESP32 pin |
|---|---|
| light sensor | 4 |
| motion sensor SDA / SCL | 14 / 21 |

## does it fit?

| | size |
|---|---|
| inside of the tin | 91.5 x 56.9 mm |
| screen | about 77 x 43 mm |
| ESP32 board | about 64 x 28 mm |
