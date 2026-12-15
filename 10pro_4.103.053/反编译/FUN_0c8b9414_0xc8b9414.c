// FUN_0c8b9414 @ 0xc8b9414  (thumb)

void FUN_0c8b9414(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfc9a4);
    return;
  }
  iRam200eb2d4 = **(int **)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uStack_1c = 0;
    uStack_14 = 0x10000;
    fStack_18 = 0.0;
    if (iRam200eb2d4 < 0) {
      uStack_14 = 0;
      FUN_0c8b92fc(iVar2,&uStack_1c);
      return;
    }
    sVar1 = *(short *)(iVar2 + 0x18);
    if (sVar1 == 0x5108) {
      fStack_18 = (float)(longlong)iRam200eb2d4 / 60.0;
    }
    else {
      if (sVar1 != 0x5110) {
        FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfc9cc,sVar1);
        return;
      }
      fStack_18 = (float)(longlong)(iRam200eb2d4 % 0x3c);
    }
    FUN_0c8b92fc(iVar2,&uStack_1c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfc9a4);
  return;
}


