# BestLaptopBuild PCB setup (starting point, not verified)

## Before first "Update PCB from Schematic"
1. Add BLB.pretty as a footprint library named BLB (Preferences > Manage Footprint Libraries).
2. J1 and J2 are STAND-INS: pad names match the schematic (440 / 285), geometry is approximate. Do not fabricate. Replace with the TE 3-1827231-6 and MXM socket drawings.
3. Footprints still unresolved (custom or placeholder): J4, J14, J15, J16, J50, J5, J6, U10-U13, U22, U33, U40.

## Stackup (suggested, 6 layers)
F.Cu signal / In1 GND / In2 power / In3 signal... confirm with your fab's impedance calculator:
L1 signal, L2 GND, L3 signal, L4 power (VSYS, MOD_VCC, rails), L5 GND, L6 signal.

## Net classes (starting values; check against the fab's capability)
| Class | Nets | Width | Notes |
|---|---|---|---|
| PWR_HIGH | VSYS, BATT+, charger loop, MOD_VCC, PWR_SRC | pours / >= 3 mm | up to ~12 A; use planes/pours, many vias |
| PWR_MID | +5V, +5V_AUX, +3V3, +3V3_AUX | 0.5-1.0 mm | |
| PCIE_x16 | PEG_*, PCIE_* | 85 ohm diff | length match within each pair, ~5 mil intra-pair, keep PEG lanes on one layer pair |
| DP_EDP | DDI/DP_*, eDP lanes | 100 ohm diff | |
| SATA_USB | SATA*, USB* | 90-100 ohm diff | |
| DEFAULT | everything else | 0.15-0.2 mm | |

## Placement order
1. COMe connector and MXM socket first (they set the outline), PEG x16 routed straight between them.
2. DC jack / charger / battery connector in one corner, short high-current loop.
3. Ports and displays at board edges; SPI socket and jumpers reachable.
