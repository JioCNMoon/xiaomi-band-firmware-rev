// FUN_0c5adb18 @ 0xc5adb18  (thumb)

void FUN_0c5adb18(void)

{
  int in_r3;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    *(int *)(unaff_r4 + 0x2c) = in_r3 + 1;
    return;
  }
  FUN_0c130d20(6,0x2cbe8100,0x2cbe6f9c,0x2cd3e8c0);
  *(undefined4 *)(unaff_r4 + 0x28) = 3;
  FUN_0c5ada0c();
  return;
}


