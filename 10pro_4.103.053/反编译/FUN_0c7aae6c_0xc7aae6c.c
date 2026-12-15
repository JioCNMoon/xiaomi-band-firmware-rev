// FUN_0c7aae6c @ 0xc7aae6c  (thumb)

void FUN_0c7aae6c(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x4c) + 0x30),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7aae74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a5ec,0x2cc9a444,0x2cde41f0);
  return;
}


