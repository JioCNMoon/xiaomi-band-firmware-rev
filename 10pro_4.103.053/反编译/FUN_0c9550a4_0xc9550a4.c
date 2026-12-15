// FUN_0c9550a4 @ 0xc9550a4  (thumb)

undefined4 FUN_0c9550a4(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x2e,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)*param_1 + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9550b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0xffffffda;
}


