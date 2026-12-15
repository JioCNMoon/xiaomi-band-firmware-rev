// FUN_0c506728 @ 0xc506728  (thumb)

void FUN_0c506728(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c50673a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
    return;
  }
  return;
}


