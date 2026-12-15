// FUN_0ca95418 @ 0xca95418  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca95418(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_0ca9c440();
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x70));
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,0x80);
    return;
  }
  return;
}


