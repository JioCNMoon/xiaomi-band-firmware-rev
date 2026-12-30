// FUN_0c7c39f8 @ 0xc7c39f8  (thumb)

int FUN_0c7c39f8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + param_3 * 4);
  uVar1 = enable_charger();
  iVar2 = get_supply_voltage(param_1,param_4[2]);
  if (iVar2 == 0) {
    uVar4 = 0xca;
    uVar1 = 0x2cc91eb0;
  }
  else {
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0xbc) != '\0')) {
      charger_chg_proc_algostop(param_1,*(undefined4 *)(iVar7 + 0xb0));
      charger_chg_proc_algostop(param_1,*(undefined4 *)(iVar7 + 0xb4));
      *(undefined4 *)(iVar7 + 0xb4) = param_4[3];
      *(undefined4 *)(iVar7 + 0xb0) = param_4[2];
      return iVar2;
    }
    iVar7 = report_screen_on_count_power_event(0xc0);
    if (iVar7 == 0) {
      uVar4 = 200;
      uVar1 = 0x2cc91664;
    }
    else {
      uVar4 = param_4[1];
      uVar5 = param_4[2];
      uVar6 = param_4[3];
      *(undefined4 *)(iVar7 + 0xa8) = *param_4;
      *(undefined4 *)(iVar7 + 0xac) = uVar4;
      *(undefined4 *)(iVar7 + 0xb0) = uVar5;
      *(undefined4 *)(iVar7 + 0xb4) = uVar6;
      uVar4 = param_4[4];
      uVar5 = param_4[5];
      *(int *)(param_2 + param_3 * 4) = iVar7;
      *(undefined4 *)(iVar7 + 0xb8) = uVar4;
      *(undefined4 *)(iVar7 + 0xbc) = uVar5;
      uVar1 = get_adapter_type_by_charger(uVar1);
      iVar3 = FUN_0c2265f8(uVar1,*(undefined4 *)(param_2 + param_3 * 4),
                           *(undefined4 *)(param_3 * 0x10 + 0x2cda37f8),
                           *(undefined4 *)(param_3 * 0x10 + 0x2cda37fc));
      if (-1 < iVar3) {
        *(undefined1 *)(iVar7 + 0xbc) = 1;
        return iVar2;
      }
      *(undefined4 *)(param_2 + param_3 * 4) = 0;
      aod_alarm_cb(iVar7);
      FUN_0c7c3440(3,0x2cc91684,0x2cb87778,0x16d,0x2cc916b4,0x2cb87778,iVar3);
      uVar4 = 200;
      uVar1 = 0x2cc91674;
    }
  }
  iVar2 = FUN_0c7a20a0(param_1,param_4[3],uVar1,uVar4);
  if (iVar2 == 0) {
    FUN_0c7c3440(3,0x2cc8d594,0x2cb87778,0x173);
  }
  charger_chg_proc_algostop(param_1,param_4[2]);
  charger_chg_proc_algostop(param_1,param_4[3]);
  return 0;
}


