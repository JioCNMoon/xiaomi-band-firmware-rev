// FUN_0c5fc54c @ 0xc5fc54c  (thumb)

void FUN_0c5fc54c(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5fc55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x34) + 0x38))();
    return;
  }
  return;
}


