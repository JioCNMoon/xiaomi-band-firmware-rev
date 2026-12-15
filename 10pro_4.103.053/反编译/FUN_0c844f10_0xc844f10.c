// FUN_0c844f10 @ 0xc844f10  (thumb)

void FUN_0c844f10(void)

{
  if ((cRam200ea290 != '\0') && (pcRam200ea294 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c844f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ea294)();
    return;
  }
  return;
}


