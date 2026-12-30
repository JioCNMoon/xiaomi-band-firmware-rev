// FUN_0c800c70 @ 0xc800c70  (thumb)

undefined4
FUN_0c800c70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 extraout_r1;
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
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int *piVar5;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  int iStack_e8;
  int iStack_e4;
  int *piStack_d8;
  uint uStack_cc;
  int *piStack_c8;
  code *pcStack_c4;
  uint *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  int *piStack_a0;
  undefined8 *puStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  uint uStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int *piStack_70;
  uint uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  piStack_68 = param_1;
  uStack_60 = param_2;
  uVar18 = FUN_0c7d62a8(param_3,param_4);
  uVar14 = uStack_60;
  if ((int)uVar18 != 0) {
    uStack_a8 = CONCAT44(piStack_68[1],0x2cc9a2cc);
    FUN_0c85475c(2,0x2cc9a2dc,0x2cc9a2cc,0x13e);
    return 0;
  }
  uVar18 = FUN_0c7d63c8(uStack_60,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4);
  if ((int)uVar18 == 0) {
    uVar18 = FUN_0c7d63a0(param_3,param_4);
    uVar14 = uStack_60;
    if ((int)uVar18 == 0) {
      uStack_74 = 3;
      iStack_78 = 0;
      uVar21 = 0x300000000;
      uVar14 = 0;
    }
    else {
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2cc9a310);
      uVar21 = app_flashlight_subscribe_task
                         (uStack_60,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4);
      uVar8 = (uint)(uVar21 >> 0x20);
      piStack_70 = (int *)uVar21;
      if (0xfffffff4ffffffff < uVar21) {
        *piStack_70 = *piStack_70 + 1;
        uStack_74 = uVar8;
        FUN_0c7d63f8(uVar14,uVar8,piStack_70,uVar8);
        uVar21 = CONCAT44(uStack_74,piStack_70);
      }
      uStack_74 = (uint)(uVar21 >> 0x20);
      piStack_70 = (int *)uVar21;
      iVar17 = FUN_0c7d62a8(piStack_70,uStack_74);
      if (iVar17 != 0) {
        FUN_0c85475c(3,0x2cc9a31c,0x2cc9a2cc,0x148);
        uVar18 = CONCAT44(extraout_r1_12,iStack_80);
        uVar16 = 0;
        uVar14 = uStack_60;
        goto LAB_0c800e34;
      }
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x2cc9a348);
      uVar18 = app_flashlight_subscribe_task(uStack_60,0x2cc9a348,param_3,param_4);
      uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
      uVar19 = FUN_0c7d62a8();
      uVar14 = uStack_60;
      uVar21 = CONCAT44(uVar8,piStack_70);
      if ((int)uVar19 != 0) goto LAB_0c800eda;
      uVar19 = update_icon(uStack_60,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar16);
      iStack_78 = (int)uVar19;
      FUN_0c7d63f8(uVar14,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,uVar16);
      uVar21 = CONCAT44(uVar8,piStack_70);
    }
  }
  else {
    uVar21 = common_settings_ecb(uVar14,(int)((ulonglong)uVar18 >> 0x20),param_3,param_4);
    uVar16 = (undefined4)(uVar21 >> 0x20);
    piStack_70 = (int *)uVar21;
    iStack_78 = 0;
    uStack_74 = uVar16;
    if (uVar21 < 0xfffffff500000000) {
LAB_0c800eda:
      iStack_78 = 0;
      uVar14 = uStack_60;
    }
    else {
      *piStack_70 = *piStack_70 + 1;
      FUN_0c7d63f8(uVar14,uVar16,piStack_70,uVar16);
      uVar21 = CONCAT44(uVar16,piStack_70);
    }
  }
  uVar8 = (uint)(uVar21 >> 0x20);
  piStack_70 = (int *)uVar21;
  if (*(code **)(*piStack_68 + 0x24) == (code *)&UNK_0c8a1331) {
    piVar9 = piStack_68 + 4;
  }
  else {
    piVar9 = (int *)(**(code **)(*piStack_68 + 0x24))(piStack_68);
  }
  uVar16 = uStack_60;
  piVar5 = piStack_70;
  uVar4 = uStack_74;
  uVar19 = CONCAT44(uVar14,uStack_74);
  pcStack_84 = (code *)*piVar9;
  pcStack_88 = (code *)piVar9[1];
  pcVar11 = (code *)piVar9[2];
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = 0;
  uVar18 = FUN_0c7d63c8(uStack_60,piVar9,piStack_70,uStack_74);
  if ((int)uVar18 == 0) {
    FUN_0c85475c(3,0x2cc9a350,0x2cc9a2cc,0x16a);
    uVar18 = CONCAT44(extraout_r1_09,iStack_80);
  }
  else {
    uVar18 = FUN_0c7d7604(uVar16,(int)((ulonglong)uVar18 >> 0x20),piVar5,uVar4);
    if ((int)uVar18 != 0) {
      iVar17 = 0;
      pcVar12 = pcVar11;
      uStack_94 = uVar14;
      pcStack_90 = pcVar11;
      uStack_8c = uVar8;
LAB_0c800d1e:
      do {
        iStack_80 = (int)uVar18;
        uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar17);
        uVar18 = render_sport_list(uStack_60,(int)((ulonglong)uVar18 >> 0x20),piStack_70,uStack_74);
        uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
        uStack_64 = (undefined4)uVar18;
        if (iStack_78 == 0) {
LAB_0c800d38:
          uVar16 = 3;
          iStack_7c = 0;
          uVar21 = 0x300000000;
        }
        else {
          uVar18 = FUN_0c7d63a0();
          uVar14 = uStack_60;
          if ((int)uVar18 == 0) goto LAB_0c800d38;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,iStack_78);
          uVar21 = check_update_hvac_main_sw
                             (uStack_60,(int)((ulonglong)uVar18 >> 0x20),uStack_64,uVar8);
          uVar16 = (undefined4)(uVar21 >> 0x20);
          piStack_5c = (int *)uVar21;
          pcVar11 = pcStack_88;
          pcVar13 = pcStack_84;
          if (0xfffffff4ffffffff < uVar21) {
            *piStack_5c = *piStack_5c + 1;
            uStack_6c = uVar16;
            FUN_0c7d63f8(uVar14,uVar16,piStack_5c,uVar16);
            uVar21 = CONCAT44(uStack_6c,piStack_5c);
            pcVar11 = pcStack_88;
            pcVar13 = pcStack_84;
          }
          while (pcVar3 = pcStack_88, bVar2 = pcVar13 != pcStack_88, pcStack_88 = pcVar11,
                iStack_7c = uStack_60, bVar2) {
            uStack_6c = (uint)(uVar21 >> 0x20);
            piStack_5c = (int *)uVar21;
            iVar7 = *(int *)pcVar13;
            uVar14 = *(undefined4 *)(iVar7 + 0x20);
            uVar15 = *(undefined4 *)(iVar7 + 0x24);
            uVar19 = CONCAT44(uVar14,uVar15);
            uVar18 = *(undefined8 *)(iVar7 + 0x20);
            pcVar10 = pcVar13 + 4;
            uStack_98 = uVar8;
            iStack_7c = iVar17;
            uVar20 = FUN_0c7d62a8(uVar14,uVar15);
            if ((int)uVar20 == 0) {
              uStack_a8 = uVar18;
              iVar6 = FUN_0c7d7bc0(uStack_60,(int)((ulonglong)uVar20 >> 0x20),piStack_5c,uVar16);
              iVar17 = iStack_7c;
              uVar8 = uStack_98;
              if (iVar6 != 0) {
                *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) & 0xfffff0ff | 0x100;
                FUN_0c7f8370(piStack_68);
                iVar7 = (int)pcStack_88 - (int)pcVar10;
                uVar19 = CONCAT44(iVar7,uVar15);
                uVar14 = extraout_r1_05;
                if (iVar7 != 0) {
                  func_0x0c4c7d80(pcVar13,pcVar10,iVar7);
                  uVar14 = extraout_r1_11;
                }
                pcStack_88 = pcVar13 + iVar7;
                iStack_7c = uStack_60;
                goto LAB_0c800dee;
              }
            }
            uVar21 = CONCAT44(uStack_6c,piStack_5c);
            uVar8 = uStack_98;
            pcVar12 = pcVar13;
            iVar17 = iStack_7c;
            pcVar11 = pcStack_88;
            pcVar13 = pcVar10;
            pcStack_88 = pcVar3;
          }
        }
        uStack_6c = (uint)(uVar21 >> 0x20);
        piStack_5c = (int *)uVar21;
        uStack_50 = uStack_64;
        piStack_48 = piStack_5c;
        piStack_54 = piStack_68;
        piVar9 = *(int **)(param_5 + 0x10);
        iStack_58 = iVar17;
        uStack_4c = uVar8;
        uStack_44 = uVar16;
        if (piVar9 == (int *)0x0) {
          uVar14 = 0xc80107d;
          uVar18 = heapcheck();
          piVar5 = (int *)((ulonglong)uVar18 >> 0x20);
          iVar7 = (int)uVar18;
          uStack_cc = uVar8;
          piStack_c8 = piVar9;
          pcStack_c4 = pcVar12;
          puStack_c0 = &uStack_98;
          uStack_bc = (int)((ulonglong)uVar19 >> 0x20);
          uStack_b8 = (int)uVar19;
          uStack_b4 = uVar16;
          iStack_b0 = iVar17;
          uStack_ac = uVar14;
          uVar18 = FUN_0c7f9ee8(piVar5,piVar5,&UNK_0c8013f4,0xc8010fc);
          uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar16 = *(undefined4 *)(iVar7 + 0x20);
          iVar17 = piVar5[0xd];
          cVar1 = *(char *)(iVar7 + 0x24);
          uVar15 = *(undefined4 *)(iVar7 + 8);
          if (iVar17 != 0) {
            iVar17 = iVar17 + 8;
          }
          if (*(code **)(*piVar5 + 0x28) == (code *)&UNK_0c8a1341) {
            iVar6 = piVar5[1];
          }
          else {
            iVar6 = (**(code **)(*piVar5 + 0x28))(piVar5);
          }
          if (cVar1 == '\0') {
            piVar9 = (int *)FUN_0c689664(0x14);
            if (piVar9 != (int *)0x0) {
              FUN_0c8050ac(piVar9 + 1,uVar15,iVar6);
              piVar9[4] = iVar17;
              *piVar9 = 0x2cda76c0;
              if (iVar17 != 0) {
                FUN_0c8050cc(piVar9 + 1,iVar17,0xd0);
              }
            }
          }
          else {
            piVar9 = (int *)FUN_0c689664(0xc);
            if (piVar9 != (int *)0x0) {
              FUN_0c804ad8(piVar9,uVar15,uVar16);
            }
          }
          iStack_e8 = 0x2cda77d4;
          iStack_e4 = iVar7;
          piStack_d8 = &iStack_e8;
          uVar19 = FUN_0c800c70(piVar5,*(undefined4 *)(iVar7 + 8),(int)uVar18,uVar14,&iStack_e8);
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if (piStack_d8 == &iStack_e8) {
            pcVar11 = *(code **)(iStack_e8 + 0x10);
            if (pcVar11 == (code *)&UNK_0c8bf235) goto LAB_0c801116;
          }
          else {
            if (piStack_d8 == (int *)0x0) goto LAB_0c801116;
            pcVar11 = *(code **)(*piStack_d8 + 0x14);
            if (pcVar11 == (code *)&UNK_0c8bf241) {
              FUN_0c688864(piStack_d8,8);
              uVar16 = extraout_r1_13;
              goto LAB_0c801116;
            }
          }
          (*pcVar11)();
          uVar16 = extraout_r1_14;
LAB_0c801116:
          FUN_0c7d63f8(*(undefined4 *)(iVar7 + 8),uVar16,(int)uVar18,uVar14);
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 4))(piVar9);
          }
          return (int)uVar19;
        }
        pcVar13 = *(code **)(*piVar9 + 0x18);
        if (pcVar13 == (code *)&UNK_0c8bf24d) {
          iVar7 = piVar9[1];
          uVar14 = *(undefined4 *)(iVar7 + 0x10);
          uVar15 = *(undefined4 *)(iVar7 + 0x14);
          pcVar13 = *(code **)(iVar7 + 8);
          uVar18 = FUN_0c7d6b50(pcVar13,iVar17);
          uStack_40 = uVar18;
          uVar18 = common_settings_ecb(pcVar13,(int)((ulonglong)uVar18 >> 0x20),uStack_64,uVar8);
          piStack_a0 = (int *)0x2;
          puStack_9c = &uStack_40;
          uStack_a8 = 0x300000000;
          uStack_38 = uVar18;
          uVar19 = app_signal(pcVar13,puStack_9c,uVar14,uVar15);
          uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar20 = FUN_0c7d6290();
          uVar14 = (undefined4)((ulonglong)uVar20 >> 0x20);
          uVar18 = uStack_40;
          if ((int)uVar20 != 0) {
            goto_sport_waiting_page(pcVar13);
            uVar14 = extraout_r1_07;
            uVar18 = uStack_40;
          }
          uStack_40._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
          uStack_40._0_4_ = (undefined4)uVar18;
          FUN_0c7d63f8(pcVar13,uVar14,(undefined4)uStack_40,uStack_40._4_4_);
          uStack_40 = uVar18;
          FUN_0c7d63f8(pcVar13,extraout_r1,(undefined4)uStack_38,uStack_38._4_4_);
          piStack_a0 = piStack_5c;
          uStack_a8 = CONCAT44(uStack_a8._4_4_,piStack_68);
          puStack_9c = (undefined8 *)uVar16;
          FUN_0c7ffbdc(*(undefined4 *)(piVar9[1] + 8),extraout_r1_00,(int)uVar19,uVar15);
          FUN_0c7d63f8(*(undefined4 *)(piVar9[1] + 8),piVar9[1],(int)uVar19,uVar15);
          uVar14 = extraout_r1_01;
        }
        else {
          uStack_a8 = CONCAT44(uStack_a8._4_4_,&piStack_54);
          (*pcVar13)(piVar9,&iStack_58,&uStack_50,&piStack_48);
          uVar14 = extraout_r1_08;
        }
LAB_0c800dee:
        if (0xfffffff4 < uVar8) {
          FUN_0c7d63f8(uStack_60,uVar14,uStack_64,uVar8);
          uVar14 = extraout_r1_06;
        }
        uVar18 = CONCAT44(uVar14,iStack_80);
        pcVar12 = pcVar13;
        if (0xfffffff4 < uStack_6c) {
          FUN_0c7d63f8(iStack_7c,uVar14,piStack_5c,uVar16);
          uVar18 = CONCAT44(extraout_r1_04,iStack_80);
          iVar17 = iVar17 + 1;
          pcVar11 = pcStack_90;
          uVar14 = uStack_94;
          uVar8 = uStack_8c;
          if (iStack_80 == iVar17) break;
          goto LAB_0c800d1e;
        }
        iVar17 = iVar17 + 1;
        pcVar11 = pcStack_90;
        uVar14 = uStack_94;
        uVar8 = uStack_8c;
      } while (iStack_80 != iVar17);
    }
  }
  iStack_80 = (int)uVar18;
  if (pcStack_84 != pcStack_88) {
    FUN_0c7f87ec(piStack_68,pcStack_84);
    uVar18 = CONCAT44(extraout_r1_02,iStack_80);
  }
  iStack_80 = (int)uVar18;
  if (iStack_78 != 0) {
    bt_service_cleanup(uStack_60,iStack_78);
    uVar18 = CONCAT44(extraout_r1_10,iStack_80);
  }
  iStack_80 = (int)uVar18;
  if (pcStack_84 != (code *)0x0) {
    FUN_0c688864(pcStack_84,(int)pcVar11 - (int)pcStack_84);
    uVar18 = CONCAT44(extraout_r1_03,iStack_80);
  }
  uVar16 = 1;
LAB_0c800e34:
  iStack_80 = (int)uVar18;
  if (0xfffffff4 < uVar8) {
    FUN_0c7d63f8(uVar14,(int)((ulonglong)uVar18 >> 0x20),piStack_70,uStack_74);
  }
  return uVar16;
}


