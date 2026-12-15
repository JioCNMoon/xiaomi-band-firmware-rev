// FUN_0c53474c @ 0xc53474c  (thumb)

void FUN_0c53474c(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c53475e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
    return;
  }
  return;
}


