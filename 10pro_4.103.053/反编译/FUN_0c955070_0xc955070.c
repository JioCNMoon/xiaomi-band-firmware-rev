// FUN_0c955070 @ 0xc955070  (thumb)

undefined4 FUN_0c955070(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x26);
  }
  else if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c95508a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)*param_1 + 0x10))();
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2cce92e8,0x27);
  if ((puVar2 == (undefined4 *)0x0) || ((undefined4 *)*puVar2 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2cce92e8,0x2e,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)*puVar2 + 0x20);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9550b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0xffffffda;
}


