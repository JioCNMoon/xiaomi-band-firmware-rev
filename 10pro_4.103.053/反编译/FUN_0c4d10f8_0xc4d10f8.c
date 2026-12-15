// FUN_0c4d10f8 @ 0xc4d10f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

int * FUN_0c4d10f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  short *psVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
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
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  
  uStack_20 = param_2;
  FUN_0ca4ef40(6,0,0x2cc2091c,0x2cc2090c);
  uStack_20 = uRam20103f00;
  piVar8 = (int *)FUN_0c4c1a10(param_1,uRam20103f00,param_3,param_4);
  if ((*piVar8 == 0) || (piVar8 = *(int **)(*piVar8 + 4), piVar8 == (int *)0x0)) {
    uStack_20 = 0xd2;
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898);
    return (int *)0x0;
  }
  iVar9 = (**(code **)(*piVar8 + 8))(piVar8);
  if (iVar9 == 0xf) {
    pbVar11 = (byte *)0x2cc2093c;
  }
  else if ((int)((uint)*(byte *)(piVar8 + 0x12) << 0x1f) < 0) {
    pbVar11 = (byte *)piVar8[0x14];
  }
  else {
    pbVar11 = (byte *)((int)piVar8 + 0x49);
  }
  iVar9 = func_0x0c5975d8(pbVar11);
  pbVar23 = pbVar11 + iVar9;
  pbVar20 = pbVar11;
  if (pbVar11 < pbVar23) {
    do {
      pbVar19 = pbVar20 + 1;
      if ((char)*pbVar20 < '\0') {
        uVar22 = (int)pbVar20 - (int)pbVar11;
        goto joined_r0x0c231116;
      }
      pbVar20 = pbVar19;
    } while (pbVar23 != pbVar19);
    uVar22 = (int)pbVar23 - (int)pbVar11;
    pbVar20 = pbVar23;
joined_r0x0c231116:
    if (0x3fffffff < uVar22) {
      puStack_1c = &stack0xfffffff8;
      piVar8 = (int *)FUN_0c226198(param_1,6,0x2cbe1ccc);
      return piVar8;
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
    FUN_0c22e870(&iStack_38,pbVar11,uVar22);
    iVar9 = iStack_30;
    iVar13 = iStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar9;
      iStack_2c = iVar13;
      if (pbVar23 <= pbVar20) {
        piVar8 = (int *)FUN_0c212220(&iStack_38);
        return piVar8;
      }
      bVar1 = *pbVar20;
      if ((char)*pbVar20 < '\0') break;
      if ((iVar9 < iVar13) || (iVar9 = FUN_0c22e6d4(&iStack_38,iVar9 + 1,bVar1), iVar9 == 0)) {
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
      iVar13 = iStack_2c;
    }
    uVar22 = FUN_0c277048(pbVar20,(int)pbVar23 - (int)pbVar20,&pbStack_3c);
    pbVar11 = pbStack_3c;
    if (0xffff < uVar22) {
      if (uVar22 < 0x110000) {
        if ((iVar9 < iVar13) && (iStack_28 != 0)) {
          iStack_30 = iVar9 + 1;
          *(short *)(iStack_34 + (iVar9 + 8) * 2) = (short)(uVar22 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          iVar13 = iStack_2c;
        }
        uVar22 = (uVar22 & 0x3ff) + 0xdc00;
        iVar9 = iStack_30;
      }
      else {
        pbVar11 = pbVar20;
        if (pbVar20 < pbVar23) {
          do {
            pbVar19 = pbVar20 + 1;
            if (0x3f < (*pbVar20 ^ 0x80)) {
              pbVar11 = pbVar20;
              if ((pbVar20 < pbVar23) && (pbVar11 = pbVar20 + 1, pbVar11 < pbVar23))
              goto LAB_0c23127e;
              break;
            }
            pbVar20 = pbVar19;
            pbVar11 = pbVar23;
          } while (pbVar19 != pbVar23);
        }
LAB_0c23124a:
        uVar22 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < iVar9) {
    piVar8 = (int *)FUN_0c230b48(param_1,iVar9);
    if (piVar8 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c595e30(piVar8 + 4,pbVar11,iVar9);
    *(undefined1 *)((int)piVar8 + iVar9 + 0x10) = 0;
    return piVar8;
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar8 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar8 = *piVar8 + 1;
    return piVar8;
  }
  iVar13 = 0;
  uVar28 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar11 = (byte *)((ulonglong)uVar28 >> 0x20);
  iVar9 = (int)uVar28;
  uVar22 = (int)pbVar23 >> 0x1d;
  if (((iVar13 == 0) || (9 < *pbVar11 - 0x30)) &&
     (piVar8 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar9 + 0x10),pbVar11,iVar13),
     piVar8 != (int *)0x0)) {
    return piVar8;
  }
  uVar28 = FUN_0c2310e4(iVar9,pbVar11,iVar13);
  piVar8 = (int *)uVar28;
  if ((int)((ulonglong)uVar28 >> 0x20) == 6) {
    return (int *)0x0;
  }
  puVar7 = *(undefined4 **)(iVar9 + 0x10);
  uVar12 = piVar8[1] & 0x7fffffff;
  if ((uVar12 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)((int)piVar8 + 7) < '\0') {
      uVar17 = (uint)*(ushort *)(piVar8 + 4);
    }
    else {
      uVar17 = (uint)*(byte *)(piVar8 + 4);
    }
    uVar26 = uVar17 - 0x30;
    if (uVar26 < 10) {
      if (uVar17 == 0x30) {
        if (uVar12 == 1) {
          piVar21 = (int *)0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar12 == 1) {
          piVar21 = (int *)(uVar26 | 0x80000000);
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar8 + 7) < '\0') {
          uVar17 = *(ushort *)((int)piVar8 + 0x12) - 0x30;
          if (uVar17 < 10) {
            lVar2 = (ulonglong)uVar26 * 10 + (longlong)(int)uVar17;
            uVar17 = (uint)lVar2;
            if (uVar12 != 2) {
              uVar26 = *(ushort *)(piVar8 + 5) - 0x30;
              if (9 < uVar26) goto code_r0x0c213b7e;
              lVar2 = lVar2 * 5;
              uVar18 = (uint)lVar2;
              uVar17 = uVar26 + uVar18 * 2;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar18 * 2);
              if (uVar12 != 3) {
                uVar26 = *(ushort *)((int)piVar8 + 0x16) - 0x30;
                if (9 < uVar26) goto code_r0x0c213b7e;
                bVar27 = CARRY4(uVar17 * 4,uVar17);
                uVar4 = uVar17 * 5;
                uVar18 = uVar17 >> 0x1e;
                uVar3 = uVar17 * 10;
                uVar17 = uVar26 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                if (uVar12 != 4) {
                  uVar26 = *(ushort *)(piVar8 + 6) - 0x30;
                  if (9 < uVar26) goto code_r0x0c213b7e;
                  uVar18 = uVar17 >> 0x1e;
                  bVar27 = CARRY4(uVar17 * 4,uVar17);
                  uVar4 = uVar17 * 5;
                  uVar3 = uVar17 * 10;
                  uVar17 = uVar26 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                  if (uVar12 != 5) {
                    uVar26 = *(ushort *)((int)piVar8 + 0x1a) - 0x30;
                    if (9 < uVar26) goto code_r0x0c213b7e;
                    bVar27 = CARRY4(uVar17 * 4,uVar17);
                    uVar4 = uVar17 * 5;
                    uVar18 = uVar17 >> 0x1e;
                    uVar3 = uVar17 * 10;
                    uVar17 = uVar26 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                    if (uVar12 != 6) {
                      uVar26 = *(ushort *)(piVar8 + 7) - 0x30;
                      if (9 < uVar26) goto code_r0x0c213b7e;
                      uVar18 = uVar17 >> 0x1e;
                      bVar27 = CARRY4(uVar17 * 4,uVar17);
                      uVar4 = uVar17 * 5;
                      uVar3 = uVar17 * 10;
                      uVar17 = uVar26 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                      if (uVar12 != 7) {
                        uVar26 = *(ushort *)((int)piVar8 + 0x1e) - 0x30;
                        if (9 < uVar26) goto code_r0x0c213b7e;
                        bVar27 = CARRY4(uVar17 * 4,uVar17);
                        uVar4 = uVar17 * 5;
                        uVar18 = uVar17 >> 0x1e;
                        uVar3 = uVar17 * 10;
                        uVar17 = uVar26 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                        if (uVar12 != 8) {
                          uVar26 = *(ushort *)(piVar8 + 8) - 0x30;
                          if (9 < uVar26) goto code_r0x0c213b7e;
                          uVar18 = uVar17 >> 0x1e;
                          bVar27 = CARRY4(uVar17 * 4,uVar17);
                          uVar4 = uVar17 * 5;
                          uVar3 = uVar17 * 10;
                          uVar17 = uVar26 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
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
            lVar2 = (ulonglong)uVar26 * 10 + (longlong)(int)uVar17;
            uVar17 = (uint)lVar2;
            if (uVar12 != 2) {
              uVar26 = *(byte *)((int)piVar8 + 0x12) - 0x30;
              if (9 < uVar26) goto code_r0x0c213b7e;
              lVar2 = lVar2 * 5;
              uVar18 = (uint)lVar2;
              uVar17 = uVar26 + uVar18 * 2;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar18 * 2);
              if (uVar12 != 3) {
                uVar26 = *(byte *)((int)piVar8 + 0x13) - 0x30;
                if (9 < uVar26) goto code_r0x0c213b7e;
                bVar27 = CARRY4(uVar17 * 4,uVar17);
                uVar4 = uVar17 * 5;
                uVar18 = uVar17 >> 0x1e;
                uVar3 = uVar17 * 10;
                uVar17 = uVar26 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                if (uVar12 != 4) {
                  uVar26 = *(byte *)(piVar8 + 5) - 0x30;
                  if (9 < uVar26) goto code_r0x0c213b7e;
                  uVar18 = uVar17 >> 0x1e;
                  bVar27 = CARRY4(uVar17 * 4,uVar17);
                  uVar4 = uVar17 * 5;
                  uVar3 = uVar17 * 10;
                  uVar17 = uVar26 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                  if (uVar12 != 5) {
                    uVar26 = *(byte *)((int)piVar8 + 0x15) - 0x30;
                    if (9 < uVar26) goto code_r0x0c213b7e;
                    bVar27 = CARRY4(uVar17 * 4,uVar17);
                    uVar4 = uVar17 * 5;
                    uVar18 = uVar17 >> 0x1e;
                    uVar3 = uVar17 * 10;
                    uVar17 = uVar26 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                    if (uVar12 != 6) {
                      uVar26 = *(byte *)((int)piVar8 + 0x16) - 0x30;
                      if (9 < uVar26) goto code_r0x0c213b7e;
                      uVar18 = uVar17 >> 0x1e;
                      bVar27 = CARRY4(uVar17 * 4,uVar17);
                      uVar4 = uVar17 * 5;
                      uVar3 = uVar17 * 10;
                      uVar17 = uVar26 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                      if (uVar12 != 7) {
                        uVar26 = *(byte *)((int)piVar8 + 0x17) - 0x30;
                        if (9 < uVar26) goto code_r0x0c213b7e;
                        bVar27 = CARRY4(uVar17 * 4,uVar17);
                        uVar4 = uVar17 * 5;
                        uVar18 = uVar17 >> 0x1e;
                        uVar3 = uVar17 * 10;
                        uVar17 = uVar26 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                        if (uVar12 != 8) {
                          uVar26 = *(byte *)(piVar8 + 6) - 0x30;
                          if (9 < uVar26) goto code_r0x0c213b7e;
                          uVar18 = uVar17 >> 0x1e;
                          bVar27 = CARRY4(uVar17 * 4,uVar17);
                          uVar4 = uVar17 * 5;
                          uVar3 = uVar17 * 10;
                          uVar17 = uVar26 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar27) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar26 >> 0x1f) + (uint)CARRY4(uVar26,uVar3);
                          if (uVar12 == 10) {
                            uVar12 = (uint)*(byte *)((int)piVar8 + 0x19);
joined_r0x0c2142fa:
                            uVar12 = uVar12 - 0x30;
                            if (((9 < uVar12) ||
                                (bVar27 = CARRY4(uVar17 * 4,uVar17), uVar3 = uVar17 * 5,
                                uVar26 = uVar17 >> 0x1e, uVar18 = uVar17 * 10,
                                uVar17 = uVar12 + uVar18,
                                (iVar9 + (iVar9 << 2 | uVar26) + (uint)bVar27) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar18) != 0)) ||
                               ((int)uVar17 < 0)) goto code_r0x0c213b7e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            piVar21 = (int *)(uVar17 | 0x80000000);
LAB_0c214180:
            iVar9 = *piVar8;
            *piVar8 = iVar9 + -1;
            if (iVar9 + -1 < 1) {
              if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
                (*(code *)puVar7[1])(puVar7 + 4);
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
  piVar21 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  if (*(byte *)((int)piVar8 + 0xb) >> 6 == 1) {
    piVar24 = (int *)piVar8[3];
    if (((uint)piVar21 & 0xc0) != 0xc0) {
      piVar24 = *(int **)(puVar7[0xd] + (puVar7[9] - 1 & piVar8[2] & 0x3fffffffU) * 4);
      piVar21 = *(int **)(puVar7[0xe] + (int)piVar24 * 4);
      while (piVar8 != piVar21) {
        if (piVar24 == (int *)0x0) {
          uVar12 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        piVar24 = (int *)piVar21[3];
        piVar21 = *(int **)(puVar7[0xe] + (int)piVar24 * 4);
      }
    }
    if ((int)piVar24 < 0xd4) {
      *piVar8 = *piVar8 + -1;
      return piVar24;
    }
    return piVar24;
  }
  uVar22 = 1;
  uVar12 = piVar8[1] & 0x7fffffff;
  if (*(char *)((int)piVar8 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar12 != 0) {
      puVar15 = (ushort *)((int)piVar8 + 0xe);
      puVar25 = puVar15 + uVar12;
      do {
        puVar15 = puVar15 + 1;
        uVar22 = uVar22 * 0x107 + (uint)*puVar15;
      } while (puVar25 != puVar15);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar12 != 0) {
    pbVar11 = (byte *)((int)piVar8 + 0xf);
    pbVar20 = pbVar11 + uVar12;
    do {
      pbVar11 = pbVar11 + 1;
      uVar22 = uVar22 * 0x107 + (uint)*pbVar11;
    } while (pbVar20 != pbVar11);
LAB_0c213bb6:
    uVar22 = uVar22 & 0x3fffffff;
  }
  uVar17 = puVar7[9] - 1 & uVar22;
  piVar24 = *(int **)(puVar7[0xd] + uVar17 * 4);
  iVar9 = uVar17 * 4;
  if (piVar24 == (int *)0x0) {
    if (puVar7[0xf] == 0) {
      iVar13 = puVar7[0xb] * 3;
      if (iVar13 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_6c = iVar13 >> 1;
      iVar13 = uStack_6c << 2;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar21 = *(int **)(puVar7[0xe] + (int)piVar24 * 4);
      if ((((piVar21[2] & 0x3fffffffU) != uVar22) || (*(byte *)((int)piVar21 + 0xb) >> 6 != 1)) ||
         (uVar12 != (piVar21[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar21 + 7) < '\0') {
        if (*(char *)((int)piVar8 + 7) < '\0') {
          if (uVar12 == 0) goto LAB_0c213c34;
          psVar16 = (short *)((int)piVar21 + 0xe);
          psVar10 = (short *)((int)piVar8 + 0xe);
          while( true ) {
            psVar16 = psVar16 + 1;
            psVar10 = psVar10 + 1;
            if (*psVar16 != *psVar10) break;
            if ((short *)((int)piVar21 + uVar12 * 2 + 0xe) == psVar16) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar12 == 0) goto LAB_0c213c34;
          puVar15 = (ushort *)((int)piVar21 + 0xe);
          pbVar11 = (byte *)((int)piVar8 + 0xf);
          while( true ) {
            puVar15 = puVar15 + 1;
            pbVar11 = pbVar11 + 1;
            if (*puVar15 != (ushort)*pbVar11) break;
            if ((ushort *)((int)piVar21 + uVar12 * 2 + 0xe) == puVar15) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar8 + 7) < '\0') {
        if (uVar12 == 0) goto LAB_0c213c34;
        puVar15 = (ushort *)((int)piVar8 + 0xe);
        pbVar11 = (byte *)((int)piVar21 + 0xf);
        puVar25 = puVar15 + uVar12;
        while( true ) {
          puVar15 = puVar15 + 1;
          pbVar11 = pbVar11 + 1;
          if (*puVar15 != (ushort)*pbVar11) break;
          if (puVar15 == puVar25) goto LAB_0c213c34;
        }
      }
      else {
        iVar13 = FUN_0ca4ed90(piVar21 + 4,piVar8 + 4);
        if (iVar13 == 0) {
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
    if (puVar7[0xf] == 0) {
      iVar13 = puVar7[0xb] * 3;
      if (0x1a5 < iVar13) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar13 = 0x34c;
      uStack_6c = 0xd3;
LAB_0c213c72:
      puVar14 = puVar7 + 4;
      puVar5 = (undefined4 *)(*(code *)puVar7[2])(puVar14,puVar7[0xe],iVar13);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar8 == (int *)0x0) {
          return (int *)0x0;
        }
        goto LAB_0c213eb4;
      }
      uVar12 = puVar7[0xb];
      if (uVar12 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar7)(puVar14,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar7[1])(puVar14,puVar5);
          goto LAB_0c213eb2;
        }
        uVar12 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar7[0xe] = puVar5;
        puVar7[0xf] = 1;
        puVar7[0xb] = uStack_6c;
        puVar7[10] = puVar7[10] + 1;
LAB_0c213ca0:
        uVar26 = (uVar12 + 1) * 2;
        uVar17 = uVar12 + 1;
        while( true ) {
          uVar18 = uVar17;
          if (uVar12 == uStack_6c - 1) {
            puVar5[uVar12] = 1;
          }
          else {
            puVar5[uVar12] = uVar26 | 1;
          }
          if (uStack_6c <= uVar18) break;
          uVar26 = uVar26 + 2;
          puVar5 = (undefined4 *)puVar7[0xe];
          uVar17 = uVar18 + 1;
          uVar12 = uVar18;
        }
      }
      else {
        puVar7[0xe] = puVar5;
        puVar7[0xf] = uVar12;
        puVar7[0xb] = uStack_6c;
        if (uVar12 < uStack_6c) goto LAB_0c213ca0;
      }
      if (piVar8 == (int *)0x0) {
        piVar21 = (int *)(*(code *)*puVar7)(puVar7 + 4,0x10);
        if (piVar21 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar21 = 1;
        piVar21[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar21 = (int *)(uint)*(byte *)((int)piVar8 + 0xb);
  }
  if (piVar21 < (int *)0x40) {
    *(byte *)((int)piVar8 + 0xb) = (byte)piVar21 & 0x3f | 0x40;
    piVar21 = piVar8;
  }
  else {
    uVar12 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    piVar21 = (int *)(*(code *)*puVar7)(puVar7 + 4,
                                        ((piVar8[1] & 0x7fffffffU) << uVar12) + (0x11 - uVar12));
    if (piVar21 == (int *)0x0) {
LAB_0c213eb4:
      piVar24 = (int *)0x0;
LAB_0c213eb8:
      iVar9 = *piVar8;
      *piVar8 = iVar9 + -1;
      if (0 < iVar9 + -1) {
        return piVar24;
      }
      if (0x3f < *(byte *)((int)piVar8 + 0xb)) {
        FUN_0c210220(puVar7,piVar8);
        return piVar24;
      }
      (*(code *)puVar7[1])(puVar7 + 4);
      return piVar24;
    }
    *piVar21 = 1;
    *(byte *)((int)piVar21 + 7) =
         *(byte *)((int)piVar21 + 7) & 0x7f | *(byte *)((int)piVar8 + 7) & 0x80;
    piVar21[1] = piVar21[1] & 0x80000000U | piVar8[1] & 0x7fffffffU;
    uVar12 = (uint)(*(byte *)((int)piVar8 + 7) >> 7);
    func_0x0c595e30(piVar21 + 4,piVar8 + 4,(((piVar8[1] & 0x7fffffffU) << uVar12) + 1) - uVar12);
    iVar13 = *piVar8;
    *piVar8 = iVar13 + -1;
    if (iVar13 + -1 < 1) {
      if (*(byte *)((int)piVar8 + 0xb) < 0x40) {
        (*(code *)puVar7[1])(puVar7 + 4);
      }
      else {
        FUN_0c210220(puVar7,piVar8);
      }
    }
  }
LAB_0c213cf0:
  piVar8 = (int *)puVar7[0xf];
  puVar7[0xf] = *(uint *)(puVar7[0xe] + (int)piVar8 * 4) >> 1;
  *(int **)(puVar7[0xe] + (int)piVar8 * 4) = piVar21;
  piVar21[2] = uVar22 | 0x40000000;
  piVar21[3] = (int)piVar8;
  puVar7[10] = puVar7[10] + 1;
  piVar21[3] = *(int *)(puVar7[0xd] + iVar9);
  *(int **)(puVar7[0xd] + iVar9) = piVar8;
  if ((int)puVar7[0xc] <= (int)puVar7[10]) {
    FUN_0c211d20(puVar7,puVar7[9] << 1);
  }
  return piVar8;
  while (pbVar11 = pbVar20, pbVar20 != pbVar23) {
LAB_0c23127e:
    pbVar20 = pbVar11 + 1;
    if (0x3f < (*pbVar11 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar22 = 0xfffd;
  pbVar11 = pbVar23;
LAB_0c23119e:
  pbVar20 = pbVar11;
  if (iVar9 < iVar13) {
    iVar13 = iStack_2c;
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
  iVar13 = iStack_2c;
  goto joined_r0x0c23114e;
}


