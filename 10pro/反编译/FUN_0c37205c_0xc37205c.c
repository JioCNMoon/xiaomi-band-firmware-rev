// FUN_0c37205c @ 0xc37205c  (thumb)

void FUN_0c37205c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb72274,0x2cb720e4);
    return;
  }
  uVar7 = *param_2;
  FUN_0c130d20(7,0x2cb72288,0x2cb720e4,uVar7);
  iVar4 = *param_1;
  if (*(code **)(iVar4 + 0x48) == (code *)&UNK_0c431915) {
    if (*(code **)(iVar4 + 0x4c) == (code *)&UNK_0c431929) {
      iStack_30 = 0x2cb31d9c;
      iStack_2c = 0x2cb31d9c;
    }
    else {
      iStack_30 = (**(code **)(iVar4 + 0x4c))(param_1,uVar7);
      iStack_2c = 0x2cb31d9c;
LAB_0c372238:
      if (iStack_30 == 0) {
LAB_0c372218:
        FUN_0c130d20(3,0x2cb722a4,0x2cb720e4,uVar7);
        return;
      }
      iVar4 = *param_1;
    }
  }
  else {
    iStack_2c = (**(code **)(iVar4 + 0x48))(param_1,uVar7);
    iVar4 = *param_1;
    if (*(code **)(iVar4 + 0x4c) != (code *)&UNK_0c431929) {
      iStack_30 = (**(code **)(iVar4 + 0x4c))(param_1,uVar7);
      if (iStack_2c == 0) goto LAB_0c372218;
      goto LAB_0c372238;
    }
    if (iStack_2c == 0) goto LAB_0c372218;
    iStack_30 = 0x2cb31d9c;
  }
  if ((*(code **)(iVar4 + 0x40) == (code *)&UNK_0c4318f1) ||
     (iVar4 = (**(code **)(iVar4 + 0x40))(param_1,uVar7), iVar4 == 0)) {
    FUN_0c130d20(3,0x2cb722c0,0x2cb720e4,uVar7);
    return;
  }
  iVar5 = param_2[5];
  if (iVar5 == 0) {
    FUN_0c371dfc(param_1,param_2);
    return;
  }
  iVar6 = param_2[0xb];
  iVar1 = report_screen_on_count_power_event();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb722e8,0x2cb720e4,0x2cb722d4,iVar4);
    return;
  }
  iVar8 = iVar5;
  iVar9 = iVar6;
  FUN_0c130d20(6,0x2cb72300,0x2cb720e4,0x2cb722d4,uVar7,iVar5,iVar6);
  iVar2 = FUN_0c110a98(iStack_2c,0x403);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb72324,0x2cb720e4,iStack_2c,uVar7,iVar8,iVar9);
    aod_alarm_cb(iVar1);
    return;
  }
  iVar3 = FUN_0c110a98(iStack_30,0x427,0x1b6);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb72338,0x2cb720e4,iStack_30,iVar3,iVar8,iVar9);
    aod_alarm_cb(iVar1);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c0f9e48(iVar2);
    return;
  }
  if (iVar5 < iVar6) {
    if (iVar2 != 0) {
      FUN_0c371ab8(param_1,iVar2,param_2,1);
      uVar7 = extraout_r1;
      goto LAB_0c372144;
    }
LAB_0c372256:
    FUN_0c130d20(3,0x2cb721c0,0x2cb720e4,iVar2,uVar7,iVar8,iVar9);
    FUN_0c110524(iVar3,extraout_r1_01,0,0,0);
    FUN_0c112640(iVar3,param_2 + 1,0x18);
    FUN_0c112640(iVar3,param_2[10],iVar4);
    FUN_0c110524(0,extraout_r1_02,0x18,0,0);
    if (iVar5 < 1) {
      aod_alarm_cb(iVar1);
      goto LAB_0c37219e;
    }
LAB_0c372176:
    iVar6 = 0;
    do {
      FUN_0c11129c(iVar2,iVar1,iVar4);
      iVar6 = iVar6 + 1;
      FUN_0c112640(iVar3,iVar1,iVar4);
    } while (iVar6 < iVar5);
    aod_alarm_cb(iVar1);
    if (iVar2 == 0) goto LAB_0c37219e;
  }
  else {
    iVar5 = iVar6 + -1;
    if (iVar2 == 0) goto LAB_0c372256;
    FUN_0c371ab8(param_1,iVar2,param_2,0);
    uVar7 = extraout_r1_03;
LAB_0c372144:
    FUN_0c110524(iVar3,uVar7,0,0,0);
    FUN_0c112640(iVar3,param_2 + 1,0x18);
    FUN_0c112640(iVar3,param_2[10],iVar4);
    FUN_0c110524(iVar2,extraout_r1_00,0x18,0,0);
    if (0 < iVar5) goto LAB_0c372176;
    aod_alarm_cb(iVar1);
  }
  FUN_0c0f9e48(iVar2);
LAB_0c37219e:
  if (iVar3 != 0) {
    FUN_0c0f9e48(iVar3);
  }
  hostname(iStack_2c);
  FUN_0c1112e8(iStack_30,iStack_2c);
  return;
}


