// render_sp_record_data_widget_detail @ 0xc16d560  (thumb)

undefined8
render_sp_record_data_widget_detail
          (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
          undefined8 *param_6,uint param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  
  uVar20 = CONCAT44(param_4,param_3);
  uVar6 = param_7 & 8;
  uStack_68._0_4_ = (int *)0x0;
  uStack_68._4_4_ = 3;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 3;
  if (uVar6 == 0) {
    uVar20 = sport_record_list_data_release();
    uVar21 = sport_record_notify_handler
                       (param_1,&uStack_70,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
    uVar19 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uStack_70);
    if ((int)uVar21 == 0) goto LAB_0c16d5ec;
  }
  else {
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    uVar19 = func_0x0c17be18();
    iStack_6c = (int)uVar19 >> 0x1f;
    uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
    uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    if (-1 < iStack_6c) {
LAB_0c16d5ec:
      uVar15 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar14 = (undefined4)uVar20;
      uStack_70 = (uint)uVar19;
      uVar21 = *param_6;
      uVar22 = on_create(param_1,(int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)param_6,
                         *(undefined4 *)((int)param_6 + 4));
      uVar19 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uStack_70);
      uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
      uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      if ((int)uVar22 == 0) {
        if (param_5 < 2) {
          uVar13 = 0;
          iVar17 = 0;
          do {
            if ((int)((iVar17 - iStack_6c) - (uint)(uVar13 < uStack_70)) < 0 ==
                (SBORROW4(iVar17,iStack_6c) !=
                SBORROW4(iVar17 - iStack_6c,(uint)(uVar13 < uStack_70)))) {
              FUN_0c14d222(param_1,0x2c663589);
              uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
              uVar19 = CONCAT44(extraout_r1_01,uStack_70);
              uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
              goto LAB_0c16d5ae;
            }
            iVar16 = iVar17;
            uVar12 = uVar13;
            if ((param_7 & 1) != 0) {
              iVar16 = ((iStack_6c - iVar17) - (uint)(uStack_70 < uVar13)) + -1 +
                       (uint)(uStack_70 - uVar13 != 0);
              uVar12 = (uStack_70 - uVar13) - 1;
            }
            bVar18 = 0xfffffffe < uVar13;
            uVar13 = uVar13 + 1;
            iVar17 = iVar17 + (uint)bVar18;
            if (uVar6 != 0) {
              uVar22 = on_language_changed(param_1,uVar6,uVar14,uVar15,uVar12,iVar16);
              uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
              uStack_68._4_4_ = (uint)((ulonglong)uVar22 >> 0x20);
              if (uStack_68._4_4_ == 6) {
                uVar19 = CONCAT44(6,uStack_70);
                uVar2 = uVar22;
                goto LAB_0c16d5ae;
              }
              break;
            }
            uVar24 = heartrate_record(param_1,0,uVar14,uVar15,uVar12,iVar16,&uStack_68);
            uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
            uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
            uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar22 = CONCAT44(uVar8,(int *)uStack_68);
            uVar19 = CONCAT44(uVar8,uStack_70);
            if ((int)uVar24 < 0) goto LAB_0c16d5ae;
          } while ((int)uVar24 == 0);
        }
        else {
          puVar1 = param_6 + 1;
          uStack_68._4_4_ = *(uint *)((int)param_6 + 0xc);
          uVar19 = *puVar1;
          uVar13 = 0;
          iVar17 = 0;
          uVar22 = *puVar1;
          if (0xfffffff4 < uStack_68._4_4_) {
            **(int **)puVar1 = **(int **)puVar1 + 1;
            uVar22 = uVar19;
          }
        }
        while( true ) {
          uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
          uStack_68._0_4_ = (int *)uVar22;
          if ((int)((iVar17 - iStack_6c) - (uint)(uVar13 < uStack_70)) < 0 ==
              (SBORROW4(iVar17,iStack_6c) != SBORROW4(iVar17 - iStack_6c,(uint)(uVar13 < uStack_70))
              )) break;
          uVar12 = uVar13;
          iVar16 = iVar17;
          if ((int)(param_7 << 0x1f) < 0) {
            uVar12 = (uStack_70 - uVar13) - 1;
            iVar16 = ((iStack_6c - iVar17) - (uint)(uStack_70 < uVar13)) + -1 +
                     (uint)(uStack_70 - uVar13 != 0);
          }
          if (uVar6 == 0) {
            uVar23 = heartrate_record(param_1,uVar8,uVar14,uVar15,uVar12,iVar16,&uStack_60);
            uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
            uVar24 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
            uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar22 = CONCAT44(uVar8,(undefined4)uStack_60);
            uVar19 = CONCAT44(uVar8,uStack_70);
            uVar2 = uVar24;
            if ((int)uVar23 < 0) goto LAB_0c16d5ae;
            if ((int)uVar23 != 0) goto LAB_0c16d6f6;
          }
          else {
            uVar22 = on_language_changed(param_1,uVar8,uVar14,uVar15,uVar12,iVar16);
            uStack_60._4_4_ = (int)((ulonglong)uVar22 >> 0x20);
            uVar19 = CONCAT44(uStack_60._4_4_,uStack_70);
            uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
            uVar3 = uVar22;
            if (uStack_60._4_4_ == 6) goto LAB_0c16d5ae;
LAB_0c16d6f6:
            uStack_60._0_4_ = (undefined4)uVar22;
            if (iVar16 == (int)uVar12 >> 0x1f) {
              iVar16 = 0;
            }
            else {
              uVar19 = func_0x0c48607c(uVar12,iVar16);
              uVar7 = (uint)((ulonglong)uVar19 >> 0x20);
              uVar12 = (uint)uVar19;
              uVar11 = uVar7 & 0x7fffffff;
              uVar22 = CONCAT44(0x7ff00000,(undefined4)uStack_60);
              if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(uVar12 == 0)) {
                iVar16 = uVar7 + 0x8007fff4;
              }
              else {
                iVar16 = -0xc;
                uVar12 = 0;
                uVar22 = CONCAT44(0x7ff00000,(undefined4)uStack_60);
              }
            }
            iVar5 = uStack_60._4_4_;
            uVar7 = uStack_68._4_4_;
            piVar4 = (int *)uStack_68;
            uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uStack_60._0_4_ = (undefined4)uVar22;
            uVar8 = (undefined4)uStack_60;
            uVar19 = CONCAT44(uVar9,uStack_70);
            uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
            uVar3 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
            if (iVar16 == 6) goto LAB_0c16d5ae;
            piStack_58 = (int *)uStack_68;
            uStack_54 = uStack_68._4_4_;
            uStack_50 = (undefined4)uStack_60;
            iStack_4c = uStack_60._4_4_;
            uStack_48 = uVar12;
            iStack_44 = iVar16;
            uStack_40 = uVar20;
            uVar24 = sport_set_algo_stop_args
                               (param_1,uVar9,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20),
                                0x300000000,4,&piStack_58);
            iVar10 = (int)((ulonglong)uVar24 >> 0x20);
            FUN_0c14c0d0(param_1,iVar10,uVar12,iVar16);
            FUN_0c14c0d0(param_1,extraout_r1_02,uVar8,iVar5);
            uVar19 = CONCAT44(extraout_r1_03,uStack_70);
            uStack_60._0_4_ = 0;
            uStack_60._4_4_ = 3;
            uVar2 = CONCAT44(uStack_68._4_4_,(int *)uStack_68);
            uVar3 = 0x300000000;
            if (iVar10 == 6) goto LAB_0c16d5ae;
            FUN_0c14c0d0(param_1,extraout_r1_03,piVar4,uVar7);
            uVar8 = extraout_r1_04;
          }
          uStack_68._4_4_ = (uint)((ulonglong)uVar24 >> 0x20);
          uStack_68._0_4_ = (int *)uVar24;
          uVar22 = CONCAT44(uVar8,(int *)uStack_68);
          bVar18 = 0xfffffffe < uVar13;
          uVar13 = uVar13 + 1;
          iVar17 = iVar17 + (uint)bVar18;
        }
        FUN_0c14c0d0(param_1,uVar8,uVar14,uVar15);
        goto LAB_0c16d642;
      }
    }
  }
LAB_0c16d5ae:
  uStack_68._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uStack_68._0_4_ = (int *)uVar2;
  uStack_70 = (uint)uVar19;
  uStack_60 = uVar3;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar19 >> 0x20),(int *)uStack_68,uStack_68._4_4_);
  uStack_68 = uVar2;
  FUN_0c14c0d0(param_1,extraout_r1,(undefined4)uStack_60,uStack_60._4_4_);
  FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
  uStack_68._0_4_ = (int *)0x0;
  uStack_68._4_4_ = 6;
LAB_0c16d642:
  return CONCAT44(uStack_68._4_4_,(int *)uStack_68);
}


