// FUN_0c6d5258 @ 0xc6d5258  (thumb)

void FUN_0c6d5258(int param_1)

{
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d526a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x44) + 0x24))();
    return;
  }
  return;
}


