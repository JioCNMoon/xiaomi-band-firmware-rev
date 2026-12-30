// FUN_0c756fdc @ 0xc756fdc  (thumb)

int FUN_0c756fdc(int param_1)

{
  int iVar1;
  
  iVar1 = iRam2013c12c;
  if (iRam2013c12c != 0) {
    do {
      if (*(int *)(iVar1 + 0xc) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  return iVar1;
}


