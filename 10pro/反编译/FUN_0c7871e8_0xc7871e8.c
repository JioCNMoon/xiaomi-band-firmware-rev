// FUN_0c7871e8 @ 0xc7871e8  (thumb)

void FUN_0c7871e8(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  int iVar18;
  uint uVar19;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  char *pcStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [16];
  uint auStack_1c4 [6];
  undefined1 auStack_1ac [164];
  undefined1 auStack_108 [36];
  undefined1 auStack_e4 [192];
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x48);
  puVar1[9] = &UNK_0c846b3d;
  auStack_1c4[2] = 0x48;
  puVar1[0xf] = &UNK_0c846a6d;
  puVar1[0x10] = auStack_1c4;
  iVar9 = param_1[1];
  uStack_1dc = 0xc;
  uVar7 = *param_1;
  puVar1[10] = &pcStack_1e4;
  auStack_1c4[3] = 0;
  auStack_1c4[4] = 0;
  auStack_1c4[1] = 0x2cda1294;
  uStack_1e0 = 0x2cda1394;
  auStack_1c4[0] = 0;
  auStack_1c4[5] = 0;
  pcStack_1e4 = (char *)0x0;
  iStack_1d8 = 0;
  FUN_0c70ddb8(auStack_1d4,(int)param_1 + iVar9 + 8,uVar7);
  iVar9 = FUN_0c70eb1c(auStack_1d4,0x2cda1294,puVar1);
  if (iVar9 == 0) {
    FUN_0c130d20(3,0x2cc85cb4,0x2cda112c,0x290);
    aod_alarm_cb(puVar1);
    return;
  }
  uVar7 = *puVar1;
  FUN_0c130d20(6,0x2cc85cd8,0x2cda112c,0x295,uVar7);
  if (((short *)puVar1[0x11] == (short *)0x0) || (*(short *)puVar1[0x11] == 0)) {
    FUN_0c130d20(3,0x2cc85d0c,0x2cda112c,0x297,uVar7);
  }
  else {
    func_0x0c4c8980(auStack_108,0,0xe0);
    FUN_0c78675c(puVar1,auStack_108);
    FUN_0c785008(auStack_e4,auStack_108);
    pcVar12 = pcStack_1e4;
    FUN_0c130d20(6,0x2cc85d38,0x2cda112c,0x2a4,pcStack_1e4);
    if (pcStack_1e4 != (char *)0x0) {
      pcVar14 = (char *)0x0;
      do {
        puVar16 = *(undefined4 **)(iStack_1d8 + (int)pcVar14 * 4);
        if (((puVar16 == (undefined4 *)0x0) || (pcVar10 = (char *)*puVar16, pcVar10 == (char *)0x0))
           || (*pcVar10 == '\0')) {
          FUN_0c130d20(6,0x2cc85d5c,0x2cda112c,0x2aa,pcVar12);
          pcVar10 = pcVar12;
        }
        else {
          FUN_0c130d20(6,0x2cc85d88,0x2cda112c,0x2af,pcVar10);
          func_0x0c4c8980(auStack_1ac,0,0xa4);
          gap_pair_display_callback(puVar16,auStack_1ac);
          FUN_0c785de0(auStack_e4,auStack_1ac);
        }
        FUN_0c70ec84(0x2cda1394,puVar16);
        aod_alarm_cb(puVar16);
        pcVar14 = pcVar14 + 1;
        pcVar12 = pcVar10;
      } while (pcVar14 < pcStack_1e4);
    }
    if (iStack_1d8 != 0) {
      aod_alarm_cb();
    }
    FUN_0c130d20(6,0x2cc85db8,0x2cda112c,699,auStack_1c4[0]);
    FUN_0c786694();
    uVar2 = func_0x0c4c85b0();
    iVar3 = FUN_0c786700();
    iVar4 = FUN_0c7862c8(auStack_e4);
    if (iVar4 != 0) {
      FUN_0c130d20(6,0x2cc85de0,0x2cda112c,0x2c3);
      iVar4 = iVar9;
    }
    if (auStack_1c4[0] != 0) {
      uVar19 = 0;
      do {
        puVar16 = *(undefined4 **)(auStack_1c4[3] + uVar19 * 4);
        uVar7 = *puVar16;
        FUN_0c130d20(6,0x2cc85e40,0x2cda112c,0x2c9,uVar7);
        puVar17 = (ushort *)puVar16[0x11];
        iVar18 = uVar19 * 4;
        if ((puVar17 == (ushort *)0x0) || (uVar11 = (uint)*puVar17, uVar11 == 0)) {
          FUN_0c130d20(3,0x2cc85d0c,0x2cda112c,0x2cc,uVar7);
LAB_0c787406:
          iVar6 = 0;
        }
        else {
          uVar8 = uVar2;
          if ((int)uVar11 <= (int)uVar2) {
            uVar8 = uVar11;
          }
          uVar5 = FUN_0c786694();
          iVar6 = FUN_0c130b48(puVar17 + 1,uVar5,uVar8);
          if (iVar6 == 0) {
            FUN_0c130d20(6,0x2cc85e74,0x2cda112c,0x2d7,uVar7);
            goto LAB_0c787406;
          }
          func_0x0c4c8980(auStack_108,0,0xe0);
          FUN_0c78675c(puVar16,auStack_108);
          FUN_0c785008(auStack_e4,auStack_108);
          iVar6 = iVar9;
        }
        if (iVar4 != 0) {
          uStack_1f0 = 0;
          uStack_1ec = 0;
          uStack_1e8 = 0;
          func_0x0c4c8db0(&uStack_1f0,(undefined2 *)puVar16[0x11] + 1,*(undefined2 *)puVar16[0x11]);
          FUN_0c130d20(6,0x2cc85ea4,0x2cda112c,0x2e7,&uStack_1f0);
          FUN_0c785fbc(iVar3 + 0x1028,&uStack_1f0);
        }
        pcVar12 = (char *)**(undefined4 **)(auStack_1c4[4] + iVar18);
        FUN_0c130d20(6,0x2cc85edc,0x2cda112c,0x2eb,pcVar12);
        puVar13 = *(uint **)(auStack_1c4[4] + iVar18);
        if (*puVar13 != 0) {
          if (iVar6 == 0) {
            uVar11 = 0;
            do {
              puVar15 = *(undefined4 **)(puVar13[3] + uVar11 * 4);
              if (((puVar15 == (undefined4 *)0x0) || ((char *)*puVar15 == (char *)0x0)) ||
                 (*(char *)*puVar15 == '\0')) {
                FUN_0c130d20(6,0x2cc85d5c,0x2cda112c,0x2f1,pcVar12);
              }
              FUN_0c70ec84(0x2cda1394,puVar15);
              aod_alarm_cb(puVar15);
              uVar11 = uVar11 + 1;
              puVar13 = *(uint **)(auStack_1c4[4] + iVar18);
            } while (uVar11 < *puVar13);
          }
          else {
            uVar11 = 0;
            do {
              puVar15 = *(undefined4 **)(puVar13[3] + uVar11 * 4);
              if (((puVar15 == (undefined4 *)0x0) ||
                  (pcVar14 = (char *)*puVar15, pcVar14 == (char *)0x0)) || (*pcVar14 == '\0')) {
                FUN_0c130d20(6,0x2cc85d5c,0x2cda112c,0x2f1,pcVar12);
                pcVar14 = pcVar12;
              }
              else {
                FUN_0c130d20(6,0x2cc85d88,0x2cda112c,0x2f7,pcVar14);
                func_0x0c4c8980(auStack_1ac,0,0xa4);
                gap_pair_display_callback(puVar15,auStack_1ac);
                FUN_0c785de0(auStack_e4,auStack_1ac);
              }
              FUN_0c70ec84(0x2cda1394,puVar15);
              aod_alarm_cb(puVar15);
              uVar11 = uVar11 + 1;
              puVar13 = *(uint **)(auStack_1c4[4] + iVar18);
              pcVar12 = pcVar14;
            } while (uVar11 < *puVar13);
          }
        }
        if (puVar13[3] == 0) {
LAB_0c7874be:
          aod_alarm_cb(puVar13);
        }
        else {
          aod_alarm_cb();
          puVar13 = *(uint **)(auStack_1c4[4] + iVar18);
          if (puVar13 != (uint *)0x0) goto LAB_0c7874be;
        }
        FUN_0c70ec84(0x2cda1294,puVar16);
        aod_alarm_cb(puVar16);
        uVar19 = uVar19 + 1;
      } while (uVar19 < auStack_1c4[0]);
    }
    if (auStack_1c4[4] != 0) {
      aod_alarm_cb();
    }
    if (auStack_1c4[3] != 0) {
      aod_alarm_cb();
    }
  }
  FUN_0c70ec84(0x2cda1294,puVar1);
  aod_alarm_cb(puVar1);
  return;
}


