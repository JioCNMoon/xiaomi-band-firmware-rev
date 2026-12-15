// FUN_0c430a98 @ 0xc430a98  (thumb)

undefined4 FUN_0c430a98(int param_1)

{
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    unaff_r4 = param_1;
  }
  FUN_0c436554();
  if (*(int *)(unaff_r4 + 0xb0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(unaff_r4 + 0xb0) = 0;
  }
  if (*(int *)(unaff_r4 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xac) = 0;
  }
  return 0;
}


