/* SNAPPABLE @ 0xc3f343c */

void SNAPPABLE(undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined2 *)(param_3 + 0x38) = param_1;
  *(undefined2 *)(param_4 + 0x3a) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0c3f3448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

