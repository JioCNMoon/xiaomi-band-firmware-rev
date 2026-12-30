// FUN_0c3b36e4 @ 0xc3b36e4  (thumb)

void FUN_0c3b36e4(int param_1)

{
  int unaff_r4;
  int unaff_r7;
  
  if (param_1 != 0) {
    *(int *)(unaff_r7 + 4) = param_1;
    FUN_0c1c1c88();
    FUN_0c46ab98(*(undefined4 *)(unaff_r7 + 4));
    if (*(int *)(unaff_r4 + 0xc) != 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0xc) + 4) = 0;
    }
  }
  return;
}


