// FUN_0c6ef210 @ 0xc6ef210  (thumb)

void FUN_0c6ef210(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ef222. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x50) + 0x80))();
    return;
  }
  return;
}


