// FUN_0ca453e0 @ 0xca453e0  (thumb)

int FUN_0ca453e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  if ((((param_1 == 0) || (1 < *(int *)(param_1 + 0x10) - 1U)) || (param_2 == 0)) ||
     (-1 < *(int *)(param_2 + 0xc) << 0x1d)) {
    iVar1 = 0x16;
  }
  else {
    uVar3 = *(uint *)(param_2 + 8) & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
      return 1;
    }
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
    iVar1 = FUN_0ca456dc(param_2,auStack_1c);
    iVar2 = FUN_0ca42b98(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca4573c(param_2,auStack_1c[0]);
      if (iVar2 != 0) {
        iVar1 = -iVar2;
      }
    }
    else {
      FUN_0ca4573c(param_2,auStack_1c[0]);
    }
  }
  return iVar1;
}


