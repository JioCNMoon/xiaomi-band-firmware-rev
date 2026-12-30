// FUN_0c3a1a90 @ 0xc3a1a90  (thumb)

int FUN_0c3a1a90(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    iVar1 = FUN_0c1bbcc8();
    iVar1 = (iVar1 + *(int *)(unaff_r4 + 0x2c4) / 2) / unaff_r8;
    if (iVar1 < 0) {
      do {
        iVar1 = iVar1 + 1;
        unaff_r5 = (int *)*unaff_r5;
      } while (iVar1 != 0);
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        unaff_r5 = (int *)unaff_r5[1];
      }
    }
  }
  return unaff_r5[2] - unaff_r6 * ((uint)unaff_r5[2] / unaff_r6);
}


