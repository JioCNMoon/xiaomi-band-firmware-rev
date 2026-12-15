// FUN_0c6c8a58 @ 0xc6c8a58  (thumb)

void FUN_0c6c8a58(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c8a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x78) + 0x4c))();
    return;
  }
  return;
}


