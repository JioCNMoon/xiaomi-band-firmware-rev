// FUN_0c3b3ec0 @ 0xc3b3ec0  (thumb)

void FUN_0c3b3ec0(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 8) = in_r3;
  *(int *)(unaff_r7 + 0x48) = in_r3 + 0x28;
  *(int *)(unaff_r7 + 0x90) = unaff_r4;
  *(int *)(unaff_r7 + 0x10) = in_r3 + 0x14;
  FUN_0c076bb8();
  *(undefined4 *)(unaff_r7 + 0x14) = 0x2c5e7acc;
  *(undefined4 *)(unaff_r7 + 0x44) = 0x18;
  if (unaff_r4 < unaff_r6) {
    *(int *)(unaff_r7 + 0x50) = unaff_r6;
  }
  *(int *)(unaff_r7 + 0x34) = unaff_r4;
  *(int *)(unaff_r7 + 0x38) = unaff_r4;
  *(int *)(unaff_r7 + 0x3c) = unaff_r4;
  *(int *)(unaff_r7 + 0x40) = unaff_r4;
  FUN_0c07b254(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x10);
  FUN_0c07752a();
  FUN_0c07b534(unaff_r7 + 8);
  return;
}


