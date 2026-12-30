// FUN_0c8a6184 @ 0xc8a6184  (thumb)

void FUN_0c8a6184(uint param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int unaff_r9;
  char *pcVar18;
  undefined4 unaff_r11;
  bool bVar19;
  bool bVar20;
  uint uStack_dc;
  char acStack_cc [8];
  undefined4 uStack_c4;
  int iStack_c0;
  char *pcStack_bc;
  undefined4 *puStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [8];
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  int aiStack_78 [18];
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c7ba088(param_3,3);
  puVar13 = (undefined4 *)param_3[4];
  puVar7 = (undefined4 *)param_3[5];
  puVar9 = puVar13 + 2;
  if (puVar7 < puVar9) {
    iVar3 = param_3[3];
    if (iVar3 == 0) {
      if (param_3[1] == 0) {
        iVar3 = FUN_0c689664(1);
        puVar13 = (undefined4 *)param_3[4];
        param_3[1] = iVar3;
        param_3[2] = iVar3;
        iVar3 = param_3[3];
      }
      uVar15 = param_3[6];
    }
    else {
      uVar15 = (int)puVar7 + (((uint)((int)puVar7 + (1 - iVar3)) >> 1) - iVar3);
    }
    iVar10 = (int)puVar13 - iVar3;
    uVar17 = iVar10 + 8U;
    if (iVar10 + 8U < uVar15) {
      uVar17 = uVar15;
    }
    if (uVar17 == 0) {
      aod_alarm_cb();
      param_3[3] = 0;
      param_3[4] = iVar10;
      param_3[5] = 0;
      puVar7 = (undefined4 *)0x0;
      goto LAB_0c8a6474;
    }
    iVar3 = power_event_report_callback(iVar3,uVar17);
    puVar13 = (undefined4 *)(iVar10 + iVar3);
    puVar7 = (undefined4 *)(uVar17 + iVar3);
    puVar9 = puVar13 + 2;
    param_3[4] = (int)puVar13;
    param_3[5] = (int)puVar7;
    param_3[3] = iVar3;
    if (puVar7 < puVar9) goto LAB_0c8a6474;
  }
  param_3[4] = (int)puVar9;
  if (puVar13 != (undefined4 *)0x0) {
    *puVar13 = 0;
    *(undefined1 *)(puVar13 + 1) = 0;
  }
  piVar14 = (int *)*param_3;
  puVar11 = (undefined1 *)piVar14[3];
  puVar7 = (undefined4 *)piVar14[4];
  puVar9 = (undefined4 *)(puVar11 + 1);
  if (puVar7 < puVar9) {
    iVar3 = piVar14[2];
    if (iVar3 == 0) {
      if (*piVar14 == 0) {
        iVar3 = FUN_0c689664(1);
        puVar11 = (undefined1 *)piVar14[3];
        *piVar14 = iVar3;
        piVar14[1] = iVar3;
        iVar3 = piVar14[2];
      }
      uVar15 = piVar14[5];
    }
    else {
      uVar15 = (int)puVar7 + (((uint)((int)puVar7 + (1 - iVar3)) >> 1) - iVar3);
    }
    unaff_r9 = (int)puVar11 - iVar3;
    uVar17 = unaff_r9 + 1U;
    if (unaff_r9 + 1U < uVar15) {
      uVar17 = uVar15;
    }
    if (uVar17 == 0) {
      aod_alarm_cb();
      piVar14[2] = 0;
      piVar14[3] = unaff_r9;
      piVar14[4] = 0;
      puVar7 = (undefined4 *)0x0;
      goto LAB_0c8a6474;
    }
    iVar3 = power_event_report_callback(iVar3,uVar17);
    puVar11 = (undefined1 *)(iVar3 + unaff_r9);
    puVar7 = (undefined4 *)(uVar17 + iVar3);
    puVar9 = (undefined4 *)(puVar11 + 1);
    piVar14[2] = iVar3;
    piVar14[3] = (int)puVar11;
    piVar14[4] = (int)puVar7;
    if (puVar7 < puVar9) goto LAB_0c8a6474;
  }
  piVar14[3] = (int)puVar9;
  *puVar11 = 0x7b;
  pbVar1 = (byte *)0x2cb34fd4;
  do {
    pbVar16 = pbVar1;
    pbVar1 = pbVar16 + 1;
    uVar15 = (uint)*pbVar1;
  } while (uVar15 != 0);
  FUN_0c7ba088(param_3,5);
  FUN_0c89fc2c(param_3,0x2cb34fd4,pbVar16 + -0x2cb34fd3);
  aiStack_78[0] = 0x2ccca53c;
  puStack_b8 = (undefined4 *)0x2ccca528;
  uStack_b4 = uVar15;
  FUN_0c14bdb0(aiStack_78,auStack_ac);
  puVar7 = (undefined4 *)0x2ccca5b4;
  unaff_r9 = 0x2ccca5dc;
  unaff_r11 = 0x2ccca5c8;
  uStack_2c = 0xffffffff;
  puStack_b8 = (undefined4 *)0x2ccca5b4;
  aiStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  uStack_30 = uVar15;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
  uStack_7c = 0x18;
  auStack_ac[0] = 0x2ccca4bc;
  uStack_8c = uVar15;
  uStack_88 = uVar15;
  uStack_84 = uVar15;
  uStack_80 = uVar15;
  uStack_c4 = func_0x0c4c9448(param_2,0x50000,0x48);
  uVar2 = monitor_start(param_1,uStack_c4,0);
  piVar14 = (int *)FUN_0c14dd80(&uStack_b0,uVar2);
  FUN_0c14d9c0(acStack_cc,piVar14);
  if (acStack_cc[0] == '\0') goto LAB_0c8a626e;
  iVar3 = (int)piVar14 + *(int *)(*piVar14 + -0xc);
  bVar20 = (*(uint *)(iVar3 + 4) & 0xb0) == 0x20;
  uVar2 = 0x2cca72fc;
  if (bVar20) {
    uVar2 = 0x2cca72fe;
  }
  piVar8 = *(int **)(iVar3 + 0x18);
  if (*(uint *)(iVar3 + 0x4c) == 0xffffffff) {
    FUN_0c14bd84(&uStack_c4,iVar3);
    piVar5 = (int *)FUN_0c151908(&uStack_c4,0x200f7174);
    uStack_dc = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c150fa0(&uStack_c4);
    *(uint *)(iVar3 + 0x4c) = uStack_dc;
  }
  else {
    uStack_dc = *(uint *)(iVar3 + 0x4c) & 0xff;
  }
  if (piVar8 != (int *)0x0) {
    iVar10 = *(int *)(iVar3 + 0xc);
    if (iVar10 < 3) {
      if ((!bVar20) || (iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar10 == 2)) {
LAB_0c8a64c6:
        if (bVar20) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          goto LAB_0c8a626e;
        }
        iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,uVar2,2);
        if (iVar10 == 2) {
          *(undefined4 *)(iVar3 + 0xc) = 0;
          goto LAB_0c8a626e;
        }
      }
    }
    else if ((!bVar20) || (iVar4 = (**(code **)(*piVar8 + 0x30))(piVar8,0x2cca72fc,2), iVar4 == 2))
    {
      iVar4 = iVar10 + -2;
      if (iVar4 < 0xb) {
        uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar4 * '\x02');
        pcVar6 = (char *)((int)&uStack_c4 + 1);
      }
      else {
        uVar15 = iVar10 + 0xeU & 0xfffffff0;
        pcVar6 = (char *)FUN_0c689664(uVar15);
        uStack_c4 = uVar15 | 1;
        iStack_c0 = iVar4;
        pcStack_bc = pcVar6;
      }
      iVar10 = func_0x0c4c8980(pcVar6,uStack_dc);
      *(undefined1 *)(iVar10 + iVar4) = 0;
      bVar19 = (int)(uStack_c4 << 0x1f) < 0;
      pcVar6 = (char *)0x0;
      if (bVar19) {
        pcVar6 = pcStack_bc;
      }
      if (!bVar19) {
        pcVar6 = (char *)((int)&uStack_c4 + 1);
      }
      iVar10 = (**(code **)(*piVar8 + 0x30))(piVar8,pcVar6);
      if (iVar4 == iVar10) {
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(pcStack_bc,uStack_c4 & 0xfffffffe);
        }
        goto LAB_0c8a64c6;
      }
      if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
        FUN_0c688864(pcStack_bc,uStack_c4 & 0xfffffffe);
      }
    }
  }
  iVar3 = *(int *)(*piVar14 + -0xc) + (int)piVar14;
  FUN_0c14bd94(iVar3,*(uint *)(iVar3 + 0x10) | 5);
LAB_0c8a626e:
  Nfc_NfcID_OPEN_TAI(acStack_cc);
  FUN_0c14e068(&uStack_c4,auStack_ac);
  pcVar6 = pcStack_bc;
  param_1 = uStack_c4 & 1;
  if ((uStack_c4 & 1) == 0) goto LAB_0c8a647e;
  pcVar18 = pcStack_bc;
  if (*pcStack_bc == '\0') {
    FUN_0c7ba088(param_3,5);
    FUN_0c89fc2c(param_3,pcVar6,0);
    goto LAB_0c8a64a6;
  }
LAB_0c8a629c:
  do {
    pcVar6 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_0c7ba088(param_3,5);
  FUN_0c89fc2c(param_3,pcVar18,(int)pcVar6 - (int)pcVar18);
  pcVar6 = pcStack_bc;
  if (param_1 != 0) {
LAB_0c8a64a6:
    FUN_0c688864(pcVar6,uStack_c4 & 0xfffffffe);
  }
  do {
    param_1 = 0x2cb4d558;
    pcVar6 = (char *)0x2cb4d558;
    do {
      pcVar18 = pcVar6;
      pcVar6 = pcVar18 + 1;
    } while (*pcVar6 != '\0');
    FUN_0c7ba088(param_3,5);
    FUN_0c89fc2c(param_3,0x2cb4d558,pcVar18 + -0x2cb4d557);
    FUN_0c7ba088(param_3,1);
    iVar3 = *param_3;
    puVar12 = *(undefined1 **)(iVar3 + 0xc);
    puVar11 = *(undefined1 **)(iVar3 + 0x10);
    if (puVar11 < puVar12 + 5) {
      sport_stop_cb(iVar3,5);
      iVar3 = *param_3;
      puVar12 = *(undefined1 **)(iVar3 + 0xc);
      puVar11 = *(undefined1 **)(iVar3 + 0x10);
    }
    if (puVar12 + 1 <= puVar11) {
      *(undefined1 **)(iVar3 + 0xc) = puVar12 + 1;
      *puVar12 = 0x66;
      iVar3 = *param_3;
      puVar12 = *(undefined1 **)(iVar3 + 0xc);
      puVar11 = puVar12 + 1;
      if (puVar11 <= *(undefined1 **)(iVar3 + 0x10)) {
        *(undefined1 **)(iVar3 + 0xc) = puVar11;
        *puVar12 = 0x61;
        iVar3 = *param_3;
        puVar12 = *(undefined1 **)(iVar3 + 0xc);
        puVar11 = puVar12 + 1;
        if (puVar11 <= *(undefined1 **)(iVar3 + 0x10)) {
          *(undefined1 **)(iVar3 + 0xc) = puVar11;
          *puVar12 = 0x6c;
          iVar3 = *param_3;
          puVar12 = *(undefined1 **)(iVar3 + 0xc);
          puVar11 = puVar12 + 1;
          if (puVar11 <= *(undefined1 **)(iVar3 + 0x10)) {
            *(undefined1 **)(iVar3 + 0xc) = puVar11;
            *puVar12 = 0x73;
            iVar3 = *param_3;
            puVar12 = *(undefined1 **)(iVar3 + 0xc);
            puVar11 = puVar12 + 1;
            if (puVar11 <= *(undefined1 **)(iVar3 + 0x10)) {
              *(undefined1 **)(iVar3 + 0xc) = puVar11;
              *puVar12 = 0x65;
              iVar3 = param_3[4];
              if ((uint)(iVar3 - param_3[3]) < 8) {
                FUN_0c124180(0x2cc8ebc0,0xd6,0);
LAB_0c8a662a:
                FUN_0c124180(0x2cc8ebc0,0xd7,0);
              }
              else {
                if (*(char *)(iVar3 + -4) != '\0') goto LAB_0c8a662a;
                param_3[4] = iVar3 + -8;
                param_3 = (int *)*param_3;
                puVar12 = (undefined1 *)param_3[3];
                puVar11 = puVar12 + 1;
                if (puVar11 <= (undefined1 *)param_3[4]) goto LAB_0c8a637e;
              }
              sport_stop_cb(param_3,1);
              puVar12 = (undefined1 *)param_3[3];
              puVar11 = puVar12 + 1;
              if (puVar11 <= (undefined1 *)param_3[4]) {
LAB_0c8a637e:
                param_3[3] = (int)puVar11;
                *puVar12 = 0x7d;
                auStack_ac[0] = 0x2ccca4bc;
                puStack_b8 = puVar7;
                uStack_b0 = unaff_r11;
                aiStack_78[0] = unaff_r9;
                if ((int)(uStack_8c << 0x1f) < 0) {
                  FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
                }
                clearGlobalTimeout(auStack_ac);
                FUN_0c14e034(&puStack_b8,0x2ccca584);
                iIK(aiStack_78);
                return;
              }
            }
          }
        }
      }
    }
LAB_0c8a6474:
    FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8a647e:
    pcVar6 = (char *)((int)&uStack_c4 + 1);
    pcVar18 = pcVar6;
    if (uStack_c4._1_1_ != '\0') goto LAB_0c8a629c;
    FUN_0c7ba088(param_3,5);
    FUN_0c89fc2c(param_3,(int)&uStack_c4 + 1,0);
  } while( true );
}


