// FUN_0c8b4a64 @ 0xc8b4a64  (thumb)

void FUN_0c8b4a64(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c4c8930(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x14) = 0xc9720e1;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
    *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xe10;
    *(undefined2 *)(unaff_r7 + 0x54) = 0xffff;
    func_0x0c4c7ce0(unaff_r7 + 0x10);
    return;
  }
  func_0x0c4c88c8();
  func_0x0c4c7bf0();
  return;
}


