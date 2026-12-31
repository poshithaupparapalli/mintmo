#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ILI9341.h>

// which wire goes where
#define BUTTON_A 15
#define SCREEN_DATA 12
#define SCREEN_CLOCK 48
#define SCREEN_DC 47
#define SCREEN_RESET 3
#define SCREEN_LIGHT 39

Adafruit_ILI9341 tft(&SPI, SCREEN_DC, -1, SCREEN_RESET);

// colors
#define PINK  0xFEBC
#define WINE  0x8889
#define BLUSH 0xFCF7
#define LEAF  0x8ED6
#define WHITE 0xFFFF

void drawBody() {
  tft.fillScreen(PINK);
  tft.fillTriangle(160, 64, 122, 30, 152, 34, LEAF);
  tft.fillTriangle(160, 64, 198, 30, 168, 34, LEAF);
  tft.fillRoundRect(90, 58, 140, 120, 55, WINE);
  tft.fillRoundRect(95, 63, 130, 110, 50, WHITE);
  tft.fillCircle(116, 138, 9, BLUSH);
  tft.fillCircle(204, 138, 9, BLUSH);
}

void drawEyes(bool open) {
  tft.fillRect(124, 106, 72, 24, WHITE);       // rub out the old eyes
  if (open) {
    tft.fillCircle(136, 118, 9, WINE);
    tft.fillCircle(184, 118, 9, WINE);
    tft.fillCircle(139, 114, 3, WHITE);
    tft.fillCircle(187, 114, 3, WHITE);
  } else {
    tft.fillRect(127, 117, 18, 4, WINE);
    tft.fillRect(175, 117, 18, 4, WINE);
  }
}

void drawMouth(bool happy) {
  tft.fillRect(144, 131, 32, 26, WHITE);       // rub out the old mouth
  int size = happy ? 14 : 7;
  tft.fillCircle(160, 138, size, WINE);
  tft.fillRect(144, 122, 32, 16, WHITE);       // hide the top half
}

void say(const char *words) {
  tft.fillRect(0, 196, 320, 30, PINK);
  tft.setTextColor(WINE);
  tft.setTextSize(2);
  tft.setCursor(160 - strlen(words) * 6, 204); // centre it
  tft.print(words);
}

void setup() {
  pinMode(BUTTON_A, INPUT_PULLUP); // reads 1 until pressed
  pinMode(SCREEN_LIGHT, OUTPUT);
  digitalWrite(SCREEN_LIGHT, HIGH);

  SPI.begin(SCREEN_CLOCK, -1, SCREEN_DATA, -1);
  tft.begin();
  tft.setRotation(1);

  drawBody();
  drawMouth(false);
  drawEyes(true);
  say("hi! hold A");
}

bool wasHappy = false;
bool eyesOpen = true;

void loop() {
  bool happy = digitalRead(BUTTON_A) == LOW;   // pressed = 0

  if (happy != wasHappy) {                     // only redraw on a change
    drawMouth(happy);
    drawEyes(eyesOpen);
    say(happy ? "yay!!" : "hi! hold A");
    wasHappy = happy;
  }

  bool open = millis() % 3000 > 200;           // blink every 3 seconds
  if (open != eyesOpen) {
    drawEyes(open);
    eyesOpen = open;
  }
  delay(10);
}
