// onHide @ 0xc64ca41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHide(int param_1)

{
  func_0x0c64c924(param_1 + 0x20,1);
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c595ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595ea4)();
  return;
}


