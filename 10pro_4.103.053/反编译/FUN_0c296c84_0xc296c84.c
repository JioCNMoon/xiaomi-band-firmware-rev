// FUN_0c296c84 @ 0xc296c84  (thumb)

void FUN_0c296c84(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296c96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x30))();
    return;
  }
  return;
}


