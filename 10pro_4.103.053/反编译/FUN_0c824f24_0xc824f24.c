// FUN_0c824f24 @ 0xc824f24  (thumb)

void FUN_0c824f24(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c824f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x88))();
    return;
  }
  return;
}


