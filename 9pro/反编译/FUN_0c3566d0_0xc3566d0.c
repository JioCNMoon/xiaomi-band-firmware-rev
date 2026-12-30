// FUN_0c3566d0 @ 0xc3566d0  (thumb)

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
    FUN_0c0781a8();
    *(undefined4 *)(unaff_r11 + 0x10) = unaff_r5;
    *(undefined4 *)(unaff_r11 + 0x14) = unaff_r4;
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  }
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  piVar1 = (int *)FUN_0c364124();
  if (*piVar1 == 0) {
    trial_restore_last_wf();
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
    FUN_0c0761d8();
    FUN_0c4908d4(*(undefined4 *)(unaff_r7 + 4),0x28);
  }
  FUN_0c14c12c();
  FUN_0c14c12c();
  FUN_0c35d024(unaff_r7 + 0x18);
  return;
}


