// FUN_0c1f8ca8 @ 0xc1f8ca8  (thumb)

void FUN_0c1f8ca8(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  uVar1 = FUN_0c0645e0(0x2c68e2df);
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  if (iRam200a2a80 == 1) {
    uVar1 = 0x2c68e2ee;
  }
  else {
    uVar1 = 0x2c68e300;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  uVar1 = FUN_0c0645e0(0x2c68de95);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x2c68e3f5;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined **)(unaff_r7 + 0x48) = &UNK_0c2791f9;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r4;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c2782d1;
  FUN_0c471f28();
  return;
}


