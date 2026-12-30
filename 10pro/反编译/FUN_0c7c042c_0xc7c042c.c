// FUN_0c7c042c @ 0xc7c042c  (thumb)

undefined4 FUN_0c7c042c(int param_1,int param_2,int *param_3,char *param_4)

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
    uVar1 = 0xdd;
    uVar4 = 0x2cc8ffac;
LAB_0c7c0504:
    FUN_0c7c0044(3,0x2cc8fe9c,0x2cc9000c,uVar1,0x2cc8fed0,uVar4);
    uRam2013ce3c = uVar4;
    if (iStack_38 != 0) {
      aod_alarm_cb();
    }
    if (iStack_30 != 0) {
      aod_alarm_cb();
    }
    return 0;
  }
  if (param_2 == 0) {
    uVar1 = 0xde;
    uVar4 = 0x2cc8fde4;
    goto LAB_0c7c0504;
  }
  uVar1 = func_0x0c4c85b0();
  iVar3 = *param_3;
  *param_3 = 0;
  iVar2 = FUN_0c225268(param_1,uVar1,param_2,iVar3,&iStack_38,1);
  iVar3 = iStack_34;
  if (iVar2 != 0) {
    uVar1 = 0xe6;
    uVar4 = 0x2cc8ffd0;
    goto LAB_0c7c0504;
  }
  if (*param_4 == '\0') {
    *param_3 = iStack_34;
    uVar1 = report_screen_on_count_power_event(iStack_34);
    iVar2 = iStack_38;
    func_0x0c4c8db0(uVar1,iStack_38,iVar3);
  }
  else {
    iVar2 = FUN_0c225574(iStack_38,iStack_34,&iStack_30);
    iVar3 = iStack_2c;
    if (iVar2 != 0) {
      uVar1 = 0xea;
      uVar4 = 0x2cc8ffec;
      goto LAB_0c7c0504;
    }
    *param_3 = iStack_2c;
    uVar1 = async_complete_screen_state_change(iStack_2c + 1,1);
    iVar5 = iStack_30;
    func_0x0c4c8db0(uVar1,iStack_30,iVar3);
    iVar2 = iStack_38;
    if (iStack_38 == 0) goto LAB_0c7c04c2;
  }
  aod_alarm_cb(iVar2);
  iVar5 = iStack_30;
  if (iStack_30 == 0) {
    return uVar1;
  }
LAB_0c7c04c2:
  aod_alarm_cb(iVar5);
  return uVar1;
}


