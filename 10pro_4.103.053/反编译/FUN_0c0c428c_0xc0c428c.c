// FUN_0c0c428c @ 0xc0c428c  (thumb)

void FUN_0c0c428c(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 0x18);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    if (param_2 != 0) {
      param_2 = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c0c42a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,1,param_2);
    return;
  }
  return;
}


