/* arg_to_target @ 0xc3b23be */

void arg_to_target(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = unaff_r4;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x10) = unaff_r6;
  *(char *)(param_1 + 0xc) = (char)param_3;
  *param_2 = unaff_r5;
  *(undefined4 **)(param_1 + 0x20) = param_2 + 8;
  *(undefined4 **)(param_1 + 0x24) = param_2 + 8;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(int *)(param_1 + 0x2c) = param_1 + 0x30;
  return;
}

