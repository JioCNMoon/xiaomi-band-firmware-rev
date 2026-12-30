// FUN_0c488e14 @ 0xc488e14  (thumb)

void FUN_0c488e14(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((int)param_1[0xb] < 0) {
    FUN_0c130d20(3,0x2cba7aa8,0x2cba699c,0x2cd23fdc,param_4);
    uVar3 = *(undefined4 *)param_1[0x33];
  }
  else {
    uVar3 = *param_1;
    iVar2 = FUN_0c222ba8(uRam20111b80,param_1,param_1[0x2f],0);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cba7ac0,0x2cba699c,0x2cd23fdc,param_4);
    }
    FUN_0c221d24(param_1);
    aod_alarm_cb(param_1);
    param_1 = (undefined4 *)report_screen_on_count_power_event(0x40);
    uVar1 = uRam20111b80;
    if (param_1 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb9c840,0x2cba699c,0x2cd23fdc);
      aod_alarm_cb(uVar3);
      return;
    }
    uRam20111b78 = 0;
    uRam20111b74 = 0;
    uRam20111b70 = 0;
    *param_1 = uVar3;
    iVar2 = FUN_0c2212ac(uVar1,param_1,&UNK_0c548ef9,&UNK_0c5491bd);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c130d20(3,0x2cb9c860,0x2cba699c,0x2cd23fdc);
  }
  aod_alarm_cb(uVar3);
  aod_alarm_cb(param_1);
  FUN_0c2215a4(uRam20111b7c);
  return;
}


