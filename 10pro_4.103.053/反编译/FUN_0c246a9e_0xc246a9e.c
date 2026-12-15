// FUN_0c246a9e @ 0xc246a9e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

ulonglong FUN_0c246a9e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int *piVar11;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  uint uVar12;
  ushort *puVar13;
  uint extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  undefined4 *puVar14;
  byte *pbVar15;
  int *piVar16;
  code *pcVar17;
  int *piVar18;
  short *psVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  undefined4 uVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  int *piVar32;
  int *piVar33;
  byte *unaff_r9;
  int *piVar34;
  undefined4 uVar35;
  int *piVar36;
  int iVar37;
  bool bVar38;
  undefined8 uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  undefined4 *puVar43;
  uint uStack_b4;
  int iStack_98;
  int iStack_90;
  byte *pbStack_84;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int **ppiStack_64;
  int iStack_60;
  int *piStack_5c;
  int *piStack_58;
  byte *pbStack_54;
  int *piStack_50;
  byte *pbStack_4c;
  undefined4 auStack_48 [2];
  int iStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined8 uStack_30;
  
  piVar33 = (int *)0x0;
  auStack_48[0] = 0x38;
  puStack_38 = (undefined4 *)0x0;
  iStack_40 = param_3;
  iStack_3c = param_4;
  uVar41 = FUN_0c223e3c();
  iVar22 = (int)(uVar41 >> 0x20);
  piVar32 = (int *)uVar41;
  if (iVar22 == 3) {
    iVar22 = *(int *)(param_1 + 0x10);
    piVar34 = (int *)0x3;
    if (0x93 < *(uint *)(iVar22 + 0x2c)) {
      iVar25 = *(int *)(iVar22 + 0x38);
      piVar32 = *(int **)(iVar25 + 0x24c);
      if (((*(byte *)((int)piVar32 + 0xb) & 0xc0) != 0x40) && (piVar32[1] == -0x80000000)) {
        piVar32 = *(int **)(iVar25 + 0xc4);
      }
      uVar42 = CONCAT44(0xfffffff9,piVar32);
      *piVar32 = *piVar32 + 1;
      goto LAB_0c246aec;
    }
LAB_0c246c2c:
    iVar25 = 0;
    iVar37 = 0xc246c39;
    piVar11 = (int *)FUN_0ca3dfe4(0x2cbe1774,0xc81);
    piStack_5c = (int *)(param_3 >> 0x1d);
    piVar18 = &iStack_60;
    piStack_58 = (int *)param_4;
    pbStack_54 = (byte *)param_3;
    piStack_50 = (int *)&uStack_30;
    pbStack_4c = (byte *)iVar37;
    if (iVar22 != -1) goto LAB_0c246c54;
    uVar21 = (uint)*(ushort *)(iVar25 + 6);
    if (uVar21 == 0xd) goto LAB_0c246c94;
    if (uVar21 == 0x29) {
      if (*(char *)(*(int *)(iVar25 + 0x20) + 0x10) == '\0') goto LAB_0c246c54;
      piVar28 = (int *)0x2cbe2b3c;
    }
    else {
      if (*(int *)(*(int *)(piVar11[4] + 0x44) + uVar21 * 0x18 + 0x10) == 0) {
LAB_0c246c54:
        FUN_0c22687c(piVar11,0x2cbe1cf0);
        return 0x600000000;
      }
      if (uVar21 == 0x2d) {
LAB_0c246c94:
        iVar29 = *(int *)(iVar25 + 0x20);
        if (((int)((uint)*(byte *)(iVar29 + 0x12) << 0x1d) < 0) &&
           (pbVar23 = *(byte **)(iVar29 + 0x54), pbVar23 != (byte *)0x0)) {
          piVar32 = *(int **)(iVar29 + 0x48);
          pbVar31 = pbVar23 + (int)piVar32;
          pbVar15 = pbVar23;
          iStack_68 = (int)piStack_5c;
          iStack_60 = param_3;
          piStack_5c = (int *)&uStack_30;
          if (pbVar23 < pbVar31) {
            do {
              pbStack_4c = pbVar15 + 1;
              if ((char)*pbVar15 < '\0') {
                uVar21 = (int)pbVar15 - (int)pbVar23;
                goto joined_r0x0c231116;
              }
              pbVar15 = pbStack_4c;
            } while (pbVar31 != pbStack_4c);
            uVar21 = (int)pbVar31 - (int)pbVar23;
            pbVar15 = pbVar31;
joined_r0x0c231116:
            if (0x3fffffff < uVar21) {
              pbStack_54 = (byte *)0x2cbe1ccc;
              ppiStack_64 = &piStack_50;
              piStack_58 = (int *)iVar37;
              piStack_50 = piVar32;
              uVar41 = FUN_0c226198(piVar11,6,0x2cbe1ccc);
              return uVar41;
            }
          }
          else {
            uVar21 = 0;
          }
          ppiStack_64 = (int **)param_4;
          piStack_58 = piVar33;
          pbStack_54 = unaff_r9;
          piStack_50 = piVar34;
          if (pbVar31 != pbVar15) {
            iStack_70 = 0;
            iStack_6c = 0;
            iStack_78 = 0;
            piStack_80 = piVar11;
            piStack_74 = piVar32;
            pbStack_4c = (byte *)iVar37;
            iStack_7c = FUN_0c230b48(piVar11,piVar32);
            if (iStack_7c == 0) {
              (**(code **)(piVar11[4] + 4))(piVar11[4] + 0x10,0);
              return 0x600000000;
            }
            FUN_0c22e870(&piStack_80,pbVar23,uVar21);
            iVar22 = iStack_78;
            piVar32 = piStack_74;
joined_r0x0c23114e:
            while( true ) {
              iStack_78 = iVar22;
              piStack_74 = piVar32;
              if (pbVar31 <= pbVar15) {
                uVar41 = FUN_0c212220(&piStack_80);
                return uVar41;
              }
              bVar1 = *pbVar15;
              if ((char)*pbVar15 < '\0') break;
              if ((iVar22 < (int)piVar32) ||
                 (iVar22 = FUN_0c22e6d4(&piStack_80,iVar22 + 1,bVar1), iVar22 == 0)) {
                if (iStack_70 == 0) {
                  *(byte *)(iStack_7c + iStack_78 + 0x10) = bVar1;
                  iStack_78 = iStack_78 + 1;
                }
                else {
                  *(ushort *)(iStack_7c + (iStack_78 + 8) * 2) = (ushort)bVar1;
                  iStack_78 = iStack_78 + 1;
                }
              }
              pbVar15 = pbVar15 + 1;
              iVar22 = iStack_78;
              piVar32 = piStack_74;
            }
            uVar21 = FUN_0c277048(pbVar15,(int)pbVar31 - (int)pbVar15,&pbStack_84);
            pbVar23 = pbStack_84;
            if (0xffff < uVar21) {
              if (uVar21 < 0x110000) {
                if ((iVar22 < (int)piVar32) && (iStack_70 != 0)) {
                  iStack_78 = iVar22 + 1;
                  *(short *)(iStack_7c + (iVar22 + 8) * 2) =
                       (short)(uVar21 - 0x10000 >> 10) + -0x2800;
                }
                else {
                  FUN_0c22ea20(&piStack_80);
                  piVar32 = piStack_74;
                }
                uVar21 = (uVar21 & 0x3ff) + 0xdc00;
                iVar22 = iStack_78;
              }
              else {
                pbVar23 = pbVar15;
                if (pbVar15 < pbVar31) {
                  do {
                    pbVar26 = pbVar15 + 1;
                    if (0x3f < (*pbVar15 ^ 0x80)) {
                      pbVar23 = pbVar15;
                      if ((pbVar15 < pbVar31) && (pbVar23 = pbVar15 + 1, pbVar23 < pbVar31))
                      goto LAB_0c23127e;
                      break;
                    }
                    pbVar15 = pbVar26;
                    pbVar23 = pbVar31;
                  } while (pbVar26 != pbVar31);
                }
LAB_0c23124a:
                uVar21 = 0xfffd;
              }
            }
            goto LAB_0c23119e;
          }
          if (0 < (int)piVar32) {
            pbStack_4c = (byte *)iVar37;
            iVar22 = FUN_0c230b48(piVar11,piVar32);
            if (iVar22 == 0) {
              return 0x600000000;
            }
            func_0x0c595e30(iVar22 + 0x10,pbVar23,piVar32);
            *(undefined1 *)((int)piVar32 + iVar22 + 0x10) = 0;
            return CONCAT44(0xfffffff9,iVar22);
          }
          if (0x31 < *(uint *)(piVar11[4] + 0x2c)) {
            piVar32 = *(int **)(*(int *)(piVar11[4] + 0x38) + 0xc4);
            *piVar32 = *piVar32 + 1;
            return CONCAT44(0xfffffff9,piVar32);
          }
          iVar25 = 0;
          pbStack_4c = (byte *)iVar37;
          uVar39 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
          pbVar23 = (byte *)((ulonglong)uVar39 >> 0x20);
          iVar22 = (int)uVar39;
          uVar21 = (int)pbVar31 >> 0x1d;
          if (((iVar25 == 0) || (9 < *pbVar23 - 0x30)) &&
             (uVar41 = FUN_0c210f7c(*(undefined4 *)(iVar22 + 0x10),pbVar23,iVar25), (int)uVar41 != 0
             )) {
            return uVar41;
          }
          uVar39 = FUN_0c2310e4(iVar22,pbVar23,iVar25);
          pbVar23 = (byte *)uVar39;
          if ((int)((ulonglong)uVar39 >> 0x20) == 6) {
            return 0x600000000;
          }
          puVar8 = *(undefined4 **)(iVar22 + 0x10);
          uVar30 = *(uint *)(pbVar23 + 4) & 0x7fffffff;
          if ((uVar30 + 0x7fffffff & 0x7fffffff) < 10) {
            if ((char)pbVar23[7] < '\0') {
              uVar7 = (uint)*(ushort *)(pbVar23 + 0x10);
            }
            else {
              uVar7 = (uint)pbVar23[0x10];
            }
            uVar12 = uVar7 - 0x30;
            if (uVar12 < 10) {
              if (uVar7 == 0x30) {
                if (uVar30 == 1) {
                  uVar12 = 0x80000000;
                  goto LAB_0c214180;
                }
              }
              else {
                if (uVar30 == 1) {
                  uVar12 = uVar12 | 0x80000000;
                  goto LAB_0c214180;
                }
                if ((char)pbVar23[7] < '\0') {
                  if (*(ushort *)(pbVar23 + 0x12) - 0x30 < 10) {
                    lVar2 = (ulonglong)uVar12 * 10 +
                            (longlong)(int)(*(ushort *)(pbVar23 + 0x12) - 0x30);
                    uVar12 = (uint)lVar2;
                    if (uVar30 != 2) {
                      uVar7 = *(ushort *)(pbVar23 + 0x14) - 0x30;
                      if (9 < uVar7) goto code_r0x0c213b7e;
                      lVar2 = lVar2 * 5;
                      uVar20 = (uint)lVar2;
                      uVar12 = uVar7 + uVar20 * 2;
                      iVar22 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar20,uVar20) +
                               ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar20 * 2);
                      if (uVar30 != 3) {
                        uVar7 = *(ushort *)(pbVar23 + 0x16) - 0x30;
                        if (9 < uVar7) goto code_r0x0c213b7e;
                        bVar38 = CARRY4(uVar12 * 4,uVar12);
                        uVar4 = uVar12 * 5;
                        uVar20 = uVar12 >> 0x1e;
                        uVar3 = uVar12 * 10;
                        uVar12 = uVar7 + uVar3;
                        iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                        if (uVar30 != 4) {
                          uVar7 = *(ushort *)(pbVar23 + 0x18) - 0x30;
                          if (9 < uVar7) goto code_r0x0c213b7e;
                          uVar20 = uVar12 >> 0x1e;
                          bVar38 = CARRY4(uVar12 * 4,uVar12);
                          uVar4 = uVar12 * 5;
                          uVar3 = uVar12 * 10;
                          uVar12 = uVar7 + uVar3;
                          iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                          if (uVar30 != 5) {
                            uVar7 = *(ushort *)(pbVar23 + 0x1a) - 0x30;
                            if (9 < uVar7) goto code_r0x0c213b7e;
                            bVar38 = CARRY4(uVar12 * 4,uVar12);
                            uVar4 = uVar12 * 5;
                            uVar20 = uVar12 >> 0x1e;
                            uVar3 = uVar12 * 10;
                            uVar12 = uVar7 + uVar3;
                            iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                            if (uVar30 != 6) {
                              uVar7 = *(ushort *)(pbVar23 + 0x1c) - 0x30;
                              if (9 < uVar7) goto code_r0x0c213b7e;
                              uVar20 = uVar12 >> 0x1e;
                              bVar38 = CARRY4(uVar12 * 4,uVar12);
                              uVar4 = uVar12 * 5;
                              uVar3 = uVar12 * 10;
                              uVar12 = uVar7 + uVar3;
                              iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                              if (uVar30 != 7) {
                                uVar7 = *(ushort *)(pbVar23 + 0x1e) - 0x30;
                                if (9 < uVar7) goto code_r0x0c213b7e;
                                bVar38 = CARRY4(uVar12 * 4,uVar12);
                                uVar4 = uVar12 * 5;
                                uVar20 = uVar12 >> 0x1e;
                                uVar3 = uVar12 * 10;
                                uVar12 = uVar7 + uVar3;
                                iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                         (uint)CARRY4(uVar4,uVar4) +
                                         ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                                if (uVar30 != 8) {
                                  uVar7 = *(ushort *)(pbVar23 + 0x20) - 0x30;
                                  if (9 < uVar7) goto code_r0x0c213b7e;
                                  uVar20 = uVar12 >> 0x1e;
                                  bVar38 = CARRY4(uVar12 * 4,uVar12);
                                  uVar4 = uVar12 * 5;
                                  uVar3 = uVar12 * 10;
                                  uVar12 = uVar7 + uVar3;
                                  iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                           (uint)CARRY4(uVar4,uVar4) +
                                           ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                                  if (uVar30 == 10) {
                                    uVar30 = (uint)*(ushort *)(pbVar23 + 0x22);
                                    goto joined_r0x0c2142fa;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_0c214326;
                  }
                }
                else if (pbVar23[0x11] - 0x30 < 10) {
                  lVar2 = (ulonglong)uVar12 * 10 + (longlong)(int)(pbVar23[0x11] - 0x30);
                  uVar12 = (uint)lVar2;
                  if (uVar30 != 2) {
                    uVar7 = pbVar23[0x12] - 0x30;
                    if (9 < uVar7) goto code_r0x0c213b7e;
                    lVar2 = lVar2 * 5;
                    uVar20 = (uint)lVar2;
                    uVar12 = uVar7 + uVar20 * 2;
                    iVar22 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar20,uVar20) +
                             ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar20 * 2);
                    if (uVar30 != 3) {
                      uVar7 = pbVar23[0x13] - 0x30;
                      if (9 < uVar7) goto code_r0x0c213b7e;
                      bVar38 = CARRY4(uVar12 * 4,uVar12);
                      uVar4 = uVar12 * 5;
                      uVar20 = uVar12 >> 0x1e;
                      uVar3 = uVar12 * 10;
                      uVar12 = uVar7 + uVar3;
                      iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                               (uint)CARRY4(uVar4,uVar4) +
                               ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                      if (uVar30 != 4) {
                        uVar7 = pbVar23[0x14] - 0x30;
                        if (9 < uVar7) goto code_r0x0c213b7e;
                        uVar20 = uVar12 >> 0x1e;
                        bVar38 = CARRY4(uVar12 * 4,uVar12);
                        uVar4 = uVar12 * 5;
                        uVar3 = uVar12 * 10;
                        uVar12 = uVar7 + uVar3;
                        iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                        if (uVar30 != 5) {
                          uVar7 = pbVar23[0x15] - 0x30;
                          if (9 < uVar7) goto code_r0x0c213b7e;
                          bVar38 = CARRY4(uVar12 * 4,uVar12);
                          uVar4 = uVar12 * 5;
                          uVar20 = uVar12 >> 0x1e;
                          uVar3 = uVar12 * 10;
                          uVar12 = uVar7 + uVar3;
                          iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                          if (uVar30 != 6) {
                            uVar7 = pbVar23[0x16] - 0x30;
                            if (9 < uVar7) goto code_r0x0c213b7e;
                            uVar20 = uVar12 >> 0x1e;
                            bVar38 = CARRY4(uVar12 * 4,uVar12);
                            uVar4 = uVar12 * 5;
                            uVar3 = uVar12 * 10;
                            uVar12 = uVar7 + uVar3;
                            iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                            if (uVar30 != 7) {
                              uVar7 = pbVar23[0x17] - 0x30;
                              if (9 < uVar7) goto code_r0x0c213b7e;
                              bVar38 = CARRY4(uVar12 * 4,uVar12);
                              uVar4 = uVar12 * 5;
                              uVar20 = uVar12 >> 0x1e;
                              uVar3 = uVar12 * 10;
                              uVar12 = uVar7 + uVar3;
                              iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                              if (uVar30 != 8) {
                                uVar7 = pbVar23[0x18] - 0x30;
                                if (9 < uVar7) goto code_r0x0c213b7e;
                                uVar20 = uVar12 >> 0x1e;
                                bVar38 = CARRY4(uVar12 * 4,uVar12);
                                uVar4 = uVar12 * 5;
                                uVar3 = uVar12 * 10;
                                uVar12 = uVar7 + uVar3;
                                iVar22 = (iVar22 + (iVar22 * 4 | uVar20) + (uint)bVar38) * 2 +
                                         (uint)CARRY4(uVar4,uVar4) +
                                         ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
                                if (uVar30 == 10) {
                                  uVar30 = (uint)pbVar23[0x19];
joined_r0x0c2142fa:
                                  uVar30 = uVar30 - 0x30;
                                  if (((9 < uVar30) ||
                                      (bVar38 = CARRY4(uVar12 * 4,uVar12), uVar3 = uVar12 * 5,
                                      uVar7 = uVar12 >> 0x1e, uVar20 = uVar12 * 10,
                                      uVar12 = uVar30 + uVar20,
                                      (iVar22 + (iVar22 << 2 | uVar7) + (uint)bVar38) * 2 +
                                      (uint)CARRY4(uVar3,uVar3) +
                                      ((int)uVar30 >> 0x1f) + (uint)CARRY4(uVar30,uVar20) != 0)) ||
                                     ((int)uVar12 < 0)) goto code_r0x0c213b7e;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c214326:
                  uVar12 = uVar12 | 0x80000000;
LAB_0c214180:
                  iVar22 = *(int *)pbVar23;
                  *(int *)pbVar23 = iVar22 + -1;
                  if (iVar22 + -1 < 1) {
                    if (pbVar23[0xb] < 0x40) {
                      (*(code *)puVar8[1])(puVar8 + 4);
                      pbVar23 = extraout_r1_03;
                    }
                    else {
                      FUN_0c210220();
                      pbVar23 = extraout_r1_04;
                    }
                  }
                  return CONCAT44(pbVar23,uVar12);
                }
              }
            }
          }
code_r0x0c213b7e:
          pbVar15 = (byte *)(uint)pbVar23[0xb];
          if (pbVar23[0xb] >> 6 == 1) {
            pbVar31 = *(byte **)(pbVar23 + 0xc);
            pbVar26 = pbVar23;
            if (((uint)pbVar15 & 0xc0) != 0xc0) {
              pbVar26 = (byte *)puVar8[0xd];
              pbVar15 = *(byte **)(puVar8[0xe] +
                                  (int)*(byte **)(pbVar26 +
                                                 (puVar8[9] - 1 &
                                                 *(uint *)(pbVar23 + 8) & 0x3fffffff) * 4) * 4);
              pbVar31 = *(byte **)(pbVar26 +
                                  (puVar8[9] - 1 & *(uint *)(pbVar23 + 8) & 0x3fffffff) * 4);
              while (pbVar23 != pbVar15) {
                if (pbVar31 == (byte *)0x0) {
                  uVar30 = 0;
                  FUN_0ca3dfe4(0x2cbe1774,0xae1);
                  goto LAB_0c213e4e;
                }
                pbVar26 = *(byte **)(pbVar15 + 0xc);
                pbVar31 = pbVar26;
                pbVar15 = *(byte **)(puVar8[0xe] + (int)pbVar26 * 4);
              }
            }
            if ((int)pbVar31 < 0xd4) {
              *(int *)pbVar23 = *(int *)pbVar23 + -1;
            }
            goto LAB_0c213d2e;
          }
          uVar21 = 1;
          uVar30 = *(uint *)(pbVar23 + 4) & 0x7fffffff;
          if ((char)pbVar23[7] < '\0') {
LAB_0c213e4e:
            if (uVar30 != 0) {
              puVar13 = (ushort *)(pbVar23 + 0xe);
              puVar9 = puVar13 + uVar30;
              do {
                puVar13 = puVar13 + 1;
                uVar21 = uVar21 * 0x107 + (uint)*puVar13;
              } while (puVar9 != puVar13);
              goto LAB_0c213bb6;
            }
          }
          else if (uVar30 != 0) {
            pbVar31 = pbVar23 + 0xf;
            pbVar26 = pbVar31 + uVar30;
            do {
              pbVar31 = pbVar31 + 1;
              uVar21 = uVar21 * 0x107 + (uint)*pbVar31;
            } while (pbVar26 != pbVar31);
LAB_0c213bb6:
            uVar21 = uVar21 & 0x3fffffff;
          }
          uVar7 = puVar8[9] - 1 & uVar21;
          pbVar31 = *(byte **)(puVar8[0xd] + uVar7 * 4);
          iVar22 = uVar7 * 4;
          if (pbVar31 == (byte *)0x0) {
            if (puVar8[0xf] == 0) {
              iVar25 = puVar8[0xb] * 3;
              if (iVar25 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
              uStack_b4 = iVar25 >> 1;
              iVar25 = uStack_b4 << 2;
              goto LAB_0c213c72;
            }
LAB_0c213ce2:
            if (pbVar15 < (byte *)0x40) {
              pbVar23[0xb] = (byte)pbVar15 & 0x3f | 0x40;
              pbVar15 = pbVar23;
            }
            else {
              uVar39 = (*(code *)*puVar8)(puVar8 + 4,
                                          ((*(uint *)(pbVar23 + 4) & 0x7fffffff) <<
                                          (uint)(pbVar23[7] >> 7)) +
                                          (0x11 - (uint)(pbVar23[7] >> 7)));
              pbVar26 = (byte *)((ulonglong)uVar39 >> 0x20);
              pbVar15 = (byte *)uVar39;
              if (pbVar15 == (byte *)0x0) {
LAB_0c213eb4:
                pbVar31 = (byte *)0x0;
LAB_0c213eb8:
                iVar22 = *(int *)pbVar23;
                *(int *)pbVar23 = iVar22 + -1;
                if (iVar22 + -1 < 1) {
                  if (pbVar23[0xb] < 0x40) {
                    (*(code *)puVar8[1])(puVar8 + 4);
                    pbVar26 = extraout_r1_00;
                  }
                  else {
                    FUN_0c210220(puVar8,pbVar23);
                    pbVar26 = extraout_r1_02;
                  }
                }
                goto LAB_0c213d2e;
              }
              pbVar15[0] = 1;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              pbVar15[7] = pbVar15[7] & 0x7f | pbVar23[7] & 0x80;
              *(uint *)(pbVar15 + 4) =
                   *(uint *)(pbVar15 + 4) & 0x80000000 | *(uint *)(pbVar23 + 4) & 0x7fffffff;
              func_0x0c595e30(pbVar15 + 0x10,pbVar23 + 0x10,
                              (((*(uint *)(pbVar23 + 4) & 0x7fffffff) << (uint)(pbVar23[7] >> 7)) +
                              1) - (uint)(pbVar23[7] >> 7));
              iVar25 = *(int *)pbVar23;
              *(int *)pbVar23 = iVar25 + -1;
              if (iVar25 + -1 < 1) {
                if (pbVar23[0xb] < 0x40) {
                  (*(code *)puVar8[1])(puVar8 + 4);
                }
                else {
                  FUN_0c210220(puVar8,pbVar23);
                }
              }
            }
          }
          else {
            do {
              piVar32 = *(int **)(puVar8[0xe] + (int)pbVar31 * 4);
              if ((((piVar32[2] & 0x3fffffffU) != uVar21) ||
                  (*(byte *)((int)piVar32 + 0xb) >> 6 != 1)) ||
                 (uVar30 != (piVar32[1] & 0x7fffffffU))) goto LAB_0c213be0;
              pbVar26 = (byte *)(int)(char)pbVar23[7];
              if (*(char *)((int)piVar32 + 7) < '\0') {
                if ((int)pbVar26 < 0) {
                  if (uVar30 == 0) goto LAB_0c213c34;
                  psVar19 = (short *)((int)piVar32 + 0xe);
                  pbVar26 = pbVar23 + 0xe;
                  while( true ) {
                    psVar19 = psVar19 + 1;
                    pbVar26 = pbVar26 + 2;
                    if (*psVar19 != *(short *)pbVar26) break;
                    if ((short *)((int)piVar32 + uVar30 * 2 + 0xe) == psVar19) goto LAB_0c213c34;
                  }
                }
                else {
                  if (uVar30 == 0) goto LAB_0c213c34;
                  puVar13 = (ushort *)((int)piVar32 + 0xe);
                  pbVar26 = pbVar23 + 0xf;
                  while( true ) {
                    puVar13 = puVar13 + 1;
                    pbVar26 = pbVar26 + 1;
                    if (*puVar13 != (ushort)*pbVar26) break;
                    if ((ushort *)((int)piVar32 + uVar30 * 2 + 0xe) == puVar13) goto LAB_0c213c34;
                  }
                }
              }
              else if ((int)pbVar26 < 0) {
                if (uVar30 == 0) goto LAB_0c213c34;
                puVar13 = (ushort *)(pbVar23 + 0xe);
                pbVar26 = (byte *)((int)piVar32 + 0xf);
                puVar9 = puVar13 + uVar30;
                while( true ) {
                  puVar13 = puVar13 + 1;
                  pbVar26 = pbVar26 + 1;
                  if (*puVar13 != (ushort)*pbVar26) break;
                  if (puVar13 == puVar9) goto LAB_0c213c34;
                }
              }
              else {
                uVar39 = FUN_0ca4ed90(piVar32 + 4,pbVar23 + 0x10);
                pbVar26 = (byte *)((ulonglong)uVar39 >> 0x20);
                if ((int)uVar39 == 0) {
LAB_0c213c34:
                  if (0xd3 < (int)pbVar31) {
                    *piVar32 = *piVar32 + 1;
                  }
                  goto LAB_0c213eb8;
                }
              }
LAB_0c213be0:
              pbVar31 = (byte *)piVar32[3];
            } while (pbVar31 != (byte *)0x0);
            if (puVar8[0xf] != 0) {
LAB_0c213ce0:
              pbVar15 = (byte *)(uint)pbVar23[0xb];
              goto LAB_0c213ce2;
            }
            iVar25 = puVar8[0xb] * 3;
            if (0x1a5 < iVar25) goto LAB_0c213c6a;
LAB_0c213d50:
            iVar25 = 0x34c;
            uStack_b4 = 0xd3;
LAB_0c213c72:
            puVar43 = puVar8 + 4;
            uVar39 = (*(code *)puVar8[2])(puVar43,puVar8[0xe],iVar25);
            pbVar26 = (byte *)((ulonglong)uVar39 >> 0x20);
            puVar14 = (undefined4 *)uVar39;
            if (puVar14 == (undefined4 *)0x0) {
LAB_0c213eb2:
              if (pbVar23 == (byte *)0x0) {
LAB_0c213ed6:
                pbVar31 = (byte *)0x0;
                goto LAB_0c213d2e;
              }
              goto LAB_0c213eb4;
            }
            uVar30 = puVar8[0xb];
            if (uVar30 == 0) {
              puVar6 = (undefined4 *)(*(code *)*puVar8)(puVar43,0x10);
              if (puVar6 == (undefined4 *)0x0) {
                (*(code *)puVar8[1])(puVar43,puVar14);
                pbVar26 = extraout_r1;
                goto LAB_0c213eb2;
              }
              uVar30 = 1;
              puVar6[2] = 0;
              puVar6[1] = 0;
              puVar6[3] = 0;
              *puVar6 = 1;
              *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
              *puVar14 = puVar6;
              puVar8[0xe] = puVar14;
              puVar8[0xf] = 1;
              puVar8[0xb] = uStack_b4;
              puVar8[10] = puVar8[10] + 1;
LAB_0c213ca0:
              uVar12 = (uVar30 + 1) * 2;
              uVar7 = uVar30 + 1;
              while( true ) {
                uVar20 = uVar7;
                if (uVar30 == uStack_b4 - 1) {
                  puVar14[uVar30] = 1;
                }
                else {
                  puVar14[uVar30] = uVar12 | 1;
                }
                if (uStack_b4 <= uVar20) break;
                uVar12 = uVar12 + 2;
                puVar14 = (undefined4 *)puVar8[0xe];
                uVar7 = uVar20 + 1;
                uVar30 = uVar20;
              }
            }
            else {
              puVar8[0xe] = puVar14;
              puVar8[0xf] = uVar30;
              puVar8[0xb] = uStack_b4;
              if (uVar30 < uStack_b4) goto LAB_0c213ca0;
            }
            if (pbVar23 != (byte *)0x0) goto LAB_0c213ce0;
            uVar39 = (*(code *)*puVar8)(puVar8 + 4,0x10);
            pbVar26 = (byte *)((ulonglong)uVar39 >> 0x20);
            pbVar15 = (byte *)uVar39;
            if (pbVar15 == (byte *)0x0) goto LAB_0c213ed6;
            pbVar15[0] = 1;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            pbVar15[4] = 0;
            pbVar15[5] = 0;
            pbVar15[6] = 0;
            pbVar15[7] = 0x80;
          }
          pbVar26 = (byte *)puVar8[0xe];
          pbVar31 = (byte *)puVar8[0xf];
          puVar8[0xf] = *(uint *)(pbVar26 + (int)pbVar31 * 4) >> 1;
          *(byte **)(pbVar26 + (int)pbVar31 * 4) = pbVar15;
          *(uint *)(pbVar15 + 8) = uVar21 | 0x40000000;
          *(byte **)(pbVar15 + 0xc) = pbVar31;
          puVar8[10] = puVar8[10] + 1;
          *(undefined4 *)(pbVar15 + 0xc) = *(undefined4 *)(puVar8[0xd] + iVar22);
          *(byte **)(puVar8[0xd] + iVar22) = pbVar31;
          if ((int)puVar8[0xc] <= (int)puVar8[10]) {
            FUN_0c211d20(puVar8,puVar8[9] << 1);
            pbVar26 = extraout_r1_01;
          }
LAB_0c213d2e:
          return CONCAT44(pbVar26,pbVar31);
        }
        uVar21 = (((uint)*(byte *)(iVar29 + 0x11) << 0x1a) >> 0x1e) - 1 & 0xff;
        if (uVar21 < 3) {
          piVar28 = *(int **)(uVar21 * 4 + 0x2cd87dc4);
          goto LAB_0c246cb0;
        }
      }
      else if (uVar21 < 0x2e) {
        if (uVar21 == 0x10) goto LAB_0c246c94;
      }
      else if (uVar21 == 0x31) goto LAB_0c246c94;
      piVar28 = (int *)0x2cbe2b3c;
    }
LAB_0c246cb0:
    iStack_68 = 0;
    iStack_78 = 0x38;
    iStack_70 = iVar25;
    iStack_6c = iVar22;
    uVar41 = FUN_0c223e3c(piVar11);
    if ((int)(uVar41 >> 0x20) == 3) {
      uVar21 = *(uint *)(piVar11[4] + 0x2c);
      if (uVar21 < 0x32) {
        iVar22 = 0xc246d2b;
        FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
        iStack_90 = 0;
        iStack_98 = 0;
        pbStack_84 = unaff_r9;
        piStack_80 = piVar34;
        iStack_7c = iVar22;
        if (uVar21 == 2) {
          uVar35 = func_0x0c5975d8(0x2cc302c0);
          uVar41 = FUN_0c2310e4(3,0x2cc302c0,uVar35);
        }
        else {
          if (uVar21 != 3) {
            uVar42 = FUN_0c23f2f4();
            iVar22 = (int)(uVar42 >> 0x20);
            piVar34 = (int *)uVar42;
            if (iVar22 == 6) goto LAB_0c246e88;
            if (iVar22 == -1) {
              uVar39 = FUN_0c226a2c(3,0xffffffff,piVar34,0xffffffff);
              if (-1 < (int)uVar39) {
                if ((int)uVar39 == 0) {
                  uVar21 = (uint)*(ushort *)((int)piVar34 + 6);
                  if (uVar21 == 0xd) {
                    uVar41 = FUN_0c223e3c(3,0xce,piVar34,0xffffffff,0xce);
                    uVar35 = 0x9c;
                    goto LAB_0c246e00;
                  }
                  if (uVar21 == 0x29) {
                    if (*(char *)(piVar34[8] + 0x10) != '\0') goto LAB_0c246efa;
                  }
                  else {
                    if (*(int *)(*(int *)(iRam00000013 + 0x44) + uVar21 * 0x18 + 0x10) != 0) {
LAB_0c246efa:
                      uVar35 = 0x9c;
                      goto LAB_0c246de6;
                    }
                    if ((uVar21 < 0x13) && ((int)((0x40778U >> (uVar21 & 0xff)) << 0x1f) < 0))
                    goto LAB_0c246d7c;
                  }
                  uVar41 = FUN_0c223e3c(3,0xce,piVar34,0xffffffff,0xce);
                  uVar35 = 0x91;
                }
                else {
                  uVar35 = 0x92;
LAB_0c246de6:
                  uVar41 = FUN_0c223e3c(3,0xce,piVar34,0xffffffff,0xce);
                }
                goto LAB_0c246e00;
              }
              iVar22 = *piVar34;
              *piVar34 = iVar22 + -1;
              if (iVar22 + -1 < 1) {
                FUN_0c2149a4(iRam00000013,(int)((ulonglong)uVar39 >> 0x20),piVar34,0xffffffff);
              }
            }
            else {
              uVar21 = (uint)*(ushort *)((int)piVar34 + 6);
              if ((uVar21 < 0x13) && ((int)((0x40778U >> (uVar21 & 0xff)) << 0x1f) < 0)) {
LAB_0c246d7c:
                uVar35 = *(undefined4 *)(*(int *)(iRam00000013 + 0x44) + uVar21 * 0x18 + 4);
              }
              else {
                uVar35 = 0x91;
              }
              uVar41 = FUN_0c223e3c(3,0xce,piVar34,iVar22,0xce);
              if (0xfffffff4ffffffff < uVar42) {
LAB_0c246e00:
                iVar25 = *piVar34;
                *piVar34 = iVar25 + -1;
                if (iVar25 + -1 < 1) {
                  FUN_0c2149a4(iRam00000013,(int)(uVar41 >> 0x20),piVar34,iVar22);
                }
              }
              iVar22 = (int)(uVar41 >> 0x20);
              piVar34 = (int *)uVar41;
              if (iVar22 != 6) {
                if (iVar22 != -7) {
                  if ((0xfffffff4ffffffff < uVar41) &&
                     (iVar25 = *piVar34, *piVar34 = iVar25 + -1, iVar25 + -1 < 1)) {
                    FUN_0c2149a4(iRam00000013,iVar22,piVar34,iVar22);
                  }
                  uVar41 = FUN_0c231374(3,uVar35,1);
                }
                goto LAB_0c246dba;
              }
            }
            piVar34 = (int *)0x0;
LAB_0c246e88:
            return CONCAT44(6,piVar34);
          }
          uVar35 = func_0x0c5975d8(0x2cbf9a18);
          uVar41 = FUN_0c2310e4(3,0x2cbf9a18,uVar35);
        }
LAB_0c246dba:
        piVar11 = (int *)0x3;
        iVar22 = 0x2cbe2b64;
        iStack_78 = 0x2cbefbd8;
        piVar36 = &iStack_78;
        unaff_r9 = pbStack_84;
        piVar34 = piStack_80;
        pbVar23 = (byte *)iStack_7c;
        goto code_r0x0c246808;
      }
      piVar18 = *(int **)(*(int *)(piVar11[4] + 0x38) + 0xc4);
      uVar41 = CONCAT44(0xfffffff9,piVar18);
      *piVar18 = *piVar18 + 1;
    }
    auStack_48[0] = 0x2cbe2b48;
    piVar36 = auStack_48;
    iVar22 = (int)piVar28;
    iStack_98 = (int)piStack_5c;
    piVar28 = piStack_58;
    iStack_90 = (int)pbStack_54;
    piVar18 = piStack_50;
    pbVar23 = pbStack_4c;
code_r0x0c246808:
    iVar25 = (int)(uVar41 >> 0x20);
    piVar16 = (int *)uVar41;
    piVar36[-1] = (int)pbVar23;
    piVar36[-2] = (int)piVar32;
    piVar36[-3] = (int)piVar34;
    piVar36[-4] = (int)unaff_r9;
    piVar36[-5] = (int)piVar33;
    piVar36[-6] = (int)piVar18;
    piVar36[-7] = iStack_90;
    piVar36[-8] = (int)piVar28;
    piVar36[-9] = iStack_98;
    piVar36[-0x11] = iVar22;
    if (iVar25 == -7) {
      piVar36[-0x12] = -7;
      uVar39 = CONCAT44(0xfffffff9,piVar16);
    }
    else {
      piVar36[-0x16] = 0;
      uVar39 = FUN_0c21a550();
      iVar22 = (int)((ulonglong)uVar39 >> 0x20);
      if ((0xfffffff4ffffffff < uVar41) &&
         (iVar37 = *piVar16, *piVar16 = iVar37 + -1, iVar37 + -1 < 1)) {
        FUN_0c2149a4(piVar11[4],iVar22,piVar16,iVar25);
      }
      piVar36[-0x12] = iVar22;
      if (iVar22 == 6) {
        return 0x600000000;
      }
      iVar22 = piVar36[-0x11];
    }
    uVar27 = (undefined4)((ulonglong)uVar39 >> 0x20);
    piVar32 = (int *)uVar39;
    iVar22 = func_0x0c5975d8(iVar22);
    iVar25 = func_0x0c5975d8(*piVar36);
    uVar21 = (uint)(*(byte *)((int)piVar32 + 7) >> 7);
    puVar8 = (undefined4 *)piVar11[4];
    uVar30 = (piVar32[1] & 0x7fffffffU) + iVar22 + iVar25;
    pcVar17 = (code *)*puVar8;
    piVar36[-0xc] = uVar21;
    piVar36[-0x13] = uVar21;
    piVar36[-0x10] = (int)piVar11;
    piVar36[-0xe] = 0;
    piVar36[-0xb] = 0;
    piVar36[-0xd] = uVar30;
    uVar39 = (*pcVar17)(puVar8 + 4,(0x11 - uVar21) + (uVar30 << uVar21));
    uVar35 = (undefined4)((ulonglong)uVar39 >> 0x20);
    puVar8 = (undefined4 *)uVar39;
    uVar21 = piVar36[-0x13];
    if (puVar8 == (undefined4 *)0x0) {
      iVar22 = piVar11[4];
      if (*(char *)(iVar22 + 0x88) == '\0') {
        *(undefined1 *)(iVar22 + 0x88) = 1;
        FUN_0c22c384(piVar11,0x2cbf6e20);
        *(undefined1 *)(iVar22 + 0x88) = 0;
        uVar35 = extraout_r1_08;
        if (*(code **)(iVar22 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar22 + 0xdc))(piVar11);
          uVar35 = extraout_r1_09;
        }
      }
      piVar36[-0xf] = 0;
      if ((0xfffffff4 < (uint)piVar36[-0x12]) &&
         (iVar22 = *piVar32, *piVar32 = iVar22 + -1, iVar22 + -1 < 1)) {
        FUN_0c2149a4(piVar11[4],uVar35,piVar32,uVar27);
      }
      return 0x600000000;
    }
    *puVar8 = 1;
    uVar30 = puVar8[1] & 0x80000000 | uVar30 & 0x7fffffff;
    puVar8[1] = uVar30;
    puVar8[2] = 0;
    puVar8[3] = 0;
    iVar37 = piVar36[-0x11];
    *(byte *)((int)puVar8 + 7) = (byte)(uVar30 >> 0x18) & 0x7f | (byte)((uVar21 & 1) << 7);
    piVar36[-0xf] = (int)puVar8;
    FUN_0c22e870(piVar36 + -0x10,iVar37,iVar22);
    if ((piVar32[1] & 0x7fffffffU) != 0) {
      if (*(char *)((int)piVar32 + 7) < '\0') {
        FUN_0c22e7bc(piVar36 + -0x10,piVar32,0,piVar32[1] & 0x7fffffffU);
      }
      else {
        FUN_0c22e870(piVar36 + -0x10,piVar32 + 4);
      }
    }
    FUN_0c22e870(piVar36 + -0x10,*piVar36,iVar25);
    if ((0xfffffff4 < (uint)piVar36[-0x12]) &&
       (iVar22 = *piVar32, *piVar32 = iVar22 + -1, iVar22 + -1 < 1)) {
      FUN_0c2149a4(piVar11[4],extraout_r1_07,piVar32,uVar27);
    }
    uVar41 = FUN_0c212220(piVar36 + -0x10);
    return uVar41;
  }
  auStack_48[0] = 0;
  uVar42 = FUN_0c21a550(param_1,iVar22,piVar32,iVar22);
  iVar37 = (int)(uVar42 >> 0x20);
  iVar25 = iVar37;
  if ((0xfffffff4ffffffff < uVar41) && (iVar29 = *piVar32, *piVar32 = iVar29 + -1, iVar29 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar37,piVar32,iVar22);
    iVar25 = extraout_r1_10;
  }
  if (iVar37 == 6) {
    return 0x600000000;
  }
LAB_0c246aec:
  piVar33 = (int *)(uVar42 >> 0x20);
  unaff_r9 = (byte *)uVar42;
  auStack_48[0] = 0x35;
  puStack_38 = (undefined4 *)0x0;
  iStack_40 = param_3;
  iStack_3c = param_4;
  uVar41 = FUN_0c223e3c(param_1,iVar25,param_3,0xffffffff);
  iVar22 = (int)(uVar41 >> 0x20);
  if (iVar22 == 3) {
    iVar22 = *(int *)(param_1 + 0x10);
    param_4 = 0;
    piVar34 = piVar33;
    piVar32 = piVar33;
    if (*(uint *)(iVar22 + 0x2c) < 0x32) goto LAB_0c246c2c;
    piVar32 = *(int **)(*(int *)(iVar22 + 0x38) + 0xc4);
    uVar41 = CONCAT44(0xfffffff9,piVar32);
    *piVar32 = *piVar32 + 1;
    uVar40 = CONCAT44(0xfffffff9,piVar32);
    uStack_30 = CONCAT44(uStack_30._4_4_,(int *)uStack_30);
    if ((piVar33 != (int *)0xfffffff9) ||
       (uVar40 = CONCAT44(0xfffffff9,piVar32),
       uStack_30 = CONCAT44(uStack_30._4_4_,(int *)uStack_30),
       (*(uint *)(unaff_r9 + 4) & 0x7fffffff) != 0)) goto LAB_0c246bec;
  }
  else {
    auStack_48[0] = 0;
    uStack_30 = uVar41;
    uVar41 = FUN_0c21a550(param_1,iVar22,(int)uVar41,iVar22);
    iVar25 = (int)(uVar41 >> 0x20);
    iVar22 = iVar25;
    if (0xfffffff4ffffffff < uStack_30) {
      iVar22 = *(int *)uStack_30 + -1;
      *(int *)uStack_30 = iVar22;
      if (iVar22 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        iVar22 = extraout_r1_11;
      }
    }
    if (iVar25 == 6) {
      if ((0xfffffff4ffffffff < uVar42) &&
         (iVar25 = *(int *)unaff_r9, *(int *)unaff_r9 = iVar25 + -1, iVar25 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar22,unaff_r9,piVar33);
      }
      return 0x600000000;
    }
    if ((piVar33 != (int *)0xfffffff9) || ((*(uint *)(unaff_r9 + 4) & 0x7fffffff) != 0)) {
      uVar40 = uVar41;
      if (iVar25 == -7) {
LAB_0c246bec:
        uVar41 = uVar40;
        if ((*(uint *)((int)uVar41 + 4) & 0x7fffffff) == 0) goto FUN_0c21b470;
      }
      auStack_48[0] = 0x2cd056d4;
      uVar42 = FUN_0c246808(param_1,0x2ccef414,unaff_r9,piVar33);
    }
  }
FUN_0c21b470:
  iVar22 = (int)(uVar41 >> 0x20);
  piVar32 = (int *)uVar41;
  iVar25 = (int)(uVar42 >> 0x20);
  piVar33 = (int *)uVar42;
  uStack_30._4_4_ = param_1;
  uVar40 = uVar42;
  if (iVar25 == -7) {
LAB_0c21b488:
    uVar35 = (undefined4)(uVar40 >> 0x20);
    piVar33 = (int *)uVar40;
    if (iVar22 == -7) {
      uVar39 = CONCAT44(0xfffffff9,piVar32);
      uVar5 = CONCAT44(0xfffffff9,piVar32);
      if ((piVar32[1] & 0x7fffffffU) == 0) goto LAB_0c21b520;
LAB_0c21b4a0:
      uStack_30._0_4_ = (int *)((ulonglong)uVar39 >> 0x20);
      uVar21 = (uint)(int *)uStack_30;
      piVar32 = (int *)uVar39;
      if ((*piVar33 == 1) &&
         (-1 < (int)((uint)(*(byte *)((int)piVar33 + 7) ^ *(byte *)((int)piVar32 + 7)) << 0x18))) {
        uVar7 = (**(code **)(*(int *)(uStack_30._4_4_ + 0x10) + 0xc))(piVar33);
        uVar12 = piVar33[1] & 0x7fffffff;
        uVar30 = uVar12 + (piVar32[1] & 0x7fffffffU);
        if ((uVar30 << (uint)(*(byte *)((int)piVar32 + 7) >> 7)) +
            (0x11 - (uint)(*(byte *)((int)piVar33 + 7) >> 7)) <= uVar7) {
          if (*(char *)((int)piVar33 + 7) < '\0') {
            func_0x0c595e30((int)piVar33 + uVar12 * 2 + 0x10,piVar32 + 4,
                            (piVar32[1] & 0x7fffffffU) << 1);
            piVar33[1] = piVar33[1] & 0x80000000U |
                         (piVar33[1] & 0x7fffffffU) + (piVar32[1] & 0x7fffffffU) & 0x7fffffff;
          }
          else {
            func_0x0c595e30((int)piVar33 + uVar12 + 0x10,piVar32 + 4);
            uVar21 = (piVar33[1] & 0x7fffffffU) + (piVar32[1] & 0x7fffffffU);
            piVar33[1] = piVar33[1] & 0x80000000U | uVar21 & 0x7fffffff;
            *(undefined1 *)((int)piVar33 + uVar21 + 0x10) = 0;
          }
          goto LAB_0c21b51a;
        }
      }
      else {
        uVar30 = (piVar33[1] & 0x7fffffffU) + (piVar32[1] & 0x7fffffffU);
      }
      if ((int)uVar30 < 0x40000000) {
        puStack_34 = (undefined4 *)
                     (uint)(byte)((*(byte *)((int)piVar32 + 7) | *(byte *)((int)piVar33 + 7)) >> 7);
        puVar8 = (undefined4 *)
                 (*(code *)**(undefined4 **)(uStack_30._4_4_ + 0x10))
                           (*(undefined4 **)(uStack_30._4_4_ + 0x10) + 4,
                            (uVar30 << (int)puStack_34) + (0x11 - (int)puStack_34));
        if (puVar8 == (undefined4 *)0x0) {
          FUN_0c22c470(uStack_30._4_4_);
          uVar39 = 0x600000000;
        }
        else {
          puVar8[2] = 0;
          puVar8[3] = 0;
          *puVar8 = 1;
          *(byte *)((int)puVar8 + 7) =
               *(byte *)((int)puVar8 + 7) & 0x7f | (byte)(((uint)puStack_34 & 1) << 7);
          puVar8[1] = puVar8[1] & 0x80000000 | uVar30 & 0x7fffffff;
          if (puStack_34 == (undefined4 *)0x0) {
            puStack_38 = puStack_34;
            puStack_34 = puVar8 + 4;
            func_0x0c595e30(puStack_34,piVar33 + 4,piVar33[1] & 0x7fffffff);
            func_0x0c595e30((piVar33[1] & 0x7fffffffU) + (int)puStack_34,piVar32 + 4,
                            piVar32[1] & 0x7fffffff);
            *(char *)((int)puVar8 + uVar30 + 0x10) = (char)puStack_38;
          }
          else {
            uVar30 = piVar33[1] & 0x7fffffff;
            if (*(char *)((int)piVar33 + 7) < '\0') {
              func_0x0c595e30(puVar8 + 4,piVar33 + 4,uVar30 << 1);
              uVar30 = piVar33[1] & 0x7fffffff;
            }
            else if (uVar30 != 0) {
              pbVar23 = (byte *)((int)piVar33 + 0xf);
              pbVar15 = pbVar23 + uVar30;
              puVar13 = (ushort *)((int)puVar8 + 0xe);
              do {
                pbVar23 = pbVar23 + 1;
                puVar13 = puVar13 + 1;
                *puVar13 = (ushort)*pbVar23;
              } while (pbVar15 != pbVar23);
              uVar30 = piVar33[1] & 0x7fffffff;
            }
            puVar13 = (ushort *)((int)(puVar8 + 4) + uVar30 * 2);
            uVar30 = piVar32[1] & 0x7fffffff;
            if (*(char *)((int)piVar32 + 7) < '\0') {
              func_0x0c595e30(puVar13,piVar32 + 4,uVar30 << 1);
            }
            else if (uVar30 != 0) {
              pbVar23 = (byte *)((int)piVar32 + 0xf);
              puVar9 = puVar13;
              do {
                pbVar23 = pbVar23 + 1;
                puVar10 = puVar9 + 1;
                *puVar9 = (ushort)*pbVar23;
                puVar9 = puVar10;
              } while (puVar10 != puVar13 + uVar30);
            }
          }
          uVar39 = CONCAT44(0xfffffff9,puVar8);
        }
      }
      else {
        uVar39 = FUN_0c22c384(uStack_30._4_4_,0x2cbe1ccc);
      }
      puVar8 = (undefined4 *)((ulonglong)uVar39 >> 0x20);
      uVar27 = (undefined4)uVar39;
      if ((0xfffffff4ffffffff < uVar40) &&
         (iVar22 = *piVar33, *piVar33 = iVar22 + -1, iVar22 + -1 < 1)) {
        puStack_34 = puVar8;
        FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar33,uVar35);
        puVar8 = puStack_34;
      }
      bVar38 = 0xfffffff4 < (int *)uStack_30;
      uStack_30._0_4_ = puVar8;
      if ((bVar38) && (iVar22 = *piVar32, *piVar32 = iVar22 + -1, iVar22 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar32,uVar21);
      }
      goto LAB_0c21b5fc;
    }
    iStack_40 = 0;
    uVar39 = FUN_0c21a550(uStack_30._4_4_,0,piVar32,iVar22);
    uVar30 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar21 = uVar30;
    if ((0xfffffff4ffffffff < uVar41) &&
       (iVar25 = *piVar32, *piVar32 = iVar25 + -1, iVar25 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar32,iVar22);
      uVar21 = extraout_r1_05;
    }
    uStack_30._0_4_ = (int *)uVar30;
    if (uVar30 != 6) {
      if ((*(uint *)((int)uVar39 + 4) & 0x7fffffff) != 0) goto LAB_0c21b4a0;
LAB_0c21b51a:
      uVar5 = uVar39;
      if ((int *)uStack_30 < 0xfffffff5) {
        return uVar40;
      }
LAB_0c21b520:
      piVar32 = (int *)uVar5;
      iVar22 = *piVar32;
      *piVar32 = iVar22 + -1;
      if (iVar22 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar32,
                     (int)((ulonglong)uVar5 >> 0x20));
      }
      return uVar40;
    }
    FUN_0c214a60(uStack_30._4_4_,uVar21,piVar33,uVar35);
  }
  else {
    iStack_40 = 0;
    uVar40 = FUN_0c21a550();
    iVar29 = (int)(uVar40 >> 0x20);
    iVar37 = iVar29;
    if ((0xfffffff4ffffffff < uVar42) &&
       (iVar24 = *piVar33, *piVar33 = iVar24 + -1, iVar24 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar33,iVar25);
      iVar37 = extraout_r1_06;
    }
    if (iVar29 != 6) goto LAB_0c21b488;
    FUN_0c214a60(uStack_30._4_4_,iVar37,piVar32,iVar22);
  }
  uVar27 = 0;
  uStack_30._0_4_ = (undefined4 *)0x6;
LAB_0c21b5fc:
  return CONCAT44((int *)uStack_30,uVar27);
  while (pbVar23 = pbVar15, pbVar15 != pbVar31) {
LAB_0c23127e:
    pbVar15 = pbVar23 + 1;
    if (0x3f < (*pbVar23 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar21 = 0xfffd;
  pbVar23 = pbVar31;
LAB_0c23119e:
  pbVar15 = pbVar23;
  if (iVar22 < (int)piVar32) {
    piVar32 = piStack_74;
    if (iStack_70 != 0) {
      *(short *)(iStack_7c + (iVar22 + 8) * 2) = (short)uVar21;
      iVar22 = iVar22 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar21 < 0x100) {
      *(char *)(iStack_7c + iVar22 + 0x10) = (char)uVar21;
      iVar22 = iVar22 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&piStack_80);
  iVar22 = iStack_78;
  piVar32 = piStack_74;
  goto joined_r0x0c23114e;
}


