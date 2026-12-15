// FUN_0c213fae @ 0xc213fae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

uint FUN_0c213fae(undefined4 *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  short *psVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  ushort *puVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_r4;
  int iVar15;
  byte *pbVar16;
  ushort *puVar17;
  uint uVar18;
  bool bVar19;
  uint uStack_2c;
  
  if (*(char *)((int)param_2 + 7) < '\0') {
    uVar13 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    uVar13 = (uint)*(byte *)(param_2 + 4);
  }
  uVar18 = uVar13 - 0x30;
  if (uVar18 < 10) {
    if (uVar13 == 0x30) {
      if (param_3 == 1) {
        uVar18 = 0x80000000;
        goto LAB_0c214180;
      }
    }
    else {
      if (param_3 == 1) {
        uVar18 = uVar18 | 0x80000000;
        goto LAB_0c214180;
      }
      if (*(char *)((int)param_2 + 7) < '\0') {
        uVar13 = *(ushort *)((int)param_2 + 0x12) - 0x30;
        if (uVar13 < 10) {
          lVar1 = (ulonglong)uVar18 * 10 + (longlong)(int)uVar13;
          uVar18 = (uint)lVar1;
          if (param_3 != 2) {
            uVar13 = *(ushort *)(param_2 + 5) - 0x30;
            if (9 < uVar13) goto code_r0x0c213b7e;
            lVar1 = lVar1 * 5;
            uVar14 = (uint)lVar1;
            uVar18 = uVar13 + uVar14 * 2;
            iVar15 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar14,uVar14) +
                     ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14 * 2);
            if (param_3 != 3) {
              uVar13 = *(ushort *)((int)param_2 + 0x16) - 0x30;
              if (9 < uVar13) goto code_r0x0c213b7e;
              bVar19 = CARRY4(uVar18 * 4,uVar18);
              uVar2 = uVar18 * 5;
              uVar14 = uVar18 >> 0x1e;
              uVar10 = uVar18 * 10;
              uVar18 = uVar13 + uVar10;
              iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                       (uint)CARRY4(uVar2,uVar2) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
              if (param_3 != 4) {
                uVar13 = *(ushort *)(param_2 + 6) - 0x30;
                if (9 < uVar13) goto code_r0x0c213b7e;
                uVar14 = uVar18 >> 0x1e;
                bVar19 = CARRY4(uVar18 * 4,uVar18);
                uVar2 = uVar18 * 5;
                uVar10 = uVar18 * 10;
                uVar18 = uVar13 + uVar10;
                iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                         (uint)CARRY4(uVar2,uVar2) +
                         ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                if (param_3 != 5) {
                  uVar13 = *(ushort *)((int)param_2 + 0x1a) - 0x30;
                  if (9 < uVar13) goto code_r0x0c213b7e;
                  bVar19 = CARRY4(uVar18 * 4,uVar18);
                  uVar2 = uVar18 * 5;
                  uVar14 = uVar18 >> 0x1e;
                  uVar10 = uVar18 * 10;
                  uVar18 = uVar13 + uVar10;
                  iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                           (uint)CARRY4(uVar2,uVar2) +
                           ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                  if (param_3 != 6) {
                    uVar13 = *(ushort *)(param_2 + 7) - 0x30;
                    if (9 < uVar13) goto code_r0x0c213b7e;
                    uVar14 = uVar18 >> 0x1e;
                    bVar19 = CARRY4(uVar18 * 4,uVar18);
                    uVar2 = uVar18 * 5;
                    uVar10 = uVar18 * 10;
                    uVar18 = uVar13 + uVar10;
                    iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                             (uint)CARRY4(uVar2,uVar2) +
                             ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                    if (param_3 != 7) {
                      uVar13 = *(ushort *)((int)param_2 + 0x1e) - 0x30;
                      if (9 < uVar13) goto code_r0x0c213b7e;
                      bVar19 = CARRY4(uVar18 * 4,uVar18);
                      uVar2 = uVar18 * 5;
                      uVar14 = uVar18 >> 0x1e;
                      uVar10 = uVar18 * 10;
                      uVar18 = uVar13 + uVar10;
                      iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                               (uint)CARRY4(uVar2,uVar2) +
                               ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                      if (param_3 != 8) {
                        uVar13 = *(ushort *)(param_2 + 8) - 0x30;
                        if (9 < uVar13) goto code_r0x0c213b7e;
                        uVar14 = uVar18 >> 0x1e;
                        bVar19 = CARRY4(uVar18 * 4,uVar18);
                        uVar2 = uVar18 * 5;
                        uVar10 = uVar18 * 10;
                        uVar18 = uVar13 + uVar10;
                        iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                                 (uint)CARRY4(uVar2,uVar2) +
                                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                        if (param_3 == 10) {
                          uVar13 = (uint)*(ushort *)((int)param_2 + 0x22);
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
        uVar13 = *(byte *)((int)param_2 + 0x11) - 0x30;
        if (uVar13 < 10) {
          lVar1 = (ulonglong)uVar18 * 10 + (longlong)(int)uVar13;
          uVar18 = (uint)lVar1;
          if (param_3 != 2) {
            uVar13 = *(byte *)((int)param_2 + 0x12) - 0x30;
            if (9 < uVar13) goto code_r0x0c213b7e;
            lVar1 = lVar1 * 5;
            uVar14 = (uint)lVar1;
            uVar18 = uVar13 + uVar14 * 2;
            iVar15 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar14,uVar14) +
                     ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14 * 2);
            if (param_3 != 3) {
              uVar13 = *(byte *)((int)param_2 + 0x13) - 0x30;
              if (9 < uVar13) goto code_r0x0c213b7e;
              bVar19 = CARRY4(uVar18 * 4,uVar18);
              uVar2 = uVar18 * 5;
              uVar14 = uVar18 >> 0x1e;
              uVar10 = uVar18 * 10;
              uVar18 = uVar13 + uVar10;
              iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                       (uint)CARRY4(uVar2,uVar2) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
              if (param_3 != 4) {
                uVar13 = *(byte *)(param_2 + 5) - 0x30;
                if (9 < uVar13) goto code_r0x0c213b7e;
                uVar14 = uVar18 >> 0x1e;
                bVar19 = CARRY4(uVar18 * 4,uVar18);
                uVar2 = uVar18 * 5;
                uVar10 = uVar18 * 10;
                uVar18 = uVar13 + uVar10;
                iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                         (uint)CARRY4(uVar2,uVar2) +
                         ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                if (param_3 != 5) {
                  uVar13 = *(byte *)((int)param_2 + 0x15) - 0x30;
                  if (9 < uVar13) goto code_r0x0c213b7e;
                  bVar19 = CARRY4(uVar18 * 4,uVar18);
                  uVar2 = uVar18 * 5;
                  uVar14 = uVar18 >> 0x1e;
                  uVar10 = uVar18 * 10;
                  uVar18 = uVar13 + uVar10;
                  iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                           (uint)CARRY4(uVar2,uVar2) +
                           ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                  if (param_3 != 6) {
                    uVar13 = *(byte *)((int)param_2 + 0x16) - 0x30;
                    if (9 < uVar13) goto code_r0x0c213b7e;
                    uVar14 = uVar18 >> 0x1e;
                    bVar19 = CARRY4(uVar18 * 4,uVar18);
                    uVar2 = uVar18 * 5;
                    uVar10 = uVar18 * 10;
                    uVar18 = uVar13 + uVar10;
                    iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                             (uint)CARRY4(uVar2,uVar2) +
                             ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                    if (param_3 != 7) {
                      uVar13 = *(byte *)((int)param_2 + 0x17) - 0x30;
                      if (9 < uVar13) goto code_r0x0c213b7e;
                      bVar19 = CARRY4(uVar18 * 4,uVar18);
                      uVar2 = uVar18 * 5;
                      uVar14 = uVar18 >> 0x1e;
                      uVar10 = uVar18 * 10;
                      uVar18 = uVar13 + uVar10;
                      iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                               (uint)CARRY4(uVar2,uVar2) +
                               ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                      if (param_3 != 8) {
                        uVar13 = *(byte *)(param_2 + 6) - 0x30;
                        if (9 < uVar13) goto code_r0x0c213b7e;
                        uVar14 = uVar18 >> 0x1e;
                        bVar19 = CARRY4(uVar18 * 4,uVar18);
                        uVar2 = uVar18 * 5;
                        uVar10 = uVar18 * 10;
                        uVar18 = uVar13 + uVar10;
                        iVar15 = (iVar15 + (iVar15 * 4 | uVar14) + (uint)bVar19) * 2 +
                                 (uint)CARRY4(uVar2,uVar2) +
                                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10);
                        if (param_3 == 10) {
                          uVar13 = (uint)*(byte *)((int)param_2 + 0x19);
joined_r0x0c2142fa:
                          uVar13 = uVar13 - 0x30;
                          if (((9 < uVar13) ||
                              (bVar19 = CARRY4(uVar18 * 4,uVar18), uVar2 = uVar18 * 5,
                              uVar14 = uVar18 >> 0x1e, uVar10 = uVar18 * 10,
                              uVar18 = uVar13 + uVar10,
                              (iVar15 + (iVar15 << 2 | uVar14) + (uint)bVar19) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar10) != 0)) ||
                             ((int)uVar18 < 0)) goto code_r0x0c213b7e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c214326:
          uVar18 = uVar18 | 0x80000000;
LAB_0c214180:
          iVar15 = *param_2;
          *param_2 = iVar15 + -1;
          if (iVar15 + -1 < 1) {
            if (*(byte *)((int)param_2 + 0xb) < 0x40) {
              (*(code *)param_1[1])(param_1 + 4);
            }
            else {
              FUN_0c210220();
            }
          }
          return uVar18;
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar8 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
  if (*(byte *)((int)param_2 + 0xb) >> 6 == 1) {
    uVar13 = param_2[3];
    if (((uint)piVar8 & 0xc0) != 0xc0) {
      uVar13 = *(uint *)(param_1[0xd] + (param_1[9] - 1 & param_2[2] & 0x3fffffffU) * 4);
      piVar8 = *(int **)(param_1[0xe] + uVar13 * 4);
      while (param_2 != piVar8) {
        if (uVar13 == 0) {
          uVar13 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar13 = piVar8[3];
        piVar8 = *(int **)(param_1[0xe] + uVar13 * 4);
      }
    }
    if ((int)uVar13 < 0xd4) {
      *param_2 = *param_2 + -1;
      return uVar13;
    }
    return uVar13;
  }
  unaff_r4 = 1;
  uVar13 = param_2[1] & 0x7fffffff;
  if (*(char *)((int)param_2 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar13 != 0) {
      puVar11 = (ushort *)((int)param_2 + 0xe);
      puVar17 = puVar11 + uVar13;
      do {
        puVar11 = puVar11 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar11;
      } while (puVar17 != puVar11);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar13 != 0) {
    pbVar6 = (byte *)((int)param_2 + 0xf);
    pbVar16 = pbVar6 + uVar13;
    do {
      pbVar6 = pbVar6 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar6;
    } while (pbVar16 != pbVar6);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar14 = param_1[9] - 1 & unaff_r4;
  uVar18 = *(uint *)(param_1[0xd] + uVar14 * 4);
  iVar15 = uVar14 * 4;
  if (uVar18 == 0) {
    if (param_1[0xf] == 0) {
      iVar3 = param_1[0xb] * 3;
      if (iVar3 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_2c = iVar3 >> 1;
      iVar3 = uStack_2c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar8 = *(int **)(param_1[0xe] + uVar18 * 4);
      if ((((piVar8[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar8 + 0xb) >> 6 != 1)) ||
         (uVar13 != (piVar8[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar8 + 7) < '\0') {
        if (*(char *)((int)param_2 + 7) < '\0') {
          if (uVar13 == 0) goto LAB_0c213c34;
          psVar12 = (short *)((int)piVar8 + 0xe);
          psVar7 = (short *)((int)param_2 + 0xe);
          while( true ) {
            psVar12 = psVar12 + 1;
            psVar7 = psVar7 + 1;
            if (*psVar12 != *psVar7) break;
            if ((short *)((int)piVar8 + uVar13 * 2 + 0xe) == psVar12) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar13 == 0) goto LAB_0c213c34;
          puVar11 = (ushort *)((int)piVar8 + 0xe);
          pbVar6 = (byte *)((int)param_2 + 0xf);
          while( true ) {
            puVar11 = puVar11 + 1;
            pbVar6 = pbVar6 + 1;
            if (*puVar11 != (ushort)*pbVar6) break;
            if ((ushort *)((int)piVar8 + uVar13 * 2 + 0xe) == puVar11) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)param_2 + 7) < '\0') {
        if (uVar13 == 0) goto LAB_0c213c34;
        puVar11 = (ushort *)((int)param_2 + 0xe);
        pbVar6 = (byte *)((int)piVar8 + 0xf);
        puVar17 = puVar11 + uVar13;
        while( true ) {
          puVar11 = puVar11 + 1;
          pbVar6 = pbVar6 + 1;
          if (*puVar11 != (ushort)*pbVar6) break;
          if (puVar11 == puVar17) goto LAB_0c213c34;
        }
      }
      else {
        iVar3 = FUN_0ca4ed90(piVar8 + 4,param_2 + 4);
        if (iVar3 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)uVar18) {
            *piVar8 = *piVar8 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      uVar18 = piVar8[3];
    } while (uVar18 != 0);
    if (param_1[0xf] == 0) {
      iVar3 = param_1[0xb] * 3;
      if (0x1a5 < iVar3) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar3 = 0x34c;
      uStack_2c = 0xd3;
LAB_0c213c72:
      puVar9 = param_1 + 4;
      puVar4 = (undefined4 *)(*(code *)param_1[2])(puVar9,param_1[0xe],iVar3);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (param_2 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar13 = param_1[0xb];
      if (uVar13 == 0) {
        puVar5 = (undefined4 *)(*(code *)*param_1)(puVar9,0x10);
        if (puVar5 == (undefined4 *)0x0) {
          (*(code *)param_1[1])(puVar9,puVar4);
          goto LAB_0c213eb2;
        }
        uVar13 = 1;
        puVar5[2] = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        *puVar5 = 1;
        *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
        *puVar4 = puVar5;
        param_1[0xe] = puVar4;
        param_1[0xf] = 1;
        param_1[0xb] = uStack_2c;
        param_1[10] = param_1[10] + 1;
LAB_0c213ca0:
        uVar14 = (uVar13 + 1) * 2;
        uVar18 = uVar13 + 1;
        while( true ) {
          uVar10 = uVar18;
          if (uVar13 == uStack_2c - 1) {
            puVar4[uVar13] = 1;
          }
          else {
            puVar4[uVar13] = uVar14 | 1;
          }
          if (uStack_2c <= uVar10) break;
          uVar14 = uVar14 + 2;
          puVar4 = (undefined4 *)param_1[0xe];
          uVar18 = uVar10 + 1;
          uVar13 = uVar10;
        }
      }
      else {
        param_1[0xe] = puVar4;
        param_1[0xf] = uVar13;
        param_1[0xb] = uStack_2c;
        if (uVar13 < uStack_2c) goto LAB_0c213ca0;
      }
      if (param_2 == (int *)0x0) {
        piVar8 = (int *)(*(code *)*param_1)(param_1 + 4,0x10);
        if (piVar8 == (int *)0x0) {
          return 0;
        }
        *piVar8 = 1;
        piVar8[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar8 = (int *)(uint)*(byte *)((int)param_2 + 0xb);
  }
  if (piVar8 < (int *)0x40) {
    *(byte *)((int)param_2 + 0xb) = (byte)piVar8 & 0x3f | 0x40;
    piVar8 = param_2;
  }
  else {
    uVar13 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    piVar8 = (int *)(*(code *)*param_1)(param_1 + 4,
                                        ((param_2[1] & 0x7fffffffU) << uVar13) + (0x11 - uVar13));
    if (piVar8 == (int *)0x0) {
LAB_0c213eb4:
      uVar18 = 0;
LAB_0c213eb8:
      iVar15 = *param_2;
      *param_2 = iVar15 + -1;
      if (0 < iVar15 + -1) {
        return uVar18;
      }
      if (0x3f < *(byte *)((int)param_2 + 0xb)) {
        FUN_0c210220(param_1,param_2);
        return uVar18;
      }
      (*(code *)param_1[1])(param_1 + 4);
      return uVar18;
    }
    *piVar8 = 1;
    *(byte *)((int)piVar8 + 7) =
         *(byte *)((int)piVar8 + 7) & 0x7f | *(byte *)((int)param_2 + 7) & 0x80;
    piVar8[1] = piVar8[1] & 0x80000000U | param_2[1] & 0x7fffffffU;
    uVar13 = (uint)(*(byte *)((int)param_2 + 7) >> 7);
    func_0x0c595e30(piVar8 + 4,param_2 + 4,(((param_2[1] & 0x7fffffffU) << uVar13) + 1) - uVar13);
    iVar3 = *param_2;
    *param_2 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      if (*(byte *)((int)param_2 + 0xb) < 0x40) {
        (*(code *)param_1[1])(param_1 + 4);
      }
      else {
        FUN_0c210220(param_1,param_2);
      }
    }
  }
LAB_0c213cf0:
  uVar13 = param_1[0xf];
  param_1[0xf] = *(uint *)(param_1[0xe] + uVar13 * 4) >> 1;
  *(int **)(param_1[0xe] + uVar13 * 4) = piVar8;
  piVar8[2] = unaff_r4 | 0x40000000;
  piVar8[3] = uVar13;
  param_1[10] = param_1[10] + 1;
  piVar8[3] = *(int *)(param_1[0xd] + iVar15);
  *(uint *)(param_1[0xd] + iVar15) = uVar13;
  if ((int)param_1[0xc] <= (int)param_1[10]) {
    FUN_0c211d20(param_1,param_1[9] << 1);
  }
  return uVar13;
}


