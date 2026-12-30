// FUN_0c94a2e4 @ 0xc94a2e4  (thumb)

void FUN_0c94a2e4(void)

{
  int in_r3;
  int unaff_r4;
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  char in_NG;
  
  if (in_NG == '\0') {
    iVar1 = unaff_r4 + 0xd1;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0xd8);
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
  if (in_r3 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x50);
  *unaff_r8 = iVar1;
  return;
}


