// FUN_0ca1dbe0 @ 0xca1dbe0  (thumb)

undefined4 FUN_0ca1dbe0(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf910c,0x246,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(**(int **)(param_1 + 0x14) + 4) + 0x10);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1dbec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0xffffffda;
}


