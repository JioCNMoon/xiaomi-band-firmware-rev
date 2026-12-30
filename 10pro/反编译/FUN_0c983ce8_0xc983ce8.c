// FUN_0c983ce8 @ 0xc983ce8  (thumb)

int FUN_0c983ce8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_90;
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [32];
  int iStack_60;
  
  func_0x0ca00c08(auStack_80,0,0x68);
  *param_2 = 0;
  iVar1 = FUN_0c111e9c(param_1,auStack_80);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccaa3e4,0x2ccaa3d8,0x2cdb9844,param_1);
  }
  else {
    iVar1 = report_screen_on_count_power_event(iStack_60);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccaa400,0x2ccaa3d8,0x2cdb9844);
    }
    else {
      iVar2 = func_0x0ca00a08(auStack_8c,param_1,2);
      if (iVar2 == 0) {
        iVar2 = func_0x0ca00140(auStack_8c,iVar1,iStack_60,&iStack_90);
        if ((iVar2 == 0) && (iStack_90 == iStack_60)) {
          *param_2 = iStack_90;
        }
        else {
          FUN_0c130d20(3,0x2ccaa43c,0x2ccaa3d8,0x2cdb9844);
          aod_alarm_cb(iVar1);
          iVar1 = 0;
        }
        func_0x0ca00458(auStack_8c);
        return iVar1;
      }
      FUN_0c130d20(3,0x2ccaa424,0x2ccaa3d8,0x2cdb9844,param_1);
      aod_alarm_cb(iVar1);
    }
  }
  return 0;
}


