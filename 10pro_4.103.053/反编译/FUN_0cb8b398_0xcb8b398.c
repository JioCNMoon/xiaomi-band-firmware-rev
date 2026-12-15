// FUN_0cb8b398 @ 0xcb8b398  (thumb)

int FUN_0cb8b398(int param_1)

{
  int iVar1;
  
  iVar1 = iRam2014f7c4;
  if (iRam2014f7c4 != 0) {
    do {
      if (*(int *)(iVar1 + 0xc) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  return iVar1;
}


