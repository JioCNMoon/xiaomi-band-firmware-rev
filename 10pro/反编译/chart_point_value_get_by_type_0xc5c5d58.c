// chart_point_value_get_by_type @ 0xc5c5d58  (FUN_0c3a2658)

void chart_point_value_get_by_type(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iRam201210fc != 0) {
    func_0x0c9b2acc(iRam201210fc);
    iRam201210fc = 0;
  }
  (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
  *(undefined1 *)(iVar1 + 0x30) = 0;
  return;
}


