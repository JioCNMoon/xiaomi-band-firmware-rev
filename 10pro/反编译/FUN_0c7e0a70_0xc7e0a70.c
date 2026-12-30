// FUN_0c7e0a70 @ 0xc7e0a70  (thumb)

undefined8
FUN_0c7e0a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar8;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  
  uVar9 = *param_6;
  uVar10 = param_6[1];
  uVar13 = app_flashlight_subscribe_task(param_1,0x2cc0b188,uVar9,uVar10,0x2cc0b188);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar8 = (undefined4)uVar13;
  iVar1 = FUN_0c7d63b8(param_1,uVar3,uVar8,uVar3);
  if (iVar1 == 0) {
    FUN_0c85475c(3,0x2cc97ddc,0x2cc97dd0,0x88,0x2cc97dd0);
  }
  else {
    iVar1 = execute_scene(param_1,uRam2013ceb0,param_3,param_4,uRam2013ceb0);
    if (iVar1 == 0) {
      FUN_0c85475c(3,0x2cc97e20,0x2cc97dd0,0x8e,0x2cc97dd0);
      uVar5 = extraout_r1_10;
    }
    else {
      iVar1 = FUN_0c2297ac(0x2ccdb920,0);
      if (-1 < iVar1) {
        uStack_58 = unsubscribe_hr_data(param_1);
        uVar11 = (uint)uRam2ccdb924;
        uVar2 = FUN_0c2297c4(iVar1,&uStack_50,uVar11);
        if (uVar2 != uVar11) {
          fVar12 = -1.0;
        }
        else {
          fVar12 = (float)(longlong)iStack_40 / 100.0;
        }
        FUN_0c229650(iVar1);
        hr_broadcast_swim_pop_window
                  (param_1,extraout_r1,(undefined4)uStack_58,uStack_58._4_4_,0x2cbc45c0,
                   uVar2 == uVar11 && (int)uStack_48 == 1);
        uVar13 = FUN_0c67ddfc(fVar12);
        FUN_0c7d734c((int)uVar13,param_1,(int)((ulonglong)uVar13 >> 0x20),(undefined4)uStack_58,
                     uStack_58._4_4_,0x2cb57e0c);
        uVar13 = app_signal(param_1,extraout_r1_00,uVar8,uVar3,0,3,1,&uStack_58);
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar14 = FUN_0c7d6a38(param_1,uVar7,uVar9,uVar10,0x2cc916e0);
        uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar6 = (undefined4)uVar14;
        uVar14 = FUN_0c7d63b8(param_1,uVar4,uVar6,uVar4);
        uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if ((int)uVar14 != 0) {
          app_signal(param_1,0,uVar6,uVar4,uVar9,uVar10,0,0);
          uVar5 = extraout_r1_09;
        }
        FUN_0c7d63f8(param_1,uVar5,uVar6,uVar4);
        FUN_0c7d63f8(param_1,extraout_r1_01,uVar8,uVar3);
        FUN_0c7d63f8(param_1,extraout_r1_02,(undefined4)uStack_58,uStack_58._4_4_);
        FUN_0c7d63f8(param_1,extraout_r1_03,(int)uVar13,uVar7);
        return 0x100000001;
      }
      FUN_0c85475c(3,0x2cc97e58,0x2cc97dd0,0x94,0x2cc97dd0);
      uVar5 = extraout_r1_06;
    }
    FUN_0c7d63f8(param_1,uVar5,uVar8,uVar3);
  }
  uVar13 = heartrate_measure_cb(param_1,0x2cb50c2c);
  uStack_48 = FUN_0c7d6b50(param_1,0xffffffff);
  uVar6 = (undefined4)((ulonglong)uStack_48 >> 0x20);
  uVar3 = (undefined4)uStack_48;
  uStack_50 = uVar13;
  uVar14 = FUN_0c7d6a38(param_1,uVar6,uVar9,uVar10,0x2cc171b4);
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar5 = (undefined4)uVar14;
  uVar14 = FUN_0c7d63b8(param_1,uVar7,uVar5,uVar7);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 != 0) {
    app_signal(param_1,uVar8,uVar5,uVar7,uVar9,uVar10,2,&uStack_50);
    uVar8 = extraout_r1_08;
  }
  FUN_0c7d63f8(param_1,uVar8,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  FUN_0c7d63f8(param_1,extraout_r1_04,uVar3,uVar6);
  FUN_0c7d63f8(param_1,extraout_r1_05,uVar5,uVar7);
  uVar13 = FUN_0c7d6a38(param_1,0x2cc916e0,uVar9,uVar10,0x2cc916e0);
  uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar3 = (undefined4)uVar13;
  uVar13 = FUN_0c7d63b8(param_1,uVar5,uVar3,uVar5);
  uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 != 0) {
    app_signal(param_1,0,uVar3,uVar5,uVar9,uVar10,0,0);
    uVar8 = extraout_r1_07;
  }
  FUN_0c7d63f8(param_1,uVar8,uVar3,uVar5);
  return 0x100000001;
}


