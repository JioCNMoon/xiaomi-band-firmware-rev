// FUN_0c21b398 @ 0xc21b398  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

uint FUN_0c21b398(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  short *psVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  short *psVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint unaff_r4;
  byte *pbVar19;
  ushort *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_2c;
  
  if (param_4 == 0) {
    if (-1 < (int)param_3) {
      return (uint)param_3 | 0x80000000;
    }
  }
  else if (param_4 == -8) {
    iVar18 = *(int *)(param_1 + 0x10);
    uVar9 = param_3[3];
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) != 0xc0) {
      uVar9 = *(uint *)(*(int *)(iVar18 + 0x34) +
                       (*(int *)(iVar18 + 0x24) - 1U & param_3[2] & 0x3fffffffU) * 4);
      piVar17 = *(int **)(*(int *)(iVar18 + 0x38) + uVar9 * 4);
      while (param_3 != piVar17) {
        if (uVar9 == 0) goto LAB_0c21b424;
        uVar9 = piVar17[3];
        piVar17 = *(int **)(*(int *)(iVar18 + 0x38) + uVar9 * 4);
      }
    }
    if (0xd3 < (int)uVar9) {
      piVar17 = *(int **)(*(int *)(iVar18 + 0x38) + uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      return uVar9;
    }
    return uVar9;
  }
  uVar23 = FUN_0c21a550(param_1);
  iVar18 = (int)((ulonglong)uVar23 >> 0x20);
  piVar17 = (int *)uVar23;
  if (iVar18 == 6) {
    return 0;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x10);
  if (iVar18 == -8) {
    do {
      if ((*(byte *)((int)piVar17 + 0xb) & 0xc0) == 0xc0) {
        return piVar17[3];
      }
      uVar9 = *(uint *)(puVar10[0xd] + (puVar10[9] - 1 & piVar17[2] & 0x3fffffffU) * 4);
      piVar11 = *(int **)(puVar10[0xe] + uVar9 * 4);
      while( true ) {
        if (piVar17 == piVar11) {
          return uVar9;
        }
        if (uVar9 == 0) break;
        uVar9 = piVar11[3];
        piVar11 = *(int **)(puVar10[0xe] + uVar9 * 4);
      }
LAB_0c21b424:
      puVar10 = (undefined4 *)0x0;
      FUN_0ca3dfe4(0x2cbe1774,0xae1);
    } while( true );
  }
  uVar9 = piVar17[1] & 0x7fffffff;
  if ((uVar9 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar17 + 7) < '\0') {
      uVar15 = (uint)*(ushort *)(piVar17 + 4);
    }
    else {
      uVar15 = (uint)*(byte *)(piVar17 + 4);
    }
    uVar21 = uVar15 - 0x30;
    if (uVar21 < 10) {
      if (uVar15 == 0x30) {
        if (uVar9 == 1) {
          uVar21 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar9 == 1) {
          uVar21 = uVar21 | 0x80000000;
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar17 + 7) < '\0') {
          uVar15 = *(ushort *)((int)piVar17 + 0x12) - 0x30;
          if (uVar15 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar15;
            uVar21 = (uint)lVar1;
            if (uVar9 != 2) {
              uVar15 = *(ushort *)(piVar17 + 5) - 0x30;
              if (9 < uVar15) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar16 = (uint)lVar1;
              uVar21 = uVar15 + uVar16 * 2;
              iVar18 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar16,uVar16) +
                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar16 * 2);
              if (uVar9 != 3) {
                uVar15 = *(ushort *)((int)piVar17 + 0x16) - 0x30;
                if (9 < uVar15) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar16 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar15 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                if (uVar9 != 4) {
                  uVar15 = *(ushort *)(piVar17 + 6) - 0x30;
                  if (9 < uVar15) goto code_r0x0c213b7e;
                  uVar16 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar15 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                  if (uVar9 != 5) {
                    uVar15 = *(ushort *)((int)piVar17 + 0x1a) - 0x30;
                    if (9 < uVar15) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar16 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar15 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                    if (uVar9 != 6) {
                      uVar15 = *(ushort *)(piVar17 + 7) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      uVar16 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar15 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                      if (uVar9 != 7) {
                        uVar15 = *(ushort *)((int)piVar17 + 0x1e) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar16 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar15 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                        if (uVar9 != 8) {
                          uVar15 = *(ushort *)(piVar17 + 8) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar16 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar15 + uVar2;
                          iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                          if (uVar9 == 10) {
                            uVar9 = (uint)*(ushort *)((int)piVar17 + 0x22);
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
          uVar15 = *(byte *)((int)piVar17 + 0x11) - 0x30;
          if (uVar15 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar15;
            uVar21 = (uint)lVar1;
            if (uVar9 != 2) {
              uVar15 = *(byte *)((int)piVar17 + 0x12) - 0x30;
              if (9 < uVar15) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar16 = (uint)lVar1;
              uVar21 = uVar15 + uVar16 * 2;
              iVar18 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar16,uVar16) +
                       ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar16 * 2);
              if (uVar9 != 3) {
                uVar15 = *(byte *)((int)piVar17 + 0x13) - 0x30;
                if (9 < uVar15) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar16 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar15 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                if (uVar9 != 4) {
                  uVar15 = *(byte *)(piVar17 + 5) - 0x30;
                  if (9 < uVar15) goto code_r0x0c213b7e;
                  uVar16 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar15 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                  if (uVar9 != 5) {
                    uVar15 = *(byte *)((int)piVar17 + 0x15) - 0x30;
                    if (9 < uVar15) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar16 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar15 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                    if (uVar9 != 6) {
                      uVar15 = *(byte *)((int)piVar17 + 0x16) - 0x30;
                      if (9 < uVar15) goto code_r0x0c213b7e;
                      uVar16 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar15 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                      if (uVar9 != 7) {
                        uVar15 = *(byte *)((int)piVar17 + 0x17) - 0x30;
                        if (9 < uVar15) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar16 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar15 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                        if (uVar9 != 8) {
                          uVar15 = *(byte *)(piVar17 + 6) - 0x30;
                          if (9 < uVar15) goto code_r0x0c213b7e;
                          uVar16 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar15 + uVar2;
                          iVar18 = (iVar18 + (iVar18 * 4 | uVar16) + (uint)bVar22) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar2);
                          if (uVar9 == 10) {
                            uVar9 = (uint)*(byte *)((int)piVar17 + 0x19);
joined_r0x0c2142fa:
                            uVar9 = uVar9 - 0x30;
                            if (((9 < uVar9) ||
                                (bVar22 = CARRY4(uVar21 * 4,uVar21), uVar2 = uVar21 * 5,
                                uVar15 = uVar21 >> 0x1e, uVar16 = uVar21 * 10,
                                uVar21 = uVar9 + uVar16,
                                (iVar18 + (iVar18 << 2 | uVar15) + (uint)bVar22) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar16) != 0)) ||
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
            iVar18 = *piVar17;
            *piVar17 = iVar18 + -1;
            if (iVar18 + -1 < 1) {
              if (*(byte *)((int)piVar17 + 0xb) < 0x40) {
                (*(code *)puVar10[1])(puVar10 + 4);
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
  piVar11 = (int *)(uint)*(byte *)((int)piVar17 + 0xb);
  if (*(byte *)((int)piVar17 + 0xb) >> 6 == 1) {
    uVar9 = piVar17[3];
    if (((uint)piVar11 & 0xc0) != 0xc0) {
      uVar9 = *(uint *)(puVar10[0xd] + (puVar10[9] - 1 & piVar17[2] & 0x3fffffffU) * 4);
      piVar11 = *(int **)(puVar10[0xe] + uVar9 * 4);
      while (piVar17 != piVar11) {
        if (uVar9 == 0) {
          uVar9 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar9 = piVar11[3];
        piVar11 = *(int **)(puVar10[0xe] + uVar9 * 4);
      }
    }
    if ((int)uVar9 < 0xd4) {
      *piVar17 = *piVar17 + -1;
      return uVar9;
    }
    return uVar9;
  }
  unaff_r4 = 1;
  uVar9 = piVar17[1] & 0x7fffffff;
  if (*(char *)((int)piVar17 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar9 != 0) {
      puVar13 = (ushort *)((int)piVar17 + 0xe);
      puVar20 = puVar13 + uVar9;
      do {
        puVar13 = puVar13 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar13;
      } while (puVar20 != puVar13);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar9 != 0) {
    pbVar7 = (byte *)((int)piVar17 + 0xf);
    pbVar19 = pbVar7 + uVar9;
    do {
      pbVar7 = pbVar7 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar7;
    } while (pbVar19 != pbVar7);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar21 = puVar10[9] - 1 & unaff_r4;
  uVar15 = *(uint *)(puVar10[0xd] + uVar21 * 4);
  iVar18 = uVar21 * 4;
  if (uVar15 == 0) {
    if (puVar10[0xf] == 0) {
      iVar4 = puVar10[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uStack_2c = 0xd3;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar11 = *(int **)(puVar10[0xe] + uVar15 * 4);
      if ((((piVar11[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar11 + 0xb) >> 6 != 1)) ||
         (uVar9 != (piVar11[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar11 + 7) < '\0') {
        if (*(char *)((int)piVar17 + 7) < '\0') {
          if (uVar9 == 0) goto LAB_0c213c34;
          psVar14 = (short *)((int)piVar11 + 0xe);
          psVar8 = (short *)((int)piVar17 + 0xe);
          while( true ) {
            psVar14 = psVar14 + 1;
            psVar8 = psVar8 + 1;
            if (*psVar14 != *psVar8) break;
            if ((short *)((int)piVar11 + uVar9 * 2 + 0xe) == psVar14) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar9 == 0) goto LAB_0c213c34;
          puVar13 = (ushort *)((int)piVar11 + 0xe);
          pbVar7 = (byte *)((int)piVar17 + 0xf);
          while( true ) {
            puVar13 = puVar13 + 1;
            pbVar7 = pbVar7 + 1;
            if (*puVar13 != (ushort)*pbVar7) break;
            if ((ushort *)((int)piVar11 + uVar9 * 2 + 0xe) == puVar13) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar17 + 7) < '\0') {
        if (uVar9 == 0) goto LAB_0c213c34;
        puVar13 = (ushort *)((int)piVar17 + 0xe);
        pbVar7 = (byte *)((int)piVar11 + 0xf);
        puVar20 = puVar13 + uVar9;
        while( true ) {
          puVar13 = puVar13 + 1;
          pbVar7 = pbVar7 + 1;
          if (*puVar13 != (ushort)*pbVar7) break;
          if (puVar13 == puVar20) goto LAB_0c213c34;
        }
      }
      else {
        iVar4 = FUN_0ca4ed90(piVar11 + 4,piVar17 + 4);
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
    if (puVar10[0xf] == 0) {
      iVar4 = puVar10[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_2c = iVar4 >> 1;
      iVar4 = uStack_2c << 2;
LAB_0c213c72:
      puVar12 = puVar10 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar10[2])(puVar12,puVar10[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar17 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar9 = puVar10[0xb];
      if (uVar9 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar10)(puVar12,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar10[1])(puVar12,puVar5);
          goto LAB_0c213eb2;
        }
        uVar9 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar10[0xe] = puVar5;
        puVar10[0xf] = 1;
        puVar10[0xb] = uStack_2c;
        puVar10[10] = puVar10[10] + 1;
LAB_0c213ca0:
        uVar21 = (uVar9 + 1) * 2;
        uVar15 = uVar9 + 1;
        while( true ) {
          uVar16 = uVar15;
          if (uVar9 == uStack_2c - 1) {
            puVar5[uVar9] = 1;
          }
          else {
            puVar5[uVar9] = uVar21 | 1;
          }
          if (uStack_2c <= uVar16) break;
          uVar21 = uVar21 + 2;
          puVar5 = (undefined4 *)puVar10[0xe];
          uVar15 = uVar16 + 1;
          uVar9 = uVar16;
        }
      }
      else {
        puVar10[0xe] = puVar5;
        puVar10[0xf] = uVar9;
        puVar10[0xb] = uStack_2c;
        if (uVar9 < uStack_2c) goto LAB_0c213ca0;
      }
      if (piVar17 == (int *)0x0) {
        piVar11 = (int *)(*(code *)*puVar10)(puVar10 + 4,0x10);
        if (piVar11 == (int *)0x0) {
          return 0;
        }
        *piVar11 = 1;
        piVar11[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar11 = (int *)(uint)*(byte *)((int)piVar17 + 0xb);
  }
  if (piVar11 < (int *)0x40) {
    *(byte *)((int)piVar17 + 0xb) = (byte)piVar11 & 0x3f | 0x40;
    piVar11 = piVar17;
  }
  else {
    uVar9 = (uint)(*(byte *)((int)piVar17 + 7) >> 7);
    piVar11 = (int *)(*(code *)*puVar10)(puVar10 + 4,
                                         ((piVar17[1] & 0x7fffffffU) << uVar9) + (0x11 - uVar9));
    if (piVar11 == (int *)0x0) {
LAB_0c213eb4:
      uVar15 = 0;
LAB_0c213eb8:
      iVar18 = *piVar17;
      *piVar17 = iVar18 + -1;
      if (0 < iVar18 + -1) {
        return uVar15;
      }
      if (0x3f < *(byte *)((int)piVar17 + 0xb)) {
        FUN_0c210220(puVar10,piVar17);
        return uVar15;
      }
      (*(code *)puVar10[1])(puVar10 + 4);
      return uVar15;
    }
    *piVar11 = 1;
    *(byte *)((int)piVar11 + 7) =
         *(byte *)((int)piVar11 + 7) & 0x7f | *(byte *)((int)piVar17 + 7) & 0x80;
    piVar11[1] = piVar11[1] & 0x80000000U | piVar17[1] & 0x7fffffffU;
    uVar9 = (uint)(*(byte *)((int)piVar17 + 7) >> 7);
    func_0x0c595e30(piVar11 + 4,piVar17 + 4,(((piVar17[1] & 0x7fffffffU) << uVar9) + 1) - uVar9);
    iVar4 = *piVar17;
    *piVar17 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)piVar17 + 0xb) < 0x40) {
        (*(code *)puVar10[1])(puVar10 + 4);
      }
      else {
        FUN_0c210220(puVar10,piVar17);
      }
    }
  }
LAB_0c213cf0:
  uVar9 = puVar10[0xf];
  puVar10[0xf] = *(uint *)(puVar10[0xe] + uVar9 * 4) >> 1;
  *(int **)(puVar10[0xe] + uVar9 * 4) = piVar11;
  piVar11[2] = unaff_r4 | 0x40000000;
  piVar11[3] = uVar9;
  puVar10[10] = puVar10[10] + 1;
  piVar11[3] = *(int *)(puVar10[0xd] + iVar18);
  *(uint *)(puVar10[0xd] + iVar18) = uVar9;
  if ((int)puVar10[0xc] <= (int)puVar10[10]) {
    FUN_0c211d20(puVar10,puVar10[9] << 1);
  }
  return uVar9;
}


