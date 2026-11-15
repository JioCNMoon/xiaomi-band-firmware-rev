// goto_sport_record_details_cb @ 0xc16e590  (thumb)

undefined8 goto_sport_record_details_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar19 = sport_record_list_data_release();
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar1 = (undefined4)uVar19;
  iVar2 = sport_record_notify_handler(param_1,&uStack_38,uVar1,uVar5);
  if (iVar2 == 0) {
    uStack_60 = uStack_38;
    uStack_5c = uStack_34;
    uVar19 = page_setting_ephemeris_title
                       (param_1,&uStack_40,*in_stack_00000004,in_stack_00000004[1],0,0,uStack_38,
                        uStack_34,uStack_38,uStack_34);
    uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
      if (in_stack_00000008 == 0) {
        uStack_48 = uStack_38;
        uStack_44 = uStack_34;
        if (in_stack_00000004[3] != 3) {
          uVar19 = page_setting_ephemeris_title
                             (param_1,&uStack_48,in_stack_00000004[2],in_stack_00000004[3],0,0,
                              uStack_38,uStack_34,uStack_38,uStack_34);
          uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) goto LAB_0c16e668;
        }
        uVar8 = (uStack_44 - uStack_3c) - (uint)(uStack_48 < uStack_40);
        uVar12 = uStack_48 - uStack_40;
        if ((int)uVar8 < 0) {
          uVar8 = 0;
          uVar12 = uVar8;
        }
        uStack_64 = 0;
        uVar3 = uStack_44;
      }
      else {
        if (in_stack_00000000 == 0) {
          uStack_50 = 0;
          uStack_4c = 0;
          uStack_64 = in_stack_00000000;
        }
        else {
          uVar12 = (uStack_34 - uStack_3c) - (uint)(uStack_38 < uStack_40);
          if (in_stack_00000000 == 1) {
            uStack_64 = 0;
            uVar6 = uStack_34;
            uStack_50 = uStack_38 - uStack_40;
            uStack_4c = uVar12;
          }
          else {
            uStack_64 = in_stack_00000000 - 2;
            uVar19 = page_setting_ephemeris_title
                               (param_1,&uStack_50,in_stack_00000004[2],in_stack_00000004[3],0,0,
                                uStack_38 - uStack_40,uVar12,0,0);
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) goto LAB_0c16e668;
          }
        }
        uVar3 = (uStack_64 + uStack_38) - uStack_50;
        uVar12 = uStack_50;
        uVar8 = uStack_4c;
        if (0x1fffff <
            (int)(((uStack_34 + CARRY4(uStack_64,uStack_38)) - uStack_4c) -
                 (uint)(uStack_64 + uStack_38 < uStack_50))) {
          FUN_0c14d222(param_1,0x2c66357a);
          goto LAB_0c16e668;
        }
      }
      if (uVar8 == (int)uVar12 >> 0x1f) {
        uVar15 = 0;
        uVar3 = uVar12;
      }
      else {
        uVar19 = func_0x0c48607c(uVar12,uVar8,uVar3);
        uVar15 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar3 = (uint)uVar19;
        uVar16 = uVar15 & 0x7fffffff;
        uVar6 = (0x7ff00000 - uVar16) - (uint)(uVar3 != 0);
        if (uVar16 < 0x7ff00000 || 0x7ff00000 - uVar16 < (uint)(uVar3 == 0)) {
          uVar15 = uVar15 + 0x8007fff4;
        }
        else {
          uVar15 = 0xfffffff4;
          uVar3 = 0;
        }
      }
      uVar16 = uVar15;
      uVar19 = render_real_time_data_view(param_1,uVar6,uVar1,uVar5,uVar3,uVar15);
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      iVar2 = (int)uVar19;
      FUN_0c14c0d0(param_1,iVar4,uVar3,uVar15);
      uVar6 = extraout_r1;
      if (iVar4 != 6) {
        uVar15 = uVar12 + uStack_40;
        uVar8 = uVar8 + uStack_3c + CARRY4(uVar12,uStack_40);
        uStack_48 = uVar15;
        uStack_44 = uVar8;
        uVar20 = func_0x0c442bbe(uVar1,uVar5,&iStack_54,&uStack_58);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar12 = uStack_40;
        uVar3 = uStack_3c;
        if (((int)uVar20 == 0) || (iVar4 != -1)) {
          uVar11 = 0;
          uVar13 = 0;
        }
        else {
          uVar11 = 0;
          uVar7 = 0;
          uVar13 = uVar11;
          if ((*(uint *)(iVar2 + 4) & 0xffff0800) == 0x20800) {
            for (; uVar6 = 0x4000,
                (int)((uVar3 - uVar8) - (uint)(uVar12 < uVar15)) < 0 !=
                (SBORROW4(uVar3,uVar8) != SBORROW4(uVar3 - uVar8,(uint)(uVar12 < uVar15)));
                uVar3 = uVar3 + bVar18) {
              uVar13 = uVar7;
              if ((int)(uint)(uVar12 < uStack_58) <= (int)uVar3) goto LAB_0c16e718;
              uVar6 = *(uint *)(iStack_54 + uVar12 * 8 + 4);
              piVar10 = *(int **)(iStack_54 + uVar12 * 8);
              if (0xfffffff4 < uVar6) {
                *piVar10 = *piVar10 + 1;
              }
              uVar16 = uVar7;
              uVar20 = version_click_cb(param_1,0x4000,iVar2,0xffffffff,uVar11,uVar7,piVar10,uVar6,
                                        0x4000);
              uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 < 0) goto LAB_0c16e87c;
              bVar18 = 0xfffffffe < uVar12;
              uVar12 = uVar12 + 1;
              bVar17 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              uVar7 = uVar7 + bVar17;
            }
LAB_0c16e726:
            if (uVar7 != (int)uVar11 >> 0x1f) {
              uVar20 = func_0x0c48607c(uVar11,uVar7);
              uVar7 = (uint)((ulonglong)uVar20 >> 0x20);
              uVar11 = (uint)uVar20;
              uVar6 = uVar7 & 0x7fffffff;
              if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(uVar11 == 0)) {
                uVar7 = uVar7 + 0x8007fff4;
              }
              else {
                uVar7 = 0xfffffff4;
                uVar11 = 0;
              }
            }
            uVar20 = FUN_0c14ac8a(param_1,uVar7,iVar2,iVar4,0x32,uVar16,uVar11,uVar7);
            uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
            if (-1 < (int)uVar20) {
              if (in_stack_00000008 == 0) {
LAB_0c16e752:
                FUN_0c14c0d0(param_1,uVar6,uVar1,uVar5);
                return uVar19;
              }
              uVar12 = (uStack_38 + uStack_64) - uStack_50;
              iVar2 = ((uStack_34 + CARRY4(uStack_38,uStack_64)) - uStack_4c) -
                      (uint)(uStack_38 + uStack_64 < uStack_50);
              if (uStack_4c == 0 && uStack_64 == uStack_50) {
LAB_0c16e8de:
                uVar6 = uStack_40;
                uVar8 = uStack_3c;
                puVar14 = in_stack_00000004 + 2;
                do {
                  if (uStack_64 <= uVar6 - uStack_40) {
                    if (iVar2 == (int)uVar12 >> 0x1f) {
                      iVar2 = 0;
                    }
                    else {
                      uVar20 = func_0x0c48607c(uVar12,iVar2);
                      uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
                      uVar12 = (uint)uVar20;
                      if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
                          0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(uVar12 == 0)) {
                        iVar2 = uVar6 + 0x8007fff4;
                      }
                      else {
                        iVar2 = -0xc;
                        uVar12 = 0;
                      }
                    }
                    uVar20 = FUN_0c14ac8a(param_1,uVar6,uVar1,uVar5,0x32,uVar16,uVar12,iVar2);
                    uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
                    if (-1 < (int)uVar20) goto LAB_0c16e752;
                    break;
                  }
                  piVar10 = (int *)puVar14[2];
                  uVar3 = puVar14[3];
                  if (0xfffffff4 < uVar3) {
                    *piVar10 = *piVar10 + 1;
                  }
                  uVar16 = uVar8;
                  iVar4 = on_language_changed(param_1,uVar6,uVar1,uVar5,uVar6,uVar8,piVar10,uVar3);
                  bVar18 = 0xfffffffe < uVar6;
                  uVar6 = uVar6 + 1;
                  uVar8 = uVar8 + bVar18;
                  puVar14 = puVar14 + 2;
                } while (-1 < iVar4);
              }
              else {
                uVar16 = uStack_3c + CARRY4(uStack_64,uStack_40);
                uVar6 = uStack_50 + uStack_40;
                iVar4 = uStack_4c + uStack_3c + CARRY4(uStack_50,uStack_40);
                if ((int)uStack_4c < (int)(uint)(uStack_50 < uStack_64)) {
                  uVar9 = 0xffffffff;
                }
                else {
                  uVar9 = 1;
                }
                uVar20 = real_time_screen_main_one
                                   (param_1,iVar4,uVar1,uVar5,uStack_64 + uStack_40,uVar16,uVar6,
                                    iVar4,uStack_38 - uVar6,
                                    (uStack_34 - iVar4) - (uint)(uStack_38 < uVar6),uVar9);
                while (uVar6 = (uint)((ulonglong)uVar20 >> 0x20), -1 < (int)uVar20) {
                  uVar6 = uStack_5c - (uStack_60 == 0);
                  if ((int)((iVar2 - uStack_5c) - (uint)(uVar12 < uStack_60)) < 0 ==
                      (SBORROW4(iVar2,uStack_5c) !=
                      SBORROW4(iVar2 - uStack_5c,(uint)(uVar12 < uStack_60)))) goto LAB_0c16e8de;
                  uVar16 = uVar6;
                  uVar20 = func_0x0c441c2c(param_1,uVar6,uVar1,uVar5,uStack_60 - 1,uVar6);
                  uStack_60 = uStack_60 - 1;
                  uStack_5c = uVar6;
                }
              }
            }
            goto LAB_0c16e87c;
          }
        }
LAB_0c16e718:
        do {
          uVar7 = uVar13;
          if ((int)((uVar3 - uVar8) - (uint)(uVar12 < uVar15)) < 0 ==
              (SBORROW4(uVar3,uVar8) != SBORROW4(uVar3 - uVar8,(uint)(uVar12 < uVar15))))
          goto LAB_0c16e726;
          uVar16 = uVar3;
          uVar20 = heartrate_record(param_1,uVar6,uVar1,uVar5,uVar12,uVar3,&uStack_30);
          uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar20 < 0) break;
          if ((int)uVar20 != 0) {
            uVar16 = uVar13;
            uVar20 = version_click_cb(param_1,uVar6,iVar2,iVar4,uVar11,uVar13,uStack_30,uStack_2c,
                                      0x4000);
            uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 < 0) break;
          }
          bVar18 = 0xfffffffe < uVar12;
          bVar17 = 0xfffffffe < uVar11;
          uVar11 = uVar11 + 1;
          uVar12 = uVar12 + 1;
          uVar13 = uVar13 + bVar17;
          uVar3 = uVar3 + bVar18;
        } while( true );
      }
      goto LAB_0c16e87c;
    }
  }
LAB_0c16e668:
  uVar6 = 0;
  uVar19 = 0x300000000;
LAB_0c16e87c:
  uStack_70 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uStack_6c = (undefined4)uVar19;
  FUN_0c14c0d0(param_1,uVar6,uVar1,uVar5);
  FUN_0c14c0d0(param_1,extraout_r1_00,uStack_6c,uStack_70);
  return 0x600000000;
}


