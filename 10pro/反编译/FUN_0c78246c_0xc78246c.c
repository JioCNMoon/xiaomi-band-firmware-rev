// FUN_0c78246c @ 0xc78246c  (thumb)

int FUN_0c78246c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_5 != 0) && (iVar1 = report_screen_on_count_power_event(0x90), iVar1 != 0)) {
    uVar2 = FUN_0c21e814();
    iVar3 = FUN_0c223994(uVar2,iVar1);
    if (iVar3 == 0) {
      *(int *)(iVar1 + 0x88) = param_5;
      *(undefined4 *)(iVar1 + 0x8c) = param_6;
      *(int *)iVar1 = iVar1;
      iVar3 = FUN_0c223b84(iVar1,&UNK_0c8421ad,param_1,param_2,param_3,param_4);
      if (iVar3 == 0) {
        return iVar1;
      }
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


