// FUN_0c390844 @ 0xc390844  (thumb)

void FUN_0c390844(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *param_1 = 0x2c74493c;
  *(undefined4 **)(unaff_r7 + 0x50) = param_1;
  param_1[2] = *(undefined4 *)(unaff_r7 + 0x68);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x74);
  param_1[4] = *(undefined4 *)(unaff_r7 + 0x70);
  param_1[5] = uVar1;
  param_1[6] = *(undefined4 *)(unaff_r7 + 0x78);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r5;
  param_1[7] = uVar1;
  param_1[8] = *(undefined4 *)(unaff_r7 + 0x80);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x84) = unaff_r5;
  param_1[9] = uVar1;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0x88) = unaff_r5;
  param_1[10] = uVar1;
  param_1[0xb] = *(undefined4 *)(unaff_r7 + 0x8c);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x90);
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x90) = unaff_r5;
  param_1[0xc] = uVar1;
  FUN_0c3a6cb4();
  stay_normal(unaff_r7 + 0x40);
  watchface_set_fake_time(unaff_r7 + 0x68);
  FUN_0c187518();
  FUN_0c187518(unaff_r7 + 0x1c);
  return;
}


