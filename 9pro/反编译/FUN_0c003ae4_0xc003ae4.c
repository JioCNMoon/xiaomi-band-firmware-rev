// FUN_0c003ae4 @ 0xc003ae4  (thumb)

void FUN_0c003ae4(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x18);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    if (param_2 != 0) {
      param_2 = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c003afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,1,param_2);
    return;
  }
  return;
}


