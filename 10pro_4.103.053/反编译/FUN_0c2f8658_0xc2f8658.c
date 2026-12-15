// FUN_0c2f8658 @ 0xc2f8658  (thumb)

uint FUN_0c2f8658(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1e4);
  iVar2 = (*(int *)(param_1 + 0x1e8) - uVar1) + *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (-1 < param_2) {
    uVar3 = (iVar2 + param_2 & -*(int *)(param_1 + 0x1e0)) + uVar1;
    if (-1 < (int)uVar3) {
      uVar1 = uVar3;
    }
    return uVar1;
  }
  uVar3 = (iVar2 - param_2 & -*(int *)(param_1 + 0x1e0)) + uVar1;
  if (0x7fffffff < uVar3) {
    uVar3 = uVar1;
  }
  return -uVar3;
}


