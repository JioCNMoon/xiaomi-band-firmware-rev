/* view_chart_dashed_line_render @ 0xc5c5e44 */

void view_chart_dashed_line_render(int param_1)

{
  int *piVar1;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x2e) = 0;
  }
  piVar1 = piRam0c5c5e94;
  if (*piRam0c5c5e94 != 0) {
    func_0x0c9b2b20();
    *piVar1 = 0;
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c4c8c5c();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0c4c8c5c();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30) = 0;
  return;
}

