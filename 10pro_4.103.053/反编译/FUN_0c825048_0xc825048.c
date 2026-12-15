// FUN_0c825048 @ 0xc825048  (thumb)

void FUN_0c825048(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82505a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x68))();
    return;
  }
  return;
}


