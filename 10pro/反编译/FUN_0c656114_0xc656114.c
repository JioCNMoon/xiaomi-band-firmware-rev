// FUN_0c656114 @ 0xc656114  (thumb)

undefined4 FUN_0c656114(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar1 = report_screen_on_count_power_event(0xc);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12a288(iVar1,0,param_2);
    if (iVar2 != -1) {
      *param_1 = iVar1;
      return 0;
    }
    aod_alarm_cb(iVar1);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(7,0x2cc1758c,0x2cd4c180,0xf0,*puVar3);
  }
  return 0xf0;
}


