// FUN_0c44f550 @ 0xc44f550  (thumb)

int FUN_0c44f550(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200adae0;
  iVar2 = iRam200adad8;
  if (iRam200adad8 != 0) {
    for (; iVar1 != 0x200adadc; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int *)(iVar1 + 8) == param_1) {
        return iVar1;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


