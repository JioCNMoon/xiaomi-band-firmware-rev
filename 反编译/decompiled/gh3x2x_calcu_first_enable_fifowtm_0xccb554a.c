/* gh3x2x_calcu_first_enable_fifowtm @ 0xccb554a */

void gh3x2x_calcu_first_enable_fifowtm
               (int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  int unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000088;
  undefined4 in_stack_00000160;
  
  uVar1 = *(undefined1 *)(unaff_r6 + 0xd);
  *(undefined1 *)(param_2 + 0x16) = uVar1;
  *(short *)(param_1 + 0x1c) = (short)param_1;
  *(undefined2 *)(in_stack_00000088 + 0x34) = param_4;
  *(char *)(unaff_r6 + 6) = (char)in_stack_00000088;
                    /* WARNING: Could not recover jumptable at 0x0ccb5560. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,in_stack_00000160,uVar1,0xccb57a4);
  return;
}

