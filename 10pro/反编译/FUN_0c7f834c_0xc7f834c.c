// FUN_0c7f834c @ 0xc7f834c  (thumb)

int FUN_0c7f834c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0x1c);
      if (iVar2 == 0) {
        return iVar1;
      }
    } while (iVar1 != iVar2);
  }
  return iVar1;
}


