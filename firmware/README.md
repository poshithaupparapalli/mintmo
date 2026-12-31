# firmware

| folder | what it does |
|---|---|
| `buttons` | prints the name of any button you press |
| `mint` | draws the mint on the screen. it blinks, and smiles when you hold A |

## running the code without the parts

1. go to [wokwi.com/projects/new/esp32-s3](https://wokwi.com/projects/new/esp32-s3)
2. paste `mint/mint.ino` into the `sketch.ino` tab
3. paste `mint/diagram.json` into the `diagram.json` tab
4. in Library Manager, add `Adafruit GFX Library` and `Adafruit ILI9341`
5. press play, then hold the red button

## running it on the real board

In the Arduino IDE, install the `esp32` boards, pick **ESP32S3 Dev Module**, open the `.ino` file and press Upload.

## the games

The games run on [Retro-Go](https://github.com/ducalex/retro-go). [ESP32-S3 Retro Handheld](https://github.com/bernardomuniz/esp32-s3-retro-handheld) has a ready-made version for this board. From that repo's folder:

```bash
pip install esptool
esptool.py --chip esp32s3 write_flash 0x0 firmware/retro-go_1.46-dirty_esp32-s3-devkit.img
```

Games go on the memory card in `/roms/nes` and `/roms/gb`. No game files in this repo.

The board runs one at a time for now: loading Retro-Go replaces the mint, and the other way around.
