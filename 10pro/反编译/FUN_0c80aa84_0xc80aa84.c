// FUN_0c80aa84 @ 0xc80aa84  (thumb)

undefined4 FUN_0c80aa84(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 auStack_2c [2];
  
  uVar9 = *param_1;
  auStack_2c[0] = 0;
  uVar10 = FUN_0c845760(uVar9,param_2,auStack_2c);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar1 = (undefined4)uVar10;
  uVar10 = app_flashlight_subscribe_task(uVar9,uVar3,uVar1,uVar3,0x2cc9b28c);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar11 = app_flashlight_subscribe_task(uVar9,uVar4,uVar1,uVar3,0x2cc9b298);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = app_flashlight_subscribe_task(uVar9,uVar5,uVar1,uVar3,0x2cc9b2a8);
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = app_flashlight_subscribe_task(uVar9,uVar6,uVar1,uVar3,0x2cc9b2b4);
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  adjust_temp_by_spec(uVar9,uVar7,param_1[2],param_1[3],0x2cc9b28c);
  adjust_temp_by_spec(uVar9,extraout_r1,param_1[2],param_1[3],0x2cc9b298);
  adjust_temp_by_spec(uVar9,extraout_r1_00,param_1[2],param_1[3],0x2cc9b2a8);
  adjust_temp_by_spec(uVar9,extraout_r1_01,param_1[2],param_1[3],0x2cc9b2b4);
  uVar14 = Anim(uVar9);
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar2 = (undefined4)uVar14;
  common_settings_ecb(uVar9,uVar8,(int)uVar10,uVar4);
  adjust_temp_by_spec(uVar9,0x2cc9b28c,uVar2,uVar8,0x2cc9b28c);
  common_settings_ecb(uVar9,extraout_r1_02,(int)uVar11,uVar5);
  adjust_temp_by_spec(uVar9,0x2cc9b298,uVar2,uVar8,0x2cc9b298);
  common_settings_ecb(uVar9,extraout_r1_03,(int)uVar12,uVar6);
  adjust_temp_by_spec(uVar9,0x2cc9b2a8,uVar2,uVar8,0x2cc9b2a8);
  common_settings_ecb(uVar9,extraout_r1_04,(int)uVar13,uVar7);
  adjust_temp_by_spec(uVar9,extraout_r1_05,uVar2,uVar8,0x2cc9b2b4);
  common_settings_ecb(uVar9,extraout_r1_06,(int)uVar12,uVar6);
  adjust_temp_by_spec(uVar9,extraout_r1_07,uVar2,uVar8,0x2cc9b2c4);
  common_settings_ecb(uVar9,extraout_r1_08,(int)uVar13,uVar7);
  adjust_temp_by_spec(uVar9,extraout_r1_09,uVar2,uVar8,0x2cc9b2d8);
  common_settings_ecb(uVar9,extraout_r1_10,(int)uVar10,uVar4);
  adjust_temp_by_spec(uVar9,extraout_r1_11,uVar2,uVar8,0x2cc9b2ec);
  common_settings_ecb(uVar9,extraout_r1_12,(int)uVar11,uVar5);
  adjust_temp_by_spec(uVar9,extraout_r1_13,uVar2,uVar8,0x2cc9b300);
  FUN_0c7d63f8(uVar9,extraout_r1_14,uVar2,uVar8);
  FUN_0c7d63f8(uVar9,extraout_r1_15,uVar1,uVar3);
  return auStack_2c[0];
}


