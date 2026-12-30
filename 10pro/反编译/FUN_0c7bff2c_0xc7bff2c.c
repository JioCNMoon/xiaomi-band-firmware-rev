// FUN_0c7bff2c @ 0xc7bff2c  (thumb)

void FUN_0c7bff2c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar6 = auStack_40;
  iStack_20 = FUN_0c7a291c(param_4[3]);
  if (iStack_20 == 0) {
    iStack_1c = iStack_20;
    uVar3 = app_weather_get_local_icon(param_4[3]);
    BLE_DISABLE_TIMEOUT(&uStack_28,uVar3);
    TurningOn(&uStack_30,uVar3);
    if (*(char *)(param_4 + 5) == '\0') {
      auStack_40[0] = 1;
      ALA_SelectApplet(&uStack_30,uVar3,*param_3,param_3[1]);
      uVar4 = uStack_2c;
    }
    else {
      FUN_0c225574(*param_3,param_3[1],&iStack_20);
      iVar2 = iStack_1c;
      iVar1 = -(iStack_1c + 8U & 0xfffffff8);
      puVar6 = (undefined4 *)((int)auStack_40 + iVar1);
      uVar4 = func_0x0c4c8980((int)&uStack_30 + iVar1,0,iStack_1c + 1);
      uVar4 = func_0x0c4c8db0(uVar4,iStack_20,iVar2);
      Ala_finalize(&uStack_30,uVar3,uVar4);
      uVar4 = uStack_2c;
    }
    uVar5 = param_4[4];
    puVar6[2] = uStack_30;
    puVar6[3] = uVar4;
    *puVar6 = uVar5;
    BLE_DISABLE_PROFILE_TIMEOUT(uVar3,uVar4,uStack_28,uStack_24);
    FUN_0c7a20a0(param_4[3],*param_4,&uStack_28);
    BleTurningOff(uVar3,extraout_r1,uStack_28,uStack_24);
    if (param_4[4] != 0) {
      aod_alarm_cb();
    }
    if (iStack_20 != 0) {
      aod_alarm_cb();
    }
    FUN_0c7a20a0(param_4[3],param_4[2]);
    charger_chg_proc_algostop(param_4[3],*param_4);
    charger_chg_proc_algostop(param_4[3],param_4[1]);
    charger_chg_proc_algostop(param_4[3],param_4[2]);
    FUN_0c7a28f4(param_4[3]);
    aod_alarm_cb(param_4);
    return;
  }
  FUN_0c7a28f4(param_4[3]);
  aod_alarm_cb(param_4[4]);
  aod_alarm_cb(param_4);
  return;
}


