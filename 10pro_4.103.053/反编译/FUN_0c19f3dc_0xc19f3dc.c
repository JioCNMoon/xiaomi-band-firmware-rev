// FUN_0c19f3dc @ 0xc19f3dc  (thumb)

void FUN_0c19f3dc(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1b1356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc));
    return;
  }
  return;
}


