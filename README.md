# Versalino

The **Versalino BUS** is a pin architecture for Arduino-compatible hobby
robotics, designed by [Joseph Dattilo](https://josephdattilo.com) at
Virtuabotix LLC in 2012. This library is the software layer that makes the
BUS usable from code.

## The idea

Instead of treating an Arduino's pin map as one shared commons that every
shield fights over, the Versalino cuts it into standardized **ports**. Each
BUS carries the same even cross-section of the microcontroller — three
digital pins, three PWM pins, three analog pins, plus ground, regulated
power, and supply voltage. A peripheral that follows the standard needs
exactly one port, not the whole board, so:

- devices can't interfere with each other — nothing outside your port is yours;
- a design built for one BUS runs on any BUS (including future, more powerful boards);
- with 90-degree headers, upgrades load side by side instead of stacking into a tower.

## Install

**Arduino IDE:** copy this folder into your `libraries/` directory (or use
*Sketch → Include Library → Add .ZIP Library*), then restart the IDE. Open
the examples under *File → Examples → Versalino*.

## Examples

- `VersalinoBlinkAll` — walk every pin on the BUS.
- `VersalinoExplicitTemplate` / `VersalinoTemplateFunctions` — the template
  patterns for writing BUS-portable peripheral code.

## Full write-up

The architecture, the boards, and the original guides:
<https://josephdattilo.com/open-source/versalino/>

## License

Apache License 2.0. Originally released under GPL v3; relicensed by
Joseph Dattilo (sole author and copyright holder). Attribution to
Joseph Dattilo required. See `LICENSE` and `NOTICE`.
