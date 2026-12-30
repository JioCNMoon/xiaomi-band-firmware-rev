// FUN_0c275128 @ 0xc275128  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c275128(uint *param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined *puVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  char *pcVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  ulonglong uVar28;
  longlong lVar29;
  int iStack_f4;
  int iStack_e0;
  char *pcStack_dc;
  int iStack_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  char *apcStack_90 [8];
  int iStack_70;
  int iStack_6c;
  
  *param_3 = '\0';
  pcVar24 = (char *)param_1[0xd];
joined_r0x0c275142:
  if (pcVar24 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_3 = '\0';
  if ((*(int *)(pcVar24 + 0x108) == 0) || (*(int *)(*(int *)(pcVar24 + 0x108) + 4) == 0)) {
    FUN_0c274828(uRam20103a50,0x2cb4a718,2);
    return (undefined4 *)0x2;
  }
  if (*(int *)(pcVar24 + 0x144) == 0) {
    iStack_e0 = 0;
    if (*(int *)(pcVar24 + 0x14c) == 0) {
      if (pcVar24[0x1b1] == '\0') {
LAB_0c275d42:
        uVar19 = AlgoPedo();
        apcStack_90[0] = (char *)0x0;
        puVar22 = (undefined4 *)FUN_0c241658(uVar19,0x40002d,apcStack_90);
        if (puVar22 != (undefined4 *)0x0) {
          FUN_0c2415d8(uVar19);
          return puVar22;
        }
        iStack_e0 = 0;
        if (*apcStack_90[0] != '\b') {
          iVar21 = FUN_0c247b98(0x2cb4a730);
          if (iVar21 == 0) {
            iVar21 = FUN_0c247b98(0x2cb4a740);
            if (iVar21 == 0) {
              iStack_e0 = 0;
            }
            else {
              iVar23 = FUN_0c1306b4();
              *(int *)(pcVar24 + 0x14c) = iVar23;
              if (iVar23 == 0) goto LAB_0c277d1e;
              FUN_0c241a7c(iVar21);
              iStack_e0 = 1;
            }
            iVar21 = FUN_0c247b98(0x2cb4a750);
            if (iVar21 == 0) goto LAB_0c275d8c;
            iVar23 = FUN_0c1306b4();
            *(int *)(pcVar24 + 0x144) = iVar23;
            if (iVar23 == 0) {
              FUN_0c241a7c(iVar21);
              if (iStack_e0 != 0) {
                aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x14c));
              }
              goto LAB_0c276094;
            }
          }
          else {
            iVar23 = FUN_0c1306b4();
            *(int *)(pcVar24 + 0x144) = iVar23;
            if (iVar23 == 0) {
LAB_0c277d1e:
              FUN_0c241a7c(iVar21);
LAB_0c276094:
              FUN_0c2415d8(uVar19);
              FUN_0c274878(param_1,0x2cb4f760);
              return (undefined4 *)0x1b;
            }
          }
          FUN_0c241a7c(iVar21);
        }
LAB_0c275d8c:
        FUN_0c2415d8(uVar19);
      }
      else {
        iStack_e0 = *(int *)(pcVar24 + 0x120);
        if (iStack_e0 != 0) {
          if (pcVar24[0x1b2] == '\0') goto LAB_0c275d42;
          iStack_e0 = 0;
        }
      }
    }
  }
  else {
    iStack_e0 = 0;
  }
  uVar1 = *(undefined2 *)((int)param_1 + 2);
  iStack_d8 = *(int *)(pcVar24 + 0x2e0);
  *param_3 = '\0';
  iVar21 = *(int *)(pcVar24 + 0x48);
  if (iVar21 != 0) {
    if (pcVar24[0x1b0] == '\0') {
      iVar21 = FUN_0c2744bc(pcVar24,4,pcVar24 + 0x210);
    }
    else {
      if (iStack_d8 != 0) goto LAB_0c275196;
      iStack_d8 = FUN_0c1306b4(iVar21);
      *(int *)(pcVar24 + 0x2e0) = iStack_d8;
      aod_alarm_cb(iVar21);
      pcVar24[0x48] = '\0';
      pcVar24[0x49] = '\0';
      pcVar24[0x4a] = '\0';
      pcVar24[0x4b] = '\0';
      if (iStack_d8 == 0) {
        FUN_0c274878(param_1,0x2cb4f760);
        puVar22 = (undefined4 *)0x1b;
        goto LAB_0c275c18;
      }
      iVar21 = FUN_0c2744bc(pcVar24,pcVar24[0xfc] + '\x01',pcVar24 + 0x210);
    }
    if (iVar21 != 0) {
      puVar22 = (undefined4 *)0x2;
LAB_0c275c18:
      if (*(int *)(pcVar24 + 0x2d8) != 0) {
        FUN_0c27b85c();
        pcVar24[0x2d8] = '\0';
        pcVar24[0x2d9] = '\0';
        pcVar24[0x2da] = '\0';
        pcVar24[0x2db] = '\0';
      }
      aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
      pcVar24[0x2dc] = '\0';
      pcVar24[0x2dd] = '\0';
      pcVar24[0x2de] = '\0';
      pcVar24[0x2df] = '\0';
      aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e0));
      pcVar24[0x2e0] = '\0';
      pcVar24[0x2e1] = '\0';
      pcVar24[0x2e2] = '\0';
      pcVar24[0x2e3] = '\0';
      aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e4));
      pcVar24[0x2e4] = '\0';
      pcVar24[0x2e5] = '\0';
      pcVar24[0x2e6] = '\0';
      pcVar24[0x2e7] = '\0';
      if (*(int *)(pcVar24 + 0x2d4) != 0) {
        FUN_0c27b85c();
        pcVar24[0x2d4] = '\0';
        pcVar24[0x2d5] = '\0';
        pcVar24[0x2d6] = '\0';
        pcVar24[0x2d7] = '\0';
        return puVar22;
      }
      return puVar22;
    }
  }
LAB_0c275196:
  puVar22 = *(undefined4 **)(pcVar24 + 0x2d0);
  if (puVar22 == (undefined4 *)0x0) {
    puVar22 = *(undefined4 **)(pcVar24 + 0x108);
    pcVar24[0x2e8] = '\x01';
    pcVar24[0x2e9] = '\0';
    pcVar24[0x2ea] = '\0';
    pcVar24[0x2eb] = '\0';
    pcVar24[0x2ec] = '\0';
    pcVar24[0x2ed] = '\0';
    pcVar24[0x2ee] = '\0';
    pcVar24[0x2ef] = '\0';
    *(undefined4 **)(pcVar24 + 0x2d0) = puVar22;
    if (puVar22 != (undefined4 *)0x0) goto LAB_0c2751a0;
    aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
    pcVar24[0x2dc] = '\0';
    pcVar24[0x2dd] = '\0';
    pcVar24[0x2de] = '\0';
    pcVar24[0x2df] = '\0';
    if (*param_3 != '\0') {
      return (undefined4 *)0x0;
    }
    puVar22 = (undefined4 *)0x0;
  }
  else {
LAB_0c2751a0:
    do {
      iVar21 = *(int *)(pcVar24 + 0x2d4);
      iStack_bc = iVar21;
      if (puVar22[1] != 0) {
        if ((puVar22[2] != 0) && (*(int *)(pcVar24 + 0x2dc) == 0)) {
          iVar23 = FUN_0c1306b4();
          *(int *)(pcVar24 + 0x2dc) = iVar23;
          if (iVar23 != 0) goto LAB_0c2751bc;
LAB_0c275b12:
          FUN_0c274878(param_1,0x2cb4f760);
          aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
          puVar22 = (undefined4 *)0x1b;
          pcVar24[0x2dc] = '\0';
          pcVar24[0x2dd] = '\0';
          pcVar24[0x2de] = '\0';
          pcVar24[0x2df] = '\0';
          goto LAB_0c27523e;
        }
LAB_0c2751bc:
        iVar23 = puVar22[3];
        if (pcVar24[0x1af] == '\0') {
          if (iVar23 == 0) {
            uVar5 = *(uint *)(pcVar24 + 0x2f0);
            iVar15 = *(int *)(pcVar24 + 0x2f4);
            if ((uVar5 != 0 || iVar15 != 0) && (*(int *)(pcVar24 + 0x2e4) == 0))
            goto joined_r0x0c275ca4;
          }
          else {
            if (iVar21 == 0) {
              if ((*(byte *)((int)param_1 + 1) == 0) || (uVar5 = 0, (byte)*param_1 != 0)) {
                uVar5 = uRam20103a50;
              }
              puVar6 = (undefined4 *)FUN_0c27afd8(&iStack_bc,iVar23,pcVar24 + 0x2e8,uVar5);
              if (puVar6 == (undefined4 *)0x0) {
                *(int *)(pcVar24 + 0x2d4) = iStack_bc;
                iVar21 = iStack_bc;
                if (*(int *)(pcVar24 + 0x2f0) == 0 && *(int *)(pcVar24 + 0x2f4) == 0)
                goto LAB_0c275af2;
                goto LAB_0c2752c4;
              }
              goto LAB_0c275228;
            }
            uVar5 = *(uint *)(pcVar24 + 0x2f0);
            iVar15 = *(int *)(pcVar24 + 0x2f4);
            iVar21 = *(int *)(pcVar24 + 0x2e4);
joined_r0x0c275ca4:
            if (iVar21 != 0) goto LAB_0c275ca8;
          }
          uVar17 = *(uint *)(pcVar24 + 0x2f8);
          iVar21 = *(int *)(pcVar24 + 0x2fc);
          if (uVar17 == 0 && iVar21 == 0) {
LAB_0c2751ea:
            if ((*(byte *)((int)param_1 + 1) == 0) || (uVar5 = (uint)(byte)*param_1, uVar5 != 0)) {
              uVar5 = uRam20103a50;
            }
            puVar6 = (undefined4 *)FUN_0c27afd8(pcVar24 + 0x2d8,puVar22[1],pcVar24 + 0x2f8,uVar5);
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
            uVar17 = *(uint *)(pcVar24 + 0x2f8);
            iVar21 = *(int *)(pcVar24 + 0x2fc);
LAB_0c275210:
            uVar5 = *(uint *)(pcVar24 + 0x2f0);
            iVar15 = *(int *)(pcVar24 + 0x2f4);
          }
        }
        else {
          uVar5 = *(uint *)(pcVar24 + 0x2f0);
          iVar15 = *(int *)(pcVar24 + 0x2f4);
          if (uVar5 == 0 && iVar15 == 0) {
            if (iVar23 != 0) {
LAB_0c275af2:
              if (*(int *)(pcVar24 + 0x2e4) == 0) {
                if (iVar21 != 0) goto LAB_0c275ca8;
                iVar21 = FUN_0c1306b4(iVar23);
                *(int *)(pcVar24 + 0x2e4) = iVar21;
                if (iVar21 == 0) goto LAB_0c275b12;
              }
              goto LAB_0c2752ce;
            }
            uVar17 = *(uint *)(pcVar24 + 0x2f8);
            iVar21 = *(int *)(pcVar24 + 0x2fc);
            if (uVar17 != 0 || iVar21 != 0) goto LAB_0c2752e8;
          }
          else {
LAB_0c2752c4:
            if ((*(int *)(pcVar24 + 0x2e4) == 0) && (iVar21 != 0)) {
LAB_0c275ca8:
              puVar6 = (undefined4 *)FUN_0c27b86c(pcVar24 + 0x2e4);
              if (puVar6 == (undefined4 *)0x1b) goto LAB_0c275b12;
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
            }
LAB_0c2752ce:
            uVar17 = *(uint *)(pcVar24 + 0x2f8);
            iVar21 = *(int *)(pcVar24 + 0x2fc);
            if (uVar17 != 0 || iVar21 != 0) goto LAB_0c275210;
            if (pcVar24[0x1af] == '\0') goto LAB_0c2751ea;
            uVar5 = *(uint *)(pcVar24 + 0x2f0);
            iVar15 = *(int *)(pcVar24 + 0x2f4);
          }
          uVar17 = 1;
          iVar21 = 0;
        }
LAB_0c2752e8:
        iVar23 = *(int *)(pcVar24 + 0x2ec);
        if ((int)((iVar15 - iVar23) - (uint)(uVar5 < *(uint *)(pcVar24 + 0x2e8))) < 0 ==
            (SBORROW4(iVar15,iVar23) !=
            SBORROW4(iVar15 - iVar23,(uint)(uVar5 < *(uint *)(pcVar24 + 0x2e8))))) {
          aod_alarm_cb(puVar22[2]);
          puVar22[2] = 0;
          aod_alarm_cb(puVar22[3]);
          puVar22[3] = 0;
          puVar22[4] = 0;
          FUN_0c27b85c(*(undefined4 *)(pcVar24 + 0x2d8));
          pcVar24[0x2f8] = '\0';
          pcVar24[0x2f9] = '\0';
          pcVar24[0x2fa] = '\0';
          pcVar24[0x2fb] = '\0';
          pcVar24[0x2fc] = '\0';
          pcVar24[0x2fd] = '\0';
          pcVar24[0x2fe] = '\0';
          pcVar24[0x2ff] = '\0';
          pcVar24[0x2d8] = '\0';
          pcVar24[0x2d9] = '\0';
          pcVar24[0x2da] = '\0';
          pcVar24[0x2db] = '\0';
          aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
          pcVar24[0x2dc] = '\0';
          pcVar24[0x2dd] = '\0';
          pcVar24[0x2de] = '\0';
          pcVar24[0x2df] = '\0';
          aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e4));
          pcVar24[0x2e4] = '\0';
          pcVar24[0x2e5] = '\0';
          pcVar24[0x2e6] = '\0';
          pcVar24[0x2e7] = '\0';
          if (*(int *)(pcVar24 + 0x2d4) != 0) {
            FUN_0c27b85c();
            pcVar24[0x2d4] = '\0';
            pcVar24[0x2d5] = '\0';
            pcVar24[0x2d6] = '\0';
            pcVar24[0x2d7] = '\0';
          }
          puVar22 = (undefined4 *)*puVar22;
          pcVar24[0x2f0] = '\0';
          pcVar24[0x2f1] = '\0';
          pcVar24[0x2f2] = '\0';
          pcVar24[0x2f3] = '\0';
          pcVar24[0x2f4] = '\0';
          pcVar24[0x2f5] = '\0';
          pcVar24[0x2f6] = '\0';
          pcVar24[0x2f7] = '\0';
          *(undefined4 **)(pcVar24 + 0x2d0) = puVar22;
          goto LAB_0c275bae;
        }
        func_0x0c4c8980(&iStack_b0,0,0x20);
        iStack_a8 = FUN_0c12bc8c(1);
        if (*(int *)(pcVar24 + 400) == 0) {
LAB_0c275384:
          pcVar8 = *(char **)(pcVar24 + 0x18c);
          if ((pcVar8 != (char *)0x0) && ((*pcVar8 != '-' || (pcVar8[1] != '\0')))) {
            iVar23 = aKz(pcVar8,0x2cb2cb7c);
            if (iVar23 == 0) {
              FUN_0c2747fc(param_1,0x2cb4a7e0,*(undefined4 *)(pcVar24 + 0x18c));
              aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
              pcVar24[0x2dc] = '\0';
              pcVar24[0x2dd] = '\0';
              pcVar24[0x2de] = '\0';
              pcVar24[0x2df] = '\0';
              FUN_0c27b85c(*(undefined4 *)(pcVar24 + 0x2d8));
              goto LAB_0c27528c;
            }
            uStack_ac = CONCAT22(0x101,(undefined2)uStack_ac);
            iStack_b0 = *(int *)(pcVar24 + 0x18c);
            iStack_a8 = iVar23;
          }
          iVar23 = AlgoPedo();
          if ((iVar23 != 0) &&
             (piVar9 = (int *)async_complete_screen_state_change(0x168,1), piVar9 != (int *)0x0)) {
            piVar4 = piVar9;
            if (piRam201038c4 != (int *)0x0) {
              *piRam201038c0 = (int)piVar9;
              piVar9[1] = (int)piRam201038c0;
              piVar4 = piRam201038c4;
            }
            piRam201038c4 = piVar4;
            bVar25 = 0xfffffffe < uRam20103a28;
            uRam20103a28 = uRam20103a28 + 1;
            iRam20103a2c = iRam20103a2c + (uint)bVar25;
            bVar25 = 0xfffffffe < uRam201038b8;
            uRam201038b8 = uRam201038b8 + 1;
            iRam201038bc = iRam201038bc + (uint)bVar25;
            piRam201038c0 = piVar9;
            piVar9[0x36] = iStack_b0;
            piVar9[0x37] = uStack_ac;
            piVar9[0x38] = iStack_a8;
            piVar9[0x39] = iStack_a4;
            piVar9[0x3a] = iStack_a0;
            piVar9[0x3b] = iStack_9c;
            piVar9[0x3c] = iStack_98;
            piVar9[0x3d] = iStack_94;
            if (*(int *)(pcVar24 + 0x2e4) != 0) {
              iVar15 = FUN_0c1306b4();
              piVar9[0x57] = iVar15;
              if (iVar15 == 0) {
                FUN_0c2415d8(iVar23);
                goto LAB_0c275226;
              }
              iVar15 = FUN_0c2744bc(pcVar24,5,pcVar24 + 0x210);
              if (iVar15 != 0) {
                aod_alarm_cb(piVar9[0x57]);
                piVar9[0x57] = 0;
                FUN_0c2415d8(iVar23);
                goto LAB_0c275ef2;
              }
            }
            piVar9[2] = (int)pcVar24;
            piVar9[4] = iVar23;
            *param_3 = '\x01';
            piVar9[0x11] = puVar22[5];
            iVar15 = FUN_0c12bc8c();
            piVar9[0x30] = iVar15;
            pcVar8 = *(char **)(pcVar24 + 0x7c);
            if ((pcVar8 != (char *)0x0) && ((*pcVar8 != '-' || (pcVar8[1] != '\0')))) {
              if ((piVar9[1] == 0) || (*(char **)(piVar9[1] + 8) != pcVar24)) {
                iVar15 = aKz(pcVar8,0x2cb2cb7c);
                if (iVar15 != 0) {
                  FUN_0c12aea0();
                }
                pcVar8 = *(char **)(pcVar24 + 0x7c);
              }
              iVar15 = aKz(pcVar8,0x2cb2cb70);
              if (iVar15 != 0) {
                iVar7 = *(int *)(pcVar24 + 0x7c);
                piVar9[0x30] = iVar15;
                piVar9[0x2e] = iVar7;
                *(undefined2 *)((int)piVar9 + 0xbe) = 0x101;
                goto LAB_0c275472;
              }
              FUN_0c274878(param_1,0x2cb486d4,*(undefined4 *)(pcVar24 + 0x7c));
LAB_0c276014:
              puVar6 = (undefined4 *)0x17;
              goto LAB_0c275228;
            }
LAB_0c275472:
            piVar9[0x12] = 0;
            *(undefined1 *)(piVar9 + 0x13) = 0;
            piVar9[0x14] = 0;
            iVar15 = FUN_0c12bc8c(1);
            piVar9[0x28] = iVar15;
            if (*(int *)(pcVar24 + 0x2d8) == 0) {
              if (*(int *)(pcVar24 + 0x300) != 0 || *(int *)(pcVar24 + 0x304) != 0) {
                piVar9[0x10] = 0;
                goto LAB_0c275ed8;
              }
              iVar15 = FUN_0c1306b4(puVar22[1]);
              piVar9[0x10] = iVar15;
              if (iVar15 == 0) goto LAB_0c275226;
            }
            else {
              puVar6 = (undefined4 *)FUN_0c27b86c(piVar9 + 0x10);
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
              iVar15 = piVar9[0x10];
              if (iVar15 == 0) {
LAB_0c275ed8:
                puVar6 = (undefined4 *)0x0;
                goto LAB_0c275228;
              }
            }
            if (*(int *)(pcVar24 + 0x2dc) == 0) {
              pcVar8 = (char *)piVar9[0x12];
              if ((int)(puVar22[4] << 0x1d) < 0) {
                if (pcVar8 != (char *)0x0) goto LAB_0c275f50;
                puVar6 = (undefined4 *)FUN_0c278d18(piVar9 + 0x12,iVar15);
                if (puVar6 == (undefined4 *)0x0) {
                  pcVar8 = (char *)piVar9[0x12];
                  if ((*pcVar8 == '\0') && (pcVar24[0x278] == '\0')) {
                    FUN_0c274878(param_1,0x2cb4a868);
                    goto LAB_0c276014;
                  }
                  goto LAB_0c275f7c;
                }
                FUN_0c274878(param_1,0x2cb4a820);
                goto LAB_0c275228;
              }
              if (pcVar8 != (char *)0x0) goto LAB_0c2754d0;
            }
            else {
              pcVar8 = (char *)FUN_0c1306b4();
              piVar9[0x12] = (int)pcVar8;
              if (pcVar8 == (char *)0x0) goto LAB_0c275226;
              if (-1 < (int)(puVar22[4] << 0x1d)) {
LAB_0c2754d0:
                if ((*pcVar8 == '-') && (pcVar8[1] == '\0')) goto LAB_0c2754e0;
              }
LAB_0c275f50:
              if (*(int *)(pcVar24 + 0x2d8) != 0) {
                puVar6 = (undefined4 *)FUN_0c27ba10(piVar9 + 0x12,pcVar8);
                aod_alarm_cb(pcVar8);
                if (puVar6 != (undefined4 *)0x0) {
                  FUN_0c2747fc(param_1,0x2cb4a888);
                  goto LAB_0c275228;
                }
                pcVar8 = (char *)piVar9[0x12];
                if (*pcVar8 == '\0') {
                  FUN_0c2747fc(param_1,0x2cb4a898);
                  goto LAB_0c276014;
                }
              }
LAB_0c275f7c:
              pcVar13 = *(char **)(pcVar24 + 0x78);
              if ((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) {
                pcVar8 = (char *)FUN_0c254e04(0x2cb5c644,pcVar13,pcVar8);
                if (pcVar8 == (char *)0x0) goto LAB_0c276014;
                aod_alarm_cb(piVar9[0x12]);
                piVar9[0x12] = (int)pcVar8;
              }
              if (pcVar24[0x1b7] != '\0') {
                puVar6 = (undefined4 *)FUN_0c26ebd0(pcVar8,param_1);
                if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
                pcVar8 = (char *)piVar9[0x12];
              }
              if (pcVar24[0x25] == '\0') {
                iVar15 = *(int *)(pcVar24 + 0x44);
                iVar7 = *(int *)(pcVar24 + 0x40);
LAB_0c275fa0:
                if (iVar7 == 0 && iVar15 == 0) goto LAB_0c275fa6;
                iVar15 = aKz(pcVar8,0x2cb2cb70);
                if (iVar15 == 0) {
                  FUN_0c274878(param_1,0x2cb4a3d4,piVar9[0x12]);
                  goto LAB_0c276014;
                }
                piVar9[0x28] = iVar15;
                *(undefined1 *)((int)piVar9 + 0x9f) = 1;
                iVar15 = *(int *)(pcVar24 + 0x44);
                pcVar8 = (char *)piVar9[0x12];
                piVar9[0x2c] = *(int *)(pcVar24 + 0x40);
                piVar9[0x2d] = iVar15;
              }
              else {
                iVar15 = FUN_0c111e9c(pcVar8,apcStack_90);
                if (iVar15 == 0) {
                  *(int *)(pcVar24 + 0x40) = iStack_70;
                  *(int *)(pcVar24 + 0x44) = iStack_6c;
                  pcVar8 = (char *)piVar9[0x12];
                  iVar15 = iStack_6c;
                  iVar7 = iStack_70;
                  goto LAB_0c275fa0;
                }
                pcVar24[0x40] = '\0';
                pcVar24[0x41] = '\0';
                pcVar24[0x42] = '\0';
                pcVar24[0x43] = '\0';
                pcVar24[0x44] = '\0';
                pcVar24[0x45] = '\0';
                pcVar24[0x46] = '\0';
                pcVar24[0x47] = '\0';
                pcVar8 = (char *)piVar9[0x12];
LAB_0c275fa6:
                piVar9[0x28] = 0;
              }
              piVar9[0x26] = (int)pcVar8;
              *(undefined1 *)((int)piVar9 + 0x9e) = 1;
            }
LAB_0c2754e0:
            if (piVar9[0x57] == 0) goto LAB_0c277d28;
            iVar15 = FUN_0c278b58();
            if (iVar15 == 0) {
              puVar6 = (undefined4 *)FUN_0c278ba8(piVar9[4],piVar9 + 0x10,piVar9[0x57]);
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
              goto LAB_0c275550;
            }
            if (piVar9[0x57] == 0) goto LAB_0c277d28;
            iVar15 = FUN_0c278b58();
            if (iVar15 == 0) goto LAB_0c275550;
            iVar15 = 0;
            uVar5 = 0;
            goto LAB_0c27550a;
          }
          FUN_0c2415d8(iVar23);
          if (uStack_ac._3_1_ != '\0') {
            FUN_0c12aea0(iStack_a8);
          }
        }
        else {
          apcStack_90[0] = (char *)0x0;
          iVar23 = aKz(*(int *)(pcVar24 + 400),0x2cc97100);
          if ((iVar23 == 0) && (*(int *)(pcVar24 + 0x18c) == 0)) {
            FUN_0c274878(param_1,0x2cb486d4,*(undefined4 *)(pcVar24 + 400));
            puVar6 = (undefined4 *)0x1a;
            goto LAB_0c275228;
          }
          iVar15 = FUN_0c278ee4(apcStack_90,iVar23);
          if ((iVar15 == 0) && (apcStack_90[0] != (char *)0x0)) {
            iVar15 = FUN_0c254e04(0x2cb4a784);
            aod_alarm_cb(apcStack_90[0]);
            apcStack_90[0] = (char *)0x0;
          }
          else {
            iVar15 = FUN_0c254e04(0x2cb4a798);
          }
          if (iVar15 == 0) {
            if (iVar23 != 0) {
              FUN_0c12aea0(iVar23);
            }
            FUN_0c274878(param_1,0x2cb4a7ac);
          }
          else {
            iVar7 = configunit(pcVar24 + 0x1f0,iVar15);
            aod_alarm_cb(iVar15);
            if (iVar23 != 0) {
              FUN_0c12aea0(iVar23);
            }
            if (iVar7 == 0) goto LAB_0c275384;
          }
        }
LAB_0c275226:
        puVar6 = (undefined4 *)0x1b;
        goto LAB_0c275228;
      }
      aod_alarm_cb();
      puVar22[2] = 0;
      aod_alarm_cb(puVar22[3]);
      puVar22[3] = 0;
      puVar22[4] = 0;
      cVar3 = cRam201037b0;
      puVar22 = (undefined4 *)*puVar22;
      pcVar24[0x2f0] = '\0';
      pcVar24[0x2f1] = '\0';
      pcVar24[0x2f2] = '\0';
      pcVar24[0x2f3] = '\0';
      pcVar24[0x2f4] = '\0';
      pcVar24[0x2f5] = '\0';
      pcVar24[0x2f6] = '\0';
      pcVar24[0x2f7] = '\0';
      *(undefined4 **)(pcVar24 + 0x2d0) = puVar22;
      if (cVar3 == '\0') {
        FUN_0c2747fc(*(undefined4 *)(pcVar24 + 0x2c0),0x2cb4a760);
        puVar22 = *(undefined4 **)(pcVar24 + 0x2d0);
        cRam201037b0 = '\x01';
        if (puVar22 == (undefined4 *)0x0) {
          puVar22 = (undefined4 *)0x0;
          break;
        }
        goto LAB_0c2751a0;
      }
LAB_0c275bae:
    } while (puVar22 != (undefined4 *)0x0);
    aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
    *(undefined4 **)(pcVar24 + 0x2dc) = puVar22;
    if (*param_3 != '\0') {
      return (undefined4 *)0x0;
    }
  }
  goto LAB_0c27523e;
  while (uVar5 != 0x20) {
LAB_0c27550a:
    uVar2 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    if (((int)((*(uint *)(pcVar24 + 0x20) >> uVar2) << 0x1f) < 0) &&
       (iVar15 = iVar15 + 1, 1 < iVar15)) goto LAB_0c27617a;
  }
  if ((pcVar24[0x1be] != '\0') || (1 < iVar15)) {
LAB_0c27617a:
    FUN_0c2747fc(param_1,0x2cb4a8bc);
  }
  pcVar8 = (char *)piVar9[0x57];
  if ((*pcVar8 == '.') && (pcVar8[1] == '\0')) {
    iVar15 = FUN_0c259708(piVar9[0x14],1);
    if (iVar15 < 0) {
      iVar15 = piVar9[0x14];
      puVar6 = (undefined4 *)FUN_0c1245bc();
      uVar19 = FUN_0c1306fc(*puVar6);
      FUN_0c2747fc(param_1,0x2cb4a950,iVar15,uVar19);
    }
LAB_0c275550:
    pcVar8 = (char *)piVar9[0x57];
    if (pcVar8 != (char *)0x0) goto LAB_0c27555a;
LAB_0c277d28:
    pcVar8 = (char *)0x0;
  }
  else {
LAB_0c27555a:
    if (pcVar24[0x25] != '\0') {
      pcVar24[0x40] = -1;
      pcVar24[0x41] = -1;
      pcVar24[0x42] = -1;
      pcVar24[0x43] = -1;
      pcVar24[0x44] = -1;
      pcVar24[0x45] = -1;
      pcVar24[0x46] = -1;
      pcVar24[0x47] = -1;
      pcVar8 = (char *)piVar9[0x57];
    }
  }
  iVar15 = FUN_0c278b24(piVar9[0x10],pcVar8);
  if ((iVar15 == 0) || (piVar9[0x28] == 0)) {
LAB_0c275fba:
    *(undefined2 *)((int)param_1 + 2) = uVar1;
    *(byte *)(piVar9 + 0x15) = (byte)uVar1 & 1;
  }
  else {
    FUN_0c12a7f0();
    iVar15 = cl1J();
    if (iVar15 == 0) goto LAB_0c275fba;
    ((byte *)((int)param_1 + 2))[0] = 1;
    ((byte *)((int)param_1 + 2))[1] = 1;
    *(undefined1 *)(piVar9 + 0x15) = 1;
  }
  if (((iStack_d8 != 0) || (iStack_d8 = *(int *)(pcVar24 + 0x5c), iStack_d8 != 0)) &&
     (iVar15 = aRF(), iVar15 != 0)) {
    pcVar8 = (char *)FUN_0c2687c8(iVar15,0,piVar9[0x10],0x200);
    if (pcVar8 == (char *)0x0) {
      apcStack_90[0] = pcVar8;
      iVar7 = FUN_0c2687c8(iVar15,8,iStack_d8,0x100);
      if ((iVar7 == 0) && (iVar7 = FUN_0c268250(iVar15,0,apcStack_90,0x200), iVar7 == 0)) {
        aod_alarm_cb(piVar9[0x10]);
        piVar9[0x10] = (int)apcStack_90[0];
        FUN_0c268160(iVar15);
        goto LAB_0c27560c;
      }
      puVar6 = (undefined4 *)FUN_0c278b84();
    }
    else {
      puVar6 = (undefined4 *)FUN_0c278b84();
      FUN_0c274878(param_1,0x2cb4a96c,puVar6);
      pcVar24[0x2a5] = '\x01';
    }
    FUN_0c268160(iVar15);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
  }
LAB_0c27560c:
  pbVar18 = (byte *)piVar9[0x12];
  if (pbVar18 != (byte *)0x0) {
    uVar5 = *pbVar18 - 0x2d;
    if (uVar5 == 0) {
      uVar5 = (uint)pbVar18[1];
    }
    pbVar18 = (byte *)(uint)(uVar5 == 0);
  }
  pcVar24[0x1b4] = (char)pbVar18;
  puVar6 = (undefined4 *)FUN_0c25f9e4(iVar23,0x2774,param_2);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
  iVar15 = aRF();
  if (iVar15 == 0) {
LAB_0c275660:
    pcStack_dc = (char *)0x2cb34330;
  }
  else {
    if ((piVar9[0x10] == 0) || (puStack_b8 = puVar6, iVar7 = FUN_0c2687c8(), iVar7 != 0)) {
      FUN_0c268160(iVar15);
      goto LAB_0c275660;
    }
    iVar7 = FUN_0c268250(iVar15,1,&puStack_b8,4);
    if (iVar7 != 0) {
      FUN_0c268160(iVar15);
      goto LAB_0c275660;
    }
    iVar7 = FUN_0c2611c0(puStack_b8,iRam200c9c94);
    if ((iVar7 == 0) && (iVar7 = FUN_0c2611c0(puStack_b8,iRam200c9c90), iVar7 == 0)) {
      pcStack_dc = (char *)FUN_0c274698(puStack_b8);
      FUN_0c241a7c(puStack_b8);
      FUN_0c268160(iVar15);
      if (pcStack_dc == (char *)0x0) {
        pcStack_dc = (char *)0x2cb34330;
      }
    }
    else {
      puVar6 = puStack_b8;
      iStack_b4 = 0;
      iVar7 = aRF();
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)0x2;
        iStack_f4 = 0;
        pcStack_dc = (char *)0x0;
LAB_0c277590:
        aod_alarm_cb(pcStack_dc);
        FUN_0c241a7c(iStack_b4);
        FUN_0c241a7c(iStack_f4);
        FUN_0c268160(iVar7);
        goto LAB_0c2775a8;
      }
      iVar10 = FUN_0c268250(iVar15,5,&iStack_b4,0x40);
      if ((iVar10 == 0) && (iStack_b4 != 0)) {
        if (*(int *)(pcVar24 + 0x11c) == 0) {
          pcStack_dc = (char *)NMkh(0x2cb4a9a0);
          if ((pcStack_dc != (char *)0x0) && (*pcStack_dc != '\0')) {
            iVar10 = func_0x0c4c85b0();
            uVar19 = 0x2cb31d9c;
            if (pcStack_dc[iVar10 + -1] != '/') {
              uVar19 = 0x2cb47aa8;
            }
            iVar10 = FUN_0c254e04(0x2cb4c494,pcStack_dc,uVar19);
            if (iVar10 != 0) {
              pcStack_dc = (char *)FUN_0c254e04(0x2cb417c4,iVar10);
              aod_alarm_cb(iVar10);
              if (pcStack_dc == (char *)0x0) goto LAB_0c277e28;
            }
LAB_0c277eba:
            iVar10 = FUN_0c2687c8(iVar7,0,pcStack_dc,0x208);
            if (iVar10 == 0) goto LAB_0c27754a;
            iStack_f4 = 0;
            goto LAB_0c277a6e;
          }
          iVar10 = NMkh(0x2cb4a9b0);
          if ((iVar10 != 0) ||
             (((pcVar8 = (char *)NMkh(0x2cb44410), pcVar8 != (char *)0x0 && (*pcVar8 != '\0')) &&
              (iVar10 = FUN_0c254e04(0x2cb4a9bc,pcVar8), iVar10 != 0)))) {
            iVar11 = FUN_0c254e04(0x2cb4a9c8,iVar10);
            if (iVar11 != 0) {
              iVar12 = aKz(iVar11,0x2cc97100);
              aod_alarm_cb(iVar11);
              if (iVar12 != 0) {
                apcStack_90[0] = (char *)0x0;
                pcVar13 = (char *)FUN_0c278ee4(apcStack_90,iVar12);
                pcVar8 = apcStack_90[0];
                if (((pcVar13 == (char *)0x0) && (apcStack_90[0] != (char *)0x0)) &&
                   (*apcStack_90[0] != '\0')) {
                  iVar11 = func_0x0c4c85b0(apcStack_90[0]);
                  uVar19 = 0x2cb47aa8;
                  if (pcVar8[iVar11 + -1] == '/') {
                    uVar19 = 0x2cb31d9c;
                  }
                  pcStack_dc = (char *)FUN_0c254e04(0x2cb4c494,pcVar8,uVar19);
                  aod_alarm_cb(apcStack_90[0]);
                  apcStack_90[0] = pcVar13;
                  FUN_0c12aea0(iVar12);
                  if (pcStack_dc != (char *)0x0) {
                    aod_alarm_cb(iVar10);
                    goto LAB_0c277eba;
                  }
                }
                else {
                  aod_alarm_cb(apcStack_90[0]);
                  apcStack_90[0] = (char *)0x0;
                  FUN_0c12aea0(iVar12);
                }
              }
            }
            aod_alarm_cb(iVar10);
          }
LAB_0c277e28:
          FUN_0c241a7c(iStack_b4);
          FUN_0c241a7c(0);
          FUN_0c268160(iVar7);
          FUN_0c274828(uRam20103a50,0x2cb4bd04);
          puVar6 = (undefined4 *)0x25;
        }
        else {
          iVar10 = FUN_0c2687c8(iVar7,0,*(int *)(pcVar24 + 0x11c),0x200);
          if (iVar10 == 0) {
            pcStack_dc = (char *)FUN_0c1306b4(*(undefined4 *)(pcVar24 + 0x11c));
            if (pcStack_dc == (char *)0x0) goto LAB_0c277a68;
LAB_0c27754a:
            iStack_f4 = FUN_0c254e04(0x2cb5c644,puVar6,iStack_b4);
            if ((iStack_f4 != 0) && (iVar10 = FUN_0c2687c8(iVar7,7,iStack_f4,0x80), iVar10 == 0)) {
              aod_alarm_cb(piVar9[0x10]);
              piVar9[0x10] = 0;
              puVar6 = (undefined4 *)FUN_0c268250(iVar7,0,piVar9 + 0x10,0x80);
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c277590;
            }
            goto LAB_0c277a6e;
          }
          FUN_0c241a7c(iStack_b4);
          FUN_0c241a7c(0);
          FUN_0c268160(iVar7);
          FUN_0c274828(uRam20103a50,0x2cb4bd80);
          puVar6 = (undefined4 *)0x2b;
        }
      }
      else {
LAB_0c277a68:
        iStack_f4 = 0;
        pcStack_dc = (char *)0x0;
LAB_0c277a6e:
        aod_alarm_cb(pcStack_dc);
        FUN_0c241a7c(iStack_b4);
        FUN_0c241a7c(iStack_f4);
        FUN_0c268160(iVar7);
        FUN_0c274828(uRam20103a50,0x2cb4bc94);
        puVar6 = (undefined4 *)0x3;
      }
LAB_0c2775a8:
      iVar7 = FUN_0c2611c0(puStack_b8,iRam200c9c94);
      if (iVar7 == 0) {
        iVar7 = FUN_0c2611c0(puStack_b8,iRam200c9c90);
        if (iVar7 != 0) {
          pcStack_dc = (char *)iRam200c9c90;
          goto LAB_0c2775be;
        }
        FUN_0c241a7c(puStack_b8);
        FUN_0c268160(iVar15);
LAB_0c277ab2:
        pcStack_dc = (char *)0x2cb34330;
      }
      else {
        pcStack_dc = (char *)iRam200c9c94;
LAB_0c2775be:
        FUN_0c241a7c(puStack_b8);
        FUN_0c268160(iVar15);
        if (pcStack_dc == (char *)0x0) goto LAB_0c277ab2;
      }
      if ((puVar6 != (undefined4 *)0x0) &&
         (((char *)iRam200c9c94 == pcStack_dc || ((char *)iRam200c9c90 == pcStack_dc))))
      goto LAB_0c275228;
    }
  }
  puVar6 = (undefined4 *)FUN_0c25f9e4(iVar23,0x142,1);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
  if (pcVar24[0x244] == '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4a9d4,0x79,0);
  }
  if (pcVar24[0x245] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4a9e8,0xf4,1);
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa00,0x2711,piVar9);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa14,0x27d3,piVar9);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa2c,0x4e2b,&UNK_0c32e6a5);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa44,0x2719,piVar9);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa58,0x4e2c,&UNK_0c32e2d1);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa70,0x27b8,piVar9);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa84,0x4ec7,&UNK_0c32e449);
  uVar5 = *(uint *)(pcVar24 + 0x220);
  if ((uVar5 == 0 && *(int *)(pcVar24 + 0x224) == 0) ||
     ((int)(uint)(uVar5 < 0x19000) <= *(int *)(pcVar24 + 0x224))) {
    uVar5 = 0x19000;
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aa9c,0x62,uVar5);
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4aab0,0x2712,piVar9[0x10]);
  uVar5 = *param_1 & 0xffff00;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aabc,0x2b,uVar5);
  if (pcVar24[0xfc] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aad0,0x2c,1);
  }
  if (*(int *)(pcVar24 + 0x290) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4aae0,0x27ec,*(int *)(pcVar24 + 0x290));
  }
  iVar15 = FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4aaf8,0x2714,*(undefined4 *)(pcVar24 + 0xd4));
  if (*(int *)(pcVar24 + 0xd4) != 0) {
    if (iVar15 != 0) {
      FUN_0c274878(param_1,0x2cb4ab08);
      puVar6 = (undefined4 *)0x4;
      pcVar24[0x2a5] = '\x01';
      goto LAB_0c275228;
    }
    FUN_0c27aaa8(iVar23,param_1,0x2cb4ab34,0x65,0x2ccf829c,*(undefined4 *)(pcVar24 + 0xd8));
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ab48,0x2716,*(undefined4 *)(pcVar24 + 0xd0));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ab60,0x3d,pcVar24[0xf5]);
  if (*(int *)(pcVar24 + 0x230) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ab78,0x2816,*(int *)(pcVar24 + 0x230));
  }
  if (pcVar24[0x1be] == '\0') {
    if (pcVar24[0x1ba] != '\0') {
      uVar19 = 4;
      goto LAB_0c27742c;
    }
    if (pcVar24[0x1bb] != '\0') {
      uVar19 = 8;
      goto LAB_0c27742c;
    }
    if (pcVar24[0x1bc] != '\0') {
      uVar19 = 2;
      goto LAB_0c27742c;
    }
    if (pcVar24[0x1bd] != '\0') {
      uVar19 = 1;
      goto LAB_0c27742c;
    }
  }
  else {
    uVar19 = 0xffffffef;
LAB_0c27742c:
    FUN_0c27ab00(iVar23,param_1,0x2cb4ab8c,0x6f,0x2ccf8244,uVar19);
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4aba0,0x27c1,*(undefined4 *)(pcVar24 + 0xdc));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4abb0,0x109,pcVar24[0x2a4]);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4abd4,0x2d,pcVar24[0xf9]);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4abe8,0x281a,*(undefined4 *)(pcVar24 + 0x1a4));
  iVar15 = piVar9[0x57];
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ac00,0x2e,iVar15);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ac10,0x30,pcVar24[0xfd]);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ac24,0x32,pcVar24[0xf6]);
  if (pcVar24[0x100] == '\0') {
    if ((pcVar24[0x101] != '\0') || (iVar15 = *(int *)(pcVar24 + 0x104), iVar15 != 0)) {
      iVar15 = 2;
    }
  }
  else {
    iVar15 = 1;
  }
  FUN_0c27aaa8(iVar23,param_1,0x2cb4ac34,0x33,0x2ccf80f4,iVar15);
  if (*(int *)(pcVar24 + 0x104) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ac44,0x2786,*(int *)(pcVar24 + 0x104));
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ac58,0x35,pcVar24[0xf7]);
  if (*(int *)(pcVar24 + 0xb4) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ac70,0x27f0,*(int *)(pcVar24 + 0xb4));
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ac88,0x2715,*(undefined4 *)(pcVar24 + 0xb0));
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ac98,0x2717,*(undefined4 *)(pcVar24 + 0x94));
  if ((byte)param_1[8] == 0) {
    piVar9[0x58] = 0x201037b8;
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aca8,0x271a,0x201037b8);
  }
  puVar6 = (undefined4 *)
           FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4acbc,0x9b,*(undefined4 *)(pcVar24 + 0x60));
  if (pcVar24[0x210] == '\x03') {
    FUN_0c251e8c(*(undefined4 *)(pcVar24 + 0x200));
    pcVar24[0x200] = '\0';
    pcVar24[0x201] = '\0';
    pcVar24[0x202] = '\0';
    pcVar24[0x203] = '\0';
    if (*(int *)(pcVar24 + 0x40) != 0 || *(int *)(pcVar24 + 0x44) != 0) {
      FUN_0c274878(param_1,0x2cb4ad28);
LAB_0c275ef2:
      puVar6 = (undefined4 *)0x2;
      goto LAB_0c275228;
    }
    puVar6 = (undefined4 *)FUN_0c270608(iVar23,*(undefined4 *)(pcVar24 + 0x1f8),pcVar24 + 0x200);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
    puVar6 = (undefined4 *)
             FUN_0c27abd0(iVar23,param_1,0x2cb4ad50,0x281d,*(undefined4 *)(pcVar24 + 0x200));
  }
  else if (pcVar24[0x210] == '\x04') {
    if (*(int *)(pcVar24 + 0x40) != 0 || *(int *)(pcVar24 + 0x44) != 0) {
      FUN_0c274878(param_1,0x2cb4acd0);
      goto LAB_0c275ef2;
    }
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4acf8,0x271f,*(undefined4 *)(pcVar24 + 0x48));
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ad0c,0x75a8,*(undefined8 *)(pcVar24 + 0x50)
                         );
  }
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
  if (*(int *)(pcVar24 + 0x264) != 0) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ad64,0x13b,*(int *)(pcVar24 + 0x264));
  }
  if (*(int *)(pcVar24 + 0x20) != 0) {
    FUN_0c27ab00(iVar23,param_1,0x2cb4ad7c,0x6b,0x2ccf8244,*(int *)(pcVar24 + 0x20));
  }
  FUN_0c27ac18(iVar23,param_1,0x2cb4ad90,0x2727,*(undefined4 *)(pcVar24 + 0x1f0));
  if ((iRam20103794 != 0) || (iRam2010378c != 0)) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ada4,0x2720,*(undefined4 *)(pcVar24 + 0x58));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4adb4,0x2722,*(undefined4 *)(pcVar24 + 4));
    if (iRam20103794 != 0) {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4adc8,0x34,pcVar24[0xfe]);
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ade0,0x69,pcVar24[0xff]);
      FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4adfc,0x2841,*(undefined4 *)(pcVar24 + 0x2b8));
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ae10,0x3a,pcVar24[0xf8]);
      if (*(int *)(pcVar24 + 500) != 0) {
        FUN_0c27ac18(iVar23,param_1,0x2cb4ae24,0x27f4,*(int *)(pcVar24 + 500));
        FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ae38,0xe5,1);
      }
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ae4c,0x44,*(undefined4 *)(pcVar24 + 0x68));
      iVar15 = *(int *)(pcVar24 + 0x1a8);
      if (iVar15 == 0) {
        if (cRam20103779 != '\0') {
          iVar15 = 4;
          goto LAB_0c277638;
        }
      }
      else {
LAB_0c277638:
        FUN_0c27aaa8(iVar23,param_1,0x2cb4ae60,0x54,0x2ccf8204,iVar15);
      }
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ae78,0xa1,
                   (uint)(byte)pcVar24[0x272] << 2 | (uint)(byte)pcVar24[0x271] << 1 |
                   (uint)(byte)pcVar24[0x270]);
      if (pcVar24[0x1d] != '\0') {
        FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ae8c,0x2776,0x2cb31d9c);
      }
      if (pcVar24[0x1e] != '\0') {
        FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aea4,0xcf,1);
      }
      puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aec0,0x11d,pcVar24[0x1ac]);
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c274878(param_1,0x2cb4aed8);
        return puVar6;
      }
    }
  }
  if (iRam2010379c != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4af00,0x2721,*(undefined4 *)(pcVar24 + 0x80));
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af10,0x13,*(undefined4 *)(pcVar24 + 0x98));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af28,0x14,*(undefined4 *)(pcVar24 + 0x9c));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af40,0x75c1,*(undefined8 *)(pcVar24 + 0x218));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af60,0x75c2,*(undefined8 *)(pcVar24 + 0x220));
  if (pcVar24[0x24] == '\0') {
    uVar5 = 0;
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af80,0x75a4,0);
  }
  else {
    uVar26 = *(undefined8 *)(pcVar24 + 0x40);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4af80,0x75a4,uVar26);
    uVar5 = (uint)((ulonglong)uVar26 >> 0x20);
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4af9c,0x272a,*(undefined4 *)(pcVar24 + 0x174));
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4afb0,0x2812,*(undefined4 *)(pcVar24 + 0x178));
  if (((char *)iRam20103788 == pcStack_dc) || ((char *)iRam20103784 == pcStack_dc)) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4afc8,0x27a9,*(undefined4 *)(pcVar24 + 0x164));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4afe4,0x27a8,*(undefined4 *)(pcVar24 + 0x17c));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b000,0x27b2,*(undefined4 *)(pcVar24 + 0x180));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b020,0x2847,*(undefined4 *)(pcVar24 + 0x184));
    if (pcVar24[0x2a6] != '\0') {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b044,0x10c,1);
    }
  }
  if (*(int *)(pcVar24 + 0x144) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b05c,0x2751,*(int *)(pcVar24 + 0x144));
  }
  if (*(int *)(pcVar24 + 0x148) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b06c,0x2806,*(int *)(pcVar24 + 0x148));
  }
  if (*(int *)(pcVar24 + 0x14c) == 0) {
    iVar15 = *(int *)(pcVar24 + 0x150);
joined_r0x0c277678:
    if (iVar15 != 0) goto LAB_0c2765cc;
  }
  else {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b084,0x2771,*(int *)(pcVar24 + 0x14c));
    if (puVar6 == (undefined4 *)0x4) {
      uVar19 = 0x2cb4a70c;
      if (iStack_e0 != 0) {
        uVar19 = 0x2cb4a6e8;
      }
      FUN_0c2747fc(param_1,0x2cb4b094,uVar19);
    }
    else if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
    iVar15 = *(int *)(pcVar24 + 0x150);
    if (iVar15 == 0) {
      iVar15 = *(int *)(pcVar24 + 0x14c);
      goto joined_r0x0c277678;
    }
LAB_0c2765cc:
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b0bc,0x2807,iVar15);
    if (puVar6 == (undefined4 *)0x4) {
      if (*(int *)(pcVar24 + 0x150) != 0) {
        FUN_0c2747fc(param_1,0x2cb4b0d4);
      }
    }
    else if (puVar6 != (undefined4 *)0x0) goto LAB_0c275228;
  }
  if (*(int *)(pcVar24 + 0x154) == 0) {
    iVar15 = *(int *)(pcVar24 + 0x158);
joined_r0x0c2777d0:
    if (iVar15 != 0) goto LAB_0c27661e;
  }
  else {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b108,0x27b9,*(int *)(pcVar24 + 0x154));
    iVar15 = *(int *)(pcVar24 + 0x158);
    if (iVar15 == 0) {
      iVar15 = *(int *)(pcVar24 + 0x154);
      goto joined_r0x0c2777d0;
    }
LAB_0c27661e:
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b118,0x2814,iVar15);
  }
  if (*(int *)(pcVar24 + 0x15c) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b130,0x27f6,*(int *)(pcVar24 + 0x15c));
  }
  if (*(int *)(pcVar24 + 0x19c) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b148,0x283a,*(int *)(pcVar24 + 0x19c));
  }
  if (*(int *)(pcVar24 + 0x1c0) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b160,0xac,1);
  }
  if (cRam20103772 != '\0') {
    if (((*(int *)(pcVar24 + 0x134) != 0) && (*(int *)(pcVar24 + 0x13c) == 0)) &&
       (iVar15 = FUN_0c261220(*(int *)(pcVar24 + 0x134),0x2cb486f0,7), iVar15 != 0)) {
      uVar19 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(pcVar24 + 0x13c) = uVar19;
    }
    if (((*(int *)(pcVar24 + 0x164) != 0) && (*(int *)(pcVar24 + 0x16c) == 0)) &&
       (iVar15 = FUN_0c261220(*(int *)(pcVar24 + 0x164),0x2cb486f0,7), iVar15 != 0)) {
      uVar19 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(pcVar24 + 0x16c) = uVar19;
    }
    if (((*(int *)(pcVar24 + 0x138) != 0) && (*(int *)(pcVar24 + 0x140) == 0)) &&
       (iVar15 = FUN_0c261220(*(int *)(pcVar24 + 0x138),0x2cb486f0,7), iVar15 != 0)) {
      uVar19 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(pcVar24 + 0x140) = uVar19;
    }
    if (((*(int *)(pcVar24 + 0x168) != 0) && (*(int *)(pcVar24 + 0x170) == 0)) &&
       (iVar15 = FUN_0c261220(*(int *)(pcVar24 + 0x168),0x2cb486f0,7), iVar15 != 0)) {
      uVar19 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(pcVar24 + 0x170) = uVar19;
    }
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b178,0x2729,*(undefined4 *)(pcVar24 + 0x134));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b188,0x280e,*(undefined4 *)(pcVar24 + 0x138));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b1a0,0x2766,*(undefined4 *)(pcVar24 + 0x13c));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b1b4,0x280f,*(undefined4 *)(pcVar24 + 0x140));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b1d0,0x2767,*(undefined4 *)(pcVar24 + 0x164));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b1e0,0x2810,*(undefined4 *)(pcVar24 + 0x168));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b1f8,0x2768,*(undefined4 *)(pcVar24 + 0x16c));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b20c,0x2811,*(undefined4 *)(pcVar24 + 0x170));
    if (pcVar24[0x1b1] == '\0') {
      uVar27 = 0x40;
      uVar28 = CONCAT44(uVar5,1);
      uVar19 = 0x2cb4b228;
    }
    else {
      uVar28 = (ulonglong)uVar5 << 0x20;
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b228,0x40,0);
      uVar27 = 0x51;
      uVar28 = uVar28 & 0xffffffff00000000;
      uVar19 = 0x2cb4b240;
    }
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,uVar19,uVar27,uVar28);
    uVar5 = (uint)(uVar28 >> 0x20);
    if (pcVar24[0x1b2] != '\0') {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b258,0x132,0);
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b274,0x133,0);
    }
    if (pcVar24[0x1b3] == '\0') {
      uVar27 = 0xf8;
      uVar28 = CONCAT44(uVar5,1);
      uVar19 = 0x2cb4b290;
    }
    else {
      uVar28 = (ulonglong)uVar5 << 0x20;
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b290,0xf8,0);
      uVar27 = 0xf9;
      uVar28 = uVar28 & 0xffffffff00000000;
      uVar19 = 0x2cb4b2b0;
    }
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,uVar19,uVar27,uVar28);
    if (pcVar24[0x1b5] != '\0') {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b2d0,0xe8,1);
    }
    if (pcVar24[0x1b6] != '\0') {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b2ec,0x134,1);
    }
    if (pcVar24[0x29d] != '\0') {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b30c,0xe9,1);
    }
    FUN_0c27aaa8(iVar23,param_1,0x2cb479f8,0x20,0x2ccf81bc,
                 *(uint *)(pcVar24 + 0x1d0) | *(uint *)(pcVar24 + 0x1d4));
    if (*(int *)(pcVar24 + 0xd4) != 0) {
      FUN_0c27aaa8(iVar23,param_1,0x2cb4b324,0xfa,0x2ccf81bc,*(undefined4 *)(pcVar24 + 0x1d8));
    }
    uVar5 = (uint)(byte)pcVar24[0x28b] << 3 | (uint)(byte)pcVar24[0x28a] << 1 |
            (uint)(byte)pcVar24[0x288] | (uint)(byte)pcVar24[0x28c] << 4 |
            (uint)(byte)pcVar24[0x28e] << 5;
    if (uVar5 != 0) {
      FUN_0c27ab00(iVar23,param_1,0x2cb4b340,0xd8,0x2ccf8114,uVar5);
    }
    uVar5 = (uint)(byte)pcVar24[0x28f] << 5 | (uint)(byte)pcVar24[0x28d] << 4 |
            (uint)(byte)pcVar24[0x289];
    if (uVar5 != 0) {
      FUN_0c27ab00(iVar23,param_1,0x2cb4b354,0x105,0x2ccf8114,uVar5);
    }
  }
  if (pcVar24[0x29e] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b370,0xea,1);
  }
  if ((((char *)iRam20103788 == pcStack_dc) || ((char *)iRam20103784 == pcStack_dc)) &&
     (pcVar24[0x1b1] == '\0')) {
    iVar15 = FUN_0c26f2e0(0x2cb4b384);
    if (iVar15 == 0) {
      FUN_0c2747fc(param_1,0x2cb4b3b0);
    }
    else {
      puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b398,0x27c7,iVar15);
      FUN_0c241a7c(iVar15);
      if ((puVar6 != (undefined4 *)0x30) && (puVar6 != (undefined4 *)0x0)) goto LAB_0c275228;
    }
  }
  if ((pcVar24[0xfc] != '\0') || (*pcVar24 != '\0')) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b3d4,0x45,1);
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b3e8,0x1b,pcVar24[0x194]);
  FUN_0c27ac18(iVar23,param_1,0x2cb4b3f8,0x272c,*(undefined4 *)(pcVar24 + 0x1c4));
  FUN_0c27ac18(iVar23,param_1,0x2cb4b408,0x2737,*(undefined4 *)(pcVar24 + 0x1c8));
  FUN_0c27ac18(iVar23,param_1,0x2cb4b41c,0x276d,*(undefined4 *)(pcVar24 + 0x1cc));
  if (*(int *)(pcVar24 + 8) != 0) {
    FUN_0c240c3c(apcStack_90,0x2008);
    puVar14 = *(undefined4 **)(pcVar24 + 8);
    puVar6 = puVar14;
    if (puVar14 != (undefined4 *)0x0) {
      while( true ) {
        if (puVar6 == puVar14) {
          uVar19 = 0x2cb417c4;
        }
        else {
          uVar19 = 0x2cb4b430;
        }
        iVar15 = FUN_0c240e3c(apcStack_90,uVar19,*puVar6);
        if (iVar15 != 0) break;
        puVar6 = (undefined4 *)puVar6[1];
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c276a1c;
        puVar14 = *(undefined4 **)(pcVar24 + 8);
      }
      FUN_0c2747fc(param_1,0x2cb4b434,0x2008);
    }
LAB_0c276a1c:
    uVar19 = FUN_0c240e68(apcStack_90);
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b478,0x2726,uVar19);
    FUN_0c240c54(apcStack_90);
  }
  for (puVar6 = *(undefined4 **)(pcVar24 + 0x10); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[1]) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b488,0x272f,*puVar6);
  }
  if (*(int *)(pcVar24 + 0xc) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b49c,0x2762,*(int *)(pcVar24 + 0xc));
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b4b0,0x60,pcVar24[0x1c]);
  FUN_0c27aaa8(iVar23,param_1,0x2cb4b4c8,0x21,0x2ccf8194,pcVar24[0x1e4]);
  uVar26 = *(undefined8 *)(pcVar24 + 0x1e8);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b4e0,0x763e,uVar26);
  uVar5 = (uint)((ulonglong)uVar26 >> 0x20);
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b4f8,0x2734,*(undefined4 *)(pcVar24 + 0x198));
  j3FHF(pcVar24,pcVar24[0x210],*(undefined4 *)(pcVar24 + 0x198));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,_chZy,0x2735,uRam20103a50);
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d04,0x274e,*(undefined4 *)(pcVar24 + 0x84));
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d08,0x274f,*(undefined4 *)(pcVar24 + 0x1a0));
  FUN_0c26e220(piVar9 + 0x16,pcVar24);
  if (((param_1[4] == 1) && (*(byte *)((int)param_1 + 2) == 0)) &&
     (*(byte *)((int)param_1 + 1) == 0)) {
    puVar20 = &UNK_0c32de7d;
LAB_0c277926:
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,_Ahh,0x4efb,puVar20);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,_FUN_0c277a50,0x2749,piVar9);
  }
  else if ((piVar9[0x57] != 0) && (iVar15 = func_0x0c4c9518(piVar9[0x57],0x2cb9e350), iVar15 == 0))
  {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4aabc,0x2b,0);
    puVar20 = &UNK_0c32e419;
    goto LAB_0c277926;
  }
  if (*(int *)(pcVar24 + 0xa0) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d10,0x27e3,*(int *)(pcVar24 + 0xa0));
  }
  if (*(int *)(pcVar24 + 0xa4) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d14,0x27ed,*(int *)(pcVar24 + 0xa4));
  }
  if (*(int *)(pcVar24 + 0xa8) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d18,0x27ee,*(int *)(pcVar24 + 0xa8));
  }
  if (*(int *)(pcVar24 + 0xac) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,_FUN_0c276d1c,0x27ef,*(int *)(pcVar24 + 0xac));
  }
  FUN_0c27ac18(iVar23,param_1,_FUN_0c276d20,0x2756,*(undefined4 *)(pcVar24 + 0x204));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,_FUN_0c276d24,0x9c,*(undefined4 *)(pcVar24 + 100));
  if (*(int *)(pcVar24 + 0x120) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b60c,0x2827,*(int *)(pcVar24 + 0x120));
  }
  if (*(int *)(pcVar24 + 0x124) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b61c,0x2763,*(int *)(pcVar24 + 0x124));
  }
  if (*(int *)(pcVar24 + 0x128) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b634,0x2813,*(int *)(pcVar24 + 0x128));
  }
  if (*(int *)(pcVar24 + 300) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b654,0x2824,*(int *)(pcVar24 + 300));
  }
  if (*(int *)(pcVar24 + 0x130) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b66c,0x2825,*(int *)(pcVar24 + 0x130));
  }
  if (pcVar24[0x26] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b688,0x55,0);
  }
  if (pcVar24[0x27] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b6a0,0x6a,0);
  }
  if (*(byte *)((int)param_1 + 0xd) != 0) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b6b8,0x4e7e,&UNK_0c32d35d);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b6d0,0x276f,pcVar24);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b6e4,0x29,1);
  }
  if ((*(int *)(pcVar24 + 0x188) != 0) &&
     (puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b714,0x2769,*(int *)(pcVar24 + 0x188)),
     puVar6 != (undefined4 *)0x0)) goto LAB_0c275228;
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b6f4,0x6e,(uint)(byte)pcVar24[0x1b8] << 1);
  iVar15 = *(int *)(pcVar24 + 0x70);
  if (iVar15 != 0 || *(int *)(pcVar24 + 0x74) != 0) {
    uVar5 = (uint)((ulonglong)*(undefined8 *)(pcVar24 + 0x70) >> 0x20);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b728,0x75a5,iVar15,*(int *)(pcVar24 + 0x74));
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b744,0x71,*(undefined4 *)(pcVar24 + 0x1dc),uVar5);
  if (pcVar24[0x229] == '\0') {
    if (pcVar24[0x228] != '\0') {
      uVar19 = 1;
      goto LAB_0c277850;
    }
    if (pcVar24[0x22a] != '\0') {
      uVar19 = 2;
      goto LAB_0c277850;
    }
  }
  else {
    uVar19 = 3;
LAB_0c277850:
    FUN_0c27aaa8(iVar23,param_1,0x2cb4b758,0x77,0x2ccf814c,uVar19);
  }
  if (pcVar24[0x22b] != '\0') {
    FUN_0c27aaa8(iVar23,param_1,0x2cb4b768,0x9a,0x2ccf8174,*(undefined4 *)(pcVar24 + 0x22c));
  }
  if (pcVar24[0x234] != '\0') {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b77c,0xb4,1);
  }
  if (*(int *)(pcVar24 + 0x238) != 0) {
    FUN_0c27ab00(iVar23,param_1,0x2cb4b798,0x10b,0x2ccf8244,*(int *)(pcVar24 + 0x238));
  }
  if (*(int *)(pcVar24 + 0x23c) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b7ac,0x27fb,*(int *)(pcVar24 + 0x23c));
  }
  if (*(int *)(pcVar24 + 0x240) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b7c8,0x27fc,*(int *)(pcVar24 + 0x240));
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b7e0,0x2796,*(undefined4 *)(pcVar24 + 600));
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b7f4,0x88,pcVar24[0x26d]);
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b814,0x89,pcVar24[0x1b9]);
  if (iRam2010379c != 0) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b830,0x8a,*(undefined4 *)(pcVar24 + 0x260));
  }
  if (*(int *)(pcVar24 + 0x88) != 0) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b848,0x8b,*(int *)(pcVar24 + 0x88));
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b85c,0x8c,*(undefined4 *)(pcVar24 + 0x8c));
  }
  FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b874,0x27a3,*(undefined4 *)(pcVar24 + 0x25c));
  if (pcVar24[0x26e] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b894,0x96,0);
  }
  if (pcVar24[0x26f] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b8b0,0x9e,0);
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b8d0,0x9d,0);
  }
  if (pcVar24[0x273] == '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b8f0,0xd5,1);
    if (*(int *)(pcVar24 + 0x274) != 0) {
      FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b908,0xd6,*(int *)(pcVar24 + 0x274));
      uVar27 = 0xd7;
      lVar29 = CONCAT44(uVar5,*(undefined4 *)(pcVar24 + 0x274));
      uVar19 = 0x2cb4b920;
      goto LAB_0c277c22;
    }
  }
  else {
    uVar27 = 0xd5;
    lVar29 = (ulonglong)uVar5 << 0x20;
    uVar19 = 0x2cb4b8f0;
LAB_0c277c22:
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,uVar19,uVar27,lVar29);
  }
  if ((*(int *)(pcVar24 + 0x268) != 0) && (iRam20103780 != 0)) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b938,0xb2,*(int *)(pcVar24 + 0x268));
  }
  if (*(int *)(pcVar24 + 0xe0) != 0) {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b950,0x27ca,*(int *)(pcVar24 + 0xe0));
  }
  if (*(int *)(pcVar24 + 0xe4) != 0) {
    FUN_0c27ac18(iVar23,param_1,0x2cb4b964,0x27cb,*(int *)(pcVar24 + 0xe4));
  }
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b978,0x122,pcVar24[0xec]);
  if (pcVar24[0x28] != '\0') {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b998,0xbc,1);
  }
  if (*(int *)(pcVar24 + 0x1e0) != 0) {
    FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b9b0,0x9f,*(int *)(pcVar24 + 0x1e0));
  }
  if (pcVar24[0x30] != '\0') {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b9c8,0x284e,*(undefined4 *)(pcVar24 + 0x2c));
  }
  if (pcVar24[0x38] != '\0') {
    FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4b9e0,0x284f,*(undefined4 *)(pcVar24 + 0x34));
  }
  bVar16 = pcVar24[0x278];
  if (bVar16 != 0) {
    bVar16 = (byte)((uint)(puVar22[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(piVar9 + 0x43) = bVar16;
  piVar9[0x42] = (int)&iStack_b0;
  piVar9[0x40] = (int)(piVar9 + 0x26);
  piVar9[0x41] = (int)(piVar9 + 0x2e);
  piVar9[0x3e] = (int)param_1;
  piVar9[0x3f] = (int)pcVar24;
  FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4b9fc,0x4e6f,&UNK_0c32d94d);
  puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4ba14,0x272d,piVar9);
  if (*(int *)(pcVar24 + 0x208) != 0) {
    puVar6 = (undefined4 *)FUN_0c27ac18(iVar23,param_1,0x2cb4ba28,0x27db,*(int *)(pcVar24 + 0x208));
  }
  if (*(int *)(pcVar24 + 0x20c) != 0) {
    puVar6 = (undefined4 *)FUN_0c27ac18(iVar23,param_1,0x2cb4ba38,0x2803,*(int *)(pcVar24 + 0x20c));
  }
  if (cRam20103771 != '\0') {
    if (*(int *)(pcVar24 + 0xb8) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ba4c,0x27dc,*(int *)(pcVar24 + 0xb8));
    }
    if (*(int *)(pcVar24 + 0xbc) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ba68,0x27dd,*(int *)(pcVar24 + 0xbc));
    }
    if (*(int *)(pcVar24 + 0xc0) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ba84,0x27de,*(int *)(pcVar24 + 0xc0));
    }
    if (*(int *)(pcVar24 + 0xc4) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4ba9c,0x280b,*(int *)(pcVar24 + 0xc4));
    }
    if (*(int *)(pcVar24 + 200) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4babc,0x280c,*(int *)(pcVar24 + 200));
    }
    if (*(int *)(pcVar24 + 0xcc) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4badc,0x280d,*(int *)(pcVar24 + 0xcc));
    }
  }
  if (*(int *)(pcVar24 + 0x284) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4baf8,0xd2,*(int *)(pcVar24 + 0x284));
  }
  if (*(int *)(pcVar24 + 0xe8) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bb14,0x27e9,*(int *)(pcVar24 + 0xe8));
  }
  if (*(int *)(pcVar24 + 0xf0) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bb28,0x2831,*(int *)(pcVar24 + 0xf0));
  }
  if (pcVar24[0xf4] != '\0') {
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bb40,0xda,1);
  }
  if (pcVar24[0x294] != '\0') {
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bb50,0xe2,0);
  }
  if (*(int *)(pcVar24 + 0x298) != 0) {
    if (pcVar24[0x29c] == '\0') {
      uVar27 = 0x27f7;
      uVar19 = 0x2cb4bb88;
    }
    else {
      uVar27 = 0x2818;
      uVar19 = 0x2cb4bb68;
    }
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,uVar19,uVar27,*(int *)(pcVar24 + 0x298));
  }
  if (*(int *)(pcVar24 + 0x3c) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bba4,0x27fe,*(int *)(pcVar24 + 0x3c));
  }
  if (0 < *(int *)(pcVar24 + 0x2a0)) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bbc0,0xe3,*(int *)(pcVar24 + 0x2a0));
  }
  if ((pcVar24[0x26c] != '\0') && (iRam20103780 != 0)) {
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bbe0,0xf2,1);
  }
  if (*(int *)(pcVar24 + 0x2a8) != 200) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bbf8,0x10f,*(int *)(pcVar24 + 0x2a8));
  }
  if (pcVar24[0x2ac] != '\0') {
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bc1c,0x112,1);
  }
  if (*(int *)(pcVar24 + 0x2b0) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bc34,0x2853,*(int *)(pcVar24 + 0x2b0));
  }
  if (pcVar24[0x2b4] != '\0') {
    puVar6 = (undefined4 *)FUN_0c27ac68(iVar23,0,param_1,pcVar24,0x2cb4bc50,0x116,1);
  }
  if (*(int *)(pcVar24 + 0x14) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bc74,0x282f,*(int *)(pcVar24 + 0x14));
  }
  if (*(int *)(pcVar24 + 0x18) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c27ac68(iVar23,1,param_1,pcVar24,0x2cb4bc84,0x283c,*(int *)(pcVar24 + 0x18));
  }
  if (*(int *)(pcVar24 + 0x250) == 0) {
    iVar23 = 1000;
  }
  else {
    iVar23 = *(int *)(pcVar24 + 0x250) * 1000;
  }
  piVar9[6] = iVar23;
  iVar15 = *(int *)(pcVar24 + 0x248);
  piVar9[7] = iVar23;
  piVar9[5] = iVar15;
  FUN_0c27bb54(&iStack_d0);
  piVar9[0xc] = iStack_d0;
  piVar9[0xd] = iStack_cc;
  piVar9[0xe] = iStack_c8;
  piVar9[0xf] = iStack_c4;
  uVar5 = *(uint *)(pcVar24 + 0x300) + 1;
  iVar23 = *(int *)(pcVar24 + 0x304) + (uint)(0xfffffffe < *(uint *)(pcVar24 + 0x300));
  if ((int)((iVar23 - iVar21) - (uint)(uVar5 < uVar17)) < 0 ==
      (SBORROW4(iVar23,iVar21) != SBORROW4(iVar23 - iVar21,(uint)(uVar5 < uVar17)))) {
    pcVar24[0x300] = '\0';
    pcVar24[0x301] = '\0';
    pcVar24[0x302] = '\0';
    pcVar24[0x303] = '\0';
    pcVar24[0x304] = '\0';
    pcVar24[0x305] = '\0';
    pcVar24[0x306] = '\0';
    pcVar24[0x307] = '\0';
    pcVar24[0x2f8] = '\0';
    pcVar24[0x2f9] = '\0';
    pcVar24[0x2fa] = '\0';
    pcVar24[0x2fb] = '\0';
    pcVar24[0x2fc] = '\0';
    pcVar24[0x2fd] = '\0';
    pcVar24[0x2fe] = '\0';
    pcVar24[0x2ff] = '\0';
    FUN_0c27b85c(*(undefined4 *)(pcVar24 + 0x2d8));
    uVar5 = *(uint *)(pcVar24 + 0x2f0);
    *(uint *)(pcVar24 + 0x2f0) = uVar5 + 1;
    pcVar24[0x2d8] = '\0';
    pcVar24[0x2d9] = '\0';
    pcVar24[0x2da] = '\0';
    pcVar24[0x2db] = '\0';
    *(uint *)(pcVar24 + 0x2f4) = *(int *)(pcVar24 + 0x2f4) + (uint)(0xfffffffe < uVar5);
    aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e4));
    pcVar24[0x2e4] = '\0';
    pcVar24[0x2e5] = '\0';
    pcVar24[0x2e6] = '\0';
    pcVar24[0x2e7] = '\0';
  }
  else {
    *(uint *)(pcVar24 + 0x300) = uVar5;
    *(int *)(pcVar24 + 0x304) = iVar23;
  }
LAB_0c275228:
  aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
  pcVar24[0x2dc] = '\0';
  pcVar24[0x2dd] = '\0';
  pcVar24[0x2de] = '\0';
  pcVar24[0x2df] = '\0';
  puVar22 = puVar6;
  if ((*param_3 != '\0') && (puVar6 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
LAB_0c27523e:
  *param_3 = '\0';
  if (*(int *)(pcVar24 + 0x2d8) != 0) {
    FUN_0c27b85c();
    pcVar24[0x2d8] = '\0';
    pcVar24[0x2d9] = '\0';
    pcVar24[0x2da] = '\0';
    pcVar24[0x2db] = '\0';
  }
  aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2dc));
  pcVar24[0x2dc] = '\0';
  pcVar24[0x2dd] = '\0';
  pcVar24[0x2de] = '\0';
  pcVar24[0x2df] = '\0';
  aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e0));
  pcVar24[0x2e0] = '\0';
  pcVar24[0x2e1] = '\0';
  pcVar24[0x2e2] = '\0';
  pcVar24[0x2e3] = '\0';
  aod_alarm_cb(*(undefined4 *)(pcVar24 + 0x2e4));
  pcVar24[0x2e4] = '\0';
  pcVar24[0x2e5] = '\0';
  pcVar24[0x2e6] = '\0';
  pcVar24[0x2e7] = '\0';
  if (*(int *)(pcVar24 + 0x2d4) != 0) {
    FUN_0c27b85c();
    pcVar24[0x2d4] = '\0';
    pcVar24[0x2d5] = '\0';
    pcVar24[0x2d6] = '\0';
    pcVar24[0x2d7] = '\0';
  }
  if (puVar22 != (undefined4 *)0x0) {
    return puVar22;
  }
LAB_0c27528c:
  if (*param_3 != '\0') {
    return (undefined4 *)0x0;
  }
  pcVar24 = *(char **)(param_1[0xd] + 0x2c8);
  param_1[0xd] = (uint)pcVar24;
  goto joined_r0x0c275142;
}


