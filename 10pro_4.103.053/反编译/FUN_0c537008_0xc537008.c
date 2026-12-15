// FUN_0c537008 @ 0xc537008  (thumb)

undefined4 FUN_0c537008(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(*(int *)*param_1 + 0x7c) + 8);
  if (UNRECOVERED_JUMPTABLE == (code *)0xc5346e9) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c53702c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}


