//  @ 0xc3566d0  (thumb)

void FUN_0c3566d0(undefined4 param_1)

{
  int *piVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    func_0x0c434888();
    func_0x0c0781a8();
    *(undefined4 *)(unaff_r11 + 0x10) = unaff_r5;
    *(undefined4 *)(unaff_r11 + 0x14) = unaff_r4;
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  }
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  piVar1 = (int *)func_0x0c364124();
  if (*piVar1 == 0) {
    func_0x0c1815ca();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
    func_0x0c0761d8();
    func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 4),0x28);
  }
  func_0x0c14c12c();
  func_0x0c14c12c();
  func_0x0c35d024(unaff_r7 + 0x18);
  return;
}


