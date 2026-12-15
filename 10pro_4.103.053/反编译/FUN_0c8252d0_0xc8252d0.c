// FUN_0c8252d0 @ 0xc8252d0  (thumb)

void FUN_0c8252d0(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8252e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0xa0))();
    return;
  }
  return;
}


