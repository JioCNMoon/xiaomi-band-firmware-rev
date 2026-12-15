// FUN_0c0cf04e @ 0xc0cf04e  (thumb)

void FUN_0c0cf04e(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint unaff_r11;
  char in_ZR;
  bool bVar1;
  ulonglong unaff_d8;
  ulonglong unaff_d9;
  
  if (in_ZR == '\0') {
    param_2 = 0xb2c97000;
    param_3 = (unaff_r10 - param_3) - (uint)(unaff_r11 < param_4);
    bVar1 = unaff_r11 - param_4 < 0xb2c97001;
    param_4 = (0x8b - param_3) - (uint)!bVar1;
    if (param_3 < 0x8b || 0x8b - param_3 < (uint)bVar1) {
      return;
    }
  }
  *(uint *)(unaff_r4 + -8) = unaff_r11;
  *(int *)(unaff_r4 + -4) = unaff_r10;
  if (unaff_r8 == 0) {
    if (unaff_r5 == 0) {
      unaff_r5 = 2;
      unaff_d8 = (ulonglong)((uint)(unaff_r7 != 0) * (int)(unaff_d8 >> 0x20));
    }
    else {
      unaff_d8 = unaff_d9 & 0xffffffff;
    }
  }
  else {
    unaff_r5 = 0;
  }
  func_0x0c0eeb94((int)unaff_d8,param_2,param_3,param_4);
  func_0x0c0eeab4(0x393ba4ba,0x200a5df3,unaff_r5);
  return;
}


