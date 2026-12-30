// FUN_0c1251a8 @ 0xc1251a8  (thumb)

undefined4 FUN_0c1251a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_2c [2];
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar2 = func_0x0c4c85b0(param_3);
  iVar4 = iRam200f0db4;
  iVar2 = iVar1 + iVar2 + 6;
  iVar1 = power_event_report_callback(iRam200f0db4,iVar2);
  if (iVar1 == 0) {
    iVar2 = 0xc;
  }
  else {
    iRam200f0db4 = iVar1;
    if ((iRam200f0db0 == 0) &&
       (iRam200f0db0 = report_screen_on_count_power_event(0x10), iRam200f0db0 == 0)) {
      iVar2 = 0xc;
      iVar4 = iVar1;
    }
    else {
      iVar2 = FUN_0c12526c(param_1,param_2,param_3,iRam200f0db0,iVar1,iVar2,auStack_2c);
      iVar4 = iRam200f0db4;
      if (iVar2 == 0) {
        return auStack_2c[0];
      }
    }
  }
  aod_alarm_cb(iRam200f0db0);
  aod_alarm_cb(iVar4);
  iRam200f0db0 = 0;
  iRam200f0db4 = 0;
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0;
}


