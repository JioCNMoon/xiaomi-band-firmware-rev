// FUN_0c825294 @ 0xc825294  (thumb)

void FUN_0c825294(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8252a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x3c))();
    return;
  }
  return;
}


