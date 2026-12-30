// FUN_0c4e1850 @ 0xc4e1850  (thumb)

undefined4
FUN_0c4e1850(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  
  if (0x7b < unaff_r4) {
    *param_1 = param_3;
    param_1[1] = unaff_r4;
    param_1[2] = unaff_r5;
    param_1 = param_1 + 3;
  }
  *param_1 = param_4;
  param_1[1] = unaff_r4;
  param_1[2] = unaff_r7;
  param_1[3] = param_3;
  param_1[4] = unaff_r4;
  param_1[5] = unaff_r5;
  param_1[6] = unaff_r6;
  param_1[7] = unaff_r7;
  param_1[8] = param_4;
  param_1[9] = unaff_r4;
  param_1[10] = unaff_r5;
  param_1[0xb] = unaff_r6;
  param_1[0xc] = unaff_r7;
  FUN_0c4e4dc0(0x2c7bc134,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1d1);
  uRam200ee954 = 0;
  FUN_0c4e4dc0(0x2c7bc174,0x2c7bb4a8,0x2c7bb49d,0x2c7bc40c,0x1d5,in_stack_00000028);
  FUN_0c4dc774(in_stack_00000024);
  return in_stack_00000028;
}


