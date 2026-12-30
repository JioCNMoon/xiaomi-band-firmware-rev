// FUN_0c0bdcb6 @ 0xc0bdcb6  (thumb)

int FUN_0c0bdcb6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1e4);
  iVar1 = (*(int *)(param_1 + 0x1e8) - iVar2) + *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    iVar1 = (iVar1 - param_2 & -*(int *)(param_1 + 0x1e0)) + iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar2;
    }
    iVar1 = -iVar1;
  }
  else {
    iVar1 = (iVar1 + param_2 & -*(int *)(param_1 + 0x1e0)) + iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


