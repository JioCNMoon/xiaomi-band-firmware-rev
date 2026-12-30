// FUN_0c65fdb8 @ 0xc65fdb8  (thumb)

undefined4 FUN_0c65fdb8(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 != 0) {
      unaff_r4 = 1;
    }
    *(char *)(unaff_r7 + 7) = (char)unaff_r4;
    if (cRam200e09a6 == '\x01') {
      iRam2012792c = unaff_r7 + 8;
      sRam20127928 = 0x10;
      iVar2 = FUN_0c662580(8);
      if (((iVar2 == 0) && (FUN_0c660d00(uRam201278c0,10000), sRam20127928 == 5)) &&
         (*(char *)(unaff_r7 + 0xc) == '\0')) {
        FUN_0c66250c();
        *unaff_r5 = (char)unaff_r4;
        goto LAB_0c65fdde;
      }
    }
    uVar1 = 0;
  }
  else {
LAB_0c65fdde:
    uVar1 = 1;
  }
  return uVar1;
}


