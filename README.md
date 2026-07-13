# Versalino

The software layer for the **Versalino BUS** — the pin architecture I designed
for Arduino-compatible robotics back at Virtuabotix in 2012.

## Why it exists

I designed a line of Arduino-compatible boards called the Versalino, and the
part I'm still proud of isn't the boards — it's the pin architecture. If you
built on Arduino around then, expansion meant shields, and shields meant
stacking: every shield claimed the whole header footprint whether it used three
pins or thirteen, so two devices that each needed a handful of pins would happily
fight over the same real estate. Your project grew upward into a wobbly tower,
and every layer had to know what every other layer was doing.

My answer was to stop treating the pin map as one shared commons and cut it into
standardized **ports** instead. Each Versalino BUS carries the same even
cross-section of the microcontroller — three digital pins, three PWM pins, three
analog pins, plus ground, regulated power, and supply voltage. A peripheral that
follows the standard needs exactly one port, not the whole board. So devices
couldn't step on each other (nothing outside your port belonged to you), a design
built for one BUS ran on any BUS, and because the boards used 90-degree headers,
upgrades loaded side by side instead of stacking into a tower.

This library is the code side of that — the `VersalinoBUS` / `VersalinoPIN`
types that let you address a port by name instead of memorizing which physical
pin ended up where.

## Install

**Arduino IDE:** copy this folder into your `libraries/` directory (or *Sketch →
Include Library → Add .ZIP Library…*), then restart the IDE. The examples show up
under *File → Examples → Versalino*:

- `VersalinoBlinkAll` — walk every pin on the BUS.
- `VersalinoExplicitTemplate` / `VersalinoTemplateFunctions` — the patterns for
  writing peripheral code that stays portable across BUS ports.

## License

Apache-2.0. I wrote this library myself — no third-party code in it — so it's mine
to license, and I'd rather it be genuinely reusable. Use it commercially, fork it,
build products on it; keep the attribution and we're good. (It first shipped under
GPL v3. As the sole author I've relicensed it to Apache-2.0, which supersedes the
original — see [LICENSE](LICENSE) and [NOTICE](NOTICE). The board *hardware*
designs are going out under CC BY 4.0 as I recover the files.)

## The full write-up

The architecture, the boards, and the original guides, restored with their
original dates: <https://josephdattilo.com/open-source/versalino/>

— Joseph Dattilo
