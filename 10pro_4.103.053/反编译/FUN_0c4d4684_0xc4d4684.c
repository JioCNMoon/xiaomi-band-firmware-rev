// FUN_0c4d4684 @ 0xc4d4684  (thumb)

int FUN_0c4d4684(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0x24);
      if (iVar2 == 0) {
        return iVar1;
      }
    } while (iVar1 != iVar2);
  }
  return iVar1;
}


