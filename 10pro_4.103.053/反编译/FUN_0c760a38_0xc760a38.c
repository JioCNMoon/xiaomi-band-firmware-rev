// FUN_0c760a38 @ 0xc760a38  (thumb)

void FUN_0c760a38(int param_1)

{
  if (((param_1 != 0) && (1 < *(byte *)(param_1 + 8) - 1)) && (iRam2010def8 != 0)) {
    if (pcRam2010def4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c760a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010def4)(3,0,*(undefined4 *)(param_1 + 4));
      return;
    }
    return;
  }
  return;
}


