// draw_chart_parent @ 0xc60ad44  (FUN_0c3a2658)

undefined4 draw_chart_parent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 0xc) + -8) != 'F') {
    return 1;
  }
  uVar1 = func_0x0c614310(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc),
                          param_2,param_3,param_4);
  return uVar1;
}


