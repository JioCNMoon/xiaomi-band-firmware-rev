// FUN_0c8252b0 @ 0xc8252b0  (thumb)

void FUN_0c8252b0(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8252c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x94))();
    return;
  }
  return;
}


