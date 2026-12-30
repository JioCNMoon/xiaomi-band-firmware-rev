// FUN_0c2e1012 @ 0xc2e1012  (thumb)

void FUN_0c2e1012(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
  uStack00000004 = param_4;
  FUN_0c06b0e8(param_1,0x2c6e6143,0x2c6e6851,0x2c6e8822);
  check_support_language(uRam200d09f4,0x2c69c717,*(undefined4 *)(unaff_r4 + 8));
  check_support_language(uRam200d09fc,0x2c6e6183,*(undefined4 *)(unaff_r4 + 0x1c));
  if (*(int *)(unaff_r4 + 8) != 0) {
    uRam200d09f0 = 1;
  }
  return;
}


