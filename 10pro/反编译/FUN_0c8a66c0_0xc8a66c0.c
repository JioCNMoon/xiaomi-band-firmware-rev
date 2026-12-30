// FUN_0c8a66c0 @ 0xc8a66c0  (thumb)

void FUN_0c8a66c0(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  uint extraout_r1;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint uStack_11c;
  char acStack_10c [8];
  undefined4 uStack_104;
  int iStack_100;
  char *pcStack_fc;
  int iStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [8];
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [18];
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_e8 = 0;
  uStack_e4 = 0x100;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x100;
  iStack_f8 = 0;
  iStack_f4 = 0;
  piStack_f0 = (int *)0x0;
  piStack_ec = (int *)0x0;
  iStack_dc = 0;
  iStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  piStack_d0 = (int *)0x0;
  uStack_c4 = 0x144;
  uStack_c0 = 0;
  piStack_e0 = &iStack_f8;
  FUN_0c7ba088(&piStack_e0,3);
  piVar12 = piStack_cc;
  piVar7 = piStack_d0 + 2;
  piVar3 = piStack_d0;
  if (piStack_cc < piStack_d0 + 2) goto LAB_0c8a6bae;
LAB_0c8a6712:
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    *(undefined1 *)(piVar3 + 1) = 0;
  }
  piVar13 = (int *)piStack_e0[3];
  uVar9 = piStack_e0[4];
  uVar10 = (int)piVar13 + 1;
  piVar3 = piStack_e0;
  piStack_d0 = piVar7;
  if (uVar9 < uVar10) goto LAB_0c8a6bf6;
  do {
    piVar3[3] = uVar10;
    *(undefined1 *)piVar13 = 0x7b;
    pcVar8 = (char *)0x2cca6c1c;
    do {
      pcVar16 = pcVar8;
      pcVar8 = pcVar16 + 1;
    } while (*pcVar8 != '\0');
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cca6c1c,pcVar16 + -0x2cca6c1b);
    FUN_0c8a5898(param_1,2,&piStack_e0);
    pcVar8 = (char *)0x2cca6c24;
    do {
      pcVar16 = pcVar8;
      pcVar8 = pcVar16 + 1;
    } while (*pcVar8 != '\0');
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cca6c24,pcVar16 + -0x2cca6c23);
    FUN_0c8a5898(param_1,0,&piStack_e0);
    pcVar8 = (char *)0x2cca6c2c;
    do {
      pcVar16 = pcVar8;
      pcVar8 = pcVar16 + 1;
    } while (*pcVar8 != '\0');
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cca6c2c,pcVar16 + -0x2cca6c2b);
    closed_app_status(&piStack_e0);
    pcVar8 = (char *)0x2cca6c34;
    do {
      pcVar16 = pcVar8;
      pcVar8 = pcVar16 + 1;
    } while (*pcVar8 != '\0');
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cca6c34,pcVar16 + -0x2cca6c33);
    FUN_0c8a6184(param_1,*(undefined4 *)(param_1 + 0x25c),&piStack_e0);
    pcVar8 = (char *)0x2cb3c47c;
    do {
      pcVar16 = pcVar8;
      pcVar8 = pcVar16 + 1;
    } while (*pcVar8 != '\0');
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cb3c47c,pcVar16 + -0x2cb3c47b);
    closed_app_status(&piStack_e0);
    pbVar1 = (byte *)0x2cc9cdd0;
    do {
      pbVar14 = pbVar1;
      pbVar1 = pbVar14 + 1;
      uVar9 = (uint)*pbVar1;
    } while (uVar9 != 0);
    FUN_0c7ba088(&piStack_e0,5);
    FUN_0c89fc2c(&piStack_e0,0x2cc9cdd0,pbVar14 + -0x2cc9cdcf);
    auStack_78[0] = 0x2ccca53c;
    uStack_b8 = 0x2ccca528;
    uStack_b4 = uVar9;
    FUN_0c14bdb0(auStack_78,auStack_ac);
    uStack_2c = 0xffffffff;
    uStack_b0 = 0x2ccca5c8;
    uStack_b8 = 0x2ccca5b4;
    auStack_78[0] = 0x2ccca5dc;
    uStack_30 = uVar9;
    Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
    uStack_7c = 0x18;
    auStack_ac[0] = 0x2ccca4bc;
    uStack_8c = uVar9;
    uStack_88 = uVar9;
    uStack_84 = uVar9;
    uStack_80 = uVar9;
    uVar2 = monitor_start(param_1,*(undefined2 *)(param_1 + 0x292),0);
    piVar3 = (int *)FUN_0c14dd80(&uStack_b0,uVar2);
    FUN_0c14d9c0(acStack_10c,piVar3);
    if (acStack_10c[0] == '\0') goto LAB_0c8a68ba;
    iVar6 = (int)piVar3 + *(int *)(*piVar3 + -0xc);
    bVar19 = (*(uint *)(iVar6 + 4) & 0xb0) == 0x20;
    uVar2 = 0x2cca72fc;
    if (bVar19) {
      uVar2 = 0x2cca72fe;
    }
    piVar12 = *(int **)(iVar6 + 0x18);
    if (*(uint *)(iVar6 + 0x4c) == 0xffffffff) {
      FUN_0c14bd84(&uStack_104,iVar6);
      piVar7 = (int *)FUN_0c151908(&uStack_104,0x200f7174);
      uStack_11c = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
      FUN_0c150fa0(&uStack_104);
      *(uint *)(iVar6 + 0x4c) = uStack_11c;
    }
    else {
      uStack_11c = *(uint *)(iVar6 + 0x4c) & 0xff;
    }
    if (piVar12 == (int *)0x0) {
LAB_0c8a6aa6:
      iVar6 = *(int *)(*piVar3 + -0xc) + (int)piVar3;
      FUN_0c14bd94(iVar6,*(uint *)(iVar6 + 0x10) | 5);
    }
    else {
      iVar17 = *(int *)(iVar6 + 0xc);
      if (2 < iVar17) {
        if ((!bVar19) || (iVar5 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72fc,2), iVar5 == 2))
        {
          iVar5 = iVar17 + -2;
          if (iVar5 < 0xb) {
            uStack_104 = CONCAT31(uStack_104._1_3_,(char)iVar5 * '\x02');
            pcVar8 = (char *)((int)&uStack_104 + 1);
          }
          else {
            uVar9 = iVar17 + 0xeU & 0xfffffff0;
            pcVar8 = (char *)FUN_0c689664(uVar9);
            uStack_104 = uVar9 | 1;
            iStack_100 = iVar5;
            pcStack_fc = pcVar8;
          }
          iVar17 = func_0x0c4c8980(pcVar8,uStack_11c);
          *(undefined1 *)(iVar17 + iVar5) = 0;
          bVar18 = (int)(uStack_104 << 0x1f) < 0;
          pcVar8 = (char *)0x0;
          if (bVar18) {
            pcVar8 = pcStack_fc;
          }
          if (!bVar18) {
            pcVar8 = (char *)((int)&uStack_104 + 1);
          }
          iVar17 = (**(code **)(*piVar12 + 0x30))(piVar12,pcVar8);
          if (iVar5 == iVar17) {
            if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(pcStack_fc,uStack_104 & 0xfffffffe);
            }
            goto LAB_0c8a6b08;
          }
          if ((int)((uStack_104 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(pcStack_fc,uStack_104 & 0xfffffffe);
          }
        }
        goto LAB_0c8a6aa6;
      }
      if ((bVar19) && (iVar17 = (**(code **)(*piVar12 + 0x30))(piVar12,0x2cca72fc,2), iVar17 != 2))
      goto LAB_0c8a6aa6;
LAB_0c8a6b08:
      if (bVar19) {
        *(undefined4 *)(iVar6 + 0xc) = 0;
      }
      else {
        iVar17 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar2,2);
        if (iVar17 != 2) goto LAB_0c8a6aa6;
        *(undefined4 *)(iVar6 + 0xc) = 0;
      }
    }
LAB_0c8a68ba:
    Nfc_NfcID_OPEN_TAI(acStack_10c);
    FUN_0c14e068(&uStack_104,auStack_ac);
    pcVar8 = pcStack_fc;
    uVar9 = uStack_104 & 1;
    if ((uStack_104 & 1) == 0) {
      pcVar8 = (char *)((int)&uStack_104 + 1);
      pcVar16 = pcVar8;
      if ((uStack_104 >> 8 & 0xff) != 0) goto LAB_0c8a68e8;
      FUN_0c7ba088(&piStack_e0,5);
      FUN_0c89fc2c(&piStack_e0,(int)&uStack_104 + 1,0);
    }
    else {
      pcVar16 = pcStack_fc;
      if (*pcStack_fc == '\0') {
        FUN_0c7ba088(&piStack_e0,5);
        FUN_0c89fc2c(&piStack_e0,pcVar8,0);
      }
      else {
LAB_0c8a68e8:
        do {
          pcVar8 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        FUN_0c7ba088(&piStack_e0,5);
        FUN_0c89fc2c(&piStack_e0,pcVar16,(int)pcVar8 - (int)pcVar16);
        pcVar8 = pcStack_fc;
        if (uVar9 == 0) goto LAB_0c8a690e;
      }
      FUN_0c688864(pcVar8,uStack_104 & 0xfffffffe);
    }
LAB_0c8a690e:
    piVar12 = piStack_d0;
    piVar3 = piStack_d4;
    piVar13 = piStack_e0;
    if ((uint)((int)piStack_d0 - (int)piStack_d4) < 8) goto LAB_0c8a6b9a;
    if ((char)piStack_d0[-1] != '\0') goto LAB_0c8a6ba4;
    puVar11 = (undefined1 *)piStack_e0[3];
    puVar4 = puVar11 + 1;
    if ((undefined1 *)piStack_e0[4] < puVar4) {
      sport_stop_cb(piStack_e0,1);
      puVar11 = (undefined1 *)piVar13[3];
      puVar4 = puVar11 + 1;
      if (puVar4 <= (undefined1 *)piVar13[4]) goto LAB_0c8a6938;
    }
    else {
LAB_0c8a6938:
      piVar13[3] = (int)puVar4;
      *puVar11 = 0x7d;
      uStack_b8 = 0x2ccca5b4;
      uStack_b0 = 0x2ccca5c8;
      auStack_78[0] = 0x2ccca5dc;
      auStack_ac[0] = 0x2ccca4bc;
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      }
      clearGlobalTimeout(auStack_ac);
      FUN_0c14e034(&uStack_b8,0x2ccca584);
      iIK(auStack_78);
      if ((uint)((int)piVar12 + (-8 - (int)piVar3)) < 8) {
LAB_0c8a6b9a:
        FUN_0c124180(0x2cc8ebc0,0xd6,0);
LAB_0c8a6ba4:
        piVar12 = (int *)0x0;
        FUN_0c124180(0x2cc8ebc0,0xd7);
LAB_0c8a6bae:
        piVar13 = piStack_d4;
        if (piStack_d4 == (int *)0x0) goto LAB_0c8a6ce6;
        piVar12 = (int *)((int)piVar12 +
                         (((uint)((int)piVar12 + (1 - (int)piStack_d4)) >> 1) - (int)piStack_d4));
      }
      else {
        if ((char)piVar12[-3] != '\0') goto LAB_0c8a6ba4;
        puVar11 = (undefined1 *)piVar13[3];
        puVar4 = puVar11 + 1;
        if ((undefined1 *)piVar13[4] < puVar4) {
          sport_stop_cb(piVar13,1);
          puVar11 = (undefined1 *)piVar13[3];
          puVar4 = puVar11 + 1;
          if ((undefined1 *)piVar13[4] < puVar4) goto LAB_0c8a6bec;
        }
        piVar13[3] = (int)puVar4;
        *puVar11 = 0x7d;
        if ((uint)((int)piVar12 + (-0x10 - (int)piVar3)) < 8) goto LAB_0c8a6b9a;
        if ((char)piVar12[-5] != '\0') goto LAB_0c8a6ba4;
        puVar4 = (undefined1 *)piVar13[3];
        piStack_d0 = piVar12 + -6;
        puVar11 = puVar4 + 1;
        if ((undefined1 *)piVar13[4] < puVar11) {
          sport_stop_cb(piVar13,1);
          puVar4 = (undefined1 *)piVar13[3];
          puVar11 = puVar4 + 1;
          if ((undefined1 *)piVar13[4] < puVar11) goto LAB_0c8a6bec;
        }
        piVar13[3] = (int)puVar11;
        *puVar4 = 0x7d;
        puVar4 = (undefined1 *)render_sport_end_anim_view(&iStack_f8);
        *puVar4 = 0;
        if (piStack_ec != piStack_f0) {
          piStack_ec = (int *)((int)piStack_ec + -1);
          FUN_0c15d974(param_1 + 0xd0);
          aod_alarm_cb(piVar3);
          if (iStack_d8 != 0) {
            FUN_0c688864(iStack_d8,1);
          }
          aod_alarm_cb(piStack_f0);
          if (iStack_f4 != 0) {
            FUN_0c688864(iStack_f4,1);
          }
          return;
        }
        piVar13 = piStack_ec;
        FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c8a6ce6:
        piVar12 = piStack_c8;
        if (iStack_dc == 0) {
          iStack_dc = FUN_0c689664(1);
          piVar12 = piStack_c8;
          iStack_d8 = iStack_dc;
        }
      }
      piVar3 = (int *)((int)piVar3 - (int)piVar13);
      piVar7 = piVar3 + 2;
      if (piVar3 + 2 < piVar12) {
        piVar7 = piVar12;
      }
      if (piVar7 == (int *)0x0) {
        aod_alarm_cb(piVar13);
      }
      else {
        piStack_d4 = (int *)power_event_report_callback(piVar13,piVar7);
        piVar3 = (int *)((int)piVar3 + (int)piStack_d4);
        piStack_cc = (int *)((int)piVar7 + (int)piStack_d4);
        piVar13 = piVar3 + 2;
        piVar7 = piVar13;
        piStack_d0 = piVar3;
        if (piVar13 <= piStack_cc) goto LAB_0c8a6712;
      }
    }
LAB_0c8a6bec:
    do {
      while( true ) {
        FUN_0c124180(0x2cc8eb74,0x81,0);
        uVar9 = extraout_r1;
LAB_0c8a6bf6:
        iVar6 = piVar3[2];
        if (iVar6 == 0) {
          if (*piVar3 == 0) {
            iVar6 = FUN_0c689664(1);
            piVar13 = (int *)piVar3[3];
            *piVar3 = iVar6;
            piVar3[1] = iVar6;
            iVar6 = piVar3[2];
          }
          uVar9 = piVar3[5];
        }
        else {
          uVar9 = (uVar9 - iVar6) + ((uVar9 - iVar6) + 1 >> 1);
        }
        iVar17 = (int)piVar13 - iVar6;
        uVar15 = iVar17 + 1U;
        if (iVar17 + 1U < uVar9) {
          uVar15 = uVar9;
        }
        if (uVar15 != 0) break;
        aod_alarm_cb();
        piVar3[2] = 0;
        piVar3[3] = iVar17;
        piVar3[4] = 0;
      }
      iVar6 = power_event_report_callback(iVar6,uVar15);
      piVar13 = (int *)(iVar6 + iVar17);
      uVar10 = (int)piVar13 + 1;
      piVar3[2] = iVar6;
      piVar3[3] = (int)piVar13;
      piVar3[4] = uVar15 + iVar6;
    } while (uVar15 + iVar6 < uVar10);
  } while( true );
}


