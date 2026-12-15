// FUN_0c246a94 @ 0xc246a94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

int * FUN_0c246a94(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  int *piVar12;
  int *piVar13;
  short *psVar14;
  uint uVar15;
  ushort *puVar16;
  uint extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  byte *pbVar17;
  int *piVar18;
  code *pcVar19;
  int iVar20;
  int *piVar21;
  short *psVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  int *piVar30;
  uint uVar31;
  byte *pbVar32;
  undefined4 uVar33;
  int *piVar34;
  byte *unaff_r9;
  undefined4 uVar35;
  int *piVar36;
  int *piVar37;
  int iVar38;
  bool bVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  undefined4 *puVar44;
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
  
  if (param_4 != -1) {
    piVar12 = (int *)FUN_0c226198(param_1,4,0x2cbe2f54);
    return piVar12;
  }
  piVar34 = (int *)0x0;
  auStack_48[0] = 0x38;
  puStack_38 = (undefined4 *)0x0;
  iStack_40 = param_3;
  iStack_3c = param_4;
  uVar42 = FUN_0c223e3c();
  iVar29 = (int)(uVar42 >> 0x20);
  piVar12 = (int *)uVar42;
  if (iVar29 == 3) {
    iVar27 = *(int *)(param_1 + 0x10);
    iVar29 = -1;
    piVar36 = (int *)0x3;
    if (0x93 < *(uint *)(iVar27 + 0x2c)) {
      iVar27 = *(int *)(iVar27 + 0x38);
      piVar12 = *(int **)(iVar27 + 0x24c);
      if (((*(byte *)((int)piVar12 + 0xb) & 0xc0) != 0x40) && (piVar12[1] == -0x80000000)) {
        piVar12 = *(int **)(iVar27 + 0xc4);
      }
      uVar43 = CONCAT44(0xfffffff9,piVar12);
      *piVar12 = *piVar12 + 1;
      goto LAB_0c246aec;
    }
LAB_0c246c2c:
    iVar20 = 0;
    iVar38 = 0xc246c39;
    piVar13 = (int *)FUN_0ca3dfe4(0x2cbe1774,0xc81);
    piStack_5c = (int *)(param_3 >> 0x1d);
    piVar21 = &iStack_60;
    piStack_58 = (int *)iVar29;
    pbStack_54 = (byte *)param_3;
    piStack_50 = (int *)&uStack_30;
    pbStack_4c = (byte *)iVar38;
    if (iVar27 != -1) goto LAB_0c246c54;
    uVar24 = (uint)*(ushort *)(iVar20 + 6);
    if (uVar24 == 0xd) goto LAB_0c246c94;
    if (uVar24 == 0x29) {
      if (*(char *)(*(int *)(iVar20 + 0x20) + 0x10) == '\0') goto LAB_0c246c54;
      piVar30 = (int *)0x2cbe2b3c;
    }
    else {
      if (*(int *)(*(int *)(piVar13[4] + 0x44) + uVar24 * 0x18 + 0x10) == 0) {
LAB_0c246c54:
        FUN_0c22687c(piVar13,0x2cbe1cf0);
        return (int *)0x0;
      }
      if (uVar24 == 0x2d) {
LAB_0c246c94:
        iVar26 = *(int *)(iVar20 + 0x20);
        if (((int)((uint)*(byte *)(iVar26 + 0x12) << 0x1d) < 0) &&
           (pbVar25 = *(byte **)(iVar26 + 0x54), pbVar25 != (byte *)0x0)) {
          piVar12 = *(int **)(iVar26 + 0x48);
          pbVar32 = pbVar25 + (int)piVar12;
          pbVar17 = pbVar25;
          iStack_68 = (int)piStack_5c;
          iStack_60 = param_3;
          piStack_5c = (int *)&uStack_30;
          if (pbVar25 < pbVar32) {
            do {
              pbStack_4c = pbVar17 + 1;
              if ((char)*pbVar17 < '\0') {
                uVar24 = (int)pbVar17 - (int)pbVar25;
                goto joined_r0x0c231116;
              }
              pbVar17 = pbStack_4c;
            } while (pbVar32 != pbStack_4c);
            uVar24 = (int)pbVar32 - (int)pbVar25;
            pbVar17 = pbVar32;
joined_r0x0c231116:
            if (0x3fffffff < uVar24) {
              pbStack_54 = (byte *)0x2cbe1ccc;
              ppiStack_64 = &piStack_50;
              piStack_58 = (int *)iVar38;
              piStack_50 = piVar12;
              piVar12 = (int *)FUN_0c226198(piVar13,6,0x2cbe1ccc);
              return piVar12;
            }
          }
          else {
            uVar24 = 0;
          }
          ppiStack_64 = (int **)iVar29;
          piStack_58 = piVar34;
          pbStack_54 = unaff_r9;
          piStack_50 = piVar36;
          if (pbVar32 != pbVar17) {
            iStack_70 = 0;
            iStack_6c = 0;
            iStack_78 = 0;
            piStack_80 = piVar13;
            piStack_74 = piVar12;
            pbStack_4c = (byte *)iVar38;
            iStack_7c = FUN_0c230b48(piVar13,piVar12);
            if (iStack_7c == 0) {
              (**(code **)(piVar13[4] + 4))(piVar13[4] + 0x10,0);
              return (int *)0x0;
            }
            FUN_0c22e870(&piStack_80,pbVar25,uVar24);
            iVar29 = iStack_78;
            piVar12 = piStack_74;
joined_r0x0c23114e:
            while( true ) {
              iStack_78 = iVar29;
              piStack_74 = piVar12;
              if (pbVar32 <= pbVar17) {
                piVar12 = (int *)FUN_0c212220(&piStack_80);
                return piVar12;
              }
              bVar1 = *pbVar17;
              if ((char)*pbVar17 < '\0') break;
              if ((iVar29 < (int)piVar12) ||
                 (iVar29 = FUN_0c22e6d4(&piStack_80,iVar29 + 1,bVar1), iVar29 == 0)) {
                if (iStack_70 == 0) {
                  *(byte *)(iStack_7c + iStack_78 + 0x10) = bVar1;
                  iStack_78 = iStack_78 + 1;
                }
                else {
                  *(ushort *)(iStack_7c + (iStack_78 + 8) * 2) = (ushort)bVar1;
                  iStack_78 = iStack_78 + 1;
                }
              }
              pbVar17 = pbVar17 + 1;
              iVar29 = iStack_78;
              piVar12 = piStack_74;
            }
            uVar24 = FUN_0c277048(pbVar17,(int)pbVar32 - (int)pbVar17,&pbStack_84);
            pbVar25 = pbStack_84;
            if (0xffff < uVar24) {
              if (uVar24 < 0x110000) {
                if ((iVar29 < (int)piVar12) && (iStack_70 != 0)) {
                  iStack_78 = iVar29 + 1;
                  *(short *)(iStack_7c + (iVar29 + 8) * 2) =
                       (short)(uVar24 - 0x10000 >> 10) + -0x2800;
                }
                else {
                  FUN_0c22ea20(&piStack_80);
                  piVar12 = piStack_74;
                }
                uVar24 = (uVar24 & 0x3ff) + 0xdc00;
                iVar29 = iStack_78;
              }
              else {
                pbVar25 = pbVar17;
                if (pbVar17 < pbVar32) {
                  do {
                    pbVar28 = pbVar17 + 1;
                    if (0x3f < (*pbVar17 ^ 0x80)) {
                      pbVar25 = pbVar17;
                      if ((pbVar17 < pbVar32) && (pbVar25 = pbVar17 + 1, pbVar25 < pbVar32))
                      goto LAB_0c23127e;
                      break;
                    }
                    pbVar17 = pbVar28;
                    pbVar25 = pbVar32;
                  } while (pbVar28 != pbVar32);
                }
LAB_0c23124a:
                uVar24 = 0xfffd;
              }
            }
            goto LAB_0c23119e;
          }
          if (0 < (int)piVar12) {
            pbStack_4c = (byte *)iVar38;
            piVar34 = (int *)FUN_0c230b48(piVar13,piVar12);
            if (piVar34 == (int *)0x0) {
              return (int *)0x0;
            }
            func_0x0c595e30(piVar34 + 4,pbVar25,piVar12);
            *(undefined1 *)((int)piVar34 + (int)(piVar12 + 4)) = 0;
            return piVar34;
          }
          if (0x31 < *(uint *)(piVar13[4] + 0x2c)) {
            piVar12 = *(int **)(*(int *)(piVar13[4] + 0x38) + 0xc4);
            *piVar12 = *piVar12 + 1;
            return piVar12;
          }
          iVar27 = 0;
          pbStack_4c = (byte *)iVar38;
          uVar40 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
          pbVar25 = (byte *)((ulonglong)uVar40 >> 0x20);
          iVar29 = (int)uVar40;
          uVar24 = (int)pbVar32 >> 0x1d;
          if (((iVar27 == 0) || (9 < *pbVar25 - 0x30)) &&
             (piVar12 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar29 + 0x10),pbVar25,iVar27),
             piVar12 != (int *)0x0)) {
            return piVar12;
          }
          uVar40 = FUN_0c2310e4(iVar29,pbVar25,iVar27);
          piVar12 = (int *)uVar40;
          if ((int)((ulonglong)uVar40 >> 0x20) == 6) {
            return (int *)0x0;
          }
          puVar9 = *(undefined4 **)(iVar29 + 0x10);
          uVar31 = piVar12[1] & 0x7fffffff;
          if ((uVar31 + 0x7fffffff & 0x7fffffff) < 10) {
            if (*(char *)((int)piVar12 + 7) < '\0') {
              uVar8 = (uint)*(ushort *)(piVar12 + 4);
            }
            else {
              uVar8 = (uint)*(byte *)(piVar12 + 4);
            }
            uVar15 = uVar8 - 0x30;
            if (uVar15 < 10) {
              if (uVar8 == 0x30) {
                if (uVar31 == 1) {
                  piVar34 = (int *)0x80000000;
                  goto LAB_0c214180;
                }
              }
              else {
                if (uVar31 == 1) {
                  piVar34 = (int *)(uVar15 | 0x80000000);
                  goto LAB_0c214180;
                }
                if (*(char *)((int)piVar12 + 7) < '\0') {
                  uVar8 = *(ushort *)((int)piVar12 + 0x12) - 0x30;
                  if (uVar8 < 10) {
                    lVar2 = (ulonglong)uVar15 * 10 + (longlong)(int)uVar8;
                    uVar8 = (uint)lVar2;
                    if (uVar31 != 2) {
                      uVar15 = *(ushort *)(piVar12 + 5) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      lVar2 = lVar2 * 5;
                      uVar23 = (uint)lVar2;
                      uVar8 = uVar15 + uVar23 * 2;
                      iVar29 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar23,uVar23) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar23 * 2);
                      if (uVar31 != 3) {
                        uVar15 = *(ushort *)((int)piVar12 + 0x16) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar39 = CARRY4(uVar8 * 4,uVar8);
                        uVar4 = uVar8 * 5;
                        uVar23 = uVar8 >> 0x1e;
                        uVar3 = uVar8 * 10;
                        uVar8 = uVar15 + uVar3;
                        iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                        if (uVar31 != 4) {
                          uVar15 = *(ushort *)(piVar12 + 6) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar23 = uVar8 >> 0x1e;
                          bVar39 = CARRY4(uVar8 * 4,uVar8);
                          uVar4 = uVar8 * 5;
                          uVar3 = uVar8 * 10;
                          uVar8 = uVar15 + uVar3;
                          iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                          if (uVar31 != 5) {
                            uVar15 = *(ushort *)((int)piVar12 + 0x1a) - 0x30;
                            if (9 < uVar15) goto code_r0x0c213b7e;
                            bVar39 = CARRY4(uVar8 * 4,uVar8);
                            uVar4 = uVar8 * 5;
                            uVar23 = uVar8 >> 0x1e;
                            uVar3 = uVar8 * 10;
                            uVar8 = uVar15 + uVar3;
                            iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                            if (uVar31 != 6) {
                              uVar15 = *(ushort *)(piVar12 + 7) - 0x30;
                              if (9 < uVar15) goto code_r0x0c213b7e;
                              uVar23 = uVar8 >> 0x1e;
                              bVar39 = CARRY4(uVar8 * 4,uVar8);
                              uVar4 = uVar8 * 5;
                              uVar3 = uVar8 * 10;
                              uVar8 = uVar15 + uVar3;
                              iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                              if (uVar31 != 7) {
                                uVar15 = *(ushort *)((int)piVar12 + 0x1e) - 0x30;
                                if (9 < uVar15) goto code_r0x0c213b7e;
                                bVar39 = CARRY4(uVar8 * 4,uVar8);
                                uVar4 = uVar8 * 5;
                                uVar23 = uVar8 >> 0x1e;
                                uVar3 = uVar8 * 10;
                                uVar8 = uVar15 + uVar3;
                                iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                         (uint)CARRY4(uVar4,uVar4) +
                                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                                if (uVar31 != 8) {
                                  uVar15 = *(ushort *)(piVar12 + 8) - 0x30;
                                  if (9 < uVar15) goto code_r0x0c213b7e;
                                  uVar23 = uVar8 >> 0x1e;
                                  bVar39 = CARRY4(uVar8 * 4,uVar8);
                                  uVar4 = uVar8 * 5;
                                  uVar3 = uVar8 * 10;
                                  uVar8 = uVar15 + uVar3;
                                  iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                           (uint)CARRY4(uVar4,uVar4) +
                                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                                  if (uVar31 == 10) {
                                    uVar31 = (uint)*(ushort *)((int)piVar12 + 0x22);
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
                else {
                  uVar8 = *(byte *)((int)piVar12 + 0x11) - 0x30;
                  if (uVar8 < 10) {
                    lVar2 = (ulonglong)uVar15 * 10 + (longlong)(int)uVar8;
                    uVar8 = (uint)lVar2;
                    if (uVar31 != 2) {
                      uVar15 = *(byte *)((int)piVar12 + 0x12) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      lVar2 = lVar2 * 5;
                      uVar23 = (uint)lVar2;
                      uVar8 = uVar15 + uVar23 * 2;
                      iVar29 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar23,uVar23) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar23 * 2);
                      if (uVar31 != 3) {
                        uVar15 = *(byte *)((int)piVar12 + 0x13) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar39 = CARRY4(uVar8 * 4,uVar8);
                        uVar4 = uVar8 * 5;
                        uVar23 = uVar8 >> 0x1e;
                        uVar3 = uVar8 * 10;
                        uVar8 = uVar15 + uVar3;
                        iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                        if (uVar31 != 4) {
                          uVar15 = *(byte *)(piVar12 + 5) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar23 = uVar8 >> 0x1e;
                          bVar39 = CARRY4(uVar8 * 4,uVar8);
                          uVar4 = uVar8 * 5;
                          uVar3 = uVar8 * 10;
                          uVar8 = uVar15 + uVar3;
                          iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                          if (uVar31 != 5) {
                            uVar15 = *(byte *)((int)piVar12 + 0x15) - 0x30;
                            if (9 < uVar15) goto code_r0x0c213b7e;
                            bVar39 = CARRY4(uVar8 * 4,uVar8);
                            uVar4 = uVar8 * 5;
                            uVar23 = uVar8 >> 0x1e;
                            uVar3 = uVar8 * 10;
                            uVar8 = uVar15 + uVar3;
                            iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                            if (uVar31 != 6) {
                              uVar15 = *(byte *)((int)piVar12 + 0x16) - 0x30;
                              if (9 < uVar15) goto code_r0x0c213b7e;
                              uVar23 = uVar8 >> 0x1e;
                              bVar39 = CARRY4(uVar8 * 4,uVar8);
                              uVar4 = uVar8 * 5;
                              uVar3 = uVar8 * 10;
                              uVar8 = uVar15 + uVar3;
                              iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                              if (uVar31 != 7) {
                                uVar15 = *(byte *)((int)piVar12 + 0x17) - 0x30;
                                if (9 < uVar15) goto code_r0x0c213b7e;
                                bVar39 = CARRY4(uVar8 * 4,uVar8);
                                uVar4 = uVar8 * 5;
                                uVar23 = uVar8 >> 0x1e;
                                uVar3 = uVar8 * 10;
                                uVar8 = uVar15 + uVar3;
                                iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                         (uint)CARRY4(uVar4,uVar4) +
                                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                                if (uVar31 != 8) {
                                  uVar15 = *(byte *)(piVar12 + 6) - 0x30;
                                  if (9 < uVar15) goto code_r0x0c213b7e;
                                  uVar23 = uVar8 >> 0x1e;
                                  bVar39 = CARRY4(uVar8 * 4,uVar8);
                                  uVar4 = uVar8 * 5;
                                  uVar3 = uVar8 * 10;
                                  uVar8 = uVar15 + uVar3;
                                  iVar29 = (iVar29 + (iVar29 * 4 | uVar23) + (uint)bVar39) * 2 +
                                           (uint)CARRY4(uVar4,uVar4) +
                                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar3);
                                  if (uVar31 == 10) {
                                    uVar31 = (uint)*(byte *)((int)piVar12 + 0x19);
joined_r0x0c2142fa:
                                    uVar31 = uVar31 - 0x30;
                                    if (((9 < uVar31) ||
                                        (bVar39 = CARRY4(uVar8 * 4,uVar8), uVar3 = uVar8 * 5,
                                        uVar15 = uVar8 >> 0x1e, uVar23 = uVar8 * 10,
                                        uVar8 = uVar31 + uVar23,
                                        (iVar29 + (iVar29 << 2 | uVar15) + (uint)bVar39) * 2 +
                                        (uint)CARRY4(uVar3,uVar3) +
                                        ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar23) != 0))
                                       || ((int)uVar8 < 0)) goto code_r0x0c213b7e;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LAB_0c214326:
                    piVar34 = (int *)(uVar8 | 0x80000000);
LAB_0c214180:
                    iVar29 = *piVar12;
                    *piVar12 = iVar29 + -1;
                    if (iVar29 + -1 < 1) {
                      if (*(byte *)((int)piVar12 + 0xb) < 0x40) {
                        (*(code *)puVar9[1])(puVar9 + 4);
                      }
                      else {
                        FUN_0c210220();
                      }
                    }
                    return piVar34;
                  }
                }
              }
            }
          }
code_r0x0c213b7e:
          piVar34 = (int *)(uint)*(byte *)((int)piVar12 + 0xb);
          if (*(byte *)((int)piVar12 + 0xb) >> 6 == 1) {
            piVar36 = (int *)piVar12[3];
            if (((uint)piVar34 & 0xc0) != 0xc0) {
              piVar36 = *(int **)(puVar9[0xd] + (puVar9[9] - 1 & piVar12[2] & 0x3fffffffU) * 4);
              piVar34 = *(int **)(puVar9[0xe] + (int)piVar36 * 4);
              while (piVar12 != piVar34) {
                if (piVar36 == (int *)0x0) {
                  uVar31 = 0;
                  FUN_0ca3dfe4(0x2cbe1774,0xae1);
                  goto LAB_0c213e4e;
                }
                piVar36 = (int *)piVar34[3];
                piVar34 = *(int **)(puVar9[0xe] + (int)piVar36 * 4);
              }
            }
            if ((int)piVar36 < 0xd4) {
              *piVar12 = *piVar12 + -1;
              return piVar36;
            }
            return piVar36;
          }
          uVar24 = 1;
          uVar31 = piVar12[1] & 0x7fffffff;
          if (*(char *)((int)piVar12 + 7) < '\0') {
LAB_0c213e4e:
            if (uVar31 != 0) {
              puVar16 = (ushort *)((int)piVar12 + 0xe);
              puVar10 = puVar16 + uVar31;
              do {
                puVar16 = puVar16 + 1;
                uVar24 = uVar24 * 0x107 + (uint)*puVar16;
              } while (puVar10 != puVar16);
              goto LAB_0c213bb6;
            }
          }
          else if (uVar31 != 0) {
            pbVar25 = (byte *)((int)piVar12 + 0xf);
            pbVar17 = pbVar25 + uVar31;
            do {
              pbVar25 = pbVar25 + 1;
              uVar24 = uVar24 * 0x107 + (uint)*pbVar25;
            } while (pbVar17 != pbVar25);
LAB_0c213bb6:
            uVar24 = uVar24 & 0x3fffffff;
          }
          uVar8 = puVar9[9] - 1 & uVar24;
          piVar36 = *(int **)(puVar9[0xd] + uVar8 * 4);
          iVar29 = uVar8 * 4;
          if (piVar36 == (int *)0x0) {
            if (puVar9[0xf] == 0) {
              iVar27 = puVar9[0xb] * 3;
              if (iVar27 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
              uStack_b4 = iVar27 >> 1;
              iVar27 = uStack_b4 << 2;
              goto LAB_0c213c72;
            }
          }
          else {
            do {
              piVar34 = *(int **)(puVar9[0xe] + (int)piVar36 * 4);
              if ((((piVar34[2] & 0x3fffffffU) != uVar24) ||
                  (*(byte *)((int)piVar34 + 0xb) >> 6 != 1)) ||
                 (uVar31 != (piVar34[1] & 0x7fffffffU))) goto LAB_0c213be0;
              if (*(char *)((int)piVar34 + 7) < '\0') {
                if (*(char *)((int)piVar12 + 7) < '\0') {
                  if (uVar31 == 0) goto LAB_0c213c34;
                  psVar22 = (short *)((int)piVar34 + 0xe);
                  psVar14 = (short *)((int)piVar12 + 0xe);
                  while( true ) {
                    psVar22 = psVar22 + 1;
                    psVar14 = psVar14 + 1;
                    if (*psVar22 != *psVar14) break;
                    if ((short *)((int)piVar34 + uVar31 * 2 + 0xe) == psVar22) goto LAB_0c213c34;
                  }
                }
                else {
                  if (uVar31 == 0) goto LAB_0c213c34;
                  puVar16 = (ushort *)((int)piVar34 + 0xe);
                  pbVar25 = (byte *)((int)piVar12 + 0xf);
                  while( true ) {
                    puVar16 = puVar16 + 1;
                    pbVar25 = pbVar25 + 1;
                    if (*puVar16 != (ushort)*pbVar25) break;
                    if ((ushort *)((int)piVar34 + uVar31 * 2 + 0xe) == puVar16) goto LAB_0c213c34;
                  }
                }
              }
              else if (*(char *)((int)piVar12 + 7) < '\0') {
                if (uVar31 == 0) goto LAB_0c213c34;
                puVar16 = (ushort *)((int)piVar12 + 0xe);
                pbVar25 = (byte *)((int)piVar34 + 0xf);
                puVar10 = puVar16 + uVar31;
                while( true ) {
                  puVar16 = puVar16 + 1;
                  pbVar25 = pbVar25 + 1;
                  if (*puVar16 != (ushort)*pbVar25) break;
                  if (puVar16 == puVar10) goto LAB_0c213c34;
                }
              }
              else {
                iVar27 = FUN_0ca4ed90(piVar34 + 4,piVar12 + 4);
                if (iVar27 == 0) {
LAB_0c213c34:
                  if (0xd3 < (int)piVar36) {
                    *piVar34 = *piVar34 + 1;
                  }
                  goto LAB_0c213eb8;
                }
              }
LAB_0c213be0:
              piVar36 = (int *)piVar34[3];
            } while (piVar36 != (int *)0x0);
            if (puVar9[0xf] == 0) {
              iVar27 = puVar9[0xb] * 3;
              if (0x1a5 < iVar27) goto LAB_0c213c6a;
LAB_0c213d50:
              iVar27 = 0x34c;
              uStack_b4 = 0xd3;
LAB_0c213c72:
              puVar44 = puVar9 + 4;
              puVar6 = (undefined4 *)(*(code *)puVar9[2])(puVar44,puVar9[0xe],iVar27);
              if (puVar6 == (undefined4 *)0x0) {
LAB_0c213eb2:
                if (piVar12 == (int *)0x0) {
                  return (int *)0x0;
                }
                goto LAB_0c213eb4;
              }
              uVar31 = puVar9[0xb];
              if (uVar31 == 0) {
                puVar7 = (undefined4 *)(*(code *)*puVar9)(puVar44,0x10);
                if (puVar7 == (undefined4 *)0x0) {
                  (*(code *)puVar9[1])(puVar44,puVar6);
                  goto LAB_0c213eb2;
                }
                uVar31 = 1;
                puVar7[2] = 0;
                puVar7[1] = 0;
                puVar7[3] = 0;
                *puVar7 = 1;
                *(byte *)((int)puVar7 + 0xb) = *(byte *)((int)puVar7 + 0xb) | 0xc0;
                *puVar6 = puVar7;
                puVar9[0xe] = puVar6;
                puVar9[0xf] = 1;
                puVar9[0xb] = uStack_b4;
                puVar9[10] = puVar9[10] + 1;
LAB_0c213ca0:
                uVar15 = (uVar31 + 1) * 2;
                uVar8 = uVar31 + 1;
                while( true ) {
                  uVar23 = uVar8;
                  if (uVar31 == uStack_b4 - 1) {
                    puVar6[uVar31] = 1;
                  }
                  else {
                    puVar6[uVar31] = uVar15 | 1;
                  }
                  if (uStack_b4 <= uVar23) break;
                  uVar15 = uVar15 + 2;
                  puVar6 = (undefined4 *)puVar9[0xe];
                  uVar8 = uVar23 + 1;
                  uVar31 = uVar23;
                }
              }
              else {
                puVar9[0xe] = puVar6;
                puVar9[0xf] = uVar31;
                puVar9[0xb] = uStack_b4;
                if (uVar31 < uStack_b4) goto LAB_0c213ca0;
              }
              if (piVar12 == (int *)0x0) {
                piVar34 = (int *)(*(code *)*puVar9)(puVar9 + 4,0x10);
                if (piVar34 == (int *)0x0) {
                  return (int *)0x0;
                }
                *piVar34 = 1;
                piVar34[1] = -0x80000000;
                goto LAB_0c213cf0;
              }
            }
            piVar34 = (int *)(uint)*(byte *)((int)piVar12 + 0xb);
          }
          if (piVar34 < (int *)0x40) {
            *(byte *)((int)piVar12 + 0xb) = (byte)piVar34 & 0x3f | 0x40;
            piVar34 = piVar12;
          }
          else {
            uVar31 = (uint)(*(byte *)((int)piVar12 + 7) >> 7);
            piVar34 = (int *)(*(code *)*puVar9)(puVar9 + 4,
                                                ((piVar12[1] & 0x7fffffffU) << uVar31) +
                                                (0x11 - uVar31));
            if (piVar34 == (int *)0x0) {
LAB_0c213eb4:
              piVar36 = (int *)0x0;
LAB_0c213eb8:
              iVar29 = *piVar12;
              *piVar12 = iVar29 + -1;
              if (0 < iVar29 + -1) {
                return piVar36;
              }
              if (0x3f < *(byte *)((int)piVar12 + 0xb)) {
                FUN_0c210220(puVar9,piVar12);
                return piVar36;
              }
              (*(code *)puVar9[1])(puVar9 + 4);
              return piVar36;
            }
            *piVar34 = 1;
            *(byte *)((int)piVar34 + 7) =
                 *(byte *)((int)piVar34 + 7) & 0x7f | *(byte *)((int)piVar12 + 7) & 0x80;
            piVar34[1] = piVar34[1] & 0x80000000U | piVar12[1] & 0x7fffffffU;
            uVar31 = (uint)(*(byte *)((int)piVar12 + 7) >> 7);
            func_0x0c595e30(piVar34 + 4,piVar12 + 4,
                            (((piVar12[1] & 0x7fffffffU) << uVar31) + 1) - uVar31);
            iVar27 = *piVar12;
            *piVar12 = iVar27 + -1;
            if (iVar27 + -1 < 1) {
              if (*(byte *)((int)piVar12 + 0xb) < 0x40) {
                (*(code *)puVar9[1])(puVar9 + 4);
              }
              else {
                FUN_0c210220(puVar9,piVar12);
              }
            }
          }
LAB_0c213cf0:
          piVar12 = (int *)puVar9[0xf];
          puVar9[0xf] = *(uint *)(puVar9[0xe] + (int)piVar12 * 4) >> 1;
          *(int **)(puVar9[0xe] + (int)piVar12 * 4) = piVar34;
          piVar34[2] = uVar24 | 0x40000000;
          piVar34[3] = (int)piVar12;
          puVar9[10] = puVar9[10] + 1;
          piVar34[3] = *(int *)(puVar9[0xd] + iVar29);
          *(int **)(puVar9[0xd] + iVar29) = piVar12;
          if ((int)puVar9[0xc] <= (int)puVar9[10]) {
            FUN_0c211d20(puVar9,puVar9[9] << 1);
          }
          return piVar12;
        }
        uVar24 = (((uint)*(byte *)(iVar26 + 0x11) << 0x1a) >> 0x1e) - 1 & 0xff;
        if (uVar24 < 3) {
          piVar30 = *(int **)(uVar24 * 4 + 0x2cd87dc4);
          goto LAB_0c246cb0;
        }
      }
      else if (uVar24 < 0x2e) {
        if (uVar24 == 0x10) goto LAB_0c246c94;
      }
      else if (uVar24 == 0x31) goto LAB_0c246c94;
      piVar30 = (int *)0x2cbe2b3c;
    }
LAB_0c246cb0:
    iStack_68 = 0;
    iStack_78 = 0x38;
    iStack_70 = iVar20;
    iStack_6c = iVar27;
    uVar42 = FUN_0c223e3c(piVar13);
    if ((int)(uVar42 >> 0x20) == 3) {
      uVar24 = *(uint *)(piVar13[4] + 0x2c);
      if (uVar24 < 0x32) {
        iVar29 = 0xc246d2b;
        FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
        iStack_90 = 0;
        iStack_98 = 0;
        pbStack_84 = unaff_r9;
        piStack_80 = piVar36;
        iStack_7c = iVar29;
        if (uVar24 == 2) {
          uVar35 = func_0x0c5975d8(0x2cc302c0);
          uVar42 = FUN_0c2310e4(3,0x2cc302c0,uVar35);
        }
        else if (uVar24 == 3) {
          uVar35 = func_0x0c5975d8(0x2cbf9a18);
          uVar42 = FUN_0c2310e4(3,0x2cbf9a18,uVar35);
        }
        else {
          uVar43 = FUN_0c23f2f4();
          iVar29 = (int)(uVar43 >> 0x20);
          piVar36 = (int *)uVar43;
          if (iVar29 == 6) {
            return piVar36;
          }
          if (iVar29 == -1) {
            uVar40 = FUN_0c226a2c(3,0xffffffff,piVar36,0xffffffff);
            if ((int)uVar40 < 0) {
              iVar29 = *piVar36;
              *piVar36 = iVar29 + -1;
              if (0 < iVar29 + -1) {
                return (int *)0x0;
              }
              FUN_0c2149a4(iRam00000013,(int)((ulonglong)uVar40 >> 0x20),piVar36,0xffffffff);
              return (int *)0x0;
            }
            if ((int)uVar40 == 0) {
              uVar24 = (uint)*(ushort *)((int)piVar36 + 6);
              if (uVar24 == 0xd) {
                uVar42 = FUN_0c223e3c(3,0xce,piVar36,0xffffffff,0xce);
                uVar35 = 0x9c;
                goto LAB_0c246e00;
              }
              if (uVar24 == 0x29) {
                if (*(char *)(piVar36[8] + 0x10) != '\0') goto LAB_0c246efa;
              }
              else {
                if (*(int *)(*(int *)(iRam00000013 + 0x44) + uVar24 * 0x18 + 0x10) != 0) {
LAB_0c246efa:
                  uVar35 = 0x9c;
                  goto LAB_0c246de6;
                }
                if ((uVar24 < 0x13) && ((int)((0x40778U >> (uVar24 & 0xff)) << 0x1f) < 0))
                goto LAB_0c246d7c;
              }
              uVar42 = FUN_0c223e3c(3,0xce,piVar36,0xffffffff,0xce);
              uVar35 = 0x91;
            }
            else {
              uVar35 = 0x92;
LAB_0c246de6:
              uVar42 = FUN_0c223e3c(3,0xce,piVar36,0xffffffff,0xce);
            }
LAB_0c246e00:
            iVar27 = *piVar36;
            *piVar36 = iVar27 + -1;
            if (iVar27 + -1 < 1) {
              FUN_0c2149a4(iRam00000013,(int)(uVar42 >> 0x20),piVar36,iVar29);
            }
          }
          else {
            uVar24 = (uint)*(ushort *)((int)piVar36 + 6);
            if ((uVar24 < 0x13) && ((int)((0x40778U >> (uVar24 & 0xff)) << 0x1f) < 0)) {
LAB_0c246d7c:
              uVar35 = *(undefined4 *)(*(int *)(iRam00000013 + 0x44) + uVar24 * 0x18 + 4);
            }
            else {
              uVar35 = 0x91;
            }
            uVar42 = FUN_0c223e3c(3,0xce,piVar36,iVar29,0xce);
            if (0xfffffff4ffffffff < uVar43) goto LAB_0c246e00;
          }
          iVar29 = (int)(uVar42 >> 0x20);
          piVar36 = (int *)uVar42;
          if (iVar29 == 6) {
            return (int *)0x0;
          }
          if (iVar29 != -7) {
            if ((0xfffffff4ffffffff < uVar42) &&
               (iVar27 = *piVar36, *piVar36 = iVar27 + -1, iVar27 + -1 < 1)) {
              FUN_0c2149a4(iRam00000013,iVar29,piVar36,iVar29);
            }
            uVar42 = FUN_0c231374(3,uVar35,1);
          }
        }
        piVar13 = (int *)0x3;
        iVar29 = 0x2cbe2b64;
        iStack_78 = 0x2cbefbd8;
        piVar37 = &iStack_78;
        unaff_r9 = pbStack_84;
        piVar36 = piStack_80;
        pbVar25 = (byte *)iStack_7c;
        goto code_r0x0c246808;
      }
      piVar21 = *(int **)(*(int *)(piVar13[4] + 0x38) + 0xc4);
      uVar42 = CONCAT44(0xfffffff9,piVar21);
      *piVar21 = *piVar21 + 1;
    }
    auStack_48[0] = 0x2cbe2b48;
    piVar37 = auStack_48;
    iVar29 = (int)piVar30;
    iStack_98 = (int)piStack_5c;
    piVar30 = piStack_58;
    iStack_90 = (int)pbStack_54;
    piVar21 = piStack_50;
    pbVar25 = pbStack_4c;
code_r0x0c246808:
    iVar27 = (int)(uVar42 >> 0x20);
    piVar18 = (int *)uVar42;
    piVar37[-1] = (int)pbVar25;
    piVar37[-2] = (int)piVar12;
    piVar37[-3] = (int)piVar36;
    piVar37[-4] = (int)unaff_r9;
    piVar37[-5] = (int)piVar34;
    piVar37[-6] = (int)piVar21;
    piVar37[-7] = iStack_90;
    piVar37[-8] = (int)piVar30;
    piVar37[-9] = iStack_98;
    piVar37[-0x11] = iVar29;
    if (iVar27 == -7) {
      piVar37[-0x12] = -7;
      uVar40 = CONCAT44(0xfffffff9,piVar18);
    }
    else {
      piVar37[-0x16] = 0;
      uVar40 = FUN_0c21a550();
      iVar29 = (int)((ulonglong)uVar40 >> 0x20);
      if ((0xfffffff4ffffffff < uVar42) &&
         (iVar20 = *piVar18, *piVar18 = iVar20 + -1, iVar20 + -1 < 1)) {
        FUN_0c2149a4(piVar13[4],iVar29,piVar18,iVar27);
      }
      piVar37[-0x12] = iVar29;
      if (iVar29 == 6) {
        return (int *)0x0;
      }
      iVar29 = piVar37[-0x11];
    }
    uVar33 = (undefined4)((ulonglong)uVar40 >> 0x20);
    piVar12 = (int *)uVar40;
    iVar29 = func_0x0c5975d8(iVar29);
    iVar27 = func_0x0c5975d8(*piVar37);
    uVar24 = (uint)(*(byte *)((int)piVar12 + 7) >> 7);
    puVar9 = (undefined4 *)piVar13[4];
    uVar31 = (piVar12[1] & 0x7fffffffU) + iVar29 + iVar27;
    pcVar19 = (code *)*puVar9;
    piVar37[-0xc] = uVar24;
    piVar37[-0x13] = uVar24;
    piVar37[-0x10] = (int)piVar13;
    piVar37[-0xe] = 0;
    piVar37[-0xb] = 0;
    piVar37[-0xd] = uVar31;
    uVar40 = (*pcVar19)(puVar9 + 4,(0x11 - uVar24) + (uVar31 << uVar24));
    uVar35 = (undefined4)((ulonglong)uVar40 >> 0x20);
    puVar9 = (undefined4 *)uVar40;
    uVar24 = piVar37[-0x13];
    if (puVar9 == (undefined4 *)0x0) {
      iVar29 = piVar13[4];
      if (*(char *)(iVar29 + 0x88) == '\0') {
        *(undefined1 *)(iVar29 + 0x88) = 1;
        FUN_0c22c384(piVar13,0x2cbf6e20);
        *(undefined1 *)(iVar29 + 0x88) = 0;
        uVar35 = extraout_r1_02;
        if (*(code **)(iVar29 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar29 + 0xdc))(piVar13);
          uVar35 = extraout_r1_03;
        }
      }
      piVar37[-0xf] = 0;
      if ((0xfffffff4 < (uint)piVar37[-0x12]) &&
         (iVar29 = *piVar12, *piVar12 = iVar29 + -1, iVar29 + -1 < 1)) {
        FUN_0c2149a4(piVar13[4],uVar35,piVar12,uVar33);
      }
      return (int *)0x0;
    }
    *puVar9 = 1;
    uVar31 = puVar9[1] & 0x80000000 | uVar31 & 0x7fffffff;
    puVar9[1] = uVar31;
    puVar9[2] = 0;
    puVar9[3] = 0;
    iVar20 = piVar37[-0x11];
    *(byte *)((int)puVar9 + 7) = (byte)(uVar31 >> 0x18) & 0x7f | (byte)((uVar24 & 1) << 7);
    piVar37[-0xf] = (int)puVar9;
    FUN_0c22e870(piVar37 + -0x10,iVar20,iVar29);
    if ((piVar12[1] & 0x7fffffffU) != 0) {
      if (*(char *)((int)piVar12 + 7) < '\0') {
        FUN_0c22e7bc(piVar37 + -0x10,piVar12,0,piVar12[1] & 0x7fffffffU);
      }
      else {
        FUN_0c22e870(piVar37 + -0x10,piVar12 + 4);
      }
    }
    FUN_0c22e870(piVar37 + -0x10,*piVar37,iVar27);
    if ((0xfffffff4 < (uint)piVar37[-0x12]) &&
       (iVar29 = *piVar12, *piVar12 = iVar29 + -1, iVar29 + -1 < 1)) {
      FUN_0c2149a4(piVar13[4],extraout_r1_01,piVar12,uVar33);
    }
    piVar12 = (int *)FUN_0c212220(piVar37 + -0x10);
    return piVar12;
  }
  auStack_48[0] = 0;
  uVar43 = FUN_0c21a550(param_1,iVar29,piVar12,iVar29);
  iVar20 = (int)(uVar43 >> 0x20);
  iVar27 = iVar20;
  if ((0xfffffff4ffffffff < uVar42) && (iVar38 = *piVar12, *piVar12 = iVar38 + -1, iVar38 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar20,piVar12,iVar29);
    iVar27 = extraout_r1_04;
  }
  if (iVar20 == 6) {
    return (int *)0x0;
  }
LAB_0c246aec:
  piVar34 = (int *)(uVar43 >> 0x20);
  unaff_r9 = (byte *)uVar43;
  iVar29 = 0;
  auStack_48[0] = 0x35;
  puStack_38 = (undefined4 *)0x0;
  iStack_40 = param_3;
  iStack_3c = param_4;
  uVar42 = FUN_0c223e3c(param_1,iVar27,param_3,0xffffffff);
  iVar27 = (int)(uVar42 >> 0x20);
  if (iVar27 == 3) {
    iVar27 = *(int *)(param_1 + 0x10);
    piVar36 = piVar34;
    piVar12 = piVar34;
    if (*(uint *)(iVar27 + 0x2c) < 0x32) goto LAB_0c246c2c;
    piVar12 = *(int **)(*(int *)(iVar27 + 0x38) + 0xc4);
    uVar42 = CONCAT44(0xfffffff9,piVar12);
    *piVar12 = *piVar12 + 1;
    uVar41 = CONCAT44(0xfffffff9,piVar12);
    uStack_30 = CONCAT44(uStack_30._4_4_,(int *)uStack_30);
    if ((piVar34 != (int *)0xfffffff9) ||
       (uVar41 = CONCAT44(0xfffffff9,piVar12),
       uStack_30 = CONCAT44(uStack_30._4_4_,(int *)uStack_30),
       (*(uint *)(unaff_r9 + 4) & 0x7fffffff) != 0)) goto LAB_0c246bec;
  }
  else {
    auStack_48[0] = 0;
    uStack_30 = uVar42;
    uVar42 = FUN_0c21a550(param_1,iVar27,(int)uVar42,iVar27);
    iVar27 = (int)(uVar42 >> 0x20);
    iVar29 = iVar27;
    if (0xfffffff4ffffffff < uStack_30) {
      iVar29 = *(int *)uStack_30 + -1;
      *(int *)uStack_30 = iVar29;
      if (iVar29 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        iVar29 = extraout_r1_05;
      }
    }
    if (iVar27 == 6) {
      if ((0xfffffff4ffffffff < uVar43) &&
         (iVar27 = *(int *)unaff_r9, *(int *)unaff_r9 = iVar27 + -1, iVar27 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar29,unaff_r9,piVar34);
      }
      return (int *)0x0;
    }
    if ((piVar34 != (int *)0xfffffff9) || ((*(uint *)(unaff_r9 + 4) & 0x7fffffff) != 0)) {
      uVar41 = uVar42;
      if (iVar27 == -7) {
LAB_0c246bec:
        uVar42 = uVar41;
        if ((*(uint *)((int)uVar42 + 4) & 0x7fffffff) == 0) goto FUN_0c21b470;
      }
      auStack_48[0] = 0x2cd056d4;
      uVar43 = FUN_0c246808(param_1,0x2ccef414,unaff_r9,piVar34);
    }
  }
FUN_0c21b470:
  iVar29 = (int)(uVar42 >> 0x20);
  piVar12 = (int *)uVar42;
  iVar27 = (int)(uVar43 >> 0x20);
  piVar34 = (int *)uVar43;
  uStack_30._4_4_ = param_1;
  uVar41 = uVar43;
  if (iVar27 != -7) {
    iStack_40 = 0;
    uVar41 = FUN_0c21a550();
    iVar38 = (int)(uVar41 >> 0x20);
    iVar20 = iVar38;
    if ((0xfffffff4ffffffff < uVar43) &&
       (iVar26 = *piVar34, *piVar34 = iVar26 + -1, iVar26 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar34,iVar27);
      iVar20 = extraout_r1_00;
    }
    if (iVar38 == 6) {
      FUN_0c214a60(uStack_30._4_4_,iVar20,piVar12,iVar29);
      return (int *)0x0;
    }
  }
  uVar35 = (undefined4)(uVar41 >> 0x20);
  piVar34 = (int *)uVar41;
  if (iVar29 == -7) {
    uVar40 = CONCAT44(0xfffffff9,piVar12);
    uVar5 = CONCAT44(0xfffffff9,piVar12);
    if ((piVar12[1] & 0x7fffffffU) == 0) goto LAB_0c21b520;
LAB_0c21b4a0:
    uStack_30._0_4_ = (int *)((ulonglong)uVar40 >> 0x20);
    uVar24 = (uint)(int *)uStack_30;
    piVar12 = (int *)uVar40;
    if ((*piVar34 != 1) ||
       ((int)((uint)(*(byte *)((int)piVar34 + 7) ^ *(byte *)((int)piVar12 + 7)) << 0x18) < 0)) {
      uVar31 = (piVar34[1] & 0x7fffffffU) + (piVar12[1] & 0x7fffffffU);
LAB_0c21b54e:
      if ((int)uVar31 < 0x40000000) {
        puStack_34 = (undefined4 *)
                     (uint)(byte)((*(byte *)((int)piVar12 + 7) | *(byte *)((int)piVar34 + 7)) >> 7);
        puVar9 = (undefined4 *)
                 (*(code *)**(undefined4 **)(uStack_30._4_4_ + 0x10))
                           (*(undefined4 **)(uStack_30._4_4_ + 0x10) + 4,
                            (uVar31 << (int)puStack_34) + (0x11 - (int)puStack_34));
        if (puVar9 == (undefined4 *)0x0) {
          FUN_0c22c470(uStack_30._4_4_);
          uVar40 = 0x600000000;
        }
        else {
          puVar9[2] = 0;
          puVar9[3] = 0;
          *puVar9 = 1;
          *(byte *)((int)puVar9 + 7) =
               *(byte *)((int)puVar9 + 7) & 0x7f | (byte)(((uint)puStack_34 & 1) << 7);
          puVar9[1] = puVar9[1] & 0x80000000 | uVar31 & 0x7fffffff;
          if (puStack_34 == (undefined4 *)0x0) {
            puStack_38 = puStack_34;
            puStack_34 = puVar9 + 4;
            func_0x0c595e30(puStack_34,piVar34 + 4,piVar34[1] & 0x7fffffff);
            func_0x0c595e30((int)puStack_34 + (piVar34[1] & 0x7fffffffU),piVar12 + 4,
                            piVar12[1] & 0x7fffffff);
            *(char *)((int)puVar9 + uVar31 + 0x10) = (char)puStack_38;
          }
          else {
            uVar31 = piVar34[1] & 0x7fffffff;
            if (*(char *)((int)piVar34 + 7) < '\0') {
              func_0x0c595e30(puVar9 + 4,piVar34 + 4,uVar31 << 1);
              uVar31 = piVar34[1] & 0x7fffffff;
            }
            else if (uVar31 != 0) {
              pbVar25 = (byte *)((int)piVar34 + 0xf);
              pbVar17 = pbVar25 + uVar31;
              puVar16 = (ushort *)((int)puVar9 + 0xe);
              do {
                pbVar25 = pbVar25 + 1;
                puVar16 = puVar16 + 1;
                *puVar16 = (ushort)*pbVar25;
              } while (pbVar17 != pbVar25);
              uVar31 = piVar34[1] & 0x7fffffff;
            }
            puVar16 = (ushort *)((int)(puVar9 + 4) + uVar31 * 2);
            uVar31 = piVar12[1] & 0x7fffffff;
            if (*(char *)((int)piVar12 + 7) < '\0') {
              func_0x0c595e30(puVar16,piVar12 + 4,uVar31 << 1);
            }
            else if (uVar31 != 0) {
              pbVar25 = (byte *)((int)piVar12 + 0xf);
              puVar10 = puVar16;
              do {
                pbVar25 = pbVar25 + 1;
                puVar11 = puVar10 + 1;
                *puVar10 = (ushort)*pbVar25;
                puVar10 = puVar11;
              } while (puVar11 != puVar16 + uVar31);
            }
          }
          uVar40 = CONCAT44(0xfffffff9,puVar9);
        }
      }
      else {
        uVar40 = FUN_0c22c384(uStack_30._4_4_,0x2cbe1ccc);
      }
      puVar9 = (undefined4 *)((ulonglong)uVar40 >> 0x20);
      piVar36 = (int *)uVar40;
      if ((0xfffffff4ffffffff < uVar41) &&
         (iVar29 = *piVar34, *piVar34 = iVar29 + -1, iVar29 + -1 < 1)) {
        puStack_34 = puVar9;
        FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar34,uVar35);
        puVar9 = puStack_34;
      }
      if (0xfffffff4 < (int *)uStack_30) {
        iVar29 = *piVar12;
        *piVar12 = iVar29 + -1;
        if (iVar29 + -1 < 1) {
          uStack_30._0_4_ = puVar9;
          FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar12,uVar24);
          return piVar36;
        }
        return piVar36;
      }
      return piVar36;
    }
    uVar8 = (**(code **)(*(int *)(uStack_30._4_4_ + 0x10) + 0xc))(piVar34);
    uVar15 = piVar34[1] & 0x7fffffff;
    uVar31 = uVar15 + (piVar12[1] & 0x7fffffffU);
    if (uVar8 < (uVar31 << (uint)(*(byte *)((int)piVar12 + 7) >> 7)) +
                (0x11 - (uint)(*(byte *)((int)piVar34 + 7) >> 7))) goto LAB_0c21b54e;
    if (*(char *)((int)piVar34 + 7) < '\0') {
      func_0x0c595e30((int)piVar34 + uVar15 * 2 + 0x10,piVar12 + 4,(piVar12[1] & 0x7fffffffU) << 1);
      piVar34[1] = piVar34[1] & 0x80000000U |
                   (piVar34[1] & 0x7fffffffU) + (piVar12[1] & 0x7fffffffU) & 0x7fffffff;
    }
    else {
      func_0x0c595e30((int)piVar34 + uVar15 + 0x10,piVar12 + 4);
      uVar24 = (piVar34[1] & 0x7fffffffU) + (piVar12[1] & 0x7fffffffU);
      piVar34[1] = piVar34[1] & 0x80000000U | uVar24 & 0x7fffffff;
      *(undefined1 *)((int)piVar34 + uVar24 + 0x10) = 0;
    }
  }
  else {
    iStack_40 = 0;
    uVar40 = FUN_0c21a550(uStack_30._4_4_,0,piVar12,iVar29);
    uVar31 = (uint)((ulonglong)uVar40 >> 0x20);
    uVar24 = uVar31;
    if ((0xfffffff4ffffffff < uVar42) &&
       (iVar27 = *piVar12, *piVar12 = iVar27 + -1, iVar27 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar12,iVar29);
      uVar24 = extraout_r1;
    }
    uStack_30._0_4_ = (int *)uVar31;
    if (uVar31 == 6) {
      FUN_0c214a60(uStack_30._4_4_,uVar24,piVar34,uVar35);
      return (int *)0x0;
    }
    if ((*(uint *)((int)uVar40 + 4) & 0x7fffffff) != 0) goto LAB_0c21b4a0;
  }
  uVar5 = uVar40;
  if ((int *)uStack_30 < 0xfffffff5) {
    return piVar34;
  }
LAB_0c21b520:
  piVar12 = (int *)uVar5;
  iVar29 = *piVar12;
  *piVar12 = iVar29 + -1;
  if (iVar29 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(uStack_30._4_4_ + 0x10),uStack_30._4_4_,piVar12,
                 (int)((ulonglong)uVar5 >> 0x20));
  }
  return piVar34;
  while (pbVar25 = pbVar17, pbVar17 != pbVar32) {
LAB_0c23127e:
    pbVar17 = pbVar25 + 1;
    if (0x3f < (*pbVar25 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar24 = 0xfffd;
  pbVar25 = pbVar32;
LAB_0c23119e:
  pbVar17 = pbVar25;
  if (iVar29 < (int)piVar12) {
    piVar12 = piStack_74;
    if (iStack_70 != 0) {
      *(short *)(iStack_7c + (iVar29 + 8) * 2) = (short)uVar24;
      iVar29 = iVar29 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar24 < 0x100) {
      *(char *)(iStack_7c + iVar29 + 0x10) = (char)uVar24;
      iVar29 = iVar29 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&piStack_80);
  iVar29 = iStack_78;
  piVar12 = piStack_74;
  goto joined_r0x0c23114e;
}


