// FUN_0c225d78 @ 0xc225d78  (thumb)

int FUN_0c225d78(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_28;
  
  *param_3 = 0;
  uStack_28 = 0;
  iVar1 = FUN_0c2dc0a8(*param_1,param_2,0xffffffff,0,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = (int)uStack_28;
    iVar2 = report_screen_on_count_power_event((int)uStack_28 + 1);
    *param_3 = iVar2;
    if (iVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      *(undefined1 *)(iVar2 + iVar1) = 0;
      iVar1 = FUN_0c2dc0a8(*param_1,param_2,0xffffffff,iVar2,&uStack_28);
      if (iVar1 == 0) {
        param_3[1] = (int)uStack_28;
        return 0;
      }
    }
  }
  aod_alarm_cb(*param_3);
  *param_3 = 0;
  return iVar1;
}


