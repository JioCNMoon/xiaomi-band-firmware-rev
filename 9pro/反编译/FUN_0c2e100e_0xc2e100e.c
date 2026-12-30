// FUN_0c2e100e @ 0xc2e100e  (thumb)

void FUN_0c2e100e(void)

{
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x1c);
  uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
  FUN_0c06b0e8(6,0x2c6e6143,0x2c6e6851,0x2c6e8822);
  check_support_language(uRam200d09f4,0x2c69c717,*(undefined4 *)(unaff_r4 + 8));
  check_support_language(uRam200d09fc,0x2c6e6183,*(undefined4 *)(unaff_r4 + 0x1c));
  if (*(int *)(unaff_r4 + 8) != 0) {
    uRam200d09f0 = 1;
  }
  return;
}


