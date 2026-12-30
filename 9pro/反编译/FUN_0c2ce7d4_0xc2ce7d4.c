// FUN_0c2ce7d4 @ 0xc2ce7d4  (thumb)

void FUN_0c2ce7d4(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  while( true ) {
    FUN_0c06b0e8(param_1,0x2c6dddb4);
    FUN_0c06b0e8(6,0x2c6ddded);
    FUN_0c06b0e8(6,0x2c6dde29);
    FUN_0c06b0e8(6,0x2c6dde69);
    if (*(char *)(unaff_r6 + -0x12) != '\0') {
      on_item_scroll_end(unaff_r6 + -0x11,6);
    }
    FUN_0c06b0e8(6,0x2c6ddea9);
    if (*(char *)(unaff_r6 + -0xb) != '\0') {
      on_item_scroll_end(unaff_r6 + -10,6);
    }
    FUN_0c06b0e8(6,0x2c6ddee9);
    if (*(char *)(unaff_r6 + -4) != '\0') {
      on_item_scroll_end(unaff_r6,0x40);
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r6 = unaff_r6 + 0x56;
    if (*(int *)(unaff_r7 + 0x1c) <= unaff_r8) break;
    param_1 = 6;
  }
  FUN_0c06b0e8(6,0x2c6ddf2b,0x2c6526b4,0x2c6e1740);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0x400;
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
  *(short *)(unaff_r7 + 0x24) = (short)*(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x34) = unaff_r11;
  *(short *)(unaff_r7 + 0x30) = (short)*(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x88) = 0x71405;
  *(undefined2 *)(unaff_r7 + 0x3c) = 0x12;
  *(short *)(unaff_r7 + 0x44) = (short)*(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x400;
  *(short *)(unaff_r7 + 0x50) = (short)*(undefined4 *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x54) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 8);
  func_0x0c4349f0(unaff_r7 + 0x90,unaff_r7 + 0x3c,0x4c);
  FUN_0c44f53e(unaff_r7 + 0x88);
  if (*(int *)(unaff_r4 + 0x10) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
  }
  FUN_0c070790();
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x18));
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x14));
  if (unaff_r11 != 0) {
    FUN_0c070790();
  }
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e17be);
  return;
}


