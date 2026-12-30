// FUN_0c5fd550 @ 0xc5fd550  (thumb)

int FUN_0c5fd550(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c110a98(param_1,0x401);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbba544,0x2cbb0238,0x2cd455dc,param_1);
    iVar4 = -1;
  }
  else {
    FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    uVar6 = FUN_0c110524(iVar1,2,0,0,2);
    iVar2 = (int)uVar6;
    FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc02854,0x2cbb0238,0x2cd455dc,*puVar5);
      FUN_0c0f9e48(iVar1);
      return 0;
    }
    if (param_2 == (int *)0x0) {
      FUN_0c0f9e48(iVar1);
      return iVar2;
    }
    iVar3 = report_screen_on_count_power_event(iVar2);
    if (iVar3 == 0) {
      FUN_0c0f9e48(iVar1);
      iVar4 = -2;
    }
    else {
      iVar4 = FUN_0c11129c(iVar1,iVar3,iVar2);
      if (iVar2 == iVar4) {
        *param_2 = iVar3;
        FUN_0c0f9e48(iVar1);
      }
      else {
        FUN_0c130d20(3,0x2cc02878,0x2cbb0238,0x2cd455dc);
        iVar4 = iVar4 + -3;
        FUN_0c0f9e48(iVar1);
        if (iVar4 < 0) {
          aod_alarm_cb(iVar3);
          return iVar4;
        }
      }
    }
  }
  return iVar4;
}


