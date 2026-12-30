// FUN_0c5f275c @ 0xc5f275c  (thumb)

int FUN_0c5f275c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int unaff_r4;
  undefined1 *unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
    if (unaff_r4 + -0xb5 < 0) {
      if (unaff_r4 + -0xbf < 0) {
        return 1;
      }
      return param_1;
    }
  }
  else {
    param_1 = FUN_0c110a98(0x2cb6bc58,0x41);
    if (param_1 < 0) {
      FUN_0c5ed29c(0x2cbfd5f0);
      return 0;
    }
    param_3 = &stack0x00000004;
    param_2 = 0xe05;
    unaff_r4 = param_1;
  }
  FUN_0c1101a4(param_1,param_2,param_3);
  FUN_0c5ed29c(0x2cbfd608,*(undefined4 *)((int)register0x00000054 + 4));
  FUN_0c0f9e48(unaff_r4);
  return 1;
}


