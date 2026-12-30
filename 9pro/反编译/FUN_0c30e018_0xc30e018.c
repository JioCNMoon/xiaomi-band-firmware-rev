// FUN_0c30e018 @ 0xc30e018  (thumb)

void FUN_0c30e018(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = **(int **)*param_4;
  if (iVar1 != 0) {
    if (param_2 << 0x1f < 0) {
      uVar2 = *(uint *)(iVar1 + 0x8c) | 0x4000000;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x8c) & 0xfbffffff;
    }
    *(uint *)(iVar1 + 0x8c) = uVar2;
  }
  return;
}


