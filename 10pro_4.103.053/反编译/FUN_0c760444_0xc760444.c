// FUN_0c760444 @ 0xc760444  (thumb)

void FUN_0c760444(int param_1)

{
  if (((param_1 != 0) && (iRam2010d8d0 != 0)) && (pcRam2010d8cc != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c760462. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2010d8cc)(7,*(int *)(param_1 + 8) + 4);
    return;
  }
  return;
}


