// FUN_0c4c7cb0 @ 0xc4c7cb0  (thumb)

void FUN_0c4c7cb0(int param_1)

{
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4c7cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))();
    return;
  }
  return;
}


