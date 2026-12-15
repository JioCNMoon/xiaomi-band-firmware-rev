// FUN_0c94b9c0 @ 0xc94b9c0  (thumb)

undefined4 FUN_0c94b9c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_0ca3dfe4(0x2cce6c20,0x74,0);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x20) != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 8);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return 0xffffffda;
        }
                    /* WARNING: Could not recover jumptable at 0x0c94b9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*UNRECOVERED_JUMPTABLE)();
        return uVar2;
      }
      goto LAB_0c94b9ee;
    }
  }
  FUN_0ca3dfe4(0x2cce6c20,0x75,iVar1);
LAB_0c94b9ee:
  FUN_0ca3dfe4(0x2cce6c20,0x76);
  return 0xffffffda;
}


