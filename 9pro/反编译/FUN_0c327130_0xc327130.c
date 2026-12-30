// FUN_0c327130 @ 0xc327130  (thumb)

uint FUN_0c327130(void)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  code *unaff_r8;
  uint unaff_r9;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      unaff_r4 = 1;
    }
    if (in_ZR == '\0') {
      unaff_r4 = unaff_r4 + 1;
    }
    if (in_ZR == '\0') {
      unaff_r4 = unaff_r4 & 0xffff;
    }
    if (*(ushort *)(*(int *)*unaff_r6 + unaff_r5 * 2) == unaff_r4) break;
    iVar1 = (*unaff_r8)(unaff_r4);
    if (iVar1 == 0) {
      *(short *)(*(int *)*unaff_r6 + unaff_r5 * 2) = (short)unaff_r4;
      return unaff_r4;
    }
    in_ZR = unaff_r4 == unaff_r9;
  }
  return 0;
}


