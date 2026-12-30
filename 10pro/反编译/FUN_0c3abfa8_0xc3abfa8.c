// FUN_0c3abfa8 @ 0xc3abfa8  (thumb)

undefined4 FUN_0c3abfa8(void)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  
  FUN_0c3aa508();
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c4669b1;
  FUN_0c3aa508();
  *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x106) = *(undefined2 *)(unaff_r5 + 4);
  *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x110) = *(undefined4 *)(unaff_r5 + 8);
  if (unaff_r8 != unaff_r10) {
    *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x108) = *(undefined2 *)(unaff_r5 + 0x10);
    *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x114) = *(undefined4 *)(unaff_r5 + 0x14);
    if (0x18 < unaff_r9) {
      *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x10a) = *(undefined2 *)(unaff_r5 + 0x1c);
      *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x118) = *(undefined4 *)(unaff_r5 + 0x20);
      if (0x24 < unaff_r9) {
        *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x10c) = *(undefined2 *)(unaff_r5 + 0x28);
        *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x11c) = *(undefined4 *)(unaff_r5 + 0x2c);
        if (0x30 < unaff_r9) {
          *(undefined2 *)(*(int *)(unaff_r6 + 0xc) + 0x10e) = *(undefined2 *)(unaff_r5 + 0x34);
          *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0x120) = *(undefined4 *)(unaff_r5 + 0x38);
        }
      }
    }
  }
  FUN_0c688864();
  return 0;
}


