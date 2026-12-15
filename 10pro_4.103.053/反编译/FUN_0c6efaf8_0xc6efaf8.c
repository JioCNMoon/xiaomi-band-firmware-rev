// FUN_0c6efaf8 @ 0xc6efaf8  (thumb)

void FUN_0c6efaf8(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x4c))();
    return;
  }
  return;
}


