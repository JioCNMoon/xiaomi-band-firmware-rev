/* ftl_mtd_bmove @ 0xc83bb1c */

void ftl_mtd_bmove(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))();
    return;
  }
  return;
}

