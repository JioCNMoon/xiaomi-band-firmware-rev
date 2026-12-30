// FUN_0c22e678 @ 0xc22e678  (thumb)

undefined4 FUN_0c22e678(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != -1) && (iVar1 = report_screen_on_count_power_event(0x13), iVar1 != 0)) {
    FUN_0c12a8bc(iVar1,0x13,0x2cb400d0,param_1,param_4);
    uVar2 = FUN_0c22e30c(iVar1,param_1,param_2);
    aod_alarm_cb(iVar1);
    return uVar2;
  }
  return 0;
}


