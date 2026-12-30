// toDateString @ 0xc2990e0  (thumb)

void toDateString(void)

{
  uint uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c06b0e8(3,0x2c6c8d9b,0x2c6c58e6,0x2c6c98eb);
  *(int *)(unaff_r7 + 0x18) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x14) = 1;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x198) = 0x60c04;
  *(undefined2 *)(unaff_r7 + 0x20) = 0xe;
  *(int *)(unaff_r7 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  func_0x0c4349f0(unaff_r7 + 0x1a0,unaff_r7 + 0x20,0x78);
  func_0x0c44f53e(unaff_r7 + 0x198);
  if (*(uint *)(unaff_r5 + 0x44) != 0) {
    uVar1 = *(int *)(unaff_r5 + 0x40) + 1;
    *(uint *)(unaff_r5 + 0x40) = uVar1;
    if (*(uint *)(unaff_r5 + 0x44) <= uVar1) {
      func_0x0c4297e4();
    }
  }
  return;
}


