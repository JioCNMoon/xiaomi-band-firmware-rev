// FUN_0c213f98 @ 0xc213f98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

uint FUN_0c213f98(undefined4 *param_1,int *param_2)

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
  int *piVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r4;
  int iVar16;
  byte *pbVar17;
  ushort *puVar18;
  uint uVar19;
  bool bVar20;
  uint uStack_2c;
  
  uVar9 = param_2[1] & 0x7fffffff;
  if ((uVar9 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)param_2 + 7) < '\0') {
      uVar14 = (uint)*(ushort *)(param_2 + 4);
    }
    else {
      uVar14 = (uint)*(byte *)(param_2 + 4);
    }
    uVar19 = uVar14 - 0x30;
    if (uVar19 < 10) {
      if (uVar14 == 0x30) {
        if (uVar9 == 1) {
          uVar19 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar9 == 1) {
          uVar19 = uVar19 | 0x80000000;
          goto LAB_0c214180;
        }
        if (*(char *)((int)param_2 + 7) < '\0') {
          uVar14 = *(ushort *)((int)param_2 + 0x12) - 0x30;
          if (uVar14 < 10) {
            lVar1 = (ulonglong)uVar19 * 10 + (longlong)(int)uVar14;
            uVar19 = (uint)lVar1;
            if (uVar9 != 2) {
              uVar14 = *(ushort *)(param_2 + 5) - 0x30;
              if (9 < uVar14) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar15 = (uint)lVar1;
              uVar19 = uVar14 + uVar15 * 2;
              iVar16 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar15,uVar15) +
                       ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar15 * 2);
              if (uVar9 != 3) {
                uVar14 = *(ushort *)((int)param_2 + 0x16) - 0x30;
                if (9 < uVar14) goto code_r0x0c213b7e;
                bVar20 = CARRY4(uVar19 * 4,uVar19);
                uVar3 = uVar19 * 5;
                uVar15 = uVar19 >> 0x1e;
                uVar2 = uVar19 * 10;
                uVar19 = uVar14 + uVar2;
                iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                if (uVar9 != 4) {
                  uVar14 = *(ushort *)(param_2 + 6) - 0x30;
                  if (9 < uVar14) goto code_r0x0c213b7e;
                  uVar15 = uVar19 >> 0x1e;
                  bVar20 = CARRY4(uVar19 * 4,uVar19);
                  uVar3 = uVar19 * 5;
                  uVar2 = uVar19 * 10;
                  uVar19 = uVar14 + uVar2;
                  iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                  if (uVar9 != 5) {
                    uVar14 = *(ushort *)((int)param_2 + 0x1a) - 0x30;
                    if (9 < uVar14) goto code_r0x0c213b7e;
                    bVar20 = CARRY4(uVar19 * 4,uVar19);
                    uVar3 = uVar19 * 5;
                    uVar15 = uVar19 >> 0x1e;
                    uVar2 = uVar19 * 10;
                    uVar19 = uVar14 + uVar2;
                    iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                    if (uVar9 != 6) {
                      uVar14 = *(ushort *)(param_2 + 7) - 0x30;
                      if (9 < uVar14) goto code_r0x0c213b7e;
                      uVar15 = uVar19 >> 0x1e;
                      bVar20 = CARRY4(uVar19 * 4,uVar19);
                      uVar3 = uVar19 * 5;
                      uVar2 = uVar19 * 10;
                      uVar19 = uVar14 + uVar2;
                      iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                      if (uVar9 != 7) {
                        uVar14 = *(ushort *)((int)param_2 + 0x1e) - 0x30;
                        if (9 < uVar14) goto code_r0x0c213b7e;
                        bVar20 = CARRY4(uVar19 * 4,uVar19);
                        uVar3 = uVar19 * 5;
                        uVar15 = uVar19 >> 0x1e;
                        uVar2 = uVar19 * 10;
                        uVar19 = uVar14 + uVar2;
                        iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                        if (uVar9 != 8) {
                          uVar14 = *(ushort *)(param_2 + 8) - 0x30;
                          if (9 < uVar14) goto code_r0x0c213b7e;
                          uVar15 = uVar19 >> 0x1e;
                          bVar20 = CARRY4(uVar19 * 4,uVar19);
                          uVar3 = uVar19 * 5;
                          uVar2 = uVar19 * 10;
                          uVar19 = uVar14 + uVar2;
                          iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                          if (uVar9 == 10) {
                            uVar9 = (uint)*(ushort *)((int)param_2 + 0x22);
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
          uVar14 = *(byte *)((int)param_2 + 0x11) - 0x30;
          if (uVar14 < 10) {
            lVar1 = (ulonglong)uVar19 * 10 + (longlong)(int)uVar14;
            uVar19 = (uint)lVar1;
            if (uVar9 != 2) {
              uVar14 = *(byte *)((int)param_2 + 0x12) - 0x30;
              if (9 < uVar14) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar15 = (uint)lVar1;
              uVar19 = uVar14 + uVar15 * 2;
              iVar16 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar15,uVar15) +
                       ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar15 * 2);
              if (uVar9 != 3) {
                uVar14 = *(byte *)((int)param_2 + 0x13) - 0x30;
                if (9 < uVar14) goto code_r0x0c213b7e;
                bVar20 = CARRY4(uVar19 * 4,uVar19);
                uVar3 = uVar19 * 5;
                uVar15 = uVar19 >> 0x1e;
                uVar2 = uVar19 * 10;
                uVar19 = uVar14 + uVar2;
                iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                if (uVar9 != 4) {
                  uVar14 = *(byte *)(param_2 + 5) - 0x30;
                  if (9 < uVar14) goto code_r0x0c213b7e;
                  uVar15 = uVar19 >> 0x1e;
                  bVar20 = CARRY4(uVar19 * 4,uVar19);
                  uVar3 = uVar19 * 5;
                  uVar2 = uVar19 * 10;
                  uVar19 = uVar14 + uVar2;
                  iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                  if (uVar9 != 5) {
                    uVar14 = *(byte *)((int)param_2 + 0x15) - 0x30;
                    if (9 < uVar14) goto code_r0x0c213b7e;
                    bVar20 = CARRY4(uVar19 * 4,uVar19);
                    uVar3 = uVar19 * 5;
                    uVar15 = uVar19 >> 0x1e;
                    uVar2 = uVar19 * 10;
                    uVar19 = uVar14 + uVar2;
                    iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                    if (uVar9 != 6) {
                      uVar14 = *(byte *)((int)param_2 + 0x16) - 0x30;
                      if (9 < uVar14) goto code_r0x0c213b7e;
                      uVar15 = uVar19 >> 0x1e;
                      bVar20 = CARRY4(uVar19 * 4,uVar19);
                      uVar3 = uVar19 * 5;
                      uVar2 = uVar19 * 10;
                      uVar19 = uVar14 + uVar2;
                      iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                      if (uVar9 != 7) {
                        uVar14 = *(byte *)((int)param_2 + 0x17) - 0x30;
                        if (9 < uVar14) goto code_r0x0c213b7e;
                        bVar20 = CARRY4(uVar19 * 4,uVar19);
                        uVar3 = uVar19 * 5;
                        uVar15 = uVar19 >> 0x1e;
                        uVar2 = uVar19 * 10;
                        uVar19 = uVar14 + uVar2;
                        iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                        if (uVar9 != 8) {
                          uVar14 = *(byte *)(param_2 + 6) - 0x30;
                          if (9 < uVar14) goto code_r0x0c213b7e;
                          uVar15 = uVar19 >> 0x1e;
                          bVar20 = CARRY4(uVar19 * 4,uVar19);
                          uVar3 = uVar19 * 5;
                          uVar2 = uVar19 * 10;
                          uVar19 = uVar14 + uVar2;
                          iVar16 = (iVar16 + (iVar16 * 4 | uVar15) + (uint)bVar20) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                          if (uVar9 == 10) {
                            uVar9 = (uint)*(byte *)((int)param_2 + 0x19);
joined_r0x0c2142fa:
                            uVar9 = uVar9 - 0x30;
                            if (((9 < uVar9) ||
                                (bVar20 = CARRY4(uVar19 * 4,uVar19), uVar2 = uVar19 * 5,
                                uVar14 = uVar19 >> 0x1e, uVar15 = uVar19 * 10,
                                uVar19 = uVar9 + uVar15,
                                (iVar16 + (iVar16 << 2 | uVar14) + (uint)bVar20) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar15) != 0)) ||
                               ((int)uVar19 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            uVar19 = uVar19 | 0x80000000;
LAB_0c214180:
            iVar16 = *param_2;
            *param_2 = iVar16 + -1;
            if (iVar16 + -1 < 1) {
              if (*(byte *)((int)param_2 + 0xb) < 0x40) {
                (*(code *)param_1[1])(param_1 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return uVar19;
          }
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar10 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
  if (*(byte *)((int)param_2 + 0xb) >> 6 == 1) {
    uVar9 = param_2[3];
    if (((uint)piVar10 & 0xc0) != 0xc0) {
      uVar9 = *(uint *)(param_1[0xd] + (param_1[9] - 1 & param_2[2] & 0x3fffffffU) * 4);
      piVar10 = *(int **)(param_1[0xe] + uVar9 * 4);
      while (param_2 != piVar10) {
        if (uVar9 == 0) {
          uVar9 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar9 = piVar10[3];
        piVar10 = *(int **)(param_1[0xe] + uVar9 * 4);
      }
    }
    if ((int)uVar9 < 0xd4) {
      *param_2 = *param_2 + -1;
      return uVar9;
    }
    return uVar9;
  }
  unaff_r4 = 1;
  uVar9 = param_2[1] & 0x7fffffff;
  if (*(char *)((int)param_2 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar9 != 0) {
      puVar12 = (ushort *)((int)param_2 + 0xe);
      puVar18 = puVar12 + uVar9;
      do {
        puVar12 = puVar12 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar12;
      } while (puVar18 != puVar12);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar9 != 0) {
    pbVar7 = (byte *)((int)param_2 + 0xf);
    pbVar17 = pbVar7 + uVar9;
    do {
      pbVar7 = pbVar7 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar7;
    } while (pbVar17 != pbVar7);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar19 = param_1[9] - 1 & unaff_r4;
  uVar14 = *(uint *)(param_1[0xd] + uVar19 * 4);
  iVar16 = uVar19 * 4;
  if (uVar14 == 0) {
    if (param_1[0xf] == 0) {
      iVar4 = param_1[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_2c = iVar4 >> 1;
      iVar4 = uStack_2c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar10 = *(int **)(param_1[0xe] + uVar14 * 4);
      if ((((piVar10[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar10 + 0xb) >> 6 != 1)) ||
         (uVar9 != (piVar10[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar10 + 7) < '\0') {
        if (*(char *)((int)param_2 + 7) < '\0') {
          if (uVar9 == 0) goto LAB_0c213c34;
          psVar13 = (short *)((int)piVar10 + 0xe);
          psVar8 = (short *)((int)param_2 + 0xe);
          while( true ) {
            psVar13 = psVar13 + 1;
            psVar8 = psVar8 + 1;
            if (*psVar13 != *psVar8) break;
            if ((short *)((int)piVar10 + uVar9 * 2 + 0xe) == psVar13) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar9 == 0) goto LAB_0c213c34;
          puVar12 = (ushort *)((int)piVar10 + 0xe);
          pbVar7 = (byte *)((int)param_2 + 0xf);
          while( true ) {
            puVar12 = puVar12 + 1;
            pbVar7 = pbVar7 + 1;
            if (*puVar12 != (ushort)*pbVar7) break;
            if ((ushort *)((int)piVar10 + uVar9 * 2 + 0xe) == puVar12) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)param_2 + 7) < '\0') {
        if (uVar9 == 0) goto LAB_0c213c34;
        puVar12 = (ushort *)((int)param_2 + 0xe);
        pbVar7 = (byte *)((int)piVar10 + 0xf);
        puVar18 = puVar12 + uVar9;
        while( true ) {
          puVar12 = puVar12 + 1;
          pbVar7 = pbVar7 + 1;
          if (*puVar12 != (ushort)*pbVar7) break;
          if (puVar12 == puVar18) goto LAB_0c213c34;
        }
      }
      else {
        iVar4 = FUN_0ca4ed90(piVar10 + 4,param_2 + 4);
        if (iVar4 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)uVar14) {
            *piVar10 = *piVar10 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      uVar14 = piVar10[3];
    } while (uVar14 != 0);
    if (param_1[0xf] == 0) {
      iVar4 = param_1[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uStack_2c = 0xd3;
LAB_0c213c72:
      puVar11 = param_1 + 4;
      puVar5 = (undefined4 *)(*(code *)param_1[2])(puVar11,param_1[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (param_2 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar9 = param_1[0xb];
      if (uVar9 == 0) {
        puVar6 = (undefined4 *)(*(code *)*param_1)(puVar11,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)param_1[1])(puVar11,puVar5);
          goto LAB_0c213eb2;
        }
        uVar9 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        param_1[0xe] = puVar5;
        param_1[0xf] = 1;
        param_1[0xb] = uStack_2c;
        param_1[10] = param_1[10] + 1;
LAB_0c213ca0:
        uVar19 = (uVar9 + 1) * 2;
        uVar14 = uVar9 + 1;
        while( true ) {
          uVar15 = uVar14;
          if (uVar9 == uStack_2c - 1) {
            puVar5[uVar9] = 1;
          }
          else {
            puVar5[uVar9] = uVar19 | 1;
          }
          if (uStack_2c <= uVar15) break;
          uVar19 = uVar19 + 2;
          puVar5 = (undefined4 *)param_1[0xe];
          uVar14 = uVar15 + 1;
          uVar9 = uVar15;
        }
      }
      else {
        param_1[0xe] = puVar5;
        param_1[0xf] = uVar9;
        param_1[0xb] = uStack_2c;
        if (uVar9 < uStack_2c) goto LAB_0c213ca0;
      }
      if (param_2 == (int *)0x0) {
        piVar10 = (int *)(*(code *)*param_1)(param_1 + 4,0x10);
        if (piVar10 == (int *)0x0) {
          return 0;
        }
        *piVar10 = 1;
        piVar10[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar10 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
  }
  if (piVar10 < (int *)0x40) {
    *(byte *)((int)param_2 + 0xb) = (byte)piVar10 & 0x3f | 0x40;
    piVar10 = param_2;
  }
  else {
    uVar9 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    piVar10 = (int *)(*(code *)*param_1)(param_1 + 4,
                                         ((param_2[1] & 0x7fffffffU) << uVar9) + (0x11 - uVar9));
    if (piVar10 == (int *)0x0) {
LAB_0c213eb4:
      uVar14 = 0;
LAB_0c213eb8:
      iVar16 = *param_2;
      *param_2 = iVar16 + -1;
      if (0 < iVar16 + -1) {
        return uVar14;
      }
      if (0x3f < *(byte *)((int)param_2 + 0xb)) {
        FUN_0c210220(param_1,param_2);
        return uVar14;
      }
      (*(code *)param_1[1])(param_1 + 4);
      return uVar14;
    }
    *piVar10 = 1;
    *(byte *)((int)piVar10 + 7) =
         *(byte *)((int)piVar10 + 7) & 0x7f | *(byte *)((int)param_2 + 7) & 0x80;
    piVar10[1] = piVar10[1] & 0x80000000U | param_2[1] & 0x7fffffffU;
    uVar9 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    func_0x0c595e30(piVar10 + 4,param_2 + 4,(((param_2[1] & 0x7fffffffU) << uVar9) + 1) - uVar9);
    iVar4 = *param_2;
    *param_2 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)param_2 + 0xb) < 0x40) {
        (*(code *)param_1[1])(param_1 + 4);
      }
      else {
        FUN_0c210220(param_1,param_2);
      }
    }
  }
LAB_0c213cf0:
  uVar9 = param_1[0xf];
  param_1[0xf] = *(uint *)(param_1[0xe] + uVar9 * 4) >> 1;
  *(int **)(param_1[0xe] + uVar9 * 4) = piVar10;
  piVar10[2] = unaff_r4 | 0x40000000;
  piVar10[3] = uVar9;
  param_1[10] = param_1[10] + 1;
  piVar10[3] = *(int *)(param_1[0xd] + iVar16);
  *(uint *)(param_1[0xd] + iVar16) = uVar9;
  if ((int)param_1[0xc] <= (int)param_1[10]) {
    FUN_0c211d20(param_1,param_1[9] << 1);
  }
  return uVar9;
}


