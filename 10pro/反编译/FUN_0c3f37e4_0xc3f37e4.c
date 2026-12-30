// FUN_0c3f37e4 @ 0xc3f37e4  (thumb)

void FUN_0c3f37e4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [36];
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) || (10 < param_2 - 1U)) {
    FUN_0c5ed170(1,0x2cb84888,0x2cd18870,param_2);
  }
  else {
    iVar2 = param_1 + param_2 * 8;
    if (*(int *)(iVar2 + 4) != 0) {
      aod_alarm_cb();
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
    }
    iVar1 = report_screen_on_count_power_event(param_4);
    *(int *)(iVar2 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
      FUN_0c5ed170(1,0x2cb84934,0x2cd18870);
    }
    else {
      func_0x0c4c8db0(iVar1,param_3,param_4);
      *(short *)(param_1 + param_2 * 8) = (short)param_4;
      FUN_0c5ed170(3,0x2cb84958,0x2cd18870,*(undefined4 *)(param_2 * 4 + 0x2cd1880c),param_4);
      if (param_2 != 6) {
        FUN_0c12a8bc(auStack_40,0x20,0x2cb848e8,param_2);
        FUN_0c5ecb50(auStack_40,param_3,param_4);
        return;
      }
    }
  }
  return;
}


