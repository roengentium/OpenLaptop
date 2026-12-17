# Carrier MCU U40: STM32G0B1VET6 (LQFP-100) pin assignment

Pin numbers are from the ST datasheet DS13560 Table 12 (LQFP100 column). Signals on fixed functions: USB FS PA11/PA12, SWD PA13/PA14, I2C1 PB6/PB7 (battery SMBus), I2C2 PB10/PB11 (touchpad), ADC_IN0 PA0 (battery NTC), NRST PF2. All other signals are plain GPIOs assigned in pin order, so they can be reshuffled freely.

| Signal | LQFP100 pin | Name |
|---|---|---|
| USB3+ | 71 | PA12 [PA10] |
| USB3- | 70 | PA11 [PA9] |
| PWRBTN# | 1 | PB9 |
| PWR_OK | 2 | PC10 |
| SYS_RESET# | 3 | PC11 |
| LID# | 4 | PE4 |
| BATLOW# | 5 | PE5 |
| SUS_S3# | 6 | PE6 |
| SUS_S5# | 7 | PC12 |
| PWR_GOOD | 8 | PC13 |
| PWR_EN | 18 | PF3 |
| AUX_EN | 19 | PF4 |
| PG_AUX | 20 | PF5 |
| PG_5V | 21 | PC0 |
| AC_OK | 22 | PC1 |
| PROCHOT | 23 | PC2 |
| TB_STAT | 24 | PC3 |
| BAT_PRES | 26 | PA1 |
| BAT_NTC | 25 | PA0 |
| SMB_SDA | 99 | PB7 |
| SMB_SCL | 98 | PB6 |
| KB_ROW0 | 27 | PA2 |
| KB_ROW1 | 28 | PA3 |
| KB_ROW2 | 29 | PA4 |
| KB_ROW3 | 30 | PA5 |
| KB_ROW4 | 31 | PA6 |
| KB_ROW5 | 32 | PA7 |
| KB_ROW6 | 33 | PC4 |
| KB_ROW7 | 34 | PC5 |
| KB_COL0 | 35 | PB0 |
| KB_COL1 | 36 | PB1 |
| KB_COL2 | 37 | PB2 |
| KB_COL3 | 38 | PF6 |
| KB_COL4 | 39 | PF7 |
| KB_COL5 | 40 | PE7 |
| KB_COL6 | 41 | PE8 |
| KB_COL7 | 42 | PE9 |
| KB_COL8 | 43 | PE10 |
| KB_COL9 | 44 | PE11 |
| KB_COL10 | 45 | PE12 |
| KB_COL11 | 46 | PE13 |
| KB_COL12 | 47 | PE14 |
| KB_COL13 | 48 | PE15 |
| KB_COL14 | 51 | PB12 |
| KB_COL15 | 52 | PB13 |
| KB_COL16 | 53 | PB14 |
| KB_COL17 | 54 | PB15 |
| TP_SDA | 50 | PB11 |
| TP_SCL | 49 | PB10 |
| TP_INT# | 55 | PA8 |
| LID_SW | 56 | PA9 |
| LED_PWR | 57 | PC6 |
| LED_CHG | 58 | PC7 |
| LED_CAPS | 59 | PD8 |
| SWDIO | 73 | PA13 |
| SWCLK | 74 | PA14-BOOT0 |
| NRST | 17 | PF2-NRST |
