# bq24780S register setup for the 230 W adapter (starting values, NOT verified on hardware)

Assumes RAC = 5 mOhm (RS1) and RSR = 10 mOhm (RS2). All values from the bq24780S datasheet tables (written for 10 mOhm); the RAC scaling is my inference, confirm with TI.

| Register | Purpose | Value | Notes |
|---|---|---|---|
| 0x15 ChargeVoltage | 4S pack, 16.8 V | 0x41A0 | straight from the datasheet (16 mV steps) |
| 0x14 ChargeCurrent | about 3.5 A at light load (64 mA/step) | 0x0DC0 (3520 mA) | input-current regulation (DPM) lowers this automatically when the system load rises |
| 0x3F InputCurrent | adapter limit about 11.5 A | 0x1680 (5760 mA) | 128 mA/step at 10 mOhm; with 5 mOhm real current = 2 x register (5760 mA -> 11.5 A). Adapter is 11.8 A, so this leaves about 0.3 A margin |
| 0x39 DischargeCurrent | battery boost limit (512 mA/step at 10 mOhm RSR) | 0x2000 (8192 mA) | check against the cell's continuous rating, 4S2P |
| 0x37 ChargeOption | ACOC and fast-DPM options | TBD | ACOC off by default; threshold 125% or 200% of limit; trip latches off until adapter is removed |

## Notes
- Hybrid power boost needs the input limit above 1536 mA (true here).
- Fast DPM threshold defaults to 107% of the input limit (115% selectable), so short peaks pull from the battery.
- Throttled charging is automatic: with the input limit set below the adapter rating, the charger cuts charge current first when the system draws more.
- Register values are written over SMBus by the carrier MCU (U40, I2C1 on PB6/PB7). Firmware does not exist yet.

## Surge protection (D2)
- SMCJ20A (unidirectional, SMC package, matches the D_SMC footprint). It starts conducting above about 22 V.
- Its clamping voltage near 30+ V at high surge current is over the chip's 30 V absolute maximum on VCC/ACP/ACN. Hot-plug ringing is the real risk. The 10 ohm and 1 uF on VCC (R3/C6) help, but test with a scope on the real adapter before trusting it.
