// FUN_0c99d520 @ 0xc99d520  (thumb)

void FUN_0c99d520(void)

{
  if (pcRam2011e650 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c99d530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011e650)();
    return;
  }
  return;
}


