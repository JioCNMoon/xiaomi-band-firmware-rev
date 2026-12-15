// FUN_0c231310 @ 0xc231310  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

uint FUN_0c231310(int param_1,byte *param_2,int param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  short *psVar10;
  int *piVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint unaff_r4;
  byte *pbVar19;
  ushort *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStackY_2c;
  
  uVar17 = param_4;
  if (((param_3 == 0) || (uVar17 = *param_2 - 0x30, 9 < uVar17)) &&
     (uVar17 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_2,param_3,uVar17,param_4),
     uVar17 != 0)) {
    return uVar17;
  }
  uVar23 = FUN_0c2310e4(param_1,param_2,param_3);
  piVar7 = (int *)uVar23;
  if ((int)((ulonglong)uVar23 >> 0x20) == 6) {
    return 0;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x10);
  uVar17 = piVar7[1] & 0x7fffffff;
  if ((uVar17 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar7 + 7) < '\0') {
      uVar15 = (uint)*(ushort *)(piVar7 + 4);
    }
    else {
      uVar15 = (uint)*(byte *)(piVar7 + 4);
    }
    uVar21 = uVar15 - 0x30;
    if (uVar21 < 10) {
      if (uVar15 == 0x30) {
        if (uVar17 == 1) {
          uVar21 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar17 == 1) {
          uVar21 = uVar21 | 0x80000000;
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar7 + 7) < '\0') {
          uVar15 = *(ushort *)((int)piVar7 + 0x12) - 0x30;
          if (uVar15 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar15;
            uVar21 = (uint)lVar1;
            if (uVar17 != 2) {
              uVar15 = *(ushort *)(piVar7 + 5) - 0x30;
              if (9 < uVar15) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar16 = (uint)lVar1;
              uVar21 = uVar15 + uVar16 * 2;
              iVar18 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar16,uVar16) +
                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar16 * 2);
              if (uVar17 != 3) {
                uVar15 = *(ushort *)((int)piVar7 + 0x16) - 0x30;
                if (9 < uVar15) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar16 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar15 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                if (uVar17 != 4) {
                  uVar15 = *(ushort *)(piVar7 + 6) - 0x30;
                  if (9 < uVar15) goto code_r0x0c213b7e;
                  uVar16 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar15 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                  if (uVar17 != 5) {
                    uVar15 = *(ushort *)((int)piVar7 + 0x1a) - 0x30;
                    if (9 < uVar15) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar16 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar15 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                    if (uVar17 != 6) {
                      uVar15 = *(ushort *)(piVar7 + 7) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      uVar16 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar15 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                      if (uVar17 != 7) {
                        uVar15 = *(ushort *)((int)piVar7 + 0x1e) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar16 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar15 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                        if (uVar17 != 8) {
                          uVar15 = *(ushort *)(piVar7 + 8) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar16 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar15 + uVar2;
                          iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                          if (uVar17 == 10) {
                            uVar17 = (uint)*(ushort *)((int)piVar7 + 0x22);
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
          uVar15 = *(byte *)((int)piVar7 + 0x11) - 0x30;
          if (uVar15 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar15;
            uVar21 = (uint)lVar1;
            if (uVar17 != 2) {
              uVar15 = *(byte *)((int)piVar7 + 0x12) - 0x30;
              if (9 < uVar15) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar16 = (uint)lVar1;
              uVar21 = uVar15 + uVar16 * 2;
              iVar18 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar16,uVar16) +
                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar16 * 2);
              if (uVar17 != 3) {
                uVar15 = *(byte *)((int)piVar7 + 0x13) - 0x30;
                if (9 < uVar15) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar16 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar15 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                if (uVar17 != 4) {
                  uVar15 = *(byte *)(piVar7 + 5) - 0x30;
                  if (9 < uVar15) goto code_r0x0c213b7e;
                  uVar16 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar15 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                  if (uVar17 != 5) {
                    uVar15 = *(byte *)((int)piVar7 + 0x15) - 0x30;
                    if (9 < uVar15) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar16 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar15 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                    if (uVar17 != 6) {
                      uVar15 = *(byte *)((int)piVar7 + 0x16) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      uVar16 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar15 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                      if (uVar17 != 7) {
                        uVar15 = *(byte *)((int)piVar7 + 0x17) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar16 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar15 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                        if (uVar17 != 8) {
                          uVar15 = *(byte *)(piVar7 + 6) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar16 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar15 + uVar2;
                          iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                          if (uVar17 == 10) {
                            uVar17 = (uint)*(byte *)((int)piVar7 + 0x19);
joined_r0x0c2142fa:
                            uVar17 = uVar17 - 0x30;
                            if (((9 < uVar17) ||
                                (bVar22 = CARRY4(uVar21 * 4,uVar21), uVar2 = uVar21 * 5,
                                uVar15 = uVar21 >> 0x1e, uVar16 = uVar21 * 10,
                                uVar21 = uVar17 + uVar16,
                                (iVar18 + (iVar18 << 2 | uVar15) + (uint)bVar22) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar16) != 0)) ||
                               ((int)uVar21 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            uVar21 = uVar21 | 0x80000000;
LAB_0c214180:
            iVar18 = *piVar7;
            *piVar7 = iVar18 + -1;
            if (iVar18 + -1 < 1) {
              if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
                (*(code *)puVar8[1])(puVar8 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return uVar21;
          }
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar11 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  if (*(byte *)((int)piVar7 + 0xb) >> 6 == 1) {
    uVar17 = piVar7[3];
    if (((uint)piVar11 & 0xc0) != 0xc0) {
      uVar17 = *(uint *)(puVar8[0xd] + (puVar8[9] - 1 & piVar7[2] & 0x3fffffffU) * 4);
      piVar11 = *(int **)(puVar8[0xe] + uVar17 * 4);
      while (piVar7 != piVar11) {
        if (uVar17 == 0) {
          uVar17 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar17 = piVar11[3];
        piVar11 = *(int **)(puVar8[0xe] + uVar17 * 4);
      }
    }
    if ((int)uVar17 < 0xd4) {
      *piVar7 = *piVar7 + -1;
      return uVar17;
    }
    return uVar17;
  }
  unaff_r4 = 1;
  uVar17 = piVar7[1] & 0x7fffffff;
  if (*(char *)((int)piVar7 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar17 != 0) {
      puVar13 = (ushort *)((int)piVar7 + 0xe);
      puVar20 = puVar13 + uVar17;
      do {
        puVar13 = puVar13 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar13;
      } while (puVar20 != puVar13);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar17 != 0) {
    pbVar9 = (byte *)((int)piVar7 + 0xf);
    pbVar19 = pbVar9 + uVar17;
    do {
      pbVar9 = pbVar9 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar9;
    } while (pbVar19 != pbVar9);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar21 = puVar8[9] - 1 & unaff_r4;
  uVar15 = *(uint *)(puVar8[0xd] + uVar21 * 4);
  iVar18 = uVar21 * 4;
  if (uVar15 == 0) {
    if (puVar8[0xf] == 0) {
      iVar4 = puVar8[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStackY_2c = iVar4 >> 1;
      iVar4 = uStackY_2c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar11 = *(int **)(puVar8[0xe] + uVar15 * 4);
      if ((((piVar11[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar11 + 0xb) >> 6 != 1)) ||
         (uVar17 != (piVar11[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar11 + 7) < '\0') {
        if (*(char *)((int)piVar7 + 7) < '\0') {
          if (uVar17 == 0) goto LAB_0c213c34;
          psVar14 = (short *)((int)piVar11 + 0xe);
          psVar10 = (short *)((int)piVar7 + 0xe);
          while( true ) {
            psVar14 = psVar14 + 1;
            psVar10 = psVar10 + 1;
            if (*psVar14 != *psVar10) break;
            if ((short *)((int)piVar11 + uVar17 * 2 + 0xe) == psVar14) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar17 == 0) goto LAB_0c213c34;
          puVar13 = (ushort *)((int)piVar11 + 0xe);
          pbVar9 = (byte *)((int)piVar7 + 0xf);
          while( true ) {
            puVar13 = puVar13 + 1;
            pbVar9 = pbVar9 + 1;
            if (*puVar13 != (ushort)*pbVar9) break;
            if ((ushort *)((int)piVar11 + uVar17 * 2 + 0xe) == puVar13) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar7 + 7) < '\0') {
        if (uVar17 == 0) goto LAB_0c213c34;
        puVar13 = (ushort *)((int)piVar7 + 0xe);
        pbVar9 = (byte *)((int)piVar11 + 0xf);
        puVar20 = puVar13 + uVar17;
        while( true ) {
          puVar13 = puVar13 + 1;
          pbVar9 = pbVar9 + 1;
          if (*puVar13 != (ushort)*pbVar9) break;
          if (puVar13 == puVar20) goto LAB_0c213c34;
        }
      }
      else {
        iVar4 = FUN_0ca4ed90(piVar11 + 4,piVar7 + 4);
        if (iVar4 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)uVar15) {
            *piVar11 = *piVar11 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      uVar15 = piVar11[3];
    } while (uVar15 != 0);
    if (puVar8[0xf] == 0) {
      iVar4 = puVar8[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uStackY_2c = 0xd3;
LAB_0c213c72:
      puVar12 = puVar8 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar8[2])(puVar12,puVar8[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar7 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar17 = puVar8[0xb];
      if (uVar17 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar8)(puVar12,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar8[1])(puVar12,puVar5);
          goto LAB_0c213eb2;
        }
        uVar17 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar8[0xe] = puVar5;
        puVar8[0xf] = 1;
        puVar8[0xb] = uStackY_2c;
        puVar8[10] = puVar8[10] + 1;
LAB_0c213ca0:
        uVar21 = (uVar17 + 1) * 2;
        uVar15 = uVar17 + 1;
        while( true ) {
          uVar16 = uVar15;
          if (uVar17 == uStackY_2c - 1) {
            puVar5[uVar17] = 1;
          }
          else {
            puVar5[uVar17] = uVar21 | 1;
          }
          if (uStackY_2c <= uVar16) break;
          uVar21 = uVar21 + 2;
          puVar5 = (undefined4 *)puVar8[0xe];
          uVar15 = uVar16 + 1;
          uVar17 = uVar16;
        }
      }
      else {
        puVar8[0xe] = puVar5;
        puVar8[0xf] = uVar17;
        puVar8[0xb] = uStackY_2c;
        if (uVar17 < uStackY_2c) goto LAB_0c213ca0;
      }
      if (piVar7 == (int *)0x0) {
        piVar11 = (int *)(*(code *)*puVar8)(puVar8 + 4,0x10);
        if (piVar11 == (int *)0x0) {
          return 0;
        }
        *piVar11 = 1;
        piVar11[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar11 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  }
  if (piVar11 < (int *)0x40) {
    *(byte *)((int)piVar7 + 0xb) = (byte)piVar11 & 0x3f | 0x40;
    piVar11 = piVar7;
  }
  else {
    uVar17 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    piVar11 = (int *)(*(code *)*puVar8)(puVar8 + 4,
                                        ((piVar7[1] & 0x7fffffffU) << uVar17) + (0x11 - uVar17));
    if (piVar11 == (int *)0x0) {
LAB_0c213eb4:
      uVar15 = 0;
LAB_0c213eb8:
      iVar18 = *piVar7;
      *piVar7 = iVar18 + -1;
      if (0 < iVar18 + -1) {
        return uVar15;
      }
      if (0x3f < *(byte *)((int)piVar7 + 0xb)) {
        FUN_0c210220(puVar8,piVar7);
        return uVar15;
      }
      (*(code *)puVar8[1])(puVar8 + 4);
      return uVar15;
    }
    *piVar11 = 1;
    *(byte *)((int)piVar11 + 7) =
         *(byte *)((int)piVar11 + 7) & 0x7f | *(byte *)((int)piVar7 + 7) & 0x80;
    piVar11[1] = piVar11[1] & 0x80000000U | piVar7[1] & 0x7fffffffU;
    uVar17 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    func_0x0c595e30(piVar11 + 4,piVar7 + 4,(((piVar7[1] & 0x7fffffffU) << uVar17) + 1) - uVar17);
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
        (*(code *)puVar8[1])(puVar8 + 4);
      }
      else {
        FUN_0c210220(puVar8,piVar7);
      }
    }
  }
LAB_0c213cf0:
  uVar17 = puVar8[0xf];
  puVar8[0xf] = *(uint *)(puVar8[0xe] + uVar17 * 4) >> 1;
  *(int **)(puVar8[0xe] + uVar17 * 4) = piVar11;
  piVar11[2] = unaff_r4 | 0x40000000;
  piVar11[3] = uVar17;
  puVar8[10] = puVar8[10] + 1;
  piVar11[3] = *(int *)(puVar8[0xd] + iVar18);
  *(uint *)(puVar8[0xd] + iVar18) = uVar17;
  if ((int)puVar8[0xc] <= (int)puVar8[10]) {
    FUN_0c211d20(puVar8,puVar8[9] << 1);
  }
  return uVar17;
}


