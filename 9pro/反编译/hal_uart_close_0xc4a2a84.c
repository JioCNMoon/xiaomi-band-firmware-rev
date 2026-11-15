// hal_uart_close @ 0xc4a2a84  (thumb)

void hal_uart_close(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0;
  uStack_8 = param_3;
  func_0x0c064a16(0x200e9afc,&uStack_c,param_3,0,param_1);
  iVar1 = func_0x0c03caf8(0x200e9afc);
  if (iVar1 < 0) {
    func_0x0c434630(0x42,0x2c7a3ec5,iVar1,uStack_c);
  }
  return;
}


