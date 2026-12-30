// FUN_0c7cbff8 @ 0xc7cbff8  (thumb)

void FUN_0c7cbff8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_b0 [5];
  undefined4 auStack_9c [19];
  undefined4 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_34;
  
  iVar1 = charger_abnormal_publish(param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)report_screen_on_count_power_event(8);
    enable_charger_hiz(param_2);
    uVar3 = get_adapter_type_by_charger();
    *puVar2 = uVar3;
    pcVar4 = (char *)charger_state_full(param_2);
    puVar2[1] = pcVar4;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      FUN_0c7cb928(3,0x2cc93d7c,0x2cc93d64,0x4d);
      puVar2[1] = 0x2cc93db4;
    }
    FUN_0c7a1e68(param_2,puVar2);
    auStack_b0[0] = uRam2cda38f4;
    auStack_b0[1] = uRam2cda38f8;
    auStack_b0[2] = uRam2cda38fc;
    auStack_b0[3] = uRam2cda3900;
    uVar3 = puVar2[1];
    auStack_b0[4] = uRam2cda3904;
    puVar2 = auStack_b0;
    while( true ) {
      puVar6 = puVar2 + 1;
      uVar5 = FUN_0c7b1d90(uVar3,*puVar2,0x2cb31d9c);
      uStack_34 = 6;
      uStack_44 = 1;
      uStack_50 = uVar5;
      FUN_0c7cbc60(uVar5,auStack_9c);
      aod_alarm_cb(uVar5);
      if (puVar6 == auStack_9c) break;
      puVar2 = puVar6;
      if (puVar6 == auStack_b0 + 4) {
        uVar3 = FUN_0c7b1d90(0x2cb31d9c,0x2cbae980,0x2cb8a020);
        uStack_34 = 6;
        uStack_44 = 1;
        uStack_50 = uVar3;
        FUN_0c7cbc60(uVar3,auStack_9c);
        aod_alarm_cb(uVar3);
        return;
      }
    }
  }
  return;
}


