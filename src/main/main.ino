#include <BleKeyboard.h>
#define PIN_BTN_NEXT D9
#define PIN_BTN_PREV D10

int btnNext = LOW;
int btnPrev = LOW;
int lastBtnNext = HIGH;
int lastBtnPrev = HIGH;

BleKeyboard keyboard("Page_Flipper", "Valeir", 100);

void setup() {
  Serial.begin(115200);
  keyboard.begin();
  pinMode(PIN_BTN_NEXT, INPUT_PULLUP);
  pinMode(PIN_BTN_PREV, INPUT_PULLUP);
}

void loop() {
  if (keyboard.isConnected()) {
    btnNext = digitalRead(PIN_BTN_NEXT);
    btnPrev = digitalRead(PIN_BTN_PREV);
    if (lastBtnNext == HIGH && btnNext == LOW) {
      keyboard.print('l');
    }
    if (lastBtnPrev == HIGH && btnPrev == LOW) {
      keyboard.print('h');
    }
    lastBtnNext = btnNext;
    lastBtnPrev = btnPrev;
    delay(100);
  }
}
