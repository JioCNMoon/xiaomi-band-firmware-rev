// FUN_0cab2fbc @ 0xcab2fbc  (thumb)

undefined4 FUN_0cab2fbc(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ef150;
  if (iRam200ef150 != 0x200ef14c) {
    do {
      if (*(ushort *)(iVar1 + 0xe) == param_1) {
        FUN_0cab1b18(iVar1);
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200ef14c);
  }
  return 0xd;
}


