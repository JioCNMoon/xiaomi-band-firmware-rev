// FUN_0c330206 @ 0xc330206  (thumb)

undefined4 FUN_0c330206(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  undefined4 unaff_r9;
  
  FUN_0c32f060();
  iVar1 = unaff_r4[2];
  unaff_r4[3] = iVar1;
  unaff_r4[4] = unaff_r4[4] & 0xfffffffb;
  unaff_r4[1] = unaff_r9;
  if (unaff_r8 < unaff_r5) {
    if (iVar1 == 0) {
      if (unaff_r5 < 0x10) {
        unaff_r5 = 0x10;
      }
    }
    else {
      unaff_r5 = unaff_r5 + 0x10 + iVar1 * 2;
    }
    iVar1 = FUN_0c32e540(*unaff_r4,unaff_r4[1],unaff_r5);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    unaff_r4[1] = iVar1;
    unaff_r4[3] = unaff_r5;
  }
  return 0;
}


