// FUN_0c69a3f0 @ 0xc69a3f0  (thumb)

void FUN_0c69a3f0(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c69a402. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 200) + 100))();
    return;
  }
  return;
}


