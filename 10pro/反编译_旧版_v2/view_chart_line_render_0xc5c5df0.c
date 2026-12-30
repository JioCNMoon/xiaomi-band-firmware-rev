// view_chart_line_render @ 0xc5c5df0  (FUN_0c3a2658)

void view_chart_line_render(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x2e) = 0;
  }
  if (iRam201210fc != 0) {
    func_0x0c9b2acc();
    iRam201210fc = 0;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  return;
}


