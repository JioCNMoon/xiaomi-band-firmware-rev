// FUN_0c534768 @ 0xc534768  (thumb)

void FUN_0c534768(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c53477a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
    return;
  }
  return;
}


