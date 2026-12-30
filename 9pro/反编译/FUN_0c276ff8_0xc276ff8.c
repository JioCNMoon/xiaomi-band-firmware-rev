// FUN_0c276ff8 @ 0xc276ff8  (thumb)

void FUN_0c276ff8(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c0645e0(0x2c6bb782);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  FUN_0c276228();
  uVar1 = FUN_0c2714b0();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar1 = FUN_0c0645e0(0x2c6bb7cc);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c2f3131;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x44) = 0xffe61b;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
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


