// FUN_0c3d4c80 @ 0xc3d4c80  (thumb)

void FUN_0c3d4c80(int param_1)

{
  short sVar1;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  iStack_10 = 0;
  uStack_c = 0;
  if (iRam200adbf0 < 0) {
    iStack_10 = 0x7fffffff;
  }
  else {
    sVar1 = *(short *)(param_1 + 0x18);
    if (sVar1 == 0x5108) {
      iStack_10 = iRam200adbf0 / 0x3c;
    }
    else {
      if (sVar1 != 0x5110) {
        FUN_0c06b0e8(3,0x2c752198,0x2c69dc67,0x2c753b80,sVar1);
        return;
      }
      iStack_10 = iRam200adbf0 % 0x3c;
    }
    iStack_10 = iStack_10 << 8;
  }
  FUN_0c3d445c(param_1,&uStack_14);
  return;
}


