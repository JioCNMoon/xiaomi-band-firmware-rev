// FUN_0c8497cc @ 0xc8497cc  (thumb)

void FUN_0c8497cc(void)

{
  if ((cRam200ea2a8 != '\0') && (pcRam200ea2ac != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8497e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ea2ac)();
    return;
  }
  return;
}


