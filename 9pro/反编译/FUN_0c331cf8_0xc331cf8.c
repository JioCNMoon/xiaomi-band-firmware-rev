// FUN_0c331cf8 @ 0xc331cf8  (thumb)

uint FUN_0c331cf8(void)

{
  uint uVar1;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  
  uVar1 = unaff_r6 & 7;
  if ((unaff_r8 != 0) &&
     ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x16) << 0x1f) ||
      ((*(byte *)(unaff_r5 + 0x15) & 0xc0) != 0x40)))) {
    uVar1 = unaff_r6 & 5;
  }
  return uVar1;
}


