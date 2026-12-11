# Circuit wiring guide

Disconnect USB power before changing any connections.

## Arduino pin mapping

| Wire | Arduino | Breadboard |
|---|---|---|
| Red | 5V | B5 |
| Yellow | A0 | C10 |
| White | GND | D15 |
| Blue | D8 | B20 |

Wire colors are only a convention.

## Breadboard placement

| Component | First lead | Second lead |
|---|---|---|
| LDR | A5 | A10 |
| 10 kΩ resistor | B10 | B15 |
| LED | A20 (anode, long lead) | A25 (cathode, short lead) |
| 220 Ω or 330 Ω resistor | B25 | C15 |

A–E holes with the same number are internally connected on a standard breadboard. Verify this matches your board's markings. The LDR and resistors are nonpolarized. The LED is polarized.

## Electrical schematic

```text
5V ---- LDR ----+---- 10kΩ ---- GND
                |
                A0

D8 ---- LED (+ to -) ---- 220Ω ---- GND
```

The LED series resistor limits current. Do not omit it. Do not connect this circuit to mains electricity.

## How it works

The LDR resistance increases when light decreases. With the LDR connected to 5V and the 10 kΩ resistor connected to GND, the A0 junction voltage decreases in darkness. The Arduino ADC converts that voltage into a reading between 0 and 1023. When the reading falls below the threshold, D8 goes HIGH and the LED turns on.

This is the intended wiring layout, not a claim that every connection in the physical prototype has been independently verified.
