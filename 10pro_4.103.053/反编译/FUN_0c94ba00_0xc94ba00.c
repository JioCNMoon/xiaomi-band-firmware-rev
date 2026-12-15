// FUN_0c94ba00 @ 0xc94ba00  (thumb)

undefined4 FUN_0c94ba00(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cce6c20,0x84,0);
  }
  else if ((int *)*param_1 != (int *)0x0) {
    piVar1 = *(int **)*param_1;
    if (piVar1 == (int *)0x0) {
      return 0xffffffda;
    }
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      return 0xffffffda;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xc);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xffffffda;
    }
                    /* WARNING: Could not recover jumptable at 0x0c94ba1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  FUN_0ca3dfe4(0x2cce6c20,0x85);
  return 0xffffffda;
}


