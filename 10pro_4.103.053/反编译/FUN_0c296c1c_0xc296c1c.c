// FUN_0c296c1c @ 0xc296c1c  (thumb)

void FUN_0c296c1c(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
    return;
  }
  return;
}


