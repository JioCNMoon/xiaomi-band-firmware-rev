// FUN_0c32d050 @ 0xc32d050  (thumb)

void FUN_0c32d050(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c323da8(*(undefined4 *)(unaff_r6 + 4));
  uVar1 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r6 + 4) = unaff_r8;
  func_0x0c4349f0(param_1,uVar1,8);
  if ((*(char *)(unaff_r4 + 6) == '\0') || (999999 < *(uint *)(unaff_r4 + 8))) {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 8) = 6;
    func_0x0c4349c0(param_1 + 9);
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(unaff_r4 + 0xb);
    *(char *)(param_1 + 0xb) = (char)*(undefined2 *)(unaff_r4 + 10);
    *(char *)(param_1 + 10) = (char)((uint)*(undefined4 *)(unaff_r4 + 8) >> 8);
    *(char *)(param_1 + 9) = (char)*(undefined4 *)(unaff_r4 + 8);
  }
  *unaff_r6 = 0;
  FUN_0c3353e4(param_1);
  FUN_0c070790();
  return;
}


