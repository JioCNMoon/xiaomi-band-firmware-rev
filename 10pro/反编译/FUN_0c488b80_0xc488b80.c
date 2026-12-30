// FUN_0c488b80 @ 0xc488b80  (thumb)

void FUN_0c488b80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [12];
  
  if ((int)param_1[0xb] < 0) {
    FUN_0c130d20(3,0x2cba7968,0x2cba699c,0x2cd23ff8,param_1[0xb]);
    aod_alarm_cb(param_1);
    FUN_0c2215a4(uRam20111b7c);
    return;
  }
  uVar1 = report_screen_on_count_power_event(0x128);
  FUN_0c130d20(6,0x2cba799c,0x2cba699c,0x2cd23ff8,*param_1);
  uVar2 = FUN_0c1306b4(*param_1);
  uVar3 = func_0x0c4c85b0();
  FUN_0c21e1a4(auStack_20,uVar2,uVar3);
  iVar4 = FUN_0c22360c(uRam20111b80,uVar1,param_1[0xb],auStack_20,1);
  aod_alarm_cb(*param_1);
  FUN_0c221d24(param_1);
  aod_alarm_cb(param_1);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb95ad0,0x2cba699c,0x2cd23ff8);
  aod_alarm_cb(uVar1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}


