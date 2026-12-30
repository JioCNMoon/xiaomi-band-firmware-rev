// FUN_0c4cd6ec @ 0xc4cd6ec  (thumb)

void FUN_0c4cd6ec(void)

{
  if (pcRam200ee49c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4cd6f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ee49c)();
    return;
  }
  return;
}


