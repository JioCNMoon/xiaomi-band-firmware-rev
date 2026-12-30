// FUN_0c1f7fb6 @ 0xc1f7fb6  (thumb)

void FUN_0c1f7fb6(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  int unaff_r7;
  uint unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r7 + 0x58) = param_1;
  }
  if (unaff_r8 <= param_2) {
    *(uint *)(unaff_r7 + 0x5c) = unaff_r8;
  }
  if (param_2 < unaff_r8) {
    *(uint *)(unaff_r7 + 0x5c) = param_2;
  }
  if (param_4 <= param_3) {
    *(uint *)(unaff_r7 + 0x60) = param_4;
  }
  if (param_3 < param_4) {
    *(uint *)(unaff_r7 + 0x60) = param_3;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008();
  return;
}


