// FUN_0c7f6d00 @ 0xc7f6d00  (thumb)

void FUN_0c7f6d00(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = iRam20113d54;
  if ((iRam20113d54 != 0) && (param_3 < 3)) {
    *(undefined8 *)(iRam20113d54 + param_3 * 8 + 0x30) = 5;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x28);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7f6d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_3,*(undefined4 *)(iVar1 + (param_3 + 0x12) * 4));
      return;
    }
  }
  return;
}


