// FUN_0c6d3d40 @ 0xc6d3d40  (thumb)

void FUN_0c6d3d40(int param_1)

{
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d3d52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x44) + 0x44))();
    return;
  }
  return;
}


