// focus_freeze @ 0xc7ef230  (FUN_0c3a2658)

void focus_freeze(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0x30) = 4;
    return;
  }
  func_0x0c85475c(3,0x2cc9866c,0x2cc98654,0x2d,param_4);
  *(undefined1 *)(param_1 + 0x30) = 4;
  return;
}


