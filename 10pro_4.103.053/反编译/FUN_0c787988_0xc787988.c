// FUN_0c787988 @ 0xc787988  (thumb)

void FUN_0c787988(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x214) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x214) + 0xdc),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7879a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


