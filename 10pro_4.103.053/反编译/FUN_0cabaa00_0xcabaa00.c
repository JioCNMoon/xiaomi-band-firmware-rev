// FUN_0cabaa00 @ 0xcabaa00  (thumb)

int FUN_0cabaa00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x68);
  iVar1 = 0;
  if (param_1 + 100 != iVar2) {
    do {
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar1 + 1;
    } while (param_1 + 100 != iVar2);
    return iVar1;
  }
  return iVar1;
}


