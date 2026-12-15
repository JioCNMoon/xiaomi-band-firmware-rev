// FUN_0cab2fac @ 0xcab2fac  (thumb)

void FUN_0cab2fac(void)

{
  if (pcRam2013b040 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0cab2fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2013b040)();
    return;
  }
  return;
}


