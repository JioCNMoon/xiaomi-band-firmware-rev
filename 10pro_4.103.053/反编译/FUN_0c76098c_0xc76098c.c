// FUN_0c76098c @ 0xc76098c  (thumb)

void FUN_0c76098c(int param_1)

{
  if ((param_1 != 0) && (iRam2010def8 != 0)) {
    if (pcRam2010def4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7609ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010def4)(2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      return;
    }
    return;
  }
  return;
}


