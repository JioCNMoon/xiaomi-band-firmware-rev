// FUN_0c296c38 @ 0xc296c38  (thumb)

void FUN_0c296c38(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x20))();
    return;
  }
  return;
}


