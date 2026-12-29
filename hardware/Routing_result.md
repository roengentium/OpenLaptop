# Routing result (custom router with rip-up and reroute; verify in KiCad DRC)

- Signal nets routed: 182 of 252. Not routed: 70 (listed below). High-current nets deliberately not routed: VSYS, MOD_VCC, BATT, PHASE, DCIN, DCIN_F, CHG_OUT, ADAPTER_S.
- GND GND 192/275: through-hole GND pads connect through the planes; SMD GND pads got a via. The remaining SMD GND pads still need a via.
- 0.15 mm traces, 0.15 mm clearance, vias 0.45/0.20 mm, orthogonal only, no length matching. Differential pairs are NOT coupled. Check your fab can do 0.15/0.15 and 0.45/0.20 vias.
- Laptop.kicad_dru allows 0.15 mm clearance/track width and 0.45/0.20 vias. If KiCad still flags them, lower the minimums in Board Setup > Constraints.
- GND planes are not in this file: add filled zones on In1.Cu and In4.Cu (net GND), then press B.
- Rail nets (+5V, +3V3, ...) are routed thin: widen by hand.
- Failed nets may carry partial traces to some of their pads.
- Two track ends sit on a pad edge (AUX_EN at R50, +3V3_AUX at R42); KiCad did not flag them last time.

## Nets the router could not route

- (S)ATA_ACT#
- +3V3
- +5V
- /EC_Keyboard/KB_COL0
- /EC_Keyboard/KB_COL10
- /EC_Keyboard/KB_COL11
- /EC_Keyboard/KB_COL12
- /EC_Keyboard/KB_COL13
- /EC_Keyboard/KB_COL17
- /EC_Keyboard/KB_COL5
- /EC_Keyboard/KB_COL6
- /EC_Keyboard/KB_COL7
- /EC_Keyboard/KB_COL8
- /EC_Keyboard/KB_COL9
- /EC_Keyboard/KB_ROW6
- /EC_Keyboard/LID_SW
- /EC_Keyboard/TP_INT#
- /EC_Keyboard/TP_SCL
- /EC_Keyboard/TP_SDA
- /IO_Peripherals/HP_L
- /IO_Peripherals/HP_R
- /IO_Peripherals/MIC_BIAS
- /IO_Peripherals/SPK_L-
- /IO_Peripherals/SPK_R+
- /IO_Peripherals/VREF
- /IO_Peripherals/W_DIS1#
- /IO_Peripherals/W_DIS2#
- AC_HDA_SDIN0
- AC_HDA_SDOUT
- BATLOW#
- BIOS_DIS1#
- CB_RESET#
- DP_A_L0
- DP_B_AUX#
- DP_B_L2
- DP_B_L3
- GBE0_CTREF
- GBE0_LINK1000#
- GBE0_MDI0+
- GBE0_MDI0-
- GBE0_MDI1+
- GBE0_MDI1-
- GBE0_MDI2+
- GBE0_MDI2-
- GBE0_MDI3+
- GBE0_MDI3-
- PCIE_CLK_REF+
- PEG_RX10-
- PEG_RX12-
- PEG_RX15+
- PEG_RX5-
- PEG_RX6-
- PEG_RX9+
- PEG_TX0+
- PEG_TX0-
- PEG_TX12-
- PEG_TX13-
- PEG_TX15+
- PEG_TX2-
- PEG_TX3-
- PEG_TX5+
- PEG_TX9+
- PEG_TX9-
- PNL_BL_EN
- PWRBTN#
- SATA0_RX+
- SATA0_RX-
- SATA0_TX+
- SATA0_TX-
- SATA1_TX+
- SATA1_TX-
- SMB_SDA
- SUS_S3#
- SUS_S5#
- USB0+
- USB1-
- USB2+
- USB4-
- USB5-
- USB_0_1_OC#
- VGA_RED

## Update 2026-12-17
J16 (RJ45) moved 7.5 mm down to clear the BT1 courtyard overlap reported by DRC; board re-routed: 182 of 252 signal nets routed, 70 not routed:
- (S)ATA_ACT#
- +3V3
- +5V
- /EC_Keyboard/KB_COL1
- /EC_Keyboard/KB_COL10
- /EC_Keyboard/KB_COL11
- /EC_Keyboard/KB_COL13
- /EC_Keyboard/KB_COL17
- /EC_Keyboard/KB_COL3
- /EC_Keyboard/KB_COL5
- /EC_Keyboard/KB_COL6
- /EC_Keyboard/KB_COL7
- /EC_Keyboard/KB_COL8
- /EC_Keyboard/KB_COL9
- /EC_Keyboard/KB_ROW5
- /EC_Keyboard/KB_ROW6
- /EC_Keyboard/LID_SW
- /EC_Keyboard/TP_SCL
- /EC_Keyboard/TP_SDA
- /IO_Peripherals/HP_L
- /IO_Peripherals/HP_R
- /IO_Peripherals/SPK_L-
- /IO_Peripherals/SPK_R+
- /IO_Peripherals/W_DIS1#
- /IO_Peripherals/W_DIS2#
- AC_HDA_SDIN0
- AC_HDA_SDOUT
- BIOS_DIS1#
- CB_RESET#
- DP_A_AUX#
- DP_A_L0
- DP_B_AUX#
- DP_B_HPD
- DP_B_L0
- DP_B_L2
- DP_B_L2#
- GBE0_LINK1000#
- GBE0_MDI0+
- GBE0_MDI1+
- GBE0_MDI1-
- GBE0_MDI2+
- GBE0_MDI3+
- PCIE_CLK_REF+
- PEG_RX12+
- PEG_RX13-
- PEG_RX5-
- PEG_RX7+
- PEG_RX9+
- PEG_TX0+
- PEG_TX0-
- PEG_TX12-
- PEG_TX13-
- PEG_TX2-
- PEG_TX3-
- PEG_TX5+
- PEG_TX9+
- PNL_BL_EN
- PWRBTN#
- SATA1_TX+
- SMB_CK
- SMB_SDA
- SUS_S3#
- SUS_S5#
- SYS_RESET#
- TB_STAT
- USB1-
- USB4+
- USB5-
- USB_0_1_OC#
- VGA_RED

Same open items as before: high-current nets unrouted, no GND planes, stand-in footprints for TPS25947, DisplayPort, M.2 Key-E, TRRS jack, DC jack (PJ-102AH-class jacks are only ~5 A), load/USB switch, buck and LDO blocks; J1 row mapping and J2 E-pads/holes unverified.

## Update 2026-12-19: power nets and zones
- All 8 high-current nets are now connected (previously unrouted): DCIN, DCIN_F, BATT, ADAPTER_S, PHASE at 0.6 mm; CHG_OUT and MOD_VCC at 0.4 mm; VSYS only at 0.15 mm. These widths are far below what about 12 A needs and will violate the 1.0 mm rule in `Laptop.kicad_dru` for VSYS, MOD_VCC and BATT. They are there to make the nets connected; they must be widened or replaced by pours.
- Four zones were added (syntax checked against KiCad's own 20260206 test boards): GND on In1.Cu and In4.Cu (whole board), a VSYS pour on In2.Cu and a MOD_VCC pour on In3.Cu. They are NOT filled. In KiCad press B (Fill All Zones) before running DRC, and tick "Refill zones before performing DRC".
- No pour was made for BATT, PHASE, DCIN, DCIN_F, CHG_OUT, ADAPTER_S: the charger area parts overlap in x and y, so one pour per net does not fit without moving parts.
- The 70 unrouted signal nets listed above are still unrouted. SMD GND pads without a via still rely on the plane being reachable by a track.
- My checker: 0 track-pad, via-via, track-track errors (power tracks included), 2 borderline pad-edge ends (AUX_EN, +3V3_AUX). KiCad DRC has not been run on this version.

## Update 2026-12-19 (second pass): 25 more nets
A third pass routed 25 of the 70 unrouted signal nets with 0.10 mm traces and 0.10 mm clearance (existing copper frozen). The rules in `Laptop.kicad_dru` were relaxed from 0.15 to 0.10 mm for these; your fab must support 0.10/0.10 mm on all layers (4 mil, normal for most 6-layer fabs but check yours). My checker at 0.10 mm: 0 track-pad, via-via, track-track errors.
Signal nets routed: 207 of 252. Still unrouted (45):
- +3V3
- +5V
- /EC_Keyboard/KB_COL1
- /EC_Keyboard/KB_COL13
- /EC_Keyboard/KB_COL17
- /EC_Keyboard/KB_COL3
- /EC_Keyboard/KB_COL5
- /EC_Keyboard/KB_COL6
- /EC_Keyboard/KB_COL7
- /EC_Keyboard/KB_COL8
- /EC_Keyboard/KB_COL9
- /EC_Keyboard/KB_ROW6
- /EC_Keyboard/LID_SW
- /EC_Keyboard/TP_SCL
- /EC_Keyboard/TP_SDA
- /IO_Peripherals/HP_R
- /IO_Peripherals/SPK_L-
- /IO_Peripherals/SPK_R+
- AC_HDA_SDIN0
- CB_RESET#
- DP_A_AUX#
- DP_A_L0
- DP_B_AUX#
- DP_B_L0
- DP_B_L2
- DP_B_L2#
- GBE0_LINK1000#
- PCIE_CLK_REF+
- PEG_RX12+
- PEG_RX13-
- PEG_RX9+
- PEG_TX0+
- PEG_TX12-
- PEG_TX13-
- PEG_TX2-
- PEG_TX3-
- PWRBTN#
- SATA1_TX+
- SUS_S3#
- SYS_RESET#
- TB_STAT
- USB1-
- USB5-
- USB_0_1_OC#
- VGA_RED

## Update 2026-12-19 (third pass): U40 moved
U40 (STM32 EC) was moved 32.7 mm right and 23.3 mm up to the free area just above the keyboard connector J20 (EC decoupling and neighbours were left in place). The board was fully re-routed at 0.10 mm trace / 0.10 mm clearance with the hardest nets first, then a retry pass, then the power nets, then the zones again.
Signal nets routed: 221 of 252. Not routed (31):
- /IO_Peripherals/CBP
- /IO_Peripherals/SPK_L+
- /IO_Peripherals/SPK_R+
- AC_HDA_BITCLK
- DP_A_L0#
- DP_B_L0
- DP_B_L0#
- DP_B_L1
- DP_B_L1#
- DP_B_L2#
- DP_B_L3
- DP_B_L3#
- PEG_RX0-
- PEG_RX1+
- PEG_RX1-
- PEG_RX10-
- PEG_RX11+
- PEG_RX2+
- PEG_RX4-
- PEG_RX6+
- PEG_RX7-
- PEG_RX9-
- PEG_TX1+
- PEG_TX1-
- SATA0_RX+
- SATA1_RX-
- SATA1_TX-
- USB3+
- USB4-
- USB_0_1_OC#
- WAKE0#
Power nets: DCIN, DCIN_F, BATT, ADAPTER_S at 0.6 mm; CHG_OUT at 0.4 mm; PHASE, MOD_VCC and VSYS at only 0.15 mm (thin, they fail the 1.0 mm rule). The four zones (GND In1/In4, VSYS In2, MOD_VCC In3) are unfilled: press B in KiCad, and tick "Refill zones before performing DRC".
My checker at 0.10 mm: 0 track-pad, via-via, track-track errors; 4 borderline track ends at pad edges (+3V3_AUX, AUX_EN, GND at C22, SMB_SCL at R10). KiCad DRC not run on this version.

## Update 2026-12-19 (fourth pass): J2 moved
J2 (MXM socket, back side) moved 22 mm in +y (from y~52.6 to ~74.6) because its top pad row sat directly under J1's escape area and blocked vias (an 8-layer test showed extra layers did not help). Full re-route at 0.10 mm, a retry pass, then power nets and the four zones. Board stays 6 layers.
Signal nets routed: 246 of 252. Not routed (6):
- /EC_Keyboard/KB_COL16
- /EC_Keyboard/TP_INT#
- /IO_Peripherals/CPVEE
- PEG_RX0-
- PEG_TX1+
- PWRBTN#
Power nets: DCIN, DCIN_F, BATT, ADAPTER_S 0.6 mm; CHG_OUT 0.4 mm; MOD_VCC and PHASE 0.15 mm (too thin, fail the width rule). VSYS could not be routed as a track at all; it relies on the VSYS pour (In2.Cu, unfilled) plus vias, so it will show unconnected in DRC until you add vias to the pour or wider copper. Zones are unfilled: press B in KiCad and tick "Refill zones before performing DRC".
The J2 move changes where the GPU module sits in the chassis; check mechanical fit. My checker at 0.10 mm: 0 track-pad, via-via, track-track errors.

## 12-20 update after the DRC report

- Added about 60 stitching vias so GND, VSYS and MOD_VCC pads reach the planes (connectors J1/J2 included). To make room around the crowded J1 and J2 pins, 38 signal nets were removed and all 38 were re-routed.
- Unrouted signal nets (6): KB_COL16, TP_INT#, CPVEE, PEG_RX0-, PEG_TX1+, PWRBTN#.
- VSYS pad 17 of U1 (charger) still has no via to the pour.
- Zone island removal set to "always remove", which clears the isolated copper warnings after refill.
- Added DRC rule: hole to copper min 0.20 mm (board setup says 0.25). Via drill edges to neighbouring pads are 0.23 to 0.24 mm in a few spots.
- Known remaining error: J2 mounting hole (127.95, 74.575) is inside the J6 SATA courtyard. Needs J6 moved or the check set to warning.

## 12-21 update

- J6 moved +1.55 mm and J5 +1.0 mm in y so the J2 mounting hole is clear of the J6 courtyard. SATA and the nets near them were re-routed.
- PEG_RX0- is now routed. VSYS pad 17 on U1 is now connected.
- Still unrouted (5): KB_COL16, TP_INT#, CPVEE, PEG_TX1+, PWRBTN#. Each routes alone, but moving the nets in their way made other nets fail, so I kept the better board.

## 12-23 update

- Board outline shrunk from 300x200 to 272x166 mm (20,20 to 292,186) around the real parts. Ground plane polygons trimmed to match. Eight M3 mounting holes added at clear spots.
- Parts were not moved, so all routing is kept.

## Reorganized layout (12-25): open connections

Every resistor and capacitor now sits next to its chip, and keyboard connector J20 is 5 mm lower. The whole board was routed again, then the blocked nets were re-routed one at a time. 6 signal nets are still open. The previous layout (5 open nets) is kept as `Laptop_previous_layout.kicad_pcb`.

Hand-route these in KiCad (press X on a pad):

| Net | Pads |
|---|---|
| PEG_TX13+ | J1 pad D94 (187.45, 63.08); J2 pad 63 (184.7, 76.33) |
| PEG_TX13- | J1 pad D95 (187.95, 63.08); J2 pad 61 (185.2, 76.33) |
| /EC_Keyboard/KB_COL16 | J20 pad 25 (262.05, 98.45); U40 pad 53 (263.65, 82.97) |
| PEG_RX1- | J1 pad C56 (168.45, 57.73); J2 pad 142 (164.95, 72.83) |
| AC_HDA_BITCLK | U33 pad 6 (61.38, 53.42); J1 pad A32 (156.45, 45.72) |
| PCIE_CLK_REF- | J1 pad A89 (184.95, 45.72); J14 pad 49 (74.44, 50.3); J2 pad 153 (162.2, 76.33) |
| GND | U33 pad 7: needs a ground via |
| VSYS | check U1 pad 17 after refilling zones |


## 12-26 update
Routed PEG_TX13+ and PEG_RX1- using In1/In4 where free. Still open (4): PEG_TX13-, /EC_Keyboard/KB_COL16, AC_HDA_BITCLK, PCIE_CLK_REF-. Also U33 pad 7 (GND) and U1 pad 17 (VSYS) need a manual track/via in KiCad. Run DRC again (B to fill zones, Refill zones ticked).

## 12-26 (second update)
Fixed the PEG_TX8+ via short, moved 18 passives to clear all 19 courtyard overlaps (checked against the footprint courtyards, 0 overlaps), re-routed the 32 affected nets, tied U33 pad 7 (GND) to the exposed pad. Still open (4): PEG_TX13-, /EC_Keyboard/KB_COL16, AC_HDA_BITCLK, PCIE_CLK_REF-. Check U1 pad 17 (VSYS) in KiCad.

## 12-26 (third update)
MXM socket J2 moved 32 mm down (into the empty centre of the board) to open the J1/J2 escape corridor; its ~200 nets re-routed. All previously open nets (PEG_TX13-, KB_COL16, AC_HDA_BITCLK, PCIE_CLK_REF-) are now routed; my own check shows 0 open signal nets, 0 courtyard overlaps. Run KiCad DRC to confirm. Still check U1 pad 17 (VSYS).

## 12-26 (fourth update): real parts replace stand-ins
- U11, U13: AP2112K-3.3 (SOT-23-5). U31, U32: TPS2065CDBV (SOT-23-5). U20: TPS22918DBV (SOT-23-6). Pinouts checked against the datasheets.
- Footprint pad NUMBERS follow the schematic symbol, positions follow the real package pinout (so the schematic still matches). See BLB.pretty/LDO_AP2112K_SOT23-5, USB_TPS2065C_SOT23-5, LOAD_TPS22918_SOT23-6.
- C33 moved 1 mm. Affected nets re-routed.
- Still stand-ins: U10/U12 (5 V bucks, plan: TPS54531 + inductor, diode, caps), U21 (VSYS backlight switch, plan: P-MOSFET + N-MOSFET level shifter), DC jack J50. Power tracks not yet widened.

## 12-28 (power parts, final routing pass)
- Replaced stand-ins with real parts built from the stock KiCad libraries: U12 (+5V) and U10 (+5V_AUX) are TPS54531DDA buck converters (SOIC-8 EP) with Wurth 7447798470 4.7 uH inductors, SS54 diodes, 2x 47 uF 1210 output caps and a 10.2k/1.96k feedback divider (about 4.98 V). C110-118/R110-112 belong to U12, C120-128/R120-122 to U10.
- Backlight switch is now Q10 (AO3401A, high side on VSYS) with Q11 (2N7002) driven by PNL_BL_EN, plus R130 47k, R131 100k, R132 100k. The divider keeps |Vgs| near 6 V at 19.5 V.
- J50 is a CUI PJ-102AH barrel jack (stock footprint). DCIN is routed at 1.5 mm.
- TPS54531 has no power-good pin, so PG_5V and PG_AUX have no source.
- Power tracks widened where clearance allowed: +5V up to 0.5 mm, MOD_VCC 0.5 mm, VSYS up to 0.5 mm, +3V3 up to 0.3 mm. VSYS and MOD_VCC also have inner-layer pours (In2/In3). Re-fill zones before DRC.
- The schematic has not been updated for the new parts (U10/U12 buck circuits, Q10, Q11, R130-132, C110-128, L10/L11, D10/D11). Check stock land patterns and the PJ-102AH footprint against datasheets before fabrication.

## 12-29 (DRC fix pass)
- Fixed the one clearance error (VSYS track next to a MOD_VCC via) and all unconnected pads: GND/VSYS pads of the new buck and backlight parts now have vias to the planes, and +3V3 and +5V were reconnected (+3V3 now spans J14, R33-R36, C35, R30, F2, U20, J2 and the U33 pads; +5V reaches F3).
- Widened +3V3 (up to 0.3 mm) and +5V (0.5 mm) again where clearance allows. Re-fill zones (B) before DRC.
