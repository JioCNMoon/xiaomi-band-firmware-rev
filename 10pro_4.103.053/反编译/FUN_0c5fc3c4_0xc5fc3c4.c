// FUN_0c5fc3c4 @ 0xc5fc3c4  (thumb)

void FUN_0c5fc3c4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c5fbda0();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc3d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  return;
}


