// FUN_0c46f574 @ 0xc46f574  (thumb)

void FUN_0c46f574(void)

{
  undefined1 unaff_r4;
  uint unaff_r5;
  undefined2 unaff_r6;
  undefined2 *unaff_r7;
  int unaff_r8;
  
  func_0x0c4c7ef0();
  if (unaff_r8 == 1) {
    *unaff_r7 = unaff_r6;
    *(undefined1 *)(unaff_r7 + 1) = unaff_r4;
    if (unaff_r5 < 0x32) {
      func_0x0c4c7fa0();
      unaff_r7[2] = 0x2222;
      *(undefined1 *)(unaff_r7 + 3) = 0x22;
    }
    else {
      func_0x0c4c7fa0();
    }
    func_0x0c4c85c8();
    func_0x0c4c7d08();
  }
  return;
}


