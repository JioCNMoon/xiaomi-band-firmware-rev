// FUN_0c97e128 @ 0xc97e128  (thumb)

int FUN_0c97e128(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9fe6fc(0x2cca93b0,param_1);
  if (iVar1 != 0) {
    iVar2 = report_screen_on_count_power_event();
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cca9470,0x2cca920c,0x2cdb943c,param_1);
    }
    else {
      iVar3 = FUN_0c9fe910(0x2cca93b0,param_1,iVar2,iVar1);
      if (iVar1 == iVar3) {
        *param_2 = iVar2;
        return iVar3;
      }
      FUN_0c130d20(3,0x2cca9498,0x2cca920c,0x2cdb943c,param_1,iVar3);
      aod_alarm_cb(iVar2);
    }
  }
  return 0;
}


