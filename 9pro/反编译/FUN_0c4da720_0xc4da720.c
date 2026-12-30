// FUN_0c4da720 @ 0xc4da720  (thumb)

undefined4 FUN_0c4da720(void)

{
  undefined4 uVar1;
  
  if (pcRam200ee948 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4da726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam200ee948)();
    return uVar1;
  }
  return 1;
}


