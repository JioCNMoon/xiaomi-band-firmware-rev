// hal_uart_putc @ 0xc4a1d68  (thumb)

undefined4 hal_uart_putc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_40 = 0x3f800000;
  uStack_30 = 0x3f800000;
  uStack_20 = 0x3f800000;
  uStack_38 = param_1;
  uStack_2c = param_2;
  FUN_0c4a1cdc(param_3,&uStack_40);
  return 0;
}


