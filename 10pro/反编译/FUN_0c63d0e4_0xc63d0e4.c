// FUN_0c63d0e4 @ 0xc63d0e4  (thumb)

void FUN_0c63d0e4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0x28;
  uStack_2c = 8;
  iStack_38 = 0;
  uStack_34 = 0;
  iVar1 = FUN_0c107084(0x2cc0eaf4,7,0,&uStack_30);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cc0eb88,0x2cd492b8);
    if (iStack_38 != 0) {
      aod_alarm_cb();
      return;
    }
  }
  else {
    iStack_38 = async_complete_screen_state_change(0x200,1);
    if (iStack_38 == 0) {
      FUN_0c130d20(3,0x2cc0eb9c,0x2cd492b8);
    }
    else {
      func_0x0c4c8db0(iStack_38,param_1,param_2);
      uStack_34._0_3_ = CONCAT12(param_3,(short)param_2);
      iVar2 = FUN_0c144230(iVar1,&iStack_38,8,0);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc0ebac,0x2cd492b8);
      }
      else {
        iVar2 = qSFZF(iVar1);
        if (-1 < iVar2) {
          return;
        }
        FUN_0c130d20(3,0x2cc0ebc0,0x2cd492b8);
      }
    }
    if (iStack_38 != 0) {
      aod_alarm_cb();
    }
    if (iVar1 != 0) {
      qSFZF(iVar1);
      return;
    }
  }
  return;
}


