// FUN_0cab2c14 @ 0xcab2c14  (thumb)

int FUN_0cab2c14(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ef150;
  if (iRam200ef150 != 0x200ef14c) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200ef14c);
  }
  return 0;
}


