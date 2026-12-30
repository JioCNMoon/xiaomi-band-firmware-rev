// FUN_0c3bf808 @ 0xc3bf808  (thumb)

void FUN_0c3bf808(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  
  while ((unaff_r6 = unaff_r6 + 1, unaff_r6 < *(short *)(unaff_r4 + 0x5c) &&
         ((int)unaff_r6 < (int)*(short *)(unaff_r4 + 0x5c)))) {
    uVar1 = FUN_0c3bed7c();
    FUN_0c3bec68(*(undefined4 *)(*(int *)(unaff_r4 + 0x54) + unaff_r6 * 4),uVar1);
  }
  *(short *)(unaff_r4 + 0x50) = (short)unaff_r5;
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r5 * 4) + 0x18);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
  FUN_0c1c2c40(uVar1,0);
  *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xf7;
  FUN_0c3bf53c();
  FUN_0c3bed62();
  FUN_0c3bf38c();
  return;
}


