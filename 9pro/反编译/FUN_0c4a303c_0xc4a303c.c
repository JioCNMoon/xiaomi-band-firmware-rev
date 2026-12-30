// FUN_0c4a303c @ 0xc4a303c  (thumb)

undefined4 FUN_0c4a303c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c4a3e90();
  if (iVar1 != 0) {
    uVar2 = func_0x0c4349d0();
    iRam200e9b08 = iRam200e9b08 + 1;
    iVar1 = func_0x0c434bf8();
    uRam200e9b10 = (uint)(iVar1 * 1000) >> 4;
    uRam200e93e0 = uRam200e93e0 | 4;
    func_0x0c4347c8(uVar2);
    hal_uart_close();
  }
  return 0;
}


