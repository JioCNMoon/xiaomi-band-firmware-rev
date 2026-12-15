// panel_setpower @ 0xc814ecc  (thumb)

void panel_setpower(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x14))();
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0c814ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))();
    return;
  }
  return;
}


