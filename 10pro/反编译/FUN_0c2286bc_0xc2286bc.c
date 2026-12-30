// FUN_0c2286bc @ 0xc2286bc  (thumb)

undefined4 FUN_0c2286bc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      iVar1 = func_0x0c4c9518();
      if (iVar1 == 0) {
        uVar2 = FUN_0c228118(unaff_r4);
        return uVar2;
      }
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != unaff_r10);
  }
  return 0xfffffffa;
}


