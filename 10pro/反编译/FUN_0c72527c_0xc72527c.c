// FUN_0c72527c @ 0xc72527c  (thumb)

undefined4 FUN_0c72527c(void)

{
  undefined4 uVar1;
  
  if (pcRam20139674 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c725282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam20139674)();
    return uVar1;
  }
  return 1;
}


