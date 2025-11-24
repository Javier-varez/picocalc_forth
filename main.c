#include "hardware/clocks.h"
#include "i2ckbd.h"
#include "lcdspi.h"

void enter_forth(void);

int main() {
  set_sys_clock_khz(150000, true);

  init_i2c_kbd();
  lcd_init();
  lcd_clear();

  enter_forth();
}
