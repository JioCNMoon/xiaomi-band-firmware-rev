// FUN_0c5f8348 @ 0xc5f8348  (thumb)

void FUN_0c5f8348(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  if ((puVar1 != (undefined4 *)0x0) && ((code *)puVar1[1] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5f8360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[1])(*puVar1,puVar1[2]);
    return;
  }
  return;
}


