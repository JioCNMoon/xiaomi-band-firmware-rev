// FUN_0c178fa0 @ 0xc178fa0  (thumb)

void FUN_0c178fa0(void)

{
  FUN_0c175948(0x20101388,0x18);
  uRam20101394 = 1;
  uRam20101398 = 0;
  if (pcRam201013b0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c178fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam201013b0)(uRam201013b4);
    return;
  }
  return;
}


