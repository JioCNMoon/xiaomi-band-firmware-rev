// FUN_0c2253c0 @ 0xc2253c0  (thumb)

undefined4 FUN_0c2253c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  param_4[1] = 0;
  iVar1 = FUN_0c194c1c();
  if (iVar1 != 0) {
    iVar2 = FUN_0c194bfc();
    param_4[1] = iVar2;
    iVar2 = report_screen_on_count_power_event(iVar2 + 1);
    *param_4 = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar1 = FUN_0c194b38(iVar1,param_2,param_3,iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    aod_alarm_cb(*param_4);
    *param_4 = 0;
  }
  return 0xffffffea;
}


