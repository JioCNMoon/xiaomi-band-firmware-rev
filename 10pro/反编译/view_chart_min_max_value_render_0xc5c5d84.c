// view_chart_min_max_value_render @ 0xc5c5d84  (FUN_0c3a2658)

void view_chart_min_max_value_render(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(iRam20121104 + 0x14);
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    (*pcVar2)(0);
  }
  else {
    uVar1 = (**(code **)(iRam20121104 + 0x6c))();
    (*pcVar2)(1,uVar1);
  }
  uVar1 = func_0x0c4c7ed0(0xc686351,5000,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}


