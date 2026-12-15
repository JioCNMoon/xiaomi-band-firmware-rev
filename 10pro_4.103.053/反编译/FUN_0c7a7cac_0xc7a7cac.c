// FUN_0c7a7cac @ 0xc7a7cac  (thumb)

void FUN_0c7a7cac(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x80) + 0x88),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7a7cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


