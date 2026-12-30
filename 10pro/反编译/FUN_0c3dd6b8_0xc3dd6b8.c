// FUN_0c3dd6b8 @ 0xc3dd6b8  (thumb)

void FUN_0c3dd6b8(void)

{
  int unaff_r4;
  int *unaff_r5;
  
  FUN_0c130d20(3,0x2cb7f39c,0x2cb7f368);
  FUN_0c130d20(7,0x2cb7f3bc,0x2cb7f368,2);
  if (*unaff_r5 == 0) {
    FUN_0c130d20(3,0x2cb7f3e8,0x2cb7f368);
  }
  else {
    demostrate(*unaff_r5,0x2ccf2fc4,5,3);
  }
  FUN_0c3dd448();
  if (0 < *(int *)(unaff_r4 + 0x24)) {
    FUN_0c229650();
    *(undefined4 *)(unaff_r4 + 0x24) = 0xffffffff;
  }
  func_0x0c4c8108(*(undefined4 *)(unaff_r4 + 0x20));
  func_0x0c4c7d50(*(undefined4 *)(unaff_r4 + 0x20));
  if (*(int *)(unaff_r4 + 0x20) != 0) {
    func_0x0c4c83c8();
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  return;
}


