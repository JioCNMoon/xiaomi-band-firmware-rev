//  @ 0xc2f2150  (thumb)

int FUN_0c2f2150(undefined2 param_1)

{
  short sVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (((*(uint *)(unaff_r7 + 0x14) ^ *(uint *)(unaff_r5 + 0x24)) & *(uint *)(unaff_r5 + 0x2c)) ==
        0) {
      param_1 = 0xfff5;
    }
    else {
      param_1 = 0xff9b;
    }
  }
  *(undefined2 *)(unaff_r7 + 0x1e) = param_1;
  func_0x0c2f95c8();
  func_0x0c03bfe0(unaff_r7 + 8);
  func_0x0c2f76e4();
  sVar1 = *(short *)(unaff_r7 + 0x1e);
  if (sVar1 < 0) {
    *(undefined2 *)(unaff_r4 + 0x20) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    func_0x0c072194(unaff_r4 + 0x28);
    unaff_r6 = (int)sVar1;
  }
  return unaff_r6;
}


