// FUN_0c4fabb8 @ 0xc4fabb8  (thumb)

void FUN_0c4fabb8(void)

{
  if (pcRam200efd8c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4fabbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200efd8c)();
    return;
  }
  return;
}


