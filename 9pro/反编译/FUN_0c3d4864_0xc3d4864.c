// FUN_0c3d4864 @ 0xc3d4864  (thumb)

void FUN_0c3d4864(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
      bRam200d6c61 = *(byte *)(*(int *)(param_1 + 8) + 1);
      iStack_10 = (uint)bRam200d6c61 << 8;
      uStack_14 = 0;
      uStack_c = 0;
      FUN_0c3d445c(*(int *)(param_1 + 0xc),&uStack_14);
      return;
    }
    uVar1 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c7541e9);
  return;
}


