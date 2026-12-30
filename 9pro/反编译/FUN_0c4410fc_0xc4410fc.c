// FUN_0c4410fc @ 0xc4410fc  (thumb)

undefined4
FUN_0c4410fc(undefined4 param_1,uint param_2,int param_3,uint param_4,int *param_5,uint param_6)

{
  undefined8 *puVar1;
  short sVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar6;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int extraout_r1_16;
  int iVar10;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  uint extraout_r1_26;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  int iStack_34;
  
  uVar24 = CONCAT44(param_4,param_3);
  uStack_40._0_4_ = param_3;
  uStack_40._4_4_ = param_4;
  if (0x11 < param_4 + 0xb) {
    uVar9 = param_4 + 0x7ff8000c & 0x7fffffff;
    uVar24 = hal_codec_set_dac_hbf_bypass_cnt(param_3,uVar9,0xffffffff,0x7fefffff);
    uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      uVar19 = FUN_0c4865f8(param_3,uVar9,0xffffffff,0x7fefffff);
      uVar24 = CONCAT44(uStack_40._4_4_,(int)uStack_40);
      uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 == 0) goto LAB_0c44118e;
    }
    uVar24 = 0x200000000;
    goto LAB_0c44118e;
  }
  if (param_4 == 0xffffffff) {
    sVar2 = *(short *)(param_3 + 6);
    if (sVar2 == 5) {
      uVar19 = startup_upgrade_fail_cb(param_1,param_2,param_3,0xffffffff);
      uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
      uStack_40._4_4_ = uVar14;
      if (uVar14 != 6) {
        uStack_40 = uVar19;
        uVar24 = smart_disturb_sleep_disenable(param_1,uVar14,(int)uVar19,uVar14);
        uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
        FUN_0c14c0d0(param_1,uVar9,(int)uVar19,uVar14);
        uStack_40._4_4_ = uVar9;
        uVar14 = extraout_r1;
        uVar19 = CONCAT44(extraout_r1,(int)uVar24);
        goto joined_r0x0c441188;
      }
    }
    else if (sVar2 == 4) {
      uVar24 = FUN_0c1525ea(param_1,param_2,param_3,0xffffffff);
      uStack_40._4_4_ = (uint)((ulonglong)uVar24 >> 0x20);
      uVar14 = uStack_40._4_4_;
      uVar19 = uVar24;
joined_r0x0c441188:
      if (uStack_40._4_4_ != 6) {
LAB_0c44118e:
        uStack_40._4_4_ = (uint)((ulonglong)uVar24 >> 0x20);
        uStack_40._0_4_ = (int)uVar24;
        uVar15 = FUN_0c14e810(*(undefined4 *)(param_2 + 0x28),uVar14,(int)uStack_40,uStack_40._4_4_)
        ;
        uStack_40 = uVar24;
        return uVar15;
      }
    }
    else {
      if (sVar2 == 6) {
        lVar20 = FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),param_2,
                              *(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x2c));
        uVar23 = CONCAT44(uStack_40._4_4_,(int)uStack_40);
        goto LAB_0c4411dc;
      }
      uVar24 = find_device_by_id(param_1,param_2,*(undefined4 *)(param_2 + 8),
                                 *(undefined4 *)(param_2 + 0xc),1,&uStack_40);
      iVar4 = (int)((ulonglong)uVar24 >> 0x20);
      uVar19 = CONCAT44(iVar4,(int)uStack_40);
      if (iVar4 != 6) {
        iVar4 = FUN_0c152500(param_1,iVar4,(int)uVar24,iVar4);
        if (iVar4 == 0) {
          if (0xfffffff4 < param_6) {
            *param_5 = *param_5 + 1;
          }
          piVar12 = *(int **)(param_2 + 0x18);
          uVar14 = *(uint *)(param_2 + 0x1c);
          if (0xfffffff4 < uVar14) {
            *piVar12 = *piVar12 + 1;
          }
          uVar21 = FUN_0c1507f4(param_1,uVar14,param_5,param_6,piVar12,uVar14);
          iVar4 = (int)(uVar21 >> 0x20);
          piVar12 = (int *)uVar21;
          if (iVar4 == 6) {
            uVar23 = 0x300000000;
            uVar15 = 0;
            uVar14 = 3;
            uVar3 = 0x300000000;
            uVar24 = 0x300000000;
            uVar19 = CONCAT44(6,(int)uStack_40);
            goto LAB_0c44161a;
          }
          uVar24 = FUN_0c14aec4(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
          uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
          if ((int)uVar24 == 0) {
            if (0xfffffff4ffffffff < uVar21) {
              *piVar12 = *piVar12 + 1;
            }
            uVar24 = FUN_0c150206(param_1,0x2c62929c,piVar12,iVar4,0x2c62996e);
            if ((int)((ulonglong)uVar24 >> 0x20) == 6) {
              uVar15 = 0;
              uVar14 = 3;
              uVar23 = 0x300000000;
              uVar3 = 0x300000000;
              uVar19 = CONCAT44(6,(int)uStack_40);
              goto LAB_0c44161a;
            }
            uVar22 = FUN_0c14ea7a(param_1,0x2c6ba5dc);
            uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
            uStack_50 = uVar9;
            if (uVar9 != 6) goto LAB_0c4412e2;
          }
          else {
            puVar1 = (undefined8 *)(param_2 + 0x20);
            uVar19 = *puVar1;
            uVar24 = *puVar1;
            if (0xfffffff4 < *(uint *)(param_2 + 0x24)) {
              **(int **)puVar1 = **(int **)puVar1 + 1;
            }
            piVar16 = *(int **)(param_2 + 0x20);
            uStack_50 = *(uint *)(param_2 + 0x24);
            uVar22 = CONCAT44(uVar15,piVar16);
            if (0xfffffff4 < uStack_50) {
              *piVar16 = *piVar16 + 1;
              uVar24 = uVar19;
              uVar22 = CONCAT44(uVar15,piVar16);
            }
LAB_0c4412e2:
            uStack_4c = (undefined4)uVar22;
            uVar3 = CONCAT44(uStack_50,uStack_4c);
            uStack_48 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uStack_44 = (undefined4)uVar24;
            uVar19 = sport_list_widget_update
                               (param_1,(int)((ulonglong)uVar22 >> 0x20),
                                *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),1,
                                &uStack_40,0);
            iVar5 = (int)((ulonglong)uVar19 >> 0x20);
            FUN_0c14c0d0(param_1,iVar5,(int)uVar19,iVar5);
            uVar9 = extraout_r1_01;
            uVar22 = CONCAT44(uStack_50,uStack_4c);
            if (iVar5 != 6) {
              uVar19 = FUN_0c152a68(param_1,extraout_r1_01,(int)uStack_40,uStack_40._4_4_);
              uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
              uVar22 = CONCAT44(uStack_50,uStack_4c);
              if (-1 < (int)uVar19) {
                if ((int)uVar19 == 0) {
                  piVar16 = *(int **)(param_2 + 0x10);
                  uVar14 = *(uint *)(param_2 + 0x14);
                  if (uVar14 == 3) {
                    uVar19 = sport_reminder_handle
                                       (param_1,uVar9,(int)uStack_40,uStack_40._4_4_,0x11,0);
                    uVar14 = (uint)((ulonglong)uVar19 >> 0x20);
                  }
                  else {
                    uVar19 = CONCAT44(uVar9,piVar16);
                    if (0xfffffff4 < uVar14) {
                      *piVar16 = *piVar16 + 1;
                      uVar19 = CONCAT44(uVar9,piVar16);
                    }
                  }
                  uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  uVar15 = (undefined4)uVar19;
                  if (uVar14 != 6) {
                    uVar19 = sport_record_notify_handler(param_1,&uStack_38,uVar15,uVar14);
                    uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    if ((int)uVar19 == 0) {
                      FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x7b);
                      uVar23 = 0x300000000;
                      bVar17 = false;
                      iStack_68 = 0;
                      uStack_64 = 0;
                      iVar5 = extraout_r1_12;
                      while( true ) {
                        if ((int)((iStack_68 - iStack_34) - (uint)(uStack_64 < uStack_38)) < 0 ==
                            (SBORROW4(iStack_68,iStack_34) !=
                            SBORROW4(iStack_68 - iStack_34,(uint)(uStack_64 < uStack_38)))) break;
                        FUN_0c14c0d0(param_1,iVar5,(int)uVar23,(int)(uVar23 >> 0x20));
                        uVar23 = FUN_0c1550e8(param_1,extraout_r1_15,uVar15,uVar14,uStack_64,
                                              iStack_68);
                        iVar13 = (int)(uVar23 >> 0x20);
                        uVar19 = CONCAT44(iVar13,(int)uStack_40);
                        piVar16 = (int *)uVar23;
                        if (iVar13 == 6) goto LAB_0c44161a;
                        iVar5 = iVar13;
                        if (0xfffffff4ffffffff < uVar23) {
                          iVar5 = *piVar16 + 1;
                          *piVar16 = iVar5;
                        }
                        uVar22 = FUN_0c154eb4(param_1,iVar5,(int)uStack_40,uStack_40._4_4_,uVar23);
                        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
                        uVar19 = CONCAT44(iVar5,(int)uStack_40);
                        if (iVar5 == 6) goto LAB_0c44161a;
                        uVar22 = temp_charging_stop_reminder_create
                                           (param_1,param_2,(int)uStack_40,uStack_40._4_4_,uVar22,
                                            uVar23);
                        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
                        uVar19 = CONCAT44(iVar5,(int)uStack_40);
                        if (iVar5 == 6) goto LAB_0c44161a;
                        if (iVar5 != 3) {
                          iVar10 = iVar5;
                          if (bVar17) {
                            FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x2c);
                            iVar10 = extraout_r1_16;
                          }
                          uVar23 = smart_disturb_sleep_disenable(param_1,iVar10,piVar16,iVar13);
                          iVar10 = (int)(uVar23 >> 0x20);
                          FUN_0c14c0d0(param_1,iVar10,piVar16,iVar13);
                          if (iVar10 == 6) {
                            FUN_0c14c0d0(param_1,extraout_r1_17,(int)uVar22,iVar5);
                            uVar19 = CONCAT44(extraout_r1_18,(int)uStack_40);
                            goto LAB_0c44161a;
                          }
                          FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),extraout_r1_17,uStack_44,
                                       uStack_48);
                          FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),extraout_r1_24,(int)uVar23,
                                       iVar10);
                          FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x3a);
                          FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),extraout_r1_25,uStack_4c,
                                       uStack_50);
                          uVar22 = FUN_0c4410fc(param_1,param_2,(int)uVar22,iVar5,uVar21);
                          iVar5 = (int)((ulonglong)uVar22 >> 0x20);
                          uVar19 = CONCAT44(iVar5,(int)uStack_40);
                          if ((int)uVar22 != 0) goto LAB_0c44161a;
                          bVar17 = true;
                        }
                        bVar18 = 0xfffffffe < uStack_64;
                        uStack_64 = uStack_64 + 1;
                        iStack_68 = iStack_68 + (uint)bVar18;
                      }
                      if ((bVar17) && ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) != 0))
                      {
                        FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),10);
                        FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),extraout_r1_13,param_5,param_6)
                        ;
                      }
                      FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x7d);
                      uVar6 = extraout_r1_14;
                      goto LAB_0c441384;
                    }
                  }
                  uVar19 = CONCAT44(uVar6,(int)uStack_40);
                  uVar23 = 0x300000000;
                  goto LAB_0c44161a;
                }
                uVar19 = sport_record_notify_handler
                                   (param_1,&uStack_38,(int)uStack_40,uStack_40._4_4_);
                uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
                uVar22 = CONCAT44(uStack_50,uStack_4c);
                if ((int)uVar19 == 0) {
                  FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x5b);
                  uVar14 = 0;
                  for (iVar5 = 0; iVar13 = (iVar5 - iStack_34) - (uint)(uVar14 < uStack_38),
                      iVar13 < 0 !=
                      (SBORROW4(iVar5,iStack_34) !=
                      SBORROW4(iVar5 - iStack_34,(uint)(uVar14 < uStack_38)));
                      iVar5 = iVar5 + (uint)bVar17) {
                    if (uVar14 != 0 || iVar5 != 0) {
                      FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x2c);
                      iVar13 = extraout_r1_10;
                    }
                    FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),iVar13,uStack_44,uStack_48);
                    uVar19 = FUN_0c1550e8(param_1,extraout_r1_11,(int)uStack_40,uStack_40._4_4_,
                                          uVar14,iVar5);
                    uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
                    uVar22 = CONCAT44(uStack_50,uStack_4c);
                    if (uVar9 == 6) goto LAB_0c4412a2;
                    uVar11 = uVar14;
                    iVar13 = iVar5;
                    if (iVar5 != (int)uVar14 >> 0x1f) {
                      uVar22 = FUN_0c48607c(uVar14,iVar5);
                      uVar7 = (uint)((ulonglong)uVar22 >> 0x20);
                      uVar11 = (uint)uVar22;
                      uVar8 = uVar7 & 0x7fffffff;
                      uVar9 = (0x7ff00000 - uVar8) - (uint)(uVar11 != 0);
                      if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(uVar11 == 0)) {
                        iVar13 = uVar7 + 0x8007fff4;
                      }
                      else {
                        uVar11 = 0;
                        iVar13 = -0xc;
                      }
                    }
                    lVar20 = startup_upgrade_fail_cb(param_1,uVar9,uVar11,iVar13);
                    iVar13 = (int)((ulonglong)lVar20 >> 0x20);
                    if (iVar13 == 6) goto LAB_0c4412a4;
                    uVar19 = temp_charging_stop_reminder_create
                                       (param_1,param_2,(int)uStack_40,uStack_40._4_4_,uVar19,lVar20
                                       );
                    uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
                    FUN_0c14c0d0(param_1,uVar9,(int)lVar20,iVar13);
                    uVar22 = CONCAT44(uStack_50,uStack_4c);
                    if (uVar9 == 6) goto LAB_0c4412a2;
                    if (uVar9 == 3) {
                      uVar19 = 0x200000000;
                    }
                    uVar19 = FUN_0c4410fc(param_1,param_2,(int)uVar19,
                                          (int)((ulonglong)uVar19 >> 0x20),uVar21);
                    uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
                    uVar22 = uVar3;
                    if ((int)uVar19 != 0) goto LAB_0c4412a2;
                    bVar17 = 0xfffffffe < uVar14;
                    uVar14 = uVar14 + 1;
                  }
                  if (((int)(uint)(uStack_38 == 0) <= iStack_34) &&
                     (iVar5 = FUN_0c14aec4(*(undefined4 *)(param_2 + 0x18),
                                           *(undefined4 *)(param_2 + 0x1c)), iVar5 == 0)) {
                    FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),10);
                    FUN_0c14e7ae(*(undefined4 *)(param_2 + 0x28),extraout_r1_02,param_5,param_6);
                  }
                  uVar23 = 0x300000000;
                  FUN_0c14e63a(*(undefined4 *)(param_2 + 0x28),0x5d);
                  uVar15 = 0;
                  uVar14 = 3;
                  uVar6 = extraout_r1_03;
LAB_0c441384:
                  uVar19 = widget_update_report
                                     (param_1,uVar6,*(undefined4 *)(param_2 + 8),
                                      *(undefined4 *)(param_2 + 0xc),0,0,0);
                  iVar5 = (int)((ulonglong)uVar19 >> 0x20);
                  FUN_0c14c0d0(param_1,iVar5,(int)uVar19,iVar5);
                  uVar19 = CONCAT44(extraout_r1_04,(int)uStack_40);
                  if (iVar5 != 6) {
                    FUN_0c14c0d0(param_1,extraout_r1_04,(int)uStack_40,uStack_40._4_4_);
                    FUN_0c14c0d0(param_1,extraout_r1_05,uVar15,uVar14);
                    FUN_0c14c0d0(param_1,extraout_r1_06,uStack_44,uStack_48);
                    FUN_0c14c0d0(param_1,extraout_r1_07,uStack_4c,uStack_50);
                    FUN_0c14c0d0(param_1,extraout_r1_08,piVar12,iVar4);
                    lVar20 = (ulonglong)extraout_r1_09 << 0x20;
LAB_0c4411dc:
                    uStack_5c = (undefined4)lVar20;
                    FUN_0c14c0d0(param_1,(int)((ulonglong)lVar20 >> 0x20),(int)uVar23,
                                 (int)(uVar23 >> 0x20));
                    return uStack_5c;
                  }
                  goto LAB_0c44161a;
                }
              }
            }
          }
LAB_0c4412a2:
          lVar20 = (ulonglong)uVar9 << 0x20;
          iVar13 = 3;
          uVar3 = uVar22;
LAB_0c4412a4:
          uVar23 = CONCAT44(iVar13,(int)lVar20);
          uVar19 = CONCAT44((int)((ulonglong)lVar20 >> 0x20),(int)uStack_40);
          uVar15 = 0;
          uVar14 = 3;
          goto LAB_0c44161a;
        }
        FUN_0c14d222(param_1,0x2c6635b1);
        uVar19 = CONCAT44(extraout_r1_00,(int)uStack_40);
      }
    }
  }
  else {
    if (-1 < (int)param_4) {
      uVar14 = param_2;
      if (param_4 < 3) goto LAB_0c44118e;
LAB_0c441136:
      FUN_0c14c0d0(param_1,param_2,param_3,param_4);
      return 0;
    }
    if (param_4 != 0xfffffff9) goto LAB_0c441136;
    uVar24 = smart_disturb_sleep_disenable(param_1,param_2,param_3,0xfffffff9);
    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
    FUN_0c14c0d0(param_1,iVar4,param_3,0xfffffff9);
    uVar19 = CONCAT44(extraout_r1_26,(int)uVar24);
    uVar14 = extraout_r1_26;
    if (iVar4 != 6) goto LAB_0c44118e;
    uStack_40._4_4_ = 6;
  }
  uVar23 = 0x300000000;
  uVar15 = 0;
  uVar14 = 3;
  uVar3 = 0x300000000;
  uVar24 = 0x300000000;
  uVar21 = 0x300000000;
LAB_0c44161a:
  uStack_50 = (uint)((ulonglong)uVar3 >> 0x20);
  uStack_4c = (undefined4)uVar3;
  uStack_48 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uStack_44 = (undefined4)uVar24;
  uStack_58 = (undefined4)(uVar21 >> 0x20);
  uStack_54 = (undefined4)uVar21;
  uStack_40._0_4_ = (int)uVar19;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar19 >> 0x20),(int)uStack_40,uStack_40._4_4_);
  FUN_0c14c0d0(param_1,extraout_r1_19,uVar15,uVar14);
  FUN_0c14c0d0(param_1,extraout_r1_20,uStack_44,uStack_48);
  FUN_0c14c0d0(param_1,extraout_r1_21,uStack_4c,uStack_50);
  FUN_0c14c0d0(param_1,extraout_r1_22,uStack_54,uStack_58);
  FUN_0c14c0d0(param_1,extraout_r1_23,(int)uVar23,(int)(uVar23 >> 0x20));
  return 0xffffffff;
}


