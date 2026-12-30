// FUN_0c153f88 @ 0xc153f88  (thumb)

void FUN_0c153f88(void)

{
  uint in_r3;
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  
  if ((unaff_r8 & 0x7fffffff) < in_r3 ||
      in_r3 - (unaff_r8 & 0x7fffffff) < (uint)(unaff_r6 <= unaff_r5)) {
    iVar1 = unaff_r8 + 0x8007fff4;
  }
  else {
    iVar1 = -0xc;
    unaff_r6 = unaff_r5;
  }
  *(uint *)(unaff_r4 + -0x10) = unaff_r6;
  *(int *)(unaff_r4 + -0xc) = iVar1;
  return;
}


