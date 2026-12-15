// FUN_0c793fdc @ 0xc793fdc  (thumb)

void FUN_0c793fdc(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  if ((puVar1 != (undefined4 *)0x0) && ((code *)puVar1[1] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c793ff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[1])(*puVar1,puVar1[2]);
    return;
  }
  return;
}


