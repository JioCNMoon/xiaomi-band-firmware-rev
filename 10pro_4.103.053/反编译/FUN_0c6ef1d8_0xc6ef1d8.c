// FUN_0c6ef1d8 @ 0xc6ef1d8  (thumb)

void FUN_0c6ef1d8(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6ef1e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x50) + 0x70))();
    return;
  }
  return;
}


