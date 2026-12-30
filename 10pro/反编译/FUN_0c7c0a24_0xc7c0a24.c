// FUN_0c7c0a24 @ 0xc7c0a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c7c0a24(int param_1,int param_2,int param_3,int *param_4,char *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uRam2013ce3c = 0;
  iStack_38 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_34 = 0;
  if (param_1 == 0) {
    uVar1 = 0x1bf;
    uVar4 = _FUN_0c7c0b74;
LAB_0c7c0af6:
    FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90284,uVar1,0x2cc8fed0,uVar4);
  }
  else {
    if (param_2 == 0) {
      uVar1 = 0x1c0;
    }
    else {
      if (param_3 == 0) {
        uVar1 = 0x1c1;
        uVar4 = 0x2cc90244;
        goto LAB_0c7c0af6;
      }
      uVar1 = func_0x0c4c85b0(param_2);
      iVar3 = *param_4;
      *param_4 = 0;
      iVar2 = FUN_0c2255e8(param_1,param_2,uVar1,param_3,iVar3,&iStack_38,0);
      iVar3 = iStack_34;
      if (iVar2 == 0) {
        if (*param_5 == '\0') {
          *param_4 = iStack_34;
          uVar1 = report_screen_on_count_power_event(iStack_34);
          iVar2 = iStack_38;
          func_0x0c4c8db0(uVar1,iStack_38,iVar3);
        }
        else {
          iVar2 = FUN_0c225574(iStack_38,iStack_34,&iStack_30);
          iVar3 = iStack_2c;
          if (iVar2 != 0) {
            uVar1 = 0x1d2;
            uVar4 = 0x2cc90268;
            goto LAB_0c7c0af6;
          }
          *param_4 = iStack_2c;
          uVar1 = async_complete_screen_state_change(iStack_2c + 1);
          iVar5 = iStack_30;
          func_0x0c4c8db0(uVar1,iStack_30,iVar3);
          iVar2 = iStack_38;
          if (iStack_38 == 0) goto LAB_0c7c0ab2;
        }
        aod_alarm_cb(iVar2);
        iVar5 = iStack_30;
        if (iStack_30 == 0) {
          return uVar1;
        }
LAB_0c7c0ab2:
        aod_alarm_cb(iVar5);
        return uVar1;
      }
      uVar1 = 0x1cb;
    }
    FUN_0c7c0044(3,0x2cc8fe9c,0x2cc90284,uVar1,0x2cc8fed0,0x2cc90220);
    uVar4 = 0x2cc90220;
  }
  uRam2013ce3c = uVar4;
  if (iStack_38 != 0) {
    aod_alarm_cb();
  }
  if (iStack_30 != 0) {
    aod_alarm_cb();
  }
  return 0;
}


