// FUN_0c825258 @ 0xc825258  (thumb)

void FUN_0c825258(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82526a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x44))();
    return;
  }
  return;
}


