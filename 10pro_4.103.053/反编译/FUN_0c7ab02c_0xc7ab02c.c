// FUN_0c7ab02c @ 0xc7ab02c  (thumb)

void FUN_0c7ab02c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x4c) + 0x24),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7ab034. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a69c,0x2cc9a444,0x2cde41a0);
  return;
}


