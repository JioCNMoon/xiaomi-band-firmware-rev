// FUN_0c231354 @ 0xc231354  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

int * FUN_0c231354(int param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  ushort *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  uint uStack_6c;
  byte *pbStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_1c;
  
  iVar9 = func_0x0c5975d8(param_2);
  pbVar23 = param_2 + iVar9;
  pbVar20 = param_2;
  if (param_2 < pbVar23) {
    do {
      pbVar18 = pbVar20 + 1;
      if ((char)*pbVar20 < '\0') {
        uVar22 = (int)pbVar20 - (int)param_2;
        goto joined_r0x0c231116;
      }
      pbVar20 = pbVar18;
    } while (pbVar23 != pbVar18);
    uVar22 = (int)pbVar23 - (int)param_2;
    pbVar20 = pbVar23;
joined_r0x0c231116:
    if (0x3fffffff < uVar22) {
      puStack_1c = &stack0xfffffff8;
      piVar7 = (int *)FUN_0c226198(param_1,6,0x2cbe1ccc);
      return piVar7;
    }
  }
  else {
    uVar22 = 0;
  }
  if (pbVar23 != pbVar20) {
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_30 = 0;
    iStack_38 = param_1;
    iStack_2c = iVar9;
    iStack_34 = FUN_0c230b48(param_1,iVar9);
    if (iStack_34 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return (int *)0x0;
    }
    FUN_0c22e870(&iStack_38,param_2,uVar22);
    iVar9 = iStack_30;
    iVar12 = iStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar9;
      iStack_2c = iVar12;
      if (pbVar23 <= pbVar20) {
        piVar7 = (int *)FUN_0c212220(&iStack_38);
        return piVar7;
      }
      bVar1 = *pbVar20;
      if ((char)*pbVar20 < '\0') break;
      if ((iVar9 < iVar12) || (iVar9 = FUN_0c22e6d4(&iStack_38,iVar9 + 1,bVar1), iVar9 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(iStack_34 + iStack_30 + 0x10) = bVar1;
          iStack_30 = iStack_30 + 1;
        }
        else {
          *(ushort *)(iStack_34 + (iStack_30 + 8) * 2) = (ushort)bVar1;
          iStack_30 = iStack_30 + 1;
        }
      }
      pbVar20 = pbVar20 + 1;
      iVar9 = iStack_30;
      iVar12 = iStack_2c;
    }
    uVar22 = FUN_0c277048(pbVar20,(int)pbVar23 - (int)pbVar20,&pbStack_3c);
    pbVar18 = pbStack_3c;
    if (0xffff < uVar22) {
      if (uVar22 < 0x110000) {
        if ((iVar9 < iVar12) && (iStack_28 != 0)) {
          iStack_30 = iVar9 + 1;
          *(short *)(iStack_34 + (iVar9 + 8) * 2) = (short)(uVar22 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          iVar12 = iStack_2c;
        }
        uVar22 = (uVar22 & 0x3ff) + 0xdc00;
        iVar9 = iStack_30;
      }
      else {
        pbVar18 = pbVar20;
        if (pbVar20 < pbVar23) {
          do {
            pbVar19 = pbVar20 + 1;
            if (0x3f < (*pbVar20 ^ 0x80)) {
              pbVar18 = pbVar20;
              if ((pbVar20 < pbVar23) && (pbVar18 = pbVar20 + 1, pbVar18 < pbVar23))
              goto LAB_0c23127e;
              break;
            }
            pbVar20 = pbVar19;
            pbVar18 = pbVar23;
          } while (pbVar19 != pbVar23);
        }
LAB_0c23124a:
        uVar22 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < iVar9) {
    piVar7 = (int *)FUN_0c230b48(param_1,iVar9);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c595e30(piVar7 + 4,param_2,iVar9);
    *(undefined1 *)((int)piVar7 + iVar9 + 0x10) = 0;
    return piVar7;
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar7 = *piVar7 + 1;
    return piVar7;
  }
  iVar12 = 0;
  uVar28 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar20 = (byte *)((ulonglong)uVar28 >> 0x20);
  iVar9 = (int)uVar28;
  uVar22 = (int)pbVar23 >> 0x1d;
  if (((iVar12 == 0) || (9 < *pbVar20 - 0x30)) &&
     (piVar7 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar9 + 0x10),pbVar20,iVar12),
     piVar7 != (int *)0x0)) {
    return piVar7;
  }
  uVar28 = FUN_0c2310e4(iVar9,pbVar20,iVar12);
  piVar7 = (int *)uVar28;
  if ((int)((ulonglong)uVar28 >> 0x20) == 6) {
    return (int *)0x0;
  }
  puVar8 = *(undefined4 **)(iVar9 + 0x10);
  uVar11 = piVar7[1] & 0x7fffffff;
  if ((uVar11 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar7 + 7) < '\0') {
      uVar16 = (uint)*(ushort *)(piVar7 + 4);
    }
    else {
      uVar16 = (uint)*(byte *)(piVar7 + 4);
    }
    uVar26 = uVar16 - 0x30;
    if (uVar26 < 10) {
      if (uVar16 == 0x30) {
        if (uVar11 == 1) {
          piVar21 = (int *)0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar11 == 1) {
          piVar21 = (int *)(uVar26 | 0x80000000);
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar7 + 7) < '\0') {
          uVar16 = *(ushort *)((int)piVar7 + 0x12) - 0x30;
          if (uVar16 < 10) {
            lVar2 = (ulonglong)uVar26 * 10 + (longlong)(int)uVar16;
            uVar16 = (uint)lVar2;
            if (uVar11 != 2) {
              uVar26 = *(ushort *)(piVar7 + 5) - 0x30;
              if (9 < uVar26) goto code_r0x0c213b7e;
              lVar2 = lVar2 * 5;
              uVar17 = (uint)lVar2;
              uVar16 = uVar26 + uVar17 * 2;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar17,uVar17) +
                      ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar17 * 2);
              if (uVar11 != 3) {
                uVar26 = *(ushort *)((int)piVar7 + 0x16) - 0x30;
                if (9 < uVar26) goto code_r0x0c213b7e;
                bVar27 = CARRY4(uVar16 * 4,uVar16);
                uVar4 = uVar16 * 5;
                uVar17 = uVar16 >> 0x1e;
                uVar3 = uVar16 * 10;
                uVar16 = uVar26 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                if (uVar11 != 4) {
                  uVar26 = *(ushort *)(piVar7 + 6) - 0x30;
                  if (9 < uVar26) goto code_r0x0c213b7e;
                  uVar17 = uVar16 >> 0x1e;
                  bVar27 = CARRY4(uVar16 * 4,uVar16);
                  uVar4 = uVar16 * 5;
                  uVar3 = uVar16 * 10;
                  uVar16 = uVar26 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                  if (uVar11 != 5) {
                    uVar26 = *(ushort *)((int)piVar7 + 0x1a) - 0x30;
                    if (9 < uVar26) goto code_r0x0c213b7e;
                    bVar27 = CARRY4(uVar16 * 4,uVar16);
                    uVar4 = uVar16 * 5;
                    uVar17 = uVar16 >> 0x1e;
                    uVar3 = uVar16 * 10;
                    uVar16 = uVar26 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                    if (uVar11 != 6) {
                      uVar26 = *(ushort *)(piVar7 + 7) - 0x30;
                      if (9 < uVar26) goto code_r0x0c213b7e;
                      uVar17 = uVar16 >> 0x1e;
                      bVar27 = CARRY4(uVar16 * 4,uVar16);
                      uVar4 = uVar16 * 5;
                      uVar3 = uVar16 * 10;
                      uVar16 = uVar26 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                      if (uVar11 != 7) {
                        uVar26 = *(ushort *)((int)piVar7 + 0x1e) - 0x30;
                        if (9 < uVar26) goto code_r0x0c213b7e;
                        bVar27 = CARRY4(uVar16 * 4,uVar16);
                        uVar4 = uVar16 * 5;
                        uVar17 = uVar16 >> 0x1e;
                        uVar3 = uVar16 * 10;
                        uVar16 = uVar26 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                        if (uVar11 != 8) {
                          uVar26 = *(ushort *)(piVar7 + 8) - 0x30;
                          if (9 < uVar26) goto code_r0x0c213b7e;
                          uVar17 = uVar16 >> 0x1e;
                          bVar27 = CARRY4(uVar16 * 4,uVar16);
                          uVar4 = uVar16 * 5;
                          uVar3 = uVar16 * 10;
                          uVar16 = uVar26 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                          if (uVar11 == 10) {
                            uVar11 = (uint)*(ushort *)((int)piVar7 + 0x22);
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
          uVar16 = *(byte *)((int)piVar7 + 0x11) - 0x30;
          if (uVar16 < 10) {
            lVar2 = (ulonglong)uVar26 * 10 + (longlong)(int)uVar16;
            uVar16 = (uint)lVar2;
            if (uVar11 != 2) {
              uVar26 = *(byte *)((int)piVar7 + 0x12) - 0x30;
              if (9 < uVar26) goto code_r0x0c213b7e;
              lVar2 = lVar2 * 5;
              uVar17 = (uint)lVar2;
              uVar16 = uVar26 + uVar17 * 2;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar17,uVar17) +
                      ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar17 * 2);
              if (uVar11 != 3) {
                uVar26 = *(byte *)((int)piVar7 + 0x13) - 0x30;
                if (9 < uVar26) goto code_r0x0c213b7e;
                bVar27 = CARRY4(uVar16 * 4,uVar16);
                uVar4 = uVar16 * 5;
                uVar17 = uVar16 >> 0x1e;
                uVar3 = uVar16 * 10;
                uVar16 = uVar26 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                if (uVar11 != 4) {
                  uVar26 = *(byte *)(piVar7 + 5) - 0x30;
                  if (9 < uVar26) goto code_r0x0c213b7e;
                  uVar17 = uVar16 >> 0x1e;
                  bVar27 = CARRY4(uVar16 * 4,uVar16);
                  uVar4 = uVar16 * 5;
                  uVar3 = uVar16 * 10;
                  uVar16 = uVar26 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                  if (uVar11 != 5) {
                    uVar26 = *(byte *)((int)piVar7 + 0x15) - 0x30;
                    if (9 < uVar26) goto code_r0x0c213b7e;
                    bVar27 = CARRY4(uVar16 * 4,uVar16);
                    uVar4 = uVar16 * 5;
                    uVar17 = uVar16 >> 0x1e;
                    uVar3 = uVar16 * 10;
                    uVar16 = uVar26 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                    if (uVar11 != 6) {
                      uVar26 = *(byte *)((int)piVar7 + 0x16) - 0x30;
                      if (9 < uVar26) goto code_r0x0c213b7e;
                      uVar17 = uVar16 >> 0x1e;
                      bVar27 = CARRY4(uVar16 * 4,uVar16);
                      uVar4 = uVar16 * 5;
                      uVar3 = uVar16 * 10;
                      uVar16 = uVar26 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                      if (uVar11 != 7) {
                        uVar26 = *(byte *)((int)piVar7 + 0x17) - 0x30;
                        if (9 < uVar26) goto code_r0x0c213b7e;
                        bVar27 = CARRY4(uVar16 * 4,uVar16);
                        uVar4 = uVar16 * 5;
                        uVar17 = uVar16 >> 0x1e;
                        uVar3 = uVar16 * 10;
                        uVar16 = uVar26 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                        if (uVar11 != 8) {
                          uVar26 = *(byte *)(piVar7 + 6) - 0x30;
                          if (9 < uVar26) goto code_r0x0c213b7e;
                          uVar17 = uVar16 >> 0x1e;
                          bVar27 = CARRY4(uVar16 * 4,uVar16);
                          uVar4 = uVar16 * 5;
                          uVar3 = uVar16 * 10;
                          uVar16 = uVar26 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar17) + (uint)bVar27) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                          if (uVar11 == 10) {
                            uVar11 = (uint)*(byte *)((int)piVar7 + 0x19);
joined_r0x0c2142fa:
                            uVar11 = uVar11 - 0x30;
                            if (((9 < uVar11) ||
                                (bVar27 = CARRY4(uVar16 * 4,uVar16), uVar3 = uVar16 * 5,
                                uVar26 = uVar16 >> 0x1e, uVar17 = uVar16 * 10,
                                uVar16 = uVar11 + uVar17,
                                (iVar9 + (iVar9 << 2 | uVar26) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar17) != 0)) ||
                               ((int)uVar16 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            piVar21 = (int *)(uVar16 | 0x80000000);
LAB_0c214180:
            iVar9 = *piVar7;
            *piVar7 = iVar9 + -1;
            if (iVar9 + -1 < 1) {
              if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
                (*(code *)puVar8[1])(puVar8 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return piVar21;
          }
        }
      }
    }
  }
code_r0x0c213b7e:
  piVar21 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  if (*(byte *)((int)piVar7 + 0xb) >> 6 == 1) {
    piVar24 = (int *)piVar7[3];
    if (((uint)piVar21 & 0xc0) != 0xc0) {
      piVar24 = *(int **)(puVar8[0xd] + (puVar8[9] - 1 & piVar7[2] & 0x3fffffffU) * 4);
      piVar21 = *(int **)(puVar8[0xe] + (int)piVar24 * 4);
      while (piVar7 != piVar21) {
        if (piVar24 == (int *)0x0) {
          uVar11 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        piVar24 = (int *)piVar21[3];
        piVar21 = *(int **)(puVar8[0xe] + (int)piVar24 * 4);
      }
    }
    if ((int)piVar24 < 0xd4) {
      *piVar7 = *piVar7 + -1;
      return piVar24;
    }
    return piVar24;
  }
  uVar22 = 1;
  uVar11 = piVar7[1] & 0x7fffffff;
  if (*(char *)((int)piVar7 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar11 != 0) {
      puVar14 = (ushort *)((int)piVar7 + 0xe);
      puVar25 = puVar14 + uVar11;
      do {
        puVar14 = puVar14 + 1;
        uVar22 = uVar22 * 0x107 + (uint)*puVar14;
      } while (puVar25 != puVar14);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar11 != 0) {
    pbVar20 = (byte *)((int)piVar7 + 0xf);
    pbVar23 = pbVar20 + uVar11;
    do {
      pbVar20 = pbVar20 + 1;
      uVar22 = uVar22 * 0x107 + (uint)*pbVar20;
    } while (pbVar23 != pbVar20);
LAB_0c213bb6:
    uVar22 = uVar22 & 0x3fffffff;
  }
  uVar16 = puVar8[9] - 1 & uVar22;
  piVar24 = *(int **)(puVar8[0xd] + uVar16 * 4);
  iVar9 = uVar16 * 4;
  if (piVar24 == (int *)0x0) {
    if (puVar8[0xf] == 0) {
      iVar12 = puVar8[0xb] * 3;
      if (iVar12 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_6c = iVar12 >> 1;
      iVar12 = uStack_6c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar21 = *(int **)(puVar8[0xe] + (int)piVar24 * 4);
      if ((((piVar21[2] & 0x3fffffffU) != uVar22) || (*(byte *)((int)piVar21 + 0xb) >> 6 != 1)) ||
         (uVar11 != (piVar21[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar21 + 7) < '\0') {
        if (*(char *)((int)piVar7 + 7) < '\0') {
          if (uVar11 == 0) goto LAB_0c213c34;
          psVar15 = (short *)((int)piVar21 + 0xe);
          psVar10 = (short *)((int)piVar7 + 0xe);
          while( true ) {
            psVar15 = psVar15 + 1;
            psVar10 = psVar10 + 1;
            if (*psVar15 != *psVar10) break;
            if ((short *)((int)piVar21 + uVar11 * 2 + 0xe) == psVar15) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar11 == 0) goto LAB_0c213c34;
          puVar14 = (ushort *)((int)piVar21 + 0xe);
          pbVar20 = (byte *)((int)piVar7 + 0xf);
          while( true ) {
            puVar14 = puVar14 + 1;
            pbVar20 = pbVar20 + 1;
            if (*puVar14 != (ushort)*pbVar20) break;
            if ((ushort *)((int)piVar21 + uVar11 * 2 + 0xe) == puVar14) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar7 + 7) < '\0') {
        if (uVar11 == 0) goto LAB_0c213c34;
        puVar14 = (ushort *)((int)piVar7 + 0xe);
        pbVar20 = (byte *)((int)piVar21 + 0xf);
        puVar25 = puVar14 + uVar11;
        while( true ) {
          puVar14 = puVar14 + 1;
          pbVar20 = pbVar20 + 1;
          if (*puVar14 != (ushort)*pbVar20) break;
          if (puVar14 == puVar25) goto LAB_0c213c34;
        }
      }
      else {
        iVar12 = FUN_0ca4ed90(piVar21 + 4,piVar7 + 4);
        if (iVar12 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)piVar24) {
            *piVar21 = *piVar21 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      piVar24 = (int *)piVar21[3];
    } while (piVar24 != (int *)0x0);
    if (puVar8[0xf] == 0) {
      iVar12 = puVar8[0xb] * 3;
      if (0x1a5 < iVar12) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar12 = 0x34c;
      uStack_6c = 0xd3;
LAB_0c213c72:
      puVar13 = puVar8 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar8[2])(puVar13,puVar8[0xe],iVar12);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar7 == (int *)0x0) {
          return (int *)0x0;
        }
        goto LAB_0c213eb4;
      }
      uVar11 = puVar8[0xb];
      if (uVar11 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar8)(puVar13,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar8[1])(puVar13,puVar5);
          goto LAB_0c213eb2;
        }
        uVar11 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar8[0xe] = puVar5;
        puVar8[0xf] = 1;
        puVar8[0xb] = uStack_6c;
        puVar8[10] = puVar8[10] + 1;
LAB_0c213ca0:
        uVar26 = (uVar11 + 1) * 2;
        uVar16 = uVar11 + 1;
        while( true ) {
          uVar17 = uVar16;
          if (uVar11 == uStack_6c - 1) {
            puVar5[uVar11] = 1;
          }
          else {
            puVar5[uVar11] = uVar26 | 1;
          }
          if (uStack_6c <= uVar17) break;
          uVar26 = uVar26 + 2;
          puVar5 = (undefined4 *)puVar8[0xe];
          uVar16 = uVar17 + 1;
          uVar11 = uVar17;
        }
      }
      else {
        puVar8[0xe] = puVar5;
        puVar8[0xf] = uVar11;
        puVar8[0xb] = uStack_6c;
        if (uVar11 < uStack_6c) goto LAB_0c213ca0;
      }
      if (piVar7 == (int *)0x0) {
        piVar21 = (int *)(*(code *)*puVar8)(puVar8 + 4,0x10);
        if (piVar21 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar21 = 1;
        piVar21[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar21 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  }
  if (piVar21 < (int *)0x40) {
    *(byte *)((int)piVar7 + 0xb) = (byte)piVar21 & 0x3f | 0x40;
    piVar21 = piVar7;
  }
  else {
    uVar11 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    piVar21 = (int *)(*(code *)*puVar8)(puVar8 + 4,
                                        ((piVar7[1] & 0x7fffffffU) << uVar11) + (0x11 - uVar11));
    if (piVar21 == (int *)0x0) {
LAB_0c213eb4:
      piVar24 = (int *)0x0;
LAB_0c213eb8:
      iVar9 = *piVar7;
      *piVar7 = iVar9 + -1;
      if (0 < iVar9 + -1) {
        return piVar24;
      }
      if (0x3f < *(byte *)((int)piVar7 + 0xb)) {
        FUN_0c210220(puVar8,piVar7);
        return piVar24;
      }
      (*(code *)puVar8[1])(puVar8 + 4);
      return piVar24;
    }
    *piVar21 = 1;
    *(byte *)((int)piVar21 + 7) =
         *(byte *)((int)piVar21 + 7) & 0x7f | *(byte *)((int)piVar7 + 7) & 0x80;
    piVar21[1] = piVar21[1] & 0x80000000U | piVar7[1] & 0x7fffffffU;
    uVar11 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    func_0x0c595e30(piVar21 + 4,piVar7 + 4,(((piVar7[1] & 0x7fffffffU) << uVar11) + 1) - uVar11);
    iVar12 = *piVar7;
    *piVar7 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
        (*(code *)puVar8[1])(puVar8 + 4);
      }
      else {
        FUN_0c210220(puVar8,piVar7);
      }
    }
  }
LAB_0c213cf0:
  piVar7 = (int *)puVar8[0xf];
  puVar8[0xf] = *(uint *)(puVar8[0xe] + (int)piVar7 * 4) >> 1;
  *(int **)(puVar8[0xe] + (int)piVar7 * 4) = piVar21;
  piVar21[2] = uVar22 | 0x40000000;
  piVar21[3] = (int)piVar7;
  puVar8[10] = puVar8[10] + 1;
  piVar21[3] = *(int *)(puVar8[0xd] + iVar9);
  *(int **)(puVar8[0xd] + iVar9) = piVar7;
  if ((int)puVar8[0xc] <= (int)puVar8[10]) {
    FUN_0c211d20(puVar8,puVar8[9] << 1);
  }
  return piVar7;
  while (pbVar18 = pbVar20, pbVar20 != pbVar23) {
LAB_0c23127e:
    pbVar20 = pbVar18 + 1;
    if (0x3f < (*pbVar18 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar22 = 0xfffd;
  pbVar18 = pbVar23;
LAB_0c23119e:
  pbVar20 = pbVar18;
  if (iVar9 < iVar12) {
    iVar12 = iStack_2c;
    if (iStack_28 != 0) {
      *(short *)(iStack_34 + (iVar9 + 8) * 2) = (short)uVar22;
      iVar9 = iVar9 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar22 < 0x100) {
      *(char *)(iStack_34 + iVar9 + 0x10) = (char)uVar22;
      iVar9 = iVar9 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  iVar9 = iStack_30;
  iVar12 = iStack_2c;
  goto joined_r0x0c23114e;
}


