// FUN_0c5ddaa8 @ 0xc5ddaa8  (thumb)

void FUN_0c5ddaa8(void)

{
  undefined4 uVar1;
  undefined4 uStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_30 [36];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd424ac);
  if (iRam20124300 != 0) {
    func_0x0c4c8980(auStack_30,0,0x20);
    iStack_54 = FUN_0c404d50(auStack_30,0x20);
    if (iStack_54 != 0) {
      FUN_0c130d20(3,0x2cbf757c,0x2cbf71b0,0x2cd424ac);
      return;
    }
    puStack_50 = auStack_30;
    uStack_3c = 1;
    uStack_40 = 4;
    uStack_48 = 0x20000001b;
    uStack_58 = 3;
    iStack_4c = iStack_54;
    puStack_38 = &uStack_58;
    uVar1 = (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_48,&UNK_0c69db69);
    FUN_0c130d20(6,0x2cbf7598,0x2cbf71b0,0x2cd424ac,uVar1);
  }
  return;
}


