// FUN_0c6efb84 @ 0xc6efb84  (thumb)

void FUN_0c6efb84(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6efb94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x70))();
    return;
  }
  return;
}


