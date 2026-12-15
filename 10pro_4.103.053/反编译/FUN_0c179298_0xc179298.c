// FUN_0c179298 @ 0xc179298  (thumb)

void FUN_0c179298(int param_1)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  uRam20101398 = 0;
  if (pcRam201013b0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1792bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam201013b0)(uRam201013b4);
    return;
  }
  return;
}


