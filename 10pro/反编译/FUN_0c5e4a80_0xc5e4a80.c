// FUN_0c5e4a80 @ 0xc5e4a80  (thumb)

void FUN_0c5e4a80(void)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  if (iRam20124300 != 0) {
    if (cRam20124490 == '\0') {
      FUN_0c130d20(4,0x2cbf8e84,0x2cbf71b0,0x2cd43034);
    }
    else {
      uStack_28 = 0x10000000e;
      auStack_38[0] = 2;
      uStack_20 = 9;
      uStack_1c = 1;
      uStack_30 = 0x3ff0000000000000;
      puStack_18 = auStack_38;
      (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_28,&UNK_0c6a4805,0);
      uRam20124494 = 0;
    }
  }
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 4) {
    FUN_0c5e45d8();
  }
  else {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42ff4);
  }
  FUN_0c5e44bc();
  return;
}


