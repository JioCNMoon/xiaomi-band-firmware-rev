// FUN_0c49d6f0 @ 0xc49d6f0  (thumb)

void FUN_0c49d6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  func_0x0c4c8980(unaff_r7 + 0x3c,0,0x5c);
  FUN_0c9e0968(unaff_r7 + 0x3c);
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r4 + 4);
  *(undefined4 *)(unaff_r7 + 0x74) = uVar1;
  FUN_0c9e0954(unaff_r7 + 0x3c);
  func_0x0c4c8980(unaff_r7 + 0x10,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x14) = 0x16002d;
  (*pcRam200eb6e4)(unaff_r7 + 0x10);
  FUN_0c981584(0x160003,unaff_r7 + 4,1);
  return;
}


