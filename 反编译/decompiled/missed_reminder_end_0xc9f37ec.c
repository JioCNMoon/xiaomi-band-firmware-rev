/* missed_reminder_end @ 0xc9f37ec */

void missed_reminder_end(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r6;
  int unaff_r7;
  int *piVar2;
  undefined4 in_cr2;
  int in_stack_00000040;
  
  iVar1 = unaff_r4 + -0x2f8;
  coprocessor_load(0xc,in_cr2,iVar1);
  *param_2 = (int)param_3;
  param_2[1] = in_stack_00000040;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  param_2[4] = (int)param_3;
  param_2[5] = iVar1;
  param_2[6] = in_stack_00000040;
  param_2[7] = unaff_r6;
  param_2[8] = unaff_r7;
  *param_3 = (int)param_3;
  *param_3 = (int)param_3;
  param_3[1] = iVar1;
  *param_3 = in_stack_00000040;
  piVar2 = param_3 + 1;
  *piVar2 = (int)piVar2;
  param_3[2] = iVar1;
  param_3[3] = in_stack_00000040;
  *piVar2 = (int)piVar2;
  param_3[2] = unaff_r6 + -0xa4;
  *piVar2 = iVar1;
  param_3[2] = unaff_r6 + -0xa4;
  func_0x0c9ee588(*(undefined4 *)(param_4 + 0x44),uRam0c9f3828,param_3 + 3);
  return;
}

