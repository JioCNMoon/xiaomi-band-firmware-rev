// FUN_0c9c1740 @ 0xc9c1740  (thumb)

void FUN_0c9c1740(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcbfc);
    return;
  }
  iRam200eb818 = **(int **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uStack_1c = 0;
    uStack_14 = 0x10000;
    fStack_18 = 0.0;
    if (iRam200eb818 < 0) {
      uStack_14 = 0;
      FUN_0c9c1640(iVar2,&uStack_1c);
      return;
    }
    sVar1 = *(short *)(iVar2 + 0x18);
    if (sVar1 == 0x5108) {
      fStack_18 = (float)(longlong)iRam200eb818 / 60.0;
    }
    else {
      if (sVar1 != 0x5110) {
        FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcc24,sVar1);
        return;
      }
      fStack_18 = (float)(longlong)(iRam200eb818 % 0x3c);
    }
    FUN_0c9c1640(iVar2,&uStack_1c);
    return;
  }
  FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcbfc);
  return;
}


