#include <BleKeyboard.h>
#define PIN_BTN_NEXT D9
#define PIN_BTN_PREV D10

int btnNext = LOW;
int btnNextLast = LOW;
int btnPrev = LOW;
int btnPrevLast = LOW;

BleKeyboard keyboard("Page Flipper", "Valentin Grégoire", 100);

void setup() {
  Serial.begin(115200);
  keyboard.begin();
  pinMode(PIN_BTN_NEXT, INPUT_PULLUP);
  pinMode(PIN_BTN_PREV, INPUT_PULLUP);
}

void loop() {
  if (keyboard.isConnected()) {
    btnNext = digitalRead(PIN_BTN_NEXT);
    if (btnNext != btnNextLast) {
      if (btnNext == LOW) {
        Serial.println("l");
        keyboard.print('l');
      }
      btnNextLast = btnNext;
    }
    btnPrev = digitalRead(PIN_BTN_PREV);
    if (btnPrev != btnPrevLast) {
      if (btnPrev == LOW) {
        Serial.println("h");
        keyboard.print('h');
      }
      btnPrevLast = btnPrev;
    }
  }
}
