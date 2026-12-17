# OpenLaptop (BestLaptopBuild)

A project to build the most repairable and universal laptop motherboard: a COM Express Type 6 carrier board (6th-gen-class Intel Core i7 module, DDR3, legacy BIOS) with an MXM 3.0 Type-B GPU socket, designed in KiCad 10 to fit a 15.6" chassis. Target: boot Windows, Linux, Android x86_64 and macOS (Hackintosh).

**Status: work in progress, not ready for fabrication.** Nothing has been built or tested. See "Known gaps".

## Pictures

| | |
|---|---|
| ![Routed PCB](docs/images/pcb_routed.png) | ![Block diagram](docs/images/block_diagram.png) |

The block diagram above doubles as the wiring diagram between sheets. Schematic and PCB screenshots from KiCad go in `docs/images/` (`schematic_*.png`, `pcb_kicad.png`).

## Layout

| Folder | Contents |
|---|---|
| `hardware/` | KiCad project: `Laptop.kicad_pro`, 10 schematic sheets, `Laptop.kicad_pcb` (routed), `Laptop_unrouted.kicad_pcb` (placement only), `Laptop.kicad_dru` custom rules, `BLB.pretty` footprint library |
| `hardware/bom/` | `BOM.csv` and the BOM and power budget workbook |
| `firmware/ec/` | Embedded controller (STM32G0B1) skeleton, pin map generated from `docs/MCU_pin_plan.md` |
| `docs/` | Pin plan, charger register setup, routing notes, journal |

## Design

- COM Express Type 6 module on J1 (TE 3-1827231-6), MXM 3.0 Type-B GPU module on J2 (Amphenol 10151114), 80 W GPU baseline.
- 19.5 V ~230 W adapter, 4S2P battery pack, bq24780S charger, embedded controller for power sequencing, battery SMBus and keyboard.
- 280 x 190 mm, 6 layers, two-sided placement. 182 of 252 signal nets are routed by a custom grid router written for this project; checked for shorts and clearance, but not yet by a full KiCad DRC pass on the final board.

## Known gaps

- High-current power nets (VSYS, MOD_VCC, BATT, PHASE, DCIN and charger nets) are unrouted, and the GND planes are not added yet.
- 70 signal nets are unrouted (listed in `docs/Routing_result.md` if present).
- Placeholder footprints: TPS25947, DisplayPort, M.2 Key-E, TRRS jack, DC jack, load/USB switches, buck and LDO blocks.
- J1 pad-row mapping and J2 extra pads and positioning holes are unverified against vendor drawings.
- BOM: only one part has a part number so far; most rows are placeholders, so most rows have no purchase link yet.
- No STEP model, no gerbers, no 3D fit check, no impedance-controlled stack-up, firmware untested.

## Building

Open `hardware/Laptop.kicad_pro` in KiCad 10. Footprints come from `hardware/BLB.pretty` (library table `fp-lib-table`).

## License

MIT, see `LICENSE`.
