// FUN_0c60f11c @ 0xc60f11c  (thumb)

void FUN_0c60f11c(int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc49d08,0x2cdc62cc);
    return;
  }
  if ((param_2 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x68) + 0x7c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c60f126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


