// FUN_0c7d120c @ 0xc7d120c  (thumb)

void FUN_0c7d120c(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [12];
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar8 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar8 = param_1 + 1;
  }
  iVar5 = FUN_0c130c48(pbVar8,0x2cc94c30,0xc);
  if ((((iVar5 == 0) || (iVar5 = func_0x0c4c9518(pbVar8,param_4), iVar5 == 0)) &&
      (iVar5 = FUN_0c7a291c(param_2), iVar5 == 0)) &&
     (iVar5 = (**(code **)(param_1 + 0xc))(param_2,param_3,param_4,auStack_28), iVar5 != 0)) {
    puVar6 = (undefined4 *)_lv_display_refr_timer();
    *puVar6 = auStack_28;
    puVar7 = (undefined4 *)charger_chg_proc_plot(0x100,0x36);
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      pbVar8 = *(byte **)(param_1 + 8);
    }
    else {
      pbVar8 = param_1 + 1;
    }
    iVar5 = FUN_0c130c48(pbVar8,0x2cc94c30,0xc);
    uVar3 = uRam2cbae986;
    uVar2 = uRam2cbae984;
    if (iVar5 == 0) {
      *puVar7 = uRam2cbae980;
      *(undefined2 *)(puVar7 + 1) = uVar2;
      *(undefined1 *)((int)puVar7 + 6) = uVar3;
    }
    else {
      func_0x0c4c7f10(puVar7,param_4 + 0x20);
    }
    puVar6[1] = puVar7;
    pbVar4 = *(byte **)(*(byte **)(param_1 + 0x14) + 4);
    pbVar8 = *(byte **)(param_1 + 0x14);
    while (pbVar1 = pbVar4, param_1 + 0x10 != pbVar8) {
      FUN_0c7a20a0(param_2,*(undefined4 *)(pbVar8 + -8),puVar6);
      pbVar4 = *(byte **)(pbVar1 + 4);
      pbVar8 = pbVar1;
    }
    uVar9 = app_weather_get_local_icon(param_2);
    BleTurningOff((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)*puVar6,
                  ((undefined4 *)*puVar6)[1]);
    *puVar6 = 0;
    FUN_0c7a1cc4(puVar6);
    return;
  }
  return;
}


