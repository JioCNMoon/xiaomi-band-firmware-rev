// FUN_0c846508 @ 0xc846508  (thumb)

void FUN_0c846508(void)

{
  if ((cRam200ea298 != '\0') && (pcRam200ea29c != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c84651c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ea29c)();
    return;
  }
  return;
}


