// FUN_0c6efba0 @ 0xc6efba0  (thumb)

void FUN_0c6efba0(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efbb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x74))();
    return;
  }
  return;
}


