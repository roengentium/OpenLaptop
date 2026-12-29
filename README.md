# OpenLaptop (BestLaptopBuild)

A project to build the most repairable and universal laptop motherboard. 
Target: boot Windows, Linux, Android x86_64 and macOS (Hackintosh).

## Pictures

| | |
|---|---|
| ![Routed PCB](docs/images/pcb_routed.png) | ![Block diagram](docs/images/block_diagram.png) |

The block diagram above doubles as the wiring diagram between sheets. Schematic and PCB screenshots from KiCad go in `docs/images/` (`schematic_*.png`, `pcb_kicad.png`).


## Design

- COM Express Type 6 module on J1 (TE 3-1827231-6), MXM 3.0 Type-B GPU module on J2 (Amphenol 10151114), 80 W GPU baseline.
- 19.5 V ~230 W adapter, 4S2P battery pack, bq24780S charger, embedded controller for power sequencing, battery SMBus and keyboard.
- 280 x 190 mm, 6 layers.

## License

MIT, see `LICENSE`.
