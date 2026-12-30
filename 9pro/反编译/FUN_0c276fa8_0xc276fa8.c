// FUN_0c276fa8 @ 0xc276fa8  (thumb)

void FUN_0c276fa8(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0x44) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 100) = unaff_r8;
  uVar1 = FUN_0c0645e0(0x2c6b7a65);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar1;
  *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c2f2a9d;
  if (unaff_r6 != 0) {
    uVar1 = FUN_0c0645e0(0x2c6bbf67,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 0x58) = uVar1;
  }
  FUN_0c27123c();
  arc_img_src();
  return;
}


