// FUN_0c62e8d8 @ 0xc62e8d8  (thumb)

void FUN_0c62e8d8(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c62d3f8();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c62e8f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(param_1,0);
    return;
  }
  return;
}


