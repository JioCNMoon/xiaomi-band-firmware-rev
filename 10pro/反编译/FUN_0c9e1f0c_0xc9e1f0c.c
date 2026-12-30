// FUN_0c9e1f0c @ 0xc9e1f0c  (thumb)

void FUN_0c9e1f0c(int param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb7a40,0x2ccb7488,0x2cdc0318);
  }
  else {
    if (param_2 == 0) {
      FUN_0c130d20(3,0x2ccb7da4,0x2ccb7488,0x2cdc0318);
      return;
    }
    *(short *)(param_1 + 0x52) = (short)param_2;
    puStack_1c = &UNK_0caa1649;
    *(undefined2 *)(param_1 + 0x50) = 0;
    uStack_28 = 1;
    uStack_24 = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_20 = param_1;
    uVar2 = FUN_0c980370(&uStack_28);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
      FUN_0c130d20(3,0x2ccb7a0c,0x2ccb7488,0x2cdc0300,uVar2);
      return;
    }
  }
  return;
}


