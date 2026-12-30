// FUN_0c225120 @ 0xc225120  (thumb)

int FUN_0c225120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_24 [2];
  
  iVar1 = report_screen_on_count_power_event(param_3);
  if (iVar1 == 0) {
    iVar2 = -0xe;
  }
  else {
    iVar2 = FUN_0c18444c(iVar1,param_3,auStack_24,param_2,param_3);
    if (iVar2 == 0) {
      iVar2 = FUN_0c224fc8(param_1,iVar1,auStack_24[0],param_4,param_5);
    }
    aod_alarm_cb(iVar1);
  }
  return iVar2;
}


