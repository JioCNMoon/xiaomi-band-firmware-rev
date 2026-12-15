// FUN_0c179314 @ 0xc179314  (thumb)

void FUN_0c179314(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c17d984();
  *(undefined4 *)(param_1 + 4) = uVar1;
  uRam20101398 = 0;
  if (pcRam201013b0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c179338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam201013b0)(uRam201013b4);
    return;
  }
  return;
}


