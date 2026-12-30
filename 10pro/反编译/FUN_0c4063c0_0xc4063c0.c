// FUN_0c4063c0 @ 0xc4063c0  (thumb)

int FUN_0c4063c0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  
  uVar3 = 0;
  FUN_0c110524(param_1,param_2,param_2,0,0);
  if (extraout_r1 < 0) {
    FUN_0c130d20(3,0x2cb899d8,0x2cb8991c,0x2cd1a504);
  }
  else {
    iVar1 = report_screen_on_count_power_event(param_3);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb899f0,0x2cb8991c,0x2cd1a504);
    }
    else {
      if (param_3 == 0) {
        return iVar1;
      }
      while( true ) {
        iVar2 = FUN_0c11129c(param_1,iVar1 + uVar3,param_3 - uVar3);
        uVar3 = uVar3 + iVar2;
        if (iVar2 < 1) break;
        if (param_3 <= uVar3) {
          return iVar1;
        }
      }
      aod_alarm_cb(iVar1);
      FUN_0c130d20(3,0x2cb89a14,0x2cb8991c,0x2cd1a504);
    }
  }
  return 0;
}


