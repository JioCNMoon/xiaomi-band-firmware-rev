// FUN_0c79d9c8 @ 0xc79d9c8  (thumb)

void FUN_0c79d9c8(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c785b1c();
  if ((puVar1 != (undefined4 *)0x0) && ((code *)*puVar1 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c79d9dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  return;
}


