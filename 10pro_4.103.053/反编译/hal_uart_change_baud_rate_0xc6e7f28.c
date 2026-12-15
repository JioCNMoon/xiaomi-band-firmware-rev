// hal_uart_change_baud_rate @ 0xc6e7f28  (thumb)

void hal_uart_change_baud_rate(void)

{
  if (cRam200ddd50 == '\0') {
    cRam200ddd50 = '\x01';
  }
  return;
}


