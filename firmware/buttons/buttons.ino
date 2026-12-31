// Prints the name of any button you press.
// Each button: one leg to its pin, the diagonal leg to GND.

const int COUNT = 9;
const char *names[COUNT] = {"up", "down", "left", "right", "A", "B", "select", "start", "menu"};
const int pins[COUNT]    = {1,    2,      6,      7,       15,  5,   16,       17,      8};
bool wasPressed[COUNT] = {};

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < COUNT; i++) {
    pinMode(pins[i], INPUT_PULLUP);            // reads 1 until pressed
  }
  Serial.println("press a button");
}

void loop() {
  for (int i = 0; i < COUNT; i++) {
    bool pressed = digitalRead(pins[i]) == LOW; // pressed = 0
    if (pressed && !wasPressed[i]) {
      Serial.println(names[i]);
    }
    wasPressed[i] = pressed;
  }
  delay(20);                                    // ignore the tiny bounce in a press
}
