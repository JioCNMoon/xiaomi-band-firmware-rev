// FUN_0c4a2a14 @ 0xc4a2a14  (thumb)

void FUN_0c4a2a14(void)

{
  if (iRam200e93d0 != 0) {
    iRam200e93d0 = 0;
    FUN_0c4a2824();
    if (iRam20095c40 != 0) {
      FUN_0c49ef74(0x1e0);
      FUN_0c4a275c();
      hal_uart_opened();
    }
    FUN_0c4a05f4(0);
    iRam20095c40 = 0;
  }
  return;
}


