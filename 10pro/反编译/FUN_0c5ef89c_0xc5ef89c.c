// FUN_0c5ef89c @ 0xc5ef89c  (FUN_0c3a2658)

undefined4 FUN_0c5ef89c(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  uStack_38 = 0;
  uStack_34 = 0;
  func_0x0c12ab90(param_1,0x2cb6254c,&uStack_38,&uStack_34);
  func_0x0c4c8980(auStack_30,0,0x20);
  uStack_20 = (undefined1)uStack_38;
  uStack_1f = (undefined1)uStack_34;
  auStack_30[0] = 6;
  func_0x0c5ed29c(0x2cbfb968,uStack_38 & 0xff,uStack_34 & 0xff);
  uStack_3c = 0;
  iVar1 = func_0x0c2296fc(0x2cd4648c,auStack_30,&uStack_3c,1,0);
  if (-1 < iVar1) {
    func_0x0c229650();
  }
  func_0x0c5ed29c(0x2cbfdd78);
  return 1;
}


