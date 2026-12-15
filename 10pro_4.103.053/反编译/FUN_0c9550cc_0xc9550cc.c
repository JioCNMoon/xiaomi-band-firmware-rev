// FUN_0c9550cc @ 0xc9550cc  (thumb)

undefined4 FUN_0c9550cc(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x3a,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)*param_1 + 0x24);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9550da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0xffffffda;
}


