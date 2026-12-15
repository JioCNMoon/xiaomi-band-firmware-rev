// FUN_0c82523c @ 0xc82523c  (thumb)

void FUN_0c82523c(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82524e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x40))();
    return;
  }
  return;
}


