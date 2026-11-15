/* St9type_info @ 0xc9f311e */

undefined4 St9type_info(int *param_1)

{
  int iVar1;
  uint unaff_r5;
  int unaff_r6;
  int in_stack_000001d0;
  
  *param_1 = in_stack_000001d0;
  iVar1 = in_stack_000001d0 + -3;
  param_1[1] = in_stack_000001d0;
  param_1[2] = iVar1;
  param_1[3] = unaff_r5;
  param_1[4] = unaff_r6;
  param_1[5] = unaff_r5;
  param_1[6] = in_stack_000001d0;
  param_1[7] = iVar1;
  param_1[8] = unaff_r6;
  *(char *)((int)param_1 + 0x3a) = (char)iVar1;
  param_1[9] = unaff_r5 >> 0x12;
  param_1[10] = iVar1;
  func_0x0c9f31a0(param_1 + 0xb);
  return 0;
}

