// FUN_0c845760 @ 0xc845760  (thumb)

undefined8 FUN_0c845760(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_88 [12];
  undefined1 *puStack_7c;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  uVar1 = app_mijia_create_empty_page();
  iVar2 = update_today_weather(uVar1,uRam2013cfe4);
  if (iVar2 == 0) {
    uStack_3c = 0x2cca3580;
    puStack_38 = &UNK_0c904011;
    puStack_34 = &UNK_0c903f9d;
    iStack_30 = iVar2;
    iStack_2c = iVar2;
    on_action_v2(0x2013cfe4);
    uStack_68._0_4_ = 4;
    FUN_0c7d6c38(param_1,uRam2013cfe4,&uStack_3c,0x200eac10);
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[3] = param_2;
    puVar3[4] = param_1;
    *puVar3 = 0x2cda922c;
    puVar3[10] = 0x3f800000;
    *(undefined2 *)(puVar3 + 5) = 0;
  }
  uVar9 = arm_usagefault(param_1,uRam2013cfe4);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar1 = (undefined4)uVar9;
  objs_clean(uVar1,uVar4,puVar3);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = puVar3;
  }
  uVar10 = unsubscribe_hr_data(param_1);
  uStack_50 = (undefined4)((ulonglong)uVar10 >> 0x20);
  puVar3 = (undefined4 *)0x2cda9240;
  while( true ) {
    uStack_4c = (undefined4)uVar10;
    puVar7 = puVar3 + 1;
    uVar8 = *puVar3;
    uStack_68._0_4_ = uVar8;
    uVar10 = app_flashlight_subscribe_task(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar1,uVar4);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar11 = FUN_0c7d62a8();
    uStack_54 = (uint)uVar11;
    if (uStack_54 != 0) break;
    uStack_68 = uVar9;
    uVar11 = FUN_0c7d7a30(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar5);
    puStack_48 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
    uStack_44 = (undefined4)uVar11;
    uVar11 = FUN_0c7d62a8();
    if ((int)uVar11 != 0) goto LAB_0c84587e;
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar5);
    uStack_60 = uStack_44;
    puStack_5c = puStack_48;
    uStack_68._0_4_ = uVar8;
    adjust_temp_by_spec(param_1,extraout_r1,uStack_4c,uStack_50);
    uVar10 = CONCAT44(extraout_r1_00,uStack_4c);
    puVar3 = puVar7;
    if (puVar7 == (undefined4 *)0x2cda9250) {
      FUN_0c7d63f8(param_1,extraout_r1_00,uVar1,uVar4);
      return CONCAT44(uStack_50,uStack_4c);
    }
  }
  FUN_0c124180(0x2cca3658,0xe4,0);
LAB_0c84587e:
  uVar1 = 0xc845889;
  uVar6 = uStack_54;
  FUN_0c124180(0x2cca3658,0xe6);
  puVar3 = puStack_5c;
  puStack_7c = auStack_28;
  uStack_6c = uVar1;
  iVar2 = FUN_0c7d63b8(0x13,extraout_r1_01 & uVar6,*puStack_5c,puStack_5c[1]);
  if (iVar2 != 0) {
    uVar9 = app_signal(0x13,0,*puVar3,puVar3[1],0x300000000,0,auStack_88);
    uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar2 = FUN_0c7d6290();
    if (iVar2 != 0) {
      goto_sport_waiting_page(0x13);
    }
    iVar2 = FUN_0c7d6290((int)uVar9,uVar1);
    if (iVar2 == 0) {
      return uVar9;
    }
    goto_sport_waiting_page(0x13);
    FUN_0c7d63f8(0x13,extraout_r1_02,(int)uVar9,uVar1);
  }
  return 0x300000000;
}


