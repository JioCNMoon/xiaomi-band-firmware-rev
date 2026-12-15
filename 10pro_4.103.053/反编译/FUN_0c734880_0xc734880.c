// FUN_0c734880 @ 0xc734880  (thumb)

void FUN_0c734880(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x6c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c734896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 0x70));
    return;
  }
  return;
}


