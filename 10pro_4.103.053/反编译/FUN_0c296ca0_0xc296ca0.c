// FUN_0c296ca0 @ 0xc296ca0  (thumb)

void FUN_0c296ca0(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296cb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x34))();
    return;
  }
  return;
}


