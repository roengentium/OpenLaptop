#pragma once
#include "stm32g0xx.h"

#define PIN_USB3_P_PORT GPIOA
#define PIN_USB3_P_NUM  12   /* LQFP100 pin 71 */
#define PIN_USB3_M_PORT GPIOA
#define PIN_USB3_M_NUM  11   /* LQFP100 pin 70 */
#define PIN_PWRBTN_N_PORT GPIOB
#define PIN_PWRBTN_N_NUM  9   /* LQFP100 pin 1 */
#define PIN_PWR_OK_PORT GPIOC
#define PIN_PWR_OK_NUM  10   /* LQFP100 pin 2 */
#define PIN_SYS_RESET_N_PORT GPIOC
#define PIN_SYS_RESET_N_NUM  11   /* LQFP100 pin 3 */
#define PIN_LID_N_PORT GPIOE
#define PIN_LID_N_NUM  4   /* LQFP100 pin 4 */
#define PIN_BATLOW_N_PORT GPIOE
#define PIN_BATLOW_N_NUM  5   /* LQFP100 pin 5 */
#define PIN_SUS_S3_N_PORT GPIOE
#define PIN_SUS_S3_N_NUM  6   /* LQFP100 pin 6 */
#define PIN_SUS_S5_N_PORT GPIOC
#define PIN_SUS_S5_N_NUM  12   /* LQFP100 pin 7 */
#define PIN_PWR_GOOD_PORT GPIOC
#define PIN_PWR_GOOD_NUM  13   /* LQFP100 pin 8 */
#define PIN_PWR_EN_PORT GPIOF
#define PIN_PWR_EN_NUM  3   /* LQFP100 pin 18 */
#define PIN_AUX_EN_PORT GPIOF
#define PIN_AUX_EN_NUM  4   /* LQFP100 pin 19 */
#define PIN_PG_AUX_PORT GPIOF
#define PIN_PG_AUX_NUM  5   /* LQFP100 pin 20 */
#define PIN_PG_5V_PORT GPIOC
#define PIN_PG_5V_NUM  0   /* LQFP100 pin 21 */
#define PIN_AC_OK_PORT GPIOC
#define PIN_AC_OK_NUM  1   /* LQFP100 pin 22 */
#define PIN_PROCHOT_PORT GPIOC
#define PIN_PROCHOT_NUM  2   /* LQFP100 pin 23 */
#define PIN_TB_STAT_PORT GPIOC
#define PIN_TB_STAT_NUM  3   /* LQFP100 pin 24 */
#define PIN_BAT_PRES_PORT GPIOA
#define PIN_BAT_PRES_NUM  1   /* LQFP100 pin 26 */
#define PIN_BAT_NTC_PORT GPIOA
#define PIN_BAT_NTC_NUM  0   /* LQFP100 pin 25 */
#define PIN_SMB_SDA_PORT GPIOB
#define PIN_SMB_SDA_NUM  7   /* LQFP100 pin 99 */
#define PIN_SMB_SCL_PORT GPIOB
#define PIN_SMB_SCL_NUM  6   /* LQFP100 pin 98 */
#define PIN_KB_ROW0_PORT GPIOA
#define PIN_KB_ROW0_NUM  2   /* LQFP100 pin 27 */
#define PIN_KB_ROW1_PORT GPIOA
#define PIN_KB_ROW1_NUM  3   /* LQFP100 pin 28 */
#define PIN_KB_ROW2_PORT GPIOA
#define PIN_KB_ROW2_NUM  4   /* LQFP100 pin 29 */
#define PIN_KB_ROW3_PORT GPIOA
#define PIN_KB_ROW3_NUM  5   /* LQFP100 pin 30 */
#define PIN_KB_ROW4_PORT GPIOA
#define PIN_KB_ROW4_NUM  6   /* LQFP100 pin 31 */
#define PIN_KB_ROW5_PORT GPIOA
#define PIN_KB_ROW5_NUM  7   /* LQFP100 pin 32 */
#define PIN_KB_ROW6_PORT GPIOC
#define PIN_KB_ROW6_NUM  4   /* LQFP100 pin 33 */
#define PIN_KB_ROW7_PORT GPIOC
#define PIN_KB_ROW7_NUM  5   /* LQFP100 pin 34 */
#define PIN_KB_COL0_PORT GPIOB
#define PIN_KB_COL0_NUM  0   /* LQFP100 pin 35 */
#define PIN_KB_COL1_PORT GPIOB
#define PIN_KB_COL1_NUM  1   /* LQFP100 pin 36 */
#define PIN_KB_COL2_PORT GPIOB
#define PIN_KB_COL2_NUM  2   /* LQFP100 pin 37 */
#define PIN_KB_COL3_PORT GPIOF
#define PIN_KB_COL3_NUM  6   /* LQFP100 pin 38 */
#define PIN_KB_COL4_PORT GPIOF
#define PIN_KB_COL4_NUM  7   /* LQFP100 pin 39 */
#define PIN_KB_COL5_PORT GPIOE
#define PIN_KB_COL5_NUM  7   /* LQFP100 pin 40 */
#define PIN_KB_COL6_PORT GPIOE
#define PIN_KB_COL6_NUM  8   /* LQFP100 pin 41 */
#define PIN_KB_COL7_PORT GPIOE
#define PIN_KB_COL7_NUM  9   /* LQFP100 pin 42 */
#define PIN_KB_COL8_PORT GPIOE
#define PIN_KB_COL8_NUM  10   /* LQFP100 pin 43 */
#define PIN_KB_COL9_PORT GPIOE
#define PIN_KB_COL9_NUM  11   /* LQFP100 pin 44 */
#define PIN_KB_COL10_PORT GPIOE
#define PIN_KB_COL10_NUM  12   /* LQFP100 pin 45 */
#define PIN_KB_COL11_PORT GPIOE
#define PIN_KB_COL11_NUM  13   /* LQFP100 pin 46 */
#define PIN_KB_COL12_PORT GPIOE
#define PIN_KB_COL12_NUM  14   /* LQFP100 pin 47 */
#define PIN_KB_COL13_PORT GPIOE
#define PIN_KB_COL13_NUM  15   /* LQFP100 pin 48 */
#define PIN_KB_COL14_PORT GPIOB
#define PIN_KB_COL14_NUM  12   /* LQFP100 pin 51 */
#define PIN_KB_COL15_PORT GPIOB
#define PIN_KB_COL15_NUM  13   /* LQFP100 pin 52 */
#define PIN_KB_COL16_PORT GPIOB
#define PIN_KB_COL16_NUM  14   /* LQFP100 pin 53 */
#define PIN_KB_COL17_PORT GPIOB
#define PIN_KB_COL17_NUM  15   /* LQFP100 pin 54 */
#define PIN_TP_SDA_PORT GPIOB
#define PIN_TP_SDA_NUM  11   /* LQFP100 pin 50 */
#define PIN_TP_SCL_PORT GPIOB
#define PIN_TP_SCL_NUM  10   /* LQFP100 pin 49 */
#define PIN_TP_INT_N_PORT GPIOA
#define PIN_TP_INT_N_NUM  8   /* LQFP100 pin 55 */
#define PIN_LID_SW_PORT GPIOA
#define PIN_LID_SW_NUM  9   /* LQFP100 pin 56 */
#define PIN_LED_PWR_PORT GPIOC
#define PIN_LED_PWR_NUM  6   /* LQFP100 pin 57 */
#define PIN_LED_CHG_PORT GPIOC
#define PIN_LED_CHG_NUM  7   /* LQFP100 pin 58 */
#define PIN_LED_CAPS_PORT GPIOD
#define PIN_LED_CAPS_NUM  8   /* LQFP100 pin 59 */
#define PIN_SWDIO_PORT GPIOA
#define PIN_SWDIO_NUM  13   /* LQFP100 pin 73 */
#define PIN_SWCLK_PORT GPIOA
#define PIN_SWCLK_NUM  14   /* LQFP100 pin 74 */
#define PIN_NRST_PORT GPIOF
#define PIN_NRST_NUM  2   /* LQFP100 pin 17 */
