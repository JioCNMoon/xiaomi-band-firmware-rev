// FUN_0c33c344 @ 0xc33c344  (thumb)

void FUN_0c33c344(int param_1)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x10);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x19) < 0) {
                    /* WARNING: Could not recover jumptable at 0x0c33c358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c33c360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


