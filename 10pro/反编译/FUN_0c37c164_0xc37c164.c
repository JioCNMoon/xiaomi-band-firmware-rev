// FUN_0c37c164 @ 0xc37c164  (thumb)

undefined4 FUN_0c37c164(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = uRam2cd45248;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c43be4d) {
    uVar5 = uRam2cd45278;
    if (param_2 != 0x3d) {
      if (param_2 == 0x3e) {
        iVar2 = FUN_0c110a98(uRam2cd45248,0x407,0x1b6);
        uVar5 = uVar8;
        if (iVar2 < 0) goto LAB_0c37c2be;
LAB_0c37c19a:
        uVar8 = 0x19;
        iVar7 = 0x270;
        iVar6 = 0x19;
        iStack_54 = 0x19;
        goto LAB_0c37c1a8;
      }
      uVar5 = 0;
    }
    iVar2 = FUN_0c110a98(uVar5,0x407,0x1b6);
    if (iVar2 < 0) {
LAB_0c37c2be:
      FUN_0c130d20(3,0x2cb73414,0x2cb73ba8,uVar5);
      return 0xffffffff;
    }
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x48))();
    iVar2 = FUN_0c110a98(uVar5,0x407,0x1b6);
    if (iVar2 < 0) goto LAB_0c37c2be;
    if (param_2 == 0x3e) goto LAB_0c37c19a;
  }
  uVar8 = 0;
  iVar6 = 0;
  iVar7 = 0x18;
  iStack_54 = 0;
LAB_0c37c1a8:
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar3 = FUN_0c11129c(iVar2,&uStack_40);
  if (iVar3 == 0x18) {
    iVar3 = report_screen_on_count_power_event(uVar8);
    if (iVar3 != 0) {
      iVar4 = FUN_0c11129c(iVar2,iVar3,uVar8);
      if (iVar6 != iVar4) {
        FUN_0c130d20(3,0x2cb73c08,0x2cb73ba8);
      }
      if (param_2 != 0x3e) {
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc37c2e4);
        (*pcVar1)();
      }
      param_1[5] = iVar7;
      aod_alarm_cb(iVar3);
      FUN_0c0f9e48(iVar2);
      return 0;
    }
    FUN_0c130d20(3,0x2cb73bf4,0x2cb73ba8,iVar6);
    FUN_0c0f9e48(iVar2);
  }
  else {
    iStack_34 = iStack_54 << 0x10;
    uStack_40 = CONCAT13((char)param_2,0x14955);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_44 = 0;
    uStack_30 = 0x18;
    FUN_0c141fe0(0,&uStack_50);
    uStack_3c = uStack_50;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    FUN_0c141fe0(0,&uStack_50);
    uStack_38 = uStack_50;
    FUN_0c110524(iVar2,uStack_50,0,0,0);
    FUN_0c112640(iVar2,&uStack_40,0x18);
    FUN_0c130d20(3,0x2cb73be0,0x2cb73ba8);
    FUN_0c0f9e48(iVar2);
  }
  return 0xffffffff;
}


