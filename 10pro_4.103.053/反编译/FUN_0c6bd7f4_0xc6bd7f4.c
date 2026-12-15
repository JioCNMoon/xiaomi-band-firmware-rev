// FUN_0c6bd7f4 @ 0xc6bd7f4  (thumb)

void FUN_0c6bd7f4(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c6bbc4c();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd80e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)(2,param_1);
    return;
  }
  return;
}


