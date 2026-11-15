// view_chart_dashed_line_render @ 0xc5c5e44  (FUN_0c3a2658)

void view_chart_dashed_line_render(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20121104;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x2e) = 1;
  uVar2 = (**(code **)(iVar1 + 0x70))();
  func_0x0c130d20(6,0x2cbf1744,uVar2);
  uVar2 = func_0x0c4c7ed0(0xc68662d,uVar2,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  func_0x0c4c7a28(uVar2,1);
  return;
}


