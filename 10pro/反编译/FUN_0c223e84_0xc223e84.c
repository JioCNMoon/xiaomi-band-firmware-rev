// FUN_0c223e84 @ 0xc223e84  (FUN_0c3a2658)

void FUN_0c223e84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c21fba0(param_1,param_1 + 0x1b8,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 0x214);
    if ((int)(uVar2 << 0x1c) < 0) {
      *(uint *)(param_1 + 0x214) = uVar2 & 0xfffffff7;
      if (((int)(uVar2 << 0x1f) < 0) || (-1 < (int)(uVar2 << 0x1d))) {
        *(uint *)(param_1 + 0x214) = uVar2 & 0xfffffff7 | 0x10;
        return;
      }
      *(int *)(*(int *)(param_1 + 0x1bc) + 4) = *(int *)(*(int *)(param_1 + 0x1bc) + 4) + -1;
      uVar2 = *(uint *)(param_1 + 0x214);
    }
    *(uint *)(param_1 + 0x214) = uVar2 | 0x10;
  }
  return;
}


