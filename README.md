# Page Flipper V2

## V1

For V1, refer to the [`main` branch](https://github.com/valentingregoire/Page-Flipper/tree/main).

## What changed in `V2`?

- button presses handled better
- simplified with only 2 buttons: previous page and next page
- developed with PlatformIO
- developed for the Seeed Xiao ESP32C3

## Remarks

Note that the BLE Keyboard library only would work with `Nimble-Arduino^1.4.0` (see `platformio.ini`)

## Dependencies

Since the original BLEKeyboard library is not maintainer anymore for years, I ventured through the existing forks. I found [Sakul's implementation](https://github.com/sakul-the-one/sakuls-ESP32-BLE-Keyboard), and it works well, which can't be said about other forks.
