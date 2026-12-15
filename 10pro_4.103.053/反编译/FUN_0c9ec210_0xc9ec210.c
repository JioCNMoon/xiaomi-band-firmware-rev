// FUN_0c9ec210 @ 0xc9ec210  (thumb)

undefined4 FUN_0c9ec210(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x18) + 0xc);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9ec224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0xffffffda;
}


