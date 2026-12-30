// FUN_0c480354 @ 0xc480354  (thumb)

uint FUN_0c480354(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 in_r12;
  undefined2 in_lr;
  
  *(undefined4 *)(unaff_r7 + 0x90) = param_1;
  *(undefined4 *)(unaff_r7 + 0x88) = param_4;
  *(undefined1 *)(unaff_r7 + 0x8d) = param_2;
  *(undefined1 *)(unaff_r7 + 0x8f) = param_3;
  *(undefined2 *)(unaff_r7 + 0x122) = 0x19;
  *(undefined2 *)(unaff_r7 + 0x80) = in_lr;
  *(undefined1 *)(unaff_r7 + 0x8c) = in_r12;
  *(undefined1 *)(unaff_r7 + 0x8e) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x120) = 0x17;
  func_0x0c4c8db0(unaff_r7 + 0x128,unaff_r7 + 0x80,0xa0);
  FUN_0c130d20(6,0x2cba50e4,0x2cba502c,0x2cd23580);
  FUN_0c130d20(6,0x2cba5124,0x2cba502c,0x2cd23580);
  uVar1 = FUN_0c9e5204(unaff_r7 + 0x120,0);
  return ~uVar1 >> 0x1f;
}


