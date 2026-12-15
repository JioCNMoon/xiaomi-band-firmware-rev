// FUN_0c81516c @ 0xc81516c  (thumb)

void FUN_0c81516c(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81517e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
    return;
  }
  return;
}


