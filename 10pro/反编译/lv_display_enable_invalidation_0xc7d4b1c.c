// lv_display_enable_invalidation @ 0xc7d4b1c  (thumb)

void lv_display_enable_invalidation(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [264];
  
  iVar1 = FUN_0c13083c(param_1,0x2cc95728);
  iVar2 = func_0x0c4c85b0(param_1);
  if (iVar1 == iVar2 + -3 + param_1) {
    FUN_0c12a8bc(auStack_11c,0x101,0x2cc9572c,param_1);
    iVar1 = aKz(auStack_11c,0x2cb2cb7c);
    if (iVar1 != 0) {
      data_weather_register_src(&uStack_124);
      FUN_0c7d6a08(uStack_124,0,&UNK_0c894c51);
      FUN_0c7d4578(uStack_120,iVar1,param_1,param_2[1],*param_2,*(undefined1 *)(param_2 + 2),1,
                   param_2[3]);
      FUN_0c12aea0(iVar1);
      render_stress_zone_view(&uStack_124);
      return;
    }
    FUN_0c12a810(0x2cc95730,0x2cb81714,auStack_11c);
  }
  return;
}


