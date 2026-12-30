// FUN_0c440814 @ 0xc440814  (thumb)

void FUN_0c440814(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c130d20(4,0x2cb96088,0x2cb7416c,0x2cd1eaac,cRam2010fd9d);
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 == 7) {
    uStack_30 = 0x260000;
    uStack_2c = 3;
    uStack_28 = 0x2cb95b54;
    puStack_24 = &UNK_0c4c3319;
    uStack_1c = 0;
    uStack_18 = 0;
    puStack_20 = &UNK_0c4c32ed;
    uStack_14 = 0;
    if (cRam2010fd9d != '\x01') {
      if (cRam2010fd9d != '\x02') {
        if (cRam2010fd9d != '\0') {
          return;
        }
        Waitobj(&uStack_30);
      }
      cRam2010fd88 = 0;
      FUN_0c440668();
      return;
    }
    cRam2010fd88 = cRam2010fd9d;
    if (cRam2010fd9c == '\x01') {
      FUN_0c9884ec(uRam2010fd98,0x2cb94e50);
    }
    cRam2010fd9d = '\x02';
    LOG10E(0xd);
    FUN_0c2239dc(0x2010fd00);
    if (iRam2010fcf8 != 0) {
      func_0x0c4c7ba8();
    }
    SeApi_Set_DefaulCard_lower_layer(0x2cb7416c);
  }
  return;
}


