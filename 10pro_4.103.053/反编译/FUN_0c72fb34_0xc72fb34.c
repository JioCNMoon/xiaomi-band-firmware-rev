// FUN_0c72fb34 @ 0xc72fb34  (thumb)

void FUN_0c72fb34(void)

{
  if (-1 < (int)((uint)bRam2010c984 << 0x1f)) {
    return;
  }
  if (pcRam2010c974 != (code *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc83e8c,0x2cc87ddc,0x2cdd86f8);
                    /* WARNING: Could not recover jumptable at 0x0c72fb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2010c974)();
    return;
  }
  return;
}


