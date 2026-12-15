// FUN_0c534784 @ 0xc534784  (thumb)

void FUN_0c534784(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c534796. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
    return;
  }
  return;
}


