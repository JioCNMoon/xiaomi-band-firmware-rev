// FUN_0c40b0dc @ 0xc40b0dc  (thumb)

void FUN_0c40b0dc(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c40b0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 8))();
    return;
  }
  return;
}


