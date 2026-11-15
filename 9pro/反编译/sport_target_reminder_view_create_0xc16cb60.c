// sport_target_reminder_view_create @ 0xc16cb60  (thumb)

undefined8
sport_target_reminder_view_create
          (undefined4 param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  uint extraout_r1_01;
  uint uVar7;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar8;
  uint extraout_r1_04;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_6c;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  int iStack_3c;
  
  piVar13 = (int *)*param_6;
  uVar11 = param_6[1];
  piStack_58 = (int *)0x0;
  uStack_54 = 3;
  uStack_50 = 0;
  puStack_4c = (undefined8 *)0x3;
  if (param_5 < 2) {
    uStack_74 = 0;
    bVar1 = false;
    uStack_78 = 3;
    iVar10 = 3;
    uVar9 = 0;
LAB_0c16cbea:
    uVar22 = 0;
    piVar21 = piVar13;
    uVar7 = uVar11;
    uVar17 = FUN_0c14ec14(param_1,param_2,piVar13,uVar11,200);
    param_2 = (uint)((ulonglong)uVar17 >> 0x20);
    if (param_2 == 6) goto LAB_0c16cbb2;
    if (param_2 == 3) {
      lVar19 = sport_record_list_data_release(param_1,3,piVar13,uVar11);
      iVar15 = (int)((ulonglong)lVar19 >> 0x20);
      uVar4 = (undefined4)lVar19;
      uVar17 = 0x300000000;
      lVar2 = lVar19;
      if (iVar15 != 6) {
        uVar18 = sport_record_notify_handler(param_1,&uStack_60,uVar4,iVar15);
        uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
        lVar2 = CONCAT44(uVar11,uVar4);
        uVar17 = 0x300000000;
        if (-1 < (int)uVar18) {
          if (iStack_5c == (int)uStack_60 >> 0x1f) {
            iVar12 = 0;
            uVar14 = uStack_60;
          }
          else {
            uVar17 = func_0x0c48607c(uStack_60,iStack_5c);
            uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
            uVar14 = (uint)uVar17;
            uVar11 = uVar5 & 0x7fffffff;
            if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(uVar14 == 0)) {
              iVar12 = uVar5 + 0x8007fff4;
            }
            else {
              uVar14 = 0;
              iVar12 = -0xc;
            }
          }
          uStack_48._0_4_ = uVar14;
          uStack_48._4_4_ = iVar12;
          if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
            puVar20 = &uStack_48;
            uVar17 = pair_page_event_cb(param_1,uVar11,param_3,0xffffffff,1,puVar20);
          }
          else {
            puVar20 = &uStack_48;
            uVar17 = real_time_screen_algo_data_one
                               (param_1,uVar11,0,3,1,puVar20,piVar21,uVar7,uVar22);
          }
          iVar6 = (int)((ulonglong)uVar17 >> 0x20);
          FUN_0c14c0d0(param_1,iVar6,uVar14,iVar12);
          lVar2 = CONCAT44(extraout_r1_01,uVar4);
          if (iVar6 != 6) {
            uVar11 = 0;
            uVar7 = extraout_r1_01;
            for (puStack_6c = (undefined8 *)0x0;
                (int)((int)puStack_6c + (-(uint)(uVar11 < uStack_60) - iStack_5c)) < 0 !=
                (SBORROW4((int)puStack_6c,iStack_5c) !=
                SBORROW4((int)puStack_6c - iStack_5c,(uint)(uVar11 < uStack_60)));
                puStack_6c = (undefined8 *)((int)puStack_6c + (uint)bVar16)) {
              uVar18 = on_language_changed(param_1,uVar7,uVar4,iVar15,uVar11,puStack_6c);
              iVar12 = (int)((ulonglong)uVar18 >> 0x20);
              lVar2 = CONCAT44(iVar12,uVar4);
              uVar22 = (undefined4)uVar18;
              if (iVar12 == 6) goto LAB_0c16cbbe;
              if (bVar1) {
                iStack_3c = 0;
                uStack_40 = uVar11;
                uStack_48 = uVar18;
                uVar18 = sport_set_algo_stop_args
                                   (param_1,iVar12,uVar9,iVar10,uStack_74,uStack_78,2,&uStack_48);
                iVar8 = (int)((ulonglong)uVar18 >> 0x20);
                lVar2 = CONCAT44(iVar8,uVar4);
                FUN_0c14c0d0(param_1,iVar8,uVar22,iVar12);
                if (iVar8 == 6) goto LAB_0c16cbbe;
              }
              puVar20 = puStack_6c;
              uVar18 = func_0x0c441bc0(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,iVar6,
                                       uVar11,puStack_6c,uVar18);
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              lVar2 = CONCAT44(uVar7,uVar4);
              if ((int)uVar18 < 0) goto LAB_0c16cbbe;
              bVar16 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
            }
LAB_0c16cdc8:
            iVar15 = (int)((ulonglong)lVar19 >> 0x20);
            if ((int)uVar11 < 0) {
              uVar18 = func_0x0c485fe4(uVar11);
              uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
              uVar11 = (uint)uVar18;
              if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
                  0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(uVar11 == 0)) {
                iVar10 = uVar7 + 0x8007fff4;
              }
              else {
                iVar10 = -0xc;
                uVar11 = 0;
              }
            }
            else {
              iVar10 = 0;
            }
            uVar18 = FUN_0c14ac8a(param_1,uVar7,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x32,
                                  puVar20,uVar11,iVar10);
            uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
            lVar2 = CONCAT44(uVar9,(int)lVar19);
            if (-1 < (int)uVar18) goto LAB_0c16cde8;
          }
        }
      }
    }
    else {
      FUN_0c14c0d0(param_1,param_2,(int)uVar17,param_2);
      if ((param_4 == -1) && ((int)((uint)*(byte *)(param_3 + 5) << 0x1b) < 0)) {
        uVar17 = pair_page_event_cb(param_1,extraout_r1_00,param_3,0xffffffff,0,0);
      }
      else {
        uVar17 = FUN_0c14dd98(param_1);
      }
      uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
      uVar14 = uVar5;
      if (uVar5 != 6) {
        if (0xfffffff4 < uVar11) {
          *piVar13 = *piVar13 + 1;
        }
        piStack_58 = piVar13;
        uStack_54 = uVar11;
        uVar18 = setting_page_item_state(param_1,&uStack_50,0);
        uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 == 0) {
          uVar11 = 0;
          puStack_6c = (undefined8 *)0x0;
          while( true ) {
            uVar3 = uStack_54;
            piVar13 = piStack_58;
            puVar20 = puStack_4c;
            uVar18 = func_0x0c441f5c(param_1,uVar14,piStack_58,uStack_54,uStack_50,puStack_4c,
                                     &iStack_64);
            uVar7 = (uint)((ulonglong)uVar18 >> 0x20);
            uVar22 = (undefined4)uVar18;
            uVar14 = uVar7;
            if (uVar7 == 6) break;
            if (iStack_64 != 0) {
              lVar19 = 0x300000000;
              goto LAB_0c16cdc8;
            }
            if (bVar1) {
              iStack_3c = iStack_64;
              uStack_40 = uVar11;
              uStack_48 = uVar18;
              uVar18 = sport_set_algo_stop_args
                                 (param_1,uVar7,uVar9,iVar10,uStack_74,uStack_78,2,&uStack_48);
              uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
              FUN_0c14c0d0(param_1,uVar14,uVar22,uVar7);
              if (uVar14 == 6) break;
            }
            uVar18 = func_0x0c441bc0(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar17,uVar5,
                                     uVar11,puStack_6c,uVar18);
            uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
            if ((int)uVar18 < 0) break;
            bVar16 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            puStack_6c = (undefined8 *)((int)puStack_6c + (uint)bVar16);
          }
          if (uVar3 == 3) {
            iVar15 = 3;
            lVar2 = (ulonglong)uVar14 << 0x20;
            goto LAB_0c16cbbe;
          }
          FUN_0c1530bc(param_1,uVar14,piVar13,uVar3,1);
          uVar14 = extraout_r1_04;
        }
      }
      iVar15 = 3;
      lVar2 = (ulonglong)uVar14 << 0x20;
    }
  }
  else {
    uVar9 = param_6[2];
    iVar10 = param_6[3];
    if (iVar10 == 3) {
      bVar1 = false;
LAB_0c16cd2a:
      uStack_74 = 0;
      uStack_78 = 3;
      goto LAB_0c16cbea;
    }
    uVar17 = on_create(param_1,param_2,uVar9);
    param_2 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) {
      if (param_5 != 2) {
        uStack_74 = param_6[4];
        uStack_78 = param_6[5];
        bVar1 = true;
        goto LAB_0c16cbea;
      }
      bVar1 = true;
      goto LAB_0c16cd2a;
    }
LAB_0c16cbb2:
    iVar15 = 3;
    uVar17 = 0x300000000;
    lVar2 = (ulonglong)param_2 << 0x20;
  }
LAB_0c16cbbe:
  lVar19 = CONCAT44(iVar15,(int)lVar2);
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar2 >> 0x20),(int)uVar17,(int)((ulonglong)uVar17 >> 0x20))
  ;
  uVar17 = 0x600000000;
  uVar9 = extraout_r1;
LAB_0c16cde8:
  FUN_0c14c0d0(param_1,uVar9,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
  FUN_0c14c0d0(param_1,extraout_r1_02,piStack_58,uStack_54);
  FUN_0c14c0d0(param_1,extraout_r1_03,uStack_50,puStack_4c);
  return uVar17;
}


