#include <stdint.h>
#include "pins.h"

typedef enum { S5_OFF, AUX_WAIT, RAILS_ON, MODULE_ON, S0_RUN, FAULT } state_t;

/* TODO: implement with STM32G0 HAL / LL */
static int  read_pin(GPIO_TypeDef *p, int n) { return (p->IDR >> n) & 1; }
static void write_pin(GPIO_TypeDef *p, int n, int v) { if (v) p->BSRR = 1u << n; else p->BSRR = 1u << (n + 16); }

static state_t st = S5_OFF;

void ec_step(uint32_t ms) {
  (void)ms;
  switch (st) {
  case S5_OFF:    /* wait for power button or AC */
    if (!read_pin(PIN_PWRBTN_N_PORT, PIN_PWRBTN_N_NUM)) { write_pin(PIN_AUX_EN_PORT, PIN_AUX_EN_NUM, 1); st = AUX_WAIT; }
    break;
  case AUX_WAIT:  /* standby rail good, then enable main rails */
    if (read_pin(PIN_PG_AUX_PORT, PIN_PG_AUX_NUM)) { write_pin(PIN_PWR_EN_PORT, PIN_PWR_EN_NUM, 1); st = RAILS_ON; }
    break;
  case RAILS_ON:  /* 5 V good, release module */
    if (read_pin(PIN_PG_5V_PORT, PIN_PG_5V_NUM)) st = MODULE_ON;
    break;
  case MODULE_ON: /* module reports power good */
    if (read_pin(PIN_PWR_OK_PORT, PIN_PWR_OK_NUM)) st = S0_RUN;
    break;
  case S0_RUN:    /* TODO: keyboard scan, SMBus battery poll, charger, lid, thermal */
    break;
  case FAULT:
    write_pin(PIN_PWR_EN_PORT, PIN_PWR_EN_NUM, 0);
    break;
  }
}
