// FUN_0c4c1a64 @ 0xc4c1a64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

uint FUN_0c4c1a64(int param_1,byte *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  short *psVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
  uint unaff_r4;
  byte *pbVar19;
  ushort *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_2c;
  
  iVar7 = func_0x0c5975d8(param_2);
  if (((iVar7 == 0) || (9 < *param_2 - 0x30)) &&
     (uVar12 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_2,iVar7), uVar12 != 0)) {
    return uVar12;
  }
  uVar23 = FUN_0c2310e4(param_1,param_2,iVar7);
  piVar8 = (int *)uVar23;
  if ((int)((ulonglong)uVar23 >> 0x20) == 6) {
    return 0;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  uVar12 = piVar8[1] & 0x7fffffff;
  if ((uVar12 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar8 + 7) < '\0') {
      uVar17 = (uint)*(ushort *)(piVar8 + 4);
    }
    else {
      uVar17 = (uint)*(byte *)(piVar8 + 4);
    }
    uVar21 = uVar17 - 0x30;
    if (uVar21 < 10) {
      if (uVar17 == 0x30) {
        if (uVar12 == 1) {
          uVar21 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar12 == 1) {
          uVar21 = uVar21 | 0x80000000;
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar8 + 7) < '\0') {
          uVar17 = *(ushort *)((int)piVar8 + 0x12) - 0x30;
          if (uVar17 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar17;
            uVar21 = (uint)lVar1;
            if (uVar12 != 2) {
              uVar17 = *(ushort *)(piVar8 + 5) - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar18 = (uint)lVar1;
              uVar21 = uVar17 + uVar18 * 2;
              iVar7 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
              if (uVar12 != 3) {
                uVar17 = *(ushort *)((int)piVar8 + 0x16) - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar18 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar17 + uVar2;
                iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                if (uVar12 != 4) {
                  uVar17 = *(ushort *)(piVar8 + 6) - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  uVar18 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar17 + uVar2;
                  iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                  if (uVar12 != 5) {
                    uVar17 = *(ushort *)((int)piVar8 + 0x1a) - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar18 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar17 + uVar2;
                    iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                    if (uVar12 != 6) {
                      uVar17 = *(ushort *)(piVar8 + 7) - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      uVar18 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar17 + uVar2;
                      iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                      if (uVar12 != 7) {
                        uVar17 = *(ushort *)((int)piVar8 + 0x1e) - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar18 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar17 + uVar2;
                        iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                        if (uVar12 != 8) {
                          uVar17 = *(ushort *)(piVar8 + 8) - 0x30;
                          if (9 < uVar17) goto code_r0x0c213b7e;
                          uVar18 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar17 + uVar2;
                          iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                          if (uVar12 == 10) {
                            uVar12 = (uint)*(ushort *)((int)piVar8 + 0x22);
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
          uVar17 = *(byte *)((int)piVar8 + 0x11) - 0x30;
          if (uVar17 < 10) {
            lVar1 = (ulonglong)uVar21 * 10 + (longlong)(int)uVar17;
            uVar21 = (uint)lVar1;
            if (uVar12 != 2) {
              uVar17 = *(byte *)((int)piVar8 + 0x12) - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              lVar1 = lVar1 * 5;
              uVar18 = (uint)lVar1;
              uVar21 = uVar17 + uVar18 * 2;
              iVar7 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
              if (uVar12 != 3) {
                uVar17 = *(byte *)((int)piVar8 + 0x13) - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                bVar22 = CARRY4(uVar21 * 4,uVar21);
                uVar3 = uVar21 * 5;
                uVar18 = uVar21 >> 0x1e;
                uVar2 = uVar21 * 10;
                uVar21 = uVar17 + uVar2;
                iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                if (uVar12 != 4) {
                  uVar17 = *(byte *)(piVar8 + 5) - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  uVar18 = uVar21 >> 0x1e;
                  bVar22 = CARRY4(uVar21 * 4,uVar21);
                  uVar3 = uVar21 * 5;
                  uVar2 = uVar21 * 10;
                  uVar21 = uVar17 + uVar2;
                  iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                  if (uVar12 != 5) {
                    uVar17 = *(byte *)((int)piVar8 + 0x15) - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    bVar22 = CARRY4(uVar21 * 4,uVar21);
                    uVar3 = uVar21 * 5;
                    uVar18 = uVar21 >> 0x1e;
                    uVar2 = uVar21 * 10;
                    uVar21 = uVar17 + uVar2;
                    iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                    if (uVar12 != 6) {
                      uVar17 = *(byte *)((int)piVar8 + 0x16) - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      uVar18 = uVar21 >> 0x1e;
                      bVar22 = CARRY4(uVar21 * 4,uVar21);
                      uVar3 = uVar21 * 5;
                      uVar2 = uVar21 * 10;
                      uVar21 = uVar17 + uVar2;
                      iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                      if (uVar12 != 7) {
                        uVar17 = *(byte *)((int)piVar8 + 0x17) - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        bVar22 = CARRY4(uVar21 * 4,uVar21);
                        uVar3 = uVar21 * 5;
                        uVar18 = uVar21 >> 0x1e;
                        uVar2 = uVar21 * 10;
                        uVar21 = uVar17 + uVar2;
                        iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                        if (uVar12 != 8) {
                          uVar17 = *(byte *)(piVar8 + 6) - 0x30;
                          if (9 < uVar17) goto code_r0x0c213b7e;
                          uVar18 = uVar21 >> 0x1e;
                          bVar22 = CARRY4(uVar21 * 4,uVar21);
                          uVar3 = uVar21 * 5;
                          uVar2 = uVar21 * 10;
                          uVar21 = uVar17 + uVar2;
                          iVar7 = (iVar7 + (iVar7 * 4 | uVar18) + (uint)bVar22) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar2);
                          if (uVar12 == 10) {
                            uVar12 = (uint)*(byte *)((int)piVar8 + 0x19);
joined_r0x0c2142fa:
                            uVar12 = uVar12 - 0x30;
                            if (((9 < uVar12) ||
                                (bVar22 = CARRY4(uVar21 * 4,uVar21), uVar2 = uVar21 * 5,
                                uVar17 = uVar21 >> 0x1e, uVar18 = uVar21 * 10,
                                uVar21 = uVar12 + uVar18,
                                (iVar7 + (iVar7 << 2 | uVar17) + (uint)bVar22) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar18) != 0)) ||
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
            iVar7 = *piVar8;
            *piVar8 = iVar7 + -1;
            if (iVar7 + -1 < 1) {
              if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
                (*(code *)puVar9[1])(puVar9 + 4);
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
  piVar13 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  if (*(byte *)((int)piVar8 + 0xb) >> 6 == 1) {
    uVar12 = piVar8[3];
    if (((uint)piVar13 & 0xc0) != 0xc0) {
      uVar12 = *(uint *)(puVar9[0xd] + (puVar9[9] - 1 & piVar8[2] & 0x3fffffffU) * 4);
      piVar13 = *(int **)(puVar9[0xe] + uVar12 * 4);
      while (piVar8 != piVar13) {
        if (uVar12 == 0) {
          uVar12 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        uVar12 = piVar13[3];
        piVar13 = *(int **)(puVar9[0xe] + uVar12 * 4);
      }
    }
    if ((int)uVar12 < 0xd4) {
      *piVar8 = *piVar8 + -1;
      return uVar12;
    }
    return uVar12;
  }
  unaff_r4 = 1;
  uVar12 = piVar8[1] & 0x7fffffff;
  if (*(char *)((int)piVar8 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar12 != 0) {
      puVar15 = (ushort *)((int)piVar8 + 0xe);
      puVar20 = puVar15 + uVar12;
      do {
        puVar15 = puVar15 + 1;
        unaff_r4 = unaff_r4 * 0x107 + (uint)*puVar15;
      } while (puVar20 != puVar15);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar12 != 0) {
    pbVar10 = (byte *)((int)piVar8 + 0xf);
    pbVar19 = pbVar10 + uVar12;
    do {
      pbVar10 = pbVar10 + 1;
      unaff_r4 = unaff_r4 * 0x107 + (uint)*pbVar10;
    } while (pbVar19 != pbVar10);
LAB_0c213bb6:
    unaff_r4 = unaff_r4 & 0x3fffffff;
  }
  uVar21 = puVar9[9] - 1 & unaff_r4;
  uVar17 = *(uint *)(puVar9[0xd] + uVar21 * 4);
  iVar7 = uVar21 * 4;
  if (uVar17 == 0) {
    if (puVar9[0xf] == 0) {
      iVar4 = puVar9[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_2c = iVar4 >> 1;
      iVar4 = uStack_2c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar13 = *(int **)(puVar9[0xe] + uVar17 * 4);
      if ((((piVar13[2] & 0x3fffffffU) != unaff_r4) || (*(byte *)((int)piVar13 + 0xb) >> 6 != 1)) ||
         (uVar12 != (piVar13[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar13 + 7) < '\0') {
        if (*(char *)((int)piVar8 + 7) < '\0') {
          if (uVar12 == 0) goto LAB_0c213c34;
          psVar16 = (short *)((int)piVar13 + 0xe);
          psVar11 = (short *)((int)piVar8 + 0xe);
          while( true ) {
            psVar16 = psVar16 + 1;
            psVar11 = psVar11 + 1;
            if (*psVar16 != *psVar11) break;
            if ((short *)((int)piVar13 + uVar12 * 2 + 0xe) == psVar16) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar12 == 0) goto LAB_0c213c34;
          puVar15 = (ushort *)((int)piVar13 + 0xe);
          pbVar10 = (byte *)((int)piVar8 + 0xf);
          while( true ) {
            puVar15 = puVar15 + 1;
            pbVar10 = pbVar10 + 1;
            if (*puVar15 != (ushort)*pbVar10) break;
            if ((ushort *)((int)piVar13 + uVar12 * 2 + 0xe) == puVar15) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar8 + 7) < '\0') {
        if (uVar12 == 0) goto LAB_0c213c34;
        puVar15 = (ushort *)((int)piVar8 + 0xe);
        pbVar10 = (byte *)((int)piVar13 + 0xf);
        puVar20 = puVar15 + uVar12;
        while( true ) {
          puVar15 = puVar15 + 1;
          pbVar10 = pbVar10 + 1;
          if (*puVar15 != (ushort)*pbVar10) break;
          if (puVar15 == puVar20) goto LAB_0c213c34;
        }
      }
      else {
        iVar4 = FUN_0ca4ed90(piVar13 + 4,piVar8 + 4);
        if (iVar4 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)uVar17) {
            *piVar13 = *piVar13 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      uVar17 = piVar13[3];
    } while (uVar17 != 0);
    if (puVar9[0xf] == 0) {
      iVar4 = puVar9[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uStack_2c = 0xd3;
LAB_0c213c72:
      puVar14 = puVar9 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar9[2])(puVar14,puVar9[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar8 == (int *)0x0) {
          return 0;
        }
        goto LAB_0c213eb4;
      }
      uVar12 = puVar9[0xb];
      if (uVar12 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar9)(puVar14,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar9[1])(puVar14,puVar5);
          goto LAB_0c213eb2;
        }
        uVar12 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar9[0xe] = puVar5;
        puVar9[0xf] = 1;
        puVar9[0xb] = uStack_2c;
        puVar9[10] = puVar9[10] + 1;
LAB_0c213ca0:
        uVar21 = (uVar12 + 1) * 2;
        uVar17 = uVar12 + 1;
        while( true ) {
          uVar18 = uVar17;
          if (uVar12 == uStack_2c - 1) {
            puVar5[uVar12] = 1;
          }
          else {
            puVar5[uVar12] = uVar21 | 1;
          }
          if (uStack_2c <= uVar18) break;
          uVar21 = uVar21 + 2;
          puVar5 = (undefined4 *)puVar9[0xe];
          uVar17 = uVar18 + 1;
          uVar12 = uVar18;
        }
      }
      else {
        puVar9[0xe] = puVar5;
        puVar9[0xf] = uVar12;
        puVar9[0xb] = uStack_2c;
        if (uVar12 < uStack_2c) goto LAB_0c213ca0;
      }
      if (piVar8 == (int *)0x0) {
        piVar13 = (int *)(*(code *)*puVar9)(puVar9 + 4,0x10);
        if (piVar13 == (int *)0x0) {
          return 0;
        }
        *piVar13 = 1;
        piVar13[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar13 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  }
  if (piVar13 < (int *)0x40) {
    *(byte *)((int)piVar8 + 0xb) = (byte)piVar13 & 0x3f | 0x40;
    piVar13 = piVar8;
  }
  else {
    uVar12 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    piVar13 = (int *)(*(code *)*puVar9)(puVar9 + 4,
                                        ((piVar8[1] & 0x7fffffffU) << uVar12) + (0x11 - uVar12));
    if (piVar13 == (int *)0x0) {
LAB_0c213eb4:
      uVar17 = 0;
LAB_0c213eb8:
      iVar7 = *piVar8;
      *piVar8 = iVar7 + -1;
      if (0 < iVar7 + -1) {
        return uVar17;
      }
      if (0x3f < *(byte *)((int)piVar8 + 0xb)) {
        FUN_0c210220(puVar9,piVar8);
        return uVar17;
      }
      (*(code *)puVar9[1])(puVar9 + 4);
      return uVar17;
    }
    *piVar13 = 1;
    *(byte *)((int)piVar13 + 7) =
         *(byte *)((int)piVar13 + 7) & 0x7f | *(byte *)((int)piVar8 + 7) & 0x80;
    piVar13[1] = piVar13[1] & 0x80000000U | piVar8[1] & 0x7fffffffU;
    uVar12 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    func_0x0c595e30(piVar13 + 4,piVar8 + 4,(((piVar8[1] & 0x7fffffffU) << uVar12) + 1) - uVar12);
    iVar4 = *piVar8;
    *piVar8 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
        (*(code *)puVar9[1])(puVar9 + 4);
      }
      else {
        FUN_0c210220(puVar9,piVar8);
      }
    }
  }
LAB_0c213cf0:
  uVar12 = puVar9[0xf];
  puVar9[0xf] = *(uint *)(puVar9[0xe] + uVar12 * 4) >> 1;
  *(int **)(puVar9[0xe] + uVar12 * 4) = piVar13;
  piVar13[2] = unaff_r4 | 0x40000000;
  piVar13[3] = uVar12;
  puVar9[10] = puVar9[10] + 1;
  piVar13[3] = *(int *)(puVar9[0xd] + iVar7);
  *(uint *)(puVar9[0xd] + iVar7) = uVar12;
  if ((int)puVar9[0xc] <= (int)puVar9[10]) {
    FUN_0c211d20(puVar9,puVar9[9] << 1);
  }
  return uVar12;
}


