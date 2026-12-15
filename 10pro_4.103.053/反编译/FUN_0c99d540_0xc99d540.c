// FUN_0c99d540 @ 0xc99d540  (thumb)

void FUN_0c99d540(void)

{
  if (pcRam2011e64c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c99d550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2011e64c)();
    return;
  }
  return;
}


