// FUN_0cb91a3c @ 0xcb91a3c  (thumb)

void FUN_0cb91a3c(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)(param_2 << 0x1f)) {
    return;
  }
  iVar1 = iRam2014f960;
  if (iRam2014f960 != 0) {
    do {
      if (*(ushort *)(iVar1 + 0x14) == param_2) {
        FUN_0cb7e810(*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(iVar1 + 0x10) = 0;
        return;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  return;
}


