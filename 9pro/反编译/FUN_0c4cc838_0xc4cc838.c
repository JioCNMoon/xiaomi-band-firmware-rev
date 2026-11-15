//  @ 0xc4cc838  (thumb)

void thunk_FUN_0c4cd6ec(void)

{
  if (pcRam200ee49c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4cd6f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ee49c)();
    return;
  }
  return;
}


