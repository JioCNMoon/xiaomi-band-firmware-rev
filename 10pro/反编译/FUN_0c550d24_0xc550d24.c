// FUN_0c550d24 @ 0xc550d24  (thumb)

void FUN_0c550d24(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar1;
  
  if (param_4 != unaff_r11) {
    unaff_r6 = 0;
  }
  if (param_4 != unaff_r11) {
    *(short *)(unaff_r4 + 0xc) = (short)unaff_r11;
  }
  bVar1 = *(short *)(unaff_r4 + 0xe) != unaff_r10;
  if (bVar1) {
    unaff_r6 = 0;
  }
  if (bVar1) {
    *(short *)(unaff_r4 + 0xe) = (short)unaff_r10;
  }
  if (*(short *)(unaff_r4 + 0x10) == param_1) {
    if (unaff_r8 == *(ushort *)(unaff_r4 + 0x12)) {
      func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
      *(undefined1 *)(unaff_r4 + 0x14) = unaff_r9;
      if (unaff_r6 != 0) {
        return;
      }
      goto LAB_0c550d90;
    }
  }
  else {
    *(short *)(unaff_r4 + 0x10) = (short)param_1;
    if (unaff_r8 == *(ushort *)(unaff_r4 + 0x12)) {
      func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
      *(undefined1 *)(unaff_r4 + 0x14) = unaff_r9;
      goto LAB_0c550d90;
    }
  }
  func_0x0c4c8db0(0x2011ae52,unaff_r5 + 0x3be,0x482);
  *(short *)(unaff_r4 + 0x12) = (short)unaff_r8;
  func_0x0c4c8db0(0x2011b2d4,unaff_r5 + 0x17c,0x242);
  *(undefined1 *)(unaff_r4 + 0x14) = unaff_r9;
LAB_0c550d90:
  *(undefined2 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0x6da) = 0x1010101;
  *(undefined4 *)(unaff_r4 + 0x6de) = 0x1010101;
  *(undefined1 *)(unaff_r4 + 0x6e2) = 1;
  return;
}


