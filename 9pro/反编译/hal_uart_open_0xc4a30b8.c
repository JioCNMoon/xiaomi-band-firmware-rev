// hal_uart_open @ 0xc4a30b8  (thumb)

undefined4 hal_uart_open(void)

{
  bool bVar1;
  
  func_0x0c4349d0();
  bVar1 = iRam200e9b0c == 0;
  if (bVar1) {
    uRam200e93e0 = uRam200e93e0 | 0x10;
  }
  func_0x0c4347c8();
  if (bVar1) {
    hal_uart_close();
  }
  return 0;
}


