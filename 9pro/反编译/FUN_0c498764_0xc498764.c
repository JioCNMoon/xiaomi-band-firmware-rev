// FUN_0c498764 @ 0xc498764  (thumb)

void FUN_0c498764(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam200e2d5c == param_1) {
    iRam200e3140 = iRam200e3140 + 1;
  }
  FUN_0c4acf10();
  FUN_0c4b2618();
  sXLTXDf5JCkS0K0M(0);
  if (pcRam200e2d78 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4987a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e2d78)(param_1,param_2,param_3);
    return;
  }
  return;
}


