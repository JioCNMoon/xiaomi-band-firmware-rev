// FUN_0cac0228 @ 0xcac0228  (thumb)

undefined4 FUN_0cac0228(void)

{
  undefined4 uVar1;
  
  if (pcRam2013b60c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0cac022e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam2013b60c)();
    return uVar1;
  }
  return 1;
}


