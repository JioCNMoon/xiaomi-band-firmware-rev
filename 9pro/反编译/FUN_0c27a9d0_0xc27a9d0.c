// FUN_0c27a9d0 @ 0xc27a9d0  (thumb)

int FUN_0c27a9d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(iRam200c8b48 + 4 + iVar1 * 0x10) == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x9e);
  return -1;
}


