//  @ 0xc238d9c  (thumb)

void FUN_0c238d9c(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined1 unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(undefined1 *)(unaff_r4 + 0x71) = unaff_r10;
  if (in_ZR || in_NG != in_OV) {
    if (unaff_r9 == 0) goto LAB_0c238d78;
    if (*(int *)(unaff_r8 + 0x2c) != 0) {
      func_0x0c1c11e4();
      func_0x0c1c11e4();
      func_0x0c1c1158();
      func_0x0c1c1158();
    }
  }
  else if (unaff_r9 == 0) goto LAB_0c238d78;
  func_0x0c1bbaba();
  if (*(int *)(unaff_r6 * 0x1c + unaff_r5 + 0x24) == 6) {
    func_0x0c3be218(*(undefined4 *)(unaff_r5 + 0xc));
  }
LAB_0c238d78:
  func_0x0c1c2f3a();
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    func_0x0c44f0b8();
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    func_0x0c4336dc();
  }
  return;
}


