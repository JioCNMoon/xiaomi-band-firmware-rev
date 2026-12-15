// FUN_0ca39020 @ 0xca39020  (thumb)

void FUN_0ca39020(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0xf4) == 0) && (*(int *)(param_1 + 0x120) == 0)) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x60);
  }
  else {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    FUN_0ca2f078(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x60);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca3903e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  return;
}


