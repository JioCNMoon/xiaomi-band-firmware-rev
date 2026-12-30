// FUN_0c822870 @ 0xc822870  (thumb)

undefined8
FUN_0c822870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 uVar7;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  int iStack_2c;
  
  if (param_5 < 2) {
    return 0x300000000;
  }
  piVar1 = (int *)FUN_0c81f69c();
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99368,0x2cc9e590,0x1e0);
    return 0x300000000;
  }
  iVar2 = (**(code **)(*piVar1 + 0x34))();
  if (iVar2 == 0) {
    param_4 = 0x2cc9e5fc;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9e590,0x1e0,0x2cc9e5fc,0x2cc9e5a4,0x2cb343d8,0x2cc9e270);
    FUN_0c124180(0x2cc9e324,0x1e0,0);
    lVar9 = (ulonglong)extraout_r1_10 << 0x20;
LAB_0c822b74:
    uVar6 = (undefined4)lVar9;
    iVar2 = FUN_0c7d63c8(param_1,(int)((ulonglong)lVar9 >> 0x20),param_6[4],param_6[5]);
    if (iVar2 == 0) goto LAB_0c8228f0;
    uStack_58 = param_6[4];
    uStack_54 = param_6[5];
  }
  else {
    uStack_4c = 0;
    iVar3 = get_prop_vibration_on_arg(param_1,&uStack_4c,*param_6,param_6[1]);
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cc9e404,0x2cc9e590,0x1e3);
      return 0x300000000;
    }
    iVar3 = FUN_0c7e3ad4(iVar2,uStack_4c);
    if (iVar3 == 0) {
      FUN_0c85475c(3,0x2cc9e638,0x2cc9e590,0x1e9,uStack_4c);
      return 0x300000000;
    }
    FUN_0c7e3cd8(&uStack_34,iVar2,iVar3);
    lVar9 = FUN_0c7d6d04(param_1,extraout_r1,param_6[2],param_6[3]);
    uVar6 = (undefined4)lVar9;
    if (param_5 == 3) goto LAB_0c822b74;
LAB_0c8228f0:
    uStack_58 = 0;
    uStack_54 = 3;
  }
  uVar10 = unsubscribe_hr_data(param_1);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar4 = (undefined4)uVar10;
  iVar2 = func_0x0c4c9518(uVar6,0x2cc99214);
  if (iVar2 == 0) {
    uVar11 = FUN_0c7d62a8(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) goto LAB_0c822964;
      render_sport_list(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_04;
    }
    else {
      FUN_0c7d6b50(param_1,0);
      uVar7 = extraout_r1_05;
    }
    uVar8 = 0x2cb4fec4;
    goto LAB_0c822a5e;
  }
  iVar2 = func_0x0c4c9518(uVar6,0x2cb9ec4c);
  if (iVar2 == 0) {
    uVar11 = FUN_0c7d62a8(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) goto LAB_0c822964;
      render_sport_list(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_13;
    }
    else {
      FUN_0c7d6b40(param_1,1);
      uVar7 = extraout_r1_09;
    }
    FUN_0c7d6a4c(param_1,uVar7,uVar4,uVar5,0x2cb9ec4c);
    goto LAB_0c822964;
  }
  iVar2 = func_0x0c4c9518(uVar6,0x2cc991fc);
  if (iVar2 == 0) {
    uVar11 = FUN_0c7d62a8(uStack_58,uStack_54);
    if ((int)uVar11 == 0) {
      iVar2 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if (iVar2 != 1) {
        if (iVar2 == 2) {
          render_sport_list(param_1,0,uStack_58,uStack_54,0);
          render_sport_list(param_1,extraout_r1_20,uStack_58,uStack_54,1);
          FUN_0c7d6a4c(param_1,7,uVar4,uVar5,0x2cb4fec4);
          uVar7 = 7;
          uVar8 = 0x2cc99780;
        }
        else {
          if (iVar2 != 3) goto LAB_0c822964;
          uVar7 = 0;
LAB_0c822c72:
          render_sport_list(param_1,uVar7,uStack_58,uStack_54,0);
          render_sport_list(param_1,extraout_r1_14,uStack_58,uStack_54,1);
          render_sport_list(param_1,extraout_r1_15,uStack_58,uStack_54,2);
          FUN_0c7d6a4c(param_1,extraout_r1_16,uVar4,uVar5,0x2cca599c);
          FUN_0c7d6a4c(param_1,extraout_r1_17,uVar4,uVar5,0x2cca5970);
          uVar8 = 0x2cc99780;
          uVar7 = extraout_r1_16;
        }
        goto LAB_0c822a5e;
      }
      render_sport_list(param_1,0,uStack_58,uStack_54,0);
      uVar7 = extraout_r1_19;
    }
    else {
      FUN_0c7d6b50(param_1,0);
      uVar7 = extraout_r1_11;
    }
    uVar8 = 0x2cb4fec4;
LAB_0c822bbc:
    FUN_0c7d6a4c(param_1,uVar7,uVar4,uVar5,uVar8);
    heartrate_measure_cb(param_1,0x2cb57fb0);
    uVar8 = 0x2cc99780;
    uVar7 = extraout_r1_12;
  }
  else {
    iVar2 = func_0x0c4c9518(uVar6,0x2cc99208);
    if (iVar2 == 0) {
      uVar11 = FUN_0c7d62a8(uStack_58,uStack_54);
      if ((int)uVar11 == 0) {
        uVar11 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar2 = (int)uVar11;
        if (iVar2 == 1) {
          render_sport_list(param_1,0,uStack_58,uStack_54,0);
          FUN_0c7d6a4c(param_1,extraout_r1_21,uVar4,uVar5,0x2cca599c);
          FUN_0c7d6b50(param_1,0);
          uVar7 = extraout_r1_22;
        }
        else {
          if (iVar2 != 2) {
            if (iVar2 != 3) goto LAB_0c822964;
            goto LAB_0c822c72;
          }
          render_sport_list(param_1,uVar7,uStack_58,uStack_54,0);
          render_sport_list(param_1,extraout_r1_23,uStack_58,uStack_54,1);
          FUN_0c7d6a4c(param_1,extraout_r1_24,uVar4,uVar5,0x2cca599c);
          uVar7 = extraout_r1_24;
        }
        uVar8 = 0x2cca5970;
        goto LAB_0c822bbc;
      }
      FUN_0c7d6b50(param_1,0);
      FUN_0c7d6a4c(param_1,7,uVar4,uVar5,0x2cca599c);
      FUN_0c7d6b50(param_1,0);
      FUN_0c7d6a4c(param_1,extraout_r1_06,uVar4,uVar5,0x2cca5970);
      heartrate_measure_cb(param_1,0x2cb57fb0);
      uVar8 = 0x2cc99780;
      uVar7 = extraout_r1_07;
    }
    else {
      uVar11 = func_0x0c4c9518(uVar6,0x2cb493a0);
      if ((int)uVar11 != 0) {
        uVar11 = func_0x0c4c9518(uVar6,0x2cc9922c);
        if ((int)uVar11 == 0) {
          uVar11 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
          if ((int)uVar11 == 1) {
            uVar10 = render_sport_list(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54,
                                       0);
            FUN_0c7d63f8(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar5);
          }
          else {
            FUN_0c85475c(3,0x2cc9e6b8,0x2cc9e66c,0x1d1,uVar6);
          }
        }
        goto LAB_0c822964;
      }
      uVar11 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54);
      if ((int)uVar11 != 2) {
        FUN_0c85475c(3,0x2cc9e684,0x2cc9e66c,0x1c8,uVar6);
        goto LAB_0c822964;
      }
      render_sport_list(param_1,(int)((ulonglong)uVar11 >> 0x20),uStack_58,uStack_54,0);
      render_sport_list(param_1,extraout_r1_18,uStack_58,uStack_54,1);
      FUN_0c7d6a4c(param_1,7,uVar4,uVar5,0x2cb232f4);
      uVar7 = 7;
      uVar8 = 0x2cb47da8;
    }
  }
LAB_0c822a5e:
  FUN_0c7d6a4c(param_1,uVar7,uVar4,uVar5,uVar8);
LAB_0c822964:
  iVar2 = iStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    iVar2 = (int)&uStack_34 + 1;
  }
  uStack_48 = uVar10;
  uStack_40 = heartrate_measure_cb(param_1,iVar2);
  uVar11 = FUN_0c7d6a38(param_1,(int)((ulonglong)uStack_40 >> 0x20),param_3,param_4,0x2cc99bc8);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = app_signal(param_1,uVar5,(int)uVar11,uVar5,param_3,param_4,1,&uStack_40);
  uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar10 = FUN_0c7d6a38(param_1,uVar7,(int)uVar12,uVar7,uVar6);
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar4 = (undefined4)uVar10;
  uVar13 = FUN_0c7d63b8(param_1,uVar8,uVar4,uVar8);
  uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar10 = uStack_48;
  if ((int)uVar13 != 0) {
    uVar10 = app_signal(param_1,uVar6,uVar4,uVar8,uVar12,1,&uStack_48);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    FUN_0c7d63f8(param_1,uVar6,(int)uVar10,uVar6);
    uVar6 = extraout_r1_08;
    uVar10 = uStack_48;
  }
  uStack_48._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_48._0_4_ = (undefined4)uVar10;
  FUN_0c7d63f8(param_1,uVar6,(undefined4)uStack_48,uStack_48._4_4_);
  uStack_48 = uVar10;
  FUN_0c7d63f8(param_1,extraout_r1_00,(undefined4)uStack_40,uStack_40._4_4_);
  FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar11,uVar5);
  FUN_0c7d63f8(param_1,extraout_r1_02,(int)uVar12,uVar7);
  FUN_0c7d63f8(param_1,extraout_r1_03,uVar4,uVar8);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  return 0x300000000;
}


