#include "hardware/clocks.h"
#include "hardware/gpio.h"
#include "i2ckbd.h"
#include "lcdspi.h"
#include "pico/stdlib.h"
#include <stdio.h>
#include <string.h>

int main() {
  set_sys_clock_khz(150000, true);
  stdio_init_all();

  uart_init(uart0, 115200);

  uart_set_format(uart0, 8, 1, UART_PARITY_NONE); // 8-N-1
  uart_set_fifo_enabled(uart0, false);

  init_i2c_kbd();
  lcd_init();

  lcd_clear();
  lcd_print_string("Hello World PicoCalc\n");

  while (1) {
    int c = lcd_getc(0);
    if (c != -1 && c > 0) {
      lcd_putc(0, c);
    }
    sleep_ms(20);
  }
}
