// FUN_0c9fd990 @ 0xc9fd990  (thumb)

int FUN_0c9fd990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = report_screen_on_count_power_event(0x14);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccbd338,0x2ccbd22c,0x2cdc3148,param_4);
  }
  else {
    iVar2 = screen_init(0xa4);
    if (iVar2 == 0) {
      aod_alarm_cb(iVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0x90) = param_2;
      *(undefined4 *)(iVar2 + 0x94) = param_3;
      *(undefined4 *)(iVar2 + 0x9c) = param_1;
      *(int *)(iVar1 + 0x10) = iVar2;
      iVar3 = FUN_0c2284b0(param_1,iVar1,0x2ccbd34c,&UNK_0cabd749);
      if (iVar3 == 0) {
        FUN_0c130d20(6,0x2ccbd358,0x2ccbd22c,0x2cdc3148,param_4);
        return iVar1;
      }
      aod_alarm_cb(iVar1);
      aod_alarm_cb(iVar2);
    }
  }
  return 0;
}


