// FUN_0c846be8 @ 0xc846be8  (thumb)

void FUN_0c846be8(void)

{
  if ((cRam200ea2a0 != '\0') && (pcRam200ea2a4 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c846bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ea2a4)();
    return;
  }
  return;
}


