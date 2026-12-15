// FUN_0c6123e8 @ 0xc6123e8  (thumb)

void FUN_0c6123e8(undefined4 param_1)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = func_0x0c597408();
  if ((uVar1 < 4) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(uVar1 * 4 + 0x2cdc652c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not emulate address calculation at 0x0c6123f8 */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
  return;
}


