// FUN_0c824f44 @ 0xc824f44  (thumb)

void FUN_0c824f44(int param_1)

{
  if (*(int *)(param_1 + 0x1f0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c824f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x1f0) + 0x8c))();
    return;
  }
  return;
}


