// step_line_stroke_chart_set_attr @ 0xc16dce0  (thumb)

longlong step_line_stroke_chart_set_attr
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,undefined8 *param_6,int param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar12 = sport_record_list_data_release();
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar2 = (undefined4)uVar12;
  uVar12 = sport_record_notify_handler(param_1,&uStack_58,uVar2,uVar4);
  uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 0) {
    uVar12 = *param_6;
    uVar13 = on_create(param_1);
    uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      if (param_5 < 2) {
        uVar13 = 0x300000000;
      }
      else {
        uVar13 = param_6[1];
      }
      lVar15 = 0x300000000;
      iStack_60 = 0;
      uStack_5c = 0;
      do {
        iVar9 = (int)((ulonglong)lVar15 >> 0x20);
        lVar14 = CONCAT44(uVar5,uStack_5c);
        if ((int)((iStack_60 - iStack_54) - (uint)(uStack_5c < uStack_58)) < 0 ==
            (SBORROW4(iStack_60,iStack_54) !=
            SBORROW4(iStack_60 - iStack_54,(uint)(uStack_5c < uStack_58)))) {
          FUN_0c14c0d0(param_1,uVar5,uVar2,uVar4);
          if (param_7 == 0) {
            return 0x300000000;
          }
          return 0xffffffff;
        }
        iVar8 = iStack_60;
        if (iStack_60 == (int)uStack_5c >> 0x1f) {
LAB_0c16dd7a:
          uVar10 = (undefined4)lVar14;
          lVar1 = CONCAT44((int)((ulonglong)lVar14 >> 0x20),(int)lVar15);
          if (iVar8 == 6) goto LAB_0c16dd7e;
        }
        else {
          lVar14 = func_0x0c48607c(uStack_5c,iStack_60);
          uVar5 = (uint)((ulonglong)lVar14 >> 0x20);
          if ((uVar5 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar5 & 0x7fffffff) < (uint)((int)lVar14 == 0)) {
            iVar8 = uVar5 + 0x8007fff4;
            goto LAB_0c16dd7a;
          }
          lVar14 = (ulonglong)uVar5 << 0x20;
          iVar8 = -0xc;
        }
        uVar10 = (undefined4)lVar14;
        lVar15 = refresh_ui(param_1,(int)((ulonglong)lVar14 >> 0x20),uVar2,uVar4,uVar10,iVar8);
        iVar9 = (int)((ulonglong)lVar15 >> 0x20);
        uVar3 = (undefined4)lVar15;
        lVar1 = lVar15;
        if (iVar9 == 6) goto LAB_0c16dd7e;
        uStack_48 = uVar10;
        iStack_44 = iVar8;
        uStack_40 = param_3;
        uStack_3c = param_4;
        uStack_50 = lVar15;
        uVar16 = sport_set_algo_stop_args
                           (param_1,iVar9,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar13,3,
                            &uStack_50);
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        lVar1 = CONCAT44(iVar6,uVar3);
        if (iVar6 == 6) goto LAB_0c16dd7e;
        uVar16 = on_language_changed(param_1,iVar6,(int)uVar16,iVar6);
        uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 0) {
          if (param_7 != 0) {
            FUN_0c14c0d0(param_1,uVar7,uVar3,iVar9);
            FUN_0c14c0d0(param_1,extraout_r1_01,uVar2,uVar4);
            return CONCAT44(iVar8,uVar10);
          }
          FUN_0c14c0d0(param_1,uVar7,uVar10,iVar8);
          FUN_0c14c0d0(param_1,extraout_r1_02,uVar2,uVar4);
          return lVar15;
        }
        FUN_0c14c0d0(param_1,uVar7,uVar3,iVar9);
        FUN_0c14c0d0(param_1,extraout_r1_03,uVar10,iVar8);
        bVar11 = 0xfffffffe < uStack_5c;
        uStack_5c = uStack_5c + 1;
        iStack_60 = iStack_60 + (uint)bVar11;
        uVar5 = extraout_r1_04;
      } while( true );
    }
  }
  uVar10 = 0;
  iVar8 = 3;
  lVar1 = (ulonglong)uVar5 << 0x20;
  iVar9 = 3;
LAB_0c16dd7e:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar1 >> 0x20),uVar10,iVar8);
  FUN_0c14c0d0(param_1,extraout_r1,(int)lVar1,iVar9);
  FUN_0c14c0d0(param_1,extraout_r1_00,uVar2,uVar4);
  return 0x600000000;
}


