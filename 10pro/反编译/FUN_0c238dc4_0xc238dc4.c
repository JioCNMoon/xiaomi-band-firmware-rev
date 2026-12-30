// FUN_0c238dc4 @ 0xc238dc4  (thumb)

void FUN_0c238dc4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  FUN_0c256a1c();
  FUN_0c2592d8();
  (**(code **)(*(int *)(unaff_r7 + 4) + 0x30))(*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x34));
  FUN_0c2592d8();
  *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + (*(int *)(unaff_r5 + 0x10) + 0x4a) * 4) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x94) = 0xffffffff;
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + 0x44) = 0;
  }
  FUN_0c234fa8(unaff_r4 + 0x98);
  *(undefined4 *)(unaff_r4 + 0x120) = 0;
  *(byte *)(unaff_r4 + 0x154) = *(byte *)(unaff_r4 + 0x154) & 0xf3;
  *(undefined4 *)(unaff_r4 + 0x124) = 0;
  *(undefined4 *)(unaff_r4 + 0x128) = 0;
  *(undefined4 *)(unaff_r4 + 300) = 0;
  *(undefined4 *)(unaff_r4 + 0x130) = 0;
  *(undefined4 *)(unaff_r4 + 0x134) = 0;
  *(undefined4 *)(unaff_r4 + 0x138) = 0;
  *(undefined4 *)(unaff_r4 + 0x13c) = 0;
  *(byte *)(unaff_r5 + 0x14) = *(byte *)(unaff_r5 + 0x14) & 0xfe;
  return;
}


