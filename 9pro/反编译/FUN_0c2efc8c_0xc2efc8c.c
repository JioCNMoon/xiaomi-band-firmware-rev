// FUN_0c2efc8c @ 0xc2efc8c  (thumb)

void FUN_0c2efc8c(int param_1)

{
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    FUN_0c06b0e8(7,0x2c6eda60,*(undefined4 *)(param_1 + 0xc));
    if (cRam200d1a58 == '\0') {
      uRam200d22f8 = *(undefined4 *)(unaff_r4 + 4);
      FUN_0c06b0e8(7,0x2c6eda82,*(undefined4 *)(unaff_r4 + 0xc));
      uRam200d22fc = 0x35;
      FUN_0c3c870c(0x200d22f4);
      uRam200d22f8 = 0;
    }
    else if (*(int *)(unaff_r4 + 0xc) == 0) {
      uRam200d22f8 = *(undefined4 *)(unaff_r4 + 4);
      uRam200d22fc = 0x36;
      FUN_0c3c870c();
    }
  }
  return;
}


