// FUN_0c211ce4 @ 0xc211ce4  (thumb)

void FUN_0c211ce4(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(param_2 + 0x22) = param_4;
  param_2[0x24] = 0xe10;
  *param_2 = unaff_r4;
  param_2[4] = 0xe6;
  *(undefined4 *)(param_2 + 10) = unaff_r11;
  *(undefined4 *)(param_2 + 0xe) = unaff_r10;
  *(undefined4 *)(param_2 + 0x12) = unaff_r9;
  *(undefined4 *)(param_2 + 0x16) = unaff_r8;
  *(undefined4 *)(param_2 + 0x1a) = unaff_r6;
  *(undefined4 *)(param_2 + 0x26) = param_1;
  puRam200caae8 = param_2;
  return;
}


