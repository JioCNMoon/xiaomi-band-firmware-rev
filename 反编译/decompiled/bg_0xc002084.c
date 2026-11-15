/* bg @ 0xc002084 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bg(uint param_1)

{
  func_0x0c002284();
  *(uint *)(_DAT_0c0020a4 + 0x38) = *(uint *)(_DAT_0c0020a4 + 0x38) & ~param_1 & 0xfffffff0;
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002280)();
  return;
}

