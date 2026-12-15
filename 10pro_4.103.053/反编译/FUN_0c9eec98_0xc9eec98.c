// FUN_0c9eec98 @ 0xc9eec98  (thumb)

undefined4 FUN_0c9eec98(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x38), iVar2 != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x28), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c9eecb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0xffffffda;
}


