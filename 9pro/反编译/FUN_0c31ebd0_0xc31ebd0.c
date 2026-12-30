// FUN_0c31ebd0 @ 0xc31ebd0  (thumb)

void FUN_0c31ebd0(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  
  func_0x0c4349c0(param_1,0,0x46);
  if ((unaff_r5 == 0) || ((*(int *)(unaff_r5 + 8) == 0 && (*(int *)(unaff_r5 + 0xc) == 0)))) {
    uVar1 = 0x30a7c433;
  }
  else {
    if (*(char *)(unaff_r4 + 6) == '\0') {
      if (*(int *)(unaff_r5 + 8) == 0) {
        uVar1 = 0x30a7c433;
      }
      else {
        uVar1 = 0x309d8430;
      }
    }
    else {
      if (*(int *)(unaff_r5 + 0xc) != 0) {
        func_0x0c4349f0(param_1 + 0x26,*(int *)(unaff_r5 + 0xc),0x10);
        func_0x0c4349f0(param_1 + 0x36,*(int *)(unaff_r5 + 0xc) + 0x10);
        FUN_0c070790(*(undefined4 *)(unaff_r5 + 0xc));
        *(undefined4 *)(unaff_r5 + 0xc) = 0;
      }
      uVar1 = 0x309f8445;
    }
    if (*(int *)(unaff_r5 + 8) != 0) {
      func_0x0c4349f0(param_1 + 6,*(int *)(unaff_r5 + 8),0x10);
      func_0x0c4349f0(param_1 + 0x16,*(int *)(unaff_r5 + 8) + 0x10);
      FUN_0c070790(*(undefined4 *)(unaff_r5 + 8));
      *(undefined4 *)(unaff_r5 + 8) = 0;
    }
    FUN_0c31bbe8();
  }
  func_0x0c4349f0(param_1);
  FUN_0c310e54(0,param_1,uVar1);
  FUN_0c070790();
  return;
}


