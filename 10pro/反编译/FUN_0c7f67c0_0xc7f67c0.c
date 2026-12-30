// FUN_0c7f67c0 @ 0xc7f67c0  (thumb)

undefined4 FUN_0c7f67c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar9;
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
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 uVar10;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 extraout_r1_38;
  undefined4 extraout_r1_39;
  undefined4 extraout_r1_40;
  undefined4 extraout_r1_41;
  undefined4 extraout_r1_42;
  undefined4 extraout_r1_43;
  undefined4 extraout_r1_44;
  undefined4 extraout_r1_45;
  uint uVar11;
  undefined4 extraout_r1_46;
  undefined4 extraout_r1_47;
  undefined4 extraout_r1_48;
  undefined4 extraout_r1_49;
  undefined4 extraout_r1_50;
  undefined4 extraout_r1_51;
  undefined4 extraout_r1_52;
  undefined4 extraout_r1_53;
  undefined4 extraout_r1_54;
  undefined4 extraout_r1_55;
  undefined4 extraout_r1_56;
  undefined4 extraout_r1_57;
  undefined4 extraout_r1_58;
  undefined4 extraout_r1_59;
  undefined4 extraout_r1_60;
  undefined4 extraout_r1_61;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c85475c(1,0x2cc9981c,0x2cc99808,0x1d3);
  iVar1 = execute_scene(param_1,extraout_r1,param_3,param_4,uRam2013ceb4);
  piVar2 = *(int **)(iVar1 + 0x28);
  if ((piVar2 == (int *)0x0) ||
     (iVar1 = (**(code **)(*piVar2 + 0x8c))(piVar2,0xb9,&uStack_38), iVar1 != 0)) {
LAB_0c7f6804:
    uVar3 = unsubscribe_hr_data(param_1);
    return uVar3;
  }
  uVar3 = func_0x0c4c85b0(uStack_38);
  uVar12 = connect_newphone_on_destroy(param_1,uStack_38,uVar3,0x2cb3d3f4);
  uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar3 = (undefined4)uVar12;
  uVar12 = FUN_0c7d6290();
  if ((int)uVar12 != 0) {
    goto_sport_waiting_page(param_1);
    FUN_0c85475c(3,0x2cc99844,0x2cc99808,0x1e3);
    goto LAB_0c7f6804;
  }
  iVar1 = execute_scene(param_1,(int)((ulonglong)uVar12 >> 0x20),param_3,param_4,uRam2013ceb4);
  if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x50);
  }
  else {
    iVar1 = iVar1 + 0x49;
  }
  heartrate_measure_cb(param_1,iVar1);
  adjust_temp_by_spec(param_1,extraout_r1_00,uVar3,uVar10,0x2cb2df40);
  uVar12 = FUN_0c7d7130(param_1,extraout_r1_01,uVar3,uVar10,0x2cb49cc8);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cb49cc8);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb49cc8);
      uVar9 = extraout_r1_39;
    }
    else {
      uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      uVar6 = func_0x0c4c85b0();
      connect_newphone_on_destroy(param_1,uVar4,uVar6,0x2cb3d3f4);
      uVar13 = FUN_0c7d6290();
      if ((int)uVar13 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cb49cc8);
        detail_refresh(param_1,uVar4);
        FUN_0c7d63f8(param_1,extraout_r1_14,(int)uVar12,uVar9);
        uVar9 = extraout_r1_15;
      }
      else {
        goto_sport_waiting_page(param_1);
        FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
        uVar9 = extraout_r1_30;
      }
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cc9987c);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cc9987c);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cc9987c);
      uVar9 = extraout_r1_38;
    }
    else {
      uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      uVar6 = func_0x0c4c85b0();
      connect_newphone_on_destroy(param_1,uVar4,uVar6,0x2cb3d3f4);
      uVar13 = FUN_0c7d6290();
      if ((int)uVar13 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cc9987c);
        detail_refresh(param_1,uVar4);
        FUN_0c7d63f8(param_1,extraout_r1_16,(int)uVar12,uVar9);
        uVar9 = extraout_r1_17;
      }
      else {
        goto_sport_waiting_page(param_1);
        FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
        uVar9 = extraout_r1_28;
      }
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cb4cad4);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cb4cad4);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4cad4);
      uVar9 = extraout_r1_37;
    }
    else {
      uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      uVar6 = func_0x0c4c85b0();
      connect_newphone_on_destroy(param_1,uVar4,uVar6,0x2cb3d3f4);
      uVar13 = FUN_0c7d6290();
      if ((int)uVar13 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cb4cad4);
        detail_refresh(param_1,uVar4);
        FUN_0c7d63f8(param_1,extraout_r1_12,(int)uVar12,uVar9);
        uVar9 = extraout_r1_13;
      }
      else {
        goto_sport_waiting_page(param_1);
        FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
        uVar9 = extraout_r1_29;
      }
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cb53b4c);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar10,0x2cb53b4c);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46,0x2cb53b4c);
    }
    else {
      uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      uVar5 = func_0x0c4c85b0();
      if (uVar5 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
        iVar1 = (int)&uStack_34 + 1;
        if (uVar5 != 0) goto LAB_0c7f70d6;
      }
      else {
        uVar11 = uVar5 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar11);
        uStack_34 = uVar11 | 1;
        uStack_30 = uVar5;
        iStack_2c = iVar1;
LAB_0c7f70d6:
        iVar1 = func_0x0c4c7d80(iVar1,uVar4);
      }
      *(undefined1 *)(iVar1 + uVar5) = 0;
      uVar6 = FUN_0c15dfb4(&uStack_34,0,10);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      FUN_0c7d6b50(param_1,uVar6);
      adjust_temp_by_spec(param_1,extraout_r1_22,uVar3,uVar10,0x2cb53b4c);
      detail_refresh(param_1,uVar4);
      FUN_0c7d63f8(param_1,extraout_r1_23,(int)uVar12,uVar9);
    }
  }
  uVar12 = FUN_0c7d759c(param_1,0x2cc96c58,param_3,param_4,0x2cc96c58);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar1 = (int)uVar12;
  if (((iVar1 != 0) &&
      (uVar12 = func_0x0c4c9518(iVar1,0x2cc940dc), uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20),
      (int)uVar12 == 0)) &&
     (uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2ccba6d4),
     uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20), (int)uVar12 != 0)) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2ccba6d4);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46,0x2ccba6d4);
      uVar9 = extraout_r1_58;
    }
    else {
      uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      uVar5 = func_0x0c4c85b0();
      if (uVar5 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
        iVar8 = (int)&uStack_34 + 1;
        if (uVar5 != 0) goto LAB_0c7f73a0;
      }
      else {
        uVar11 = uVar5 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar11);
        uStack_34 = uVar11 | 1;
        uStack_30 = uVar5;
        iStack_2c = iVar8;
LAB_0c7f73a0:
        iVar8 = func_0x0c4c7d80(iVar8,uVar4);
      }
      *(undefined1 *)(iVar8 + uVar5) = 0;
      uVar6 = FUN_0c15dfb4(&uStack_34,0,10);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      FUN_0c7d6b50(param_1,uVar6);
      adjust_temp_by_spec(param_1,extraout_r1_25,uVar3,uVar10,0x2ccba6d4);
      detail_refresh(param_1,uVar4);
      FUN_0c7d63f8(param_1,extraout_r1_26,(int)uVar12,uVar9);
      uVar9 = extraout_r1_27;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cb9d86c);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cb9d86c);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cb9d86c);
      uVar9 = extraout_r1_44;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cb9d86c);
        uVar4 = extraout_r1_33;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_50;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_52;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cb9d86c);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_20;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_21;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cc9991c);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cc9991c);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cc9991c);
      uVar9 = extraout_r1_42;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cc9991c);
        uVar4 = extraout_r1_32;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_47;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_57;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cc9991c);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_18;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_19;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cc99924);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cc99924);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cc99924);
      uVar9 = extraout_r1_45;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cc99924);
        uVar4 = extraout_r1_36;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_49;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_55;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cc99924);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_10;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_11;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cba639c);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cba639c);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cba639c);
      uVar9 = extraout_r1_40;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cba639c);
        uVar4 = extraout_r1_34;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_46;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_56;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cba639c);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_08;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_09;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cc92050);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cc92050);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cc92050);
      uVar9 = extraout_r1_43;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cc92050);
        uVar4 = extraout_r1_35;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_51;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_53;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cc92050);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_06;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_07;
    }
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cc99930);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = FUN_0c7d6a38(param_1,uVar9,uVar3,uVar10,0x2cc99930);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c7d62d8();
    if ((int)uVar13 == 0) {
      FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cc99930);
      uVar9 = extraout_r1_41;
    }
    else {
      uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
      iVar8 = (int)uVar13;
      if (iVar8 == 0) {
        adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cc99930);
        uVar4 = extraout_r1_31;
      }
      else {
        iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
        if (iVar7 == 0) {
          FUN_0c7d6b40(param_1,1);
          uVar4 = extraout_r1_48;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,0);
            uVar4 = extraout_r1_54;
          }
          else {
            uVar4 = 3;
          }
        }
        adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cc99930);
        detail_refresh(param_1,iVar8);
        uVar4 = extraout_r1_04;
      }
      FUN_0c7d63f8(param_1,uVar4,(int)uVar12,uVar9);
      uVar9 = extraout_r1_05;
    }
  }
  if ((iVar1 != 0) &&
     (uVar12 = func_0x0c4c9518(iVar1,0x2cc986b0), uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20),
     (int)uVar12 == 0)) {
    uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cb3c47c);
    if ((int)uVar12 != 0) {
      uVar12 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar10,0x2cb3c47c);
      uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c7d62d8();
      if ((int)uVar13 == 0) {
        FUN_0c85475c(2,0x2cc998ec,0x2cc998d0,0x5f,0x2cb3c47c);
      }
      else {
        uVar13 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
        iVar8 = (int)uVar13;
        if (iVar8 == 0) {
          adjust_temp_by_spec(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar10,0x2cb3c47c);
          uVar10 = extraout_r1_59;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar8,0x2cbab0a0);
          if (iVar7 == 0) {
            FUN_0c7d6b40(param_1,1);
            uVar4 = extraout_r1_60;
          }
          else {
            iVar7 = func_0x0c4c9518(iVar8,0x2cb96a90);
            if (iVar7 == 0) {
              FUN_0c7d6b40(param_1,0);
              uVar4 = extraout_r1_61;
            }
            else {
              uVar4 = 3;
            }
          }
          adjust_temp_by_spec(param_1,uVar4,uVar3,uVar10,0x2cb3c47c);
          detail_refresh(param_1,iVar8);
          uVar10 = extraout_r1_24;
        }
        FUN_0c7d63f8(param_1,uVar10,(int)uVar12,uVar9);
      }
    }
    goto LAB_0c7f6a40;
  }
  uVar12 = FUN_0c7d7130(param_1,uVar9,uVar3,uVar10,0x2cb3c47c);
  if ((int)uVar12 == 0) goto LAB_0c7f6a40;
  uVar12 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar10,0x2cb3c47c);
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = FUN_0c7d62d8();
  if ((int)uVar13 == 0) {
    FUN_0c85475c(2,0x2cc998a4,0x2cc99888,0x46,0x2cb3c47c);
    goto LAB_0c7f6a40;
  }
  uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9);
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar5 << 1));
    iVar8 = (int)&uStack_34 + 1;
    if (uVar5 != 0) goto LAB_0c7f72b0;
  }
  else {
    uVar11 = uVar5 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar11);
    uStack_34 = uVar11 | 1;
    uStack_30 = uVar5;
    iStack_2c = iVar8;
LAB_0c7f72b0:
    iVar8 = func_0x0c4c7d80(iVar8,uVar4);
  }
  *(undefined1 *)(iVar8 + uVar5) = 0;
  uVar6 = FUN_0c15dfb4(&uStack_34,0,10);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  FUN_0c7d6b50(param_1,uVar6);
  adjust_temp_by_spec(param_1,extraout_r1_02,uVar3,uVar10,0x2cb3c47c);
  detail_refresh(param_1,uVar4);
  FUN_0c7d63f8(param_1,extraout_r1_03,(int)uVar12,uVar9);
LAB_0c7f6a40:
  detail_refresh(param_1,iVar1);
  return uVar3;
}


