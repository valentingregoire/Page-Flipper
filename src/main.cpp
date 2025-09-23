#include <Arduino.h>
#include <BleKeyboard.h>

#define PIN_BTN_NEXT D0
#define PIN_BTN_PREV D1
#define PIN_LED D10

const int LED_TIMEOUT = 100;

int btnNext = LOW;
int btnNextLast = LOW;
int btnPrev = LOW;
int btnPrevLast = LOW;

BleKeyboard keyboard("Page Flipper", "github.com/valentingregoire", 100);

void blink(int duration = LED_TIMEOUT);

void setup()
{
  Serial.begin(115200);
  keyboard.begin();
  pinMode(PIN_BTN_NEXT, INPUT_PULLUP);
  pinMode(PIN_BTN_PREV, INPUT_PULLUP);
  pinMode(PIN_LED, OUTPUT);
}

void loop()
{
  if (!keyboard.isConnected())
  {
    blink(50);
    return;
  }
  btnNext = digitalRead(PIN_BTN_NEXT);
  if (btnNext != btnNextLast)
  {
    if (btnNext == LOW)
    {
      keyboard.write('l');
      blink();
    }
    btnNextLast = btnNext;
  }
  btnPrev = digitalRead(PIN_BTN_PREV);
  if (btnPrev != btnPrevLast)
  {
    if (btnPrev == LOW)
    {
      keyboard.write('h');
      blink();
    }
    btnPrevLast = btnPrev;
  }
}

void blink(int duration)
{
  digitalWrite(PIN_LED, HIGH);
  delay(duration);
  digitalWrite(PIN_LED, LOW);
  delay(duration);
}