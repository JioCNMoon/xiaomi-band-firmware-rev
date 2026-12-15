// FUN_0c6ef22c @ 0xc6ef22c  (thumb)

void FUN_0c6ef22c(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ef23e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x50) + 0x84))();
    return;
  }
  return;
}


