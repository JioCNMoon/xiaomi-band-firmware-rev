// FUN_0c4a3dc0 @ 0xc4a3dc0  (thumb)

undefined4 FUN_0c4a3dc0(undefined4 param_1)

{
  bool bVar1;
  
  if (1 < bRam200ae4c8) {
    return param_1;
  }
  iRam200ae4cc = iRam200ae4cc + 1;
  uRam200ae4c0 = 1;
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


