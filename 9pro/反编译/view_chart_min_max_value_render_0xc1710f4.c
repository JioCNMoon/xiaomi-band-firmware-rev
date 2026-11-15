// view_chart_min_max_value_render @ 0xc1710f4  (thumb)

void view_chart_min_max_value_render(undefined4 param_1)

{
  int *piVar1;
  int *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  if (in_stack_00000004[1] == -8) {
    if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) == 0x80) {
      *piVar1 = *piVar1 + 1;
    }
  }
  else {
    func_0x0c14d222(param_1,0x2c661d66);
  }
  return;
}


