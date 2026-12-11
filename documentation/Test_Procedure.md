# Testing and calibration

## Observed results

The Arduino IDE recognized an Arduino Uno on COM5. The Serial Monitor showed readings around 602–607 and the state LED OFF. This confirms that the program is producing serial output and reading A0; it does not independently confirm the LED or LDR wiring.

## Functional test

| Test | Expected result | Status |
|---|---|---|
| Arduino recognized by IDE | COM port available | Observed (COM5) |
| Analog readings printed | Light level and state appear | Observed |
| Cover LDR | Reading decreases below calibrated threshold | Pending confirmation |
| LED in darkness | LED turns on | Pending confirmation |
| Uncover LDR | Reading rises above threshold | Pending confirmation |
| LED in bright conditions | LED turns off | Pending confirmation |

## Calibration

1. Measure the sensor in normal room lighting.
2. Cover the sensor completely and record the dark reading.
3. Set the threshold to the midpoint of the two readings, provided that the bright reading is higher.
4. Upload the modified sketch and repeat the test.

Example only: bright = 800, dark = 200, threshold = 500. These are not measured project results.

Avoid shining the LED directly at the LDR, since this could cause repeated on/off switching. If the LED flickers near the threshold, hysteresis could be added as a future improvement.
