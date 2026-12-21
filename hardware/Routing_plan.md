# Routing plan (what to do in KiCad; nothing is routed yet)

The board uses LVDS for the panel (no eDP nets), so the old "eDP" row is gone. The old DisplayPort row wrongly caught AUX power nets; patterns are fixed below.

J1 (TE 3-1827231-6) and J2 (Amphenol 10151114) are now real footprints. Still unverified: the J1 A/B/C/D row mapping, and J2 E pads, pad length and hole positions. TPS25947 is still a stand-in.

## Net groups on the board

| Group | Nets | Examples |
|---|---|---|
| PEG x16 (J1 front to J2 back) | 65 | PEG_Lane_RV#, PEG_RX0+, PEG_RX0-, PEG_RX1+ |
| PCIe other (M.2, refclk) | 34 | PCIE_CLK_REF+, PCIE_CLK_REF-, PCIE_RX0+, PCIE_RX0- |
| DDI display (DDI1-3) | 42 | DDI1_CTRLCLK_AUX+, DDI1_CTRLDATA_AUX-, DDI1_DDC_AUX_SEL, DDI1_HPD |
| DisplayPort outputs (DP_A-D) | 44 | DP_A_AUX, DP_A_AUX#, DP_A_HPD, DP_A_L0 |
| LVDS panel (LVDS_*) | 47 | LVDS_A0+, LVDS_A0-, LVDS_A1+, LVDS_A1- |
| SATA | 18 | /Storage_SATA/ACT_LED_A, /Storage_SATA/DRIVE_5V, SATA0_RX+, SATA0_RX- |
| USB | 36 | USB0+, USB0-, USB1+, USB1- |
| GbE MDI | 8 | GBE0_MDI0+, GBE0_MDI0-, GBE0_MDI1+, GBE0_MDI1- |
| HDA audio | 7 | AC_HDA_BITCLK, AC_HDA_RST#, AC_HDA_SDIN0, AC_HDA_SDIN1 |
| SPI flash | 7 | /Firmware_SPI/HOLD_N, /Firmware_SPI/WP_N, SPI_CLK, SPI_CS# |
| High-current power | 4 | /Power_Input_Charger/BATT, /Power_Input_Charger/PHASE, MOD_VCC, VSYS |

## Suggested order
1. Fan out J1 and J2 first (0.5 mm pitch: dogbone or via-in-pad rules need setting).
2. PEG x16: J1 (front) to J2 (back) through vias beside the connectors, matched within each pair, one layer pair, ground vias every 3-4 signal vias.
3. Power: pours for VSYS/MOD_VCC, tight charger loop (PHASE, HIDRV, LODRV, BTST), Kelvin sense on RS1.
4. DDI/DP/LVDS, SATA, USB, MDI pairs, then low-speed signals.
5. GND planes on L2 and L5, stitching vias, then DRC and an impedance check.