// FUN_0c4f01c8 @ 0xc4f01c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c4f01c8(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  ushort *puVar21;
  uint uVar22;
  bool bVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  longlong lVar26;
  longlong lVar27;
  uint uStack_6c;
  byte *pbStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_1c;
  
  iVar8 = *(int *)(param_1 + 0x10);
  switch(param_2) {
  case 1:
    return ZEXT48(param_3);
  case 2:
    if (param_3 != (byte *)0x0) {
      param_3 = (byte *)0x1;
    }
    return CONCAT44(1,param_3);
  case 3:
    if (param_4 == (int)param_3 >> 0x1f) {
      return ZEXT48(param_3);
    }
    uVar25 = FUN_0ca9d3b0(param_3,param_4);
    uVar19 = (uint)((ulonglong)uVar25 >> 0x20);
    iVar8 = (int)uVar25;
    uVar10 = uVar19 & 0x7fffffff;
    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(iVar8 == 0)) {
      iVar7 = uVar19 + 0x8007fff4;
    }
    else {
      iVar8 = 0;
      iVar7 = -0xc;
    }
    return CONCAT44(iVar7,iVar8);
  case 4:
    lVar27 = FUN_0ca9d35c(param_3);
    uVar10 = (uint)((ulonglong)lVar27 >> 0x20);
    iVar8 = (int)lVar27;
    uVar19 = FUN_0ca9d96c(iVar8,uVar10);
    lVar26 = FUN_0ca9d338();
    if (lVar26 == lVar27) {
      return (ulonglong)uVar19;
    }
    if ((uVar10 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar10 & 0x7fffffff) < (uint)(iVar8 == 0)) {
      iVar7 = uVar10 + 0x8007fff4;
    }
    else {
      iVar7 = -0xc;
      iVar8 = 0;
    }
    return CONCAT44(iVar7,iVar8);
  case 5:
  case 6:
    goto FUN_0c231354;
  default:
    return 0x300000000;
  case 8:
    return CONCAT44(0xffffffff,param_3);
  }
  while (pbVar16 = pbVar18, pbVar18 != pbVar20) {
LAB_0c23127e:
    pbVar18 = pbVar16 + 1;
    if (0x3f < (*pbVar16 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar19 = 0xfffd;
  pbVar16 = pbVar20;
LAB_0c23119e:
  pbVar18 = pbVar16;
  if (iVar8 < iVar7) {
    iVar7 = iStack_2c;
    if (iStack_28 != 0) {
      *(short *)(iStack_34 + (iVar8 + 8) * 2) = (short)uVar19;
      iVar8 = iVar8 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar19 < 0x100) {
      *(char *)(iStack_34 + iVar8 + 0x10) = (char)uVar19;
      iVar8 = iVar8 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  iVar8 = iStack_30;
  iVar7 = iStack_2c;
  goto joined_r0x0c23114e;
FUN_0c231354:
  iVar7 = func_0x0c5975d8(param_3);
  pbVar20 = param_3 + iVar7;
  pbVar18 = param_3;
  if (param_3 < pbVar20) {
    do {
      pbVar16 = pbVar18 + 1;
      if ((char)*pbVar18 < '\0') {
        uVar19 = (int)pbVar18 - (int)param_3;
        goto joined_r0x0c231116;
      }
      pbVar18 = pbVar16;
    } while (pbVar20 != pbVar16);
    uVar19 = (int)pbVar20 - (int)param_3;
    pbVar18 = pbVar20;
joined_r0x0c231116:
    if (0x3fffffff < uVar19) {
      puStack_1c = &stack0xfffffff8;
      uVar24 = FUN_0c226198(iVar8,6,0x2cbe1ccc);
      return uVar24;
    }
  }
  else {
    uVar19 = 0;
  }
  if (pbVar20 != pbVar18) {
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_30 = 0;
    iStack_38 = iVar8;
    iStack_2c = iVar7;
    iStack_34 = FUN_0c230b48(iVar8,iVar7);
    if (iStack_34 == 0) {
      (**(code **)(*(int *)(iVar8 + 0x10) + 4))(*(int *)(iVar8 + 0x10) + 0x10,0);
      return 0x600000000;
    }
    FUN_0c22e870(&iStack_38,param_3,uVar19);
    iVar8 = iStack_30;
    iVar7 = iStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar8;
      iStack_2c = iVar7;
      if (pbVar20 <= pbVar18) {
        uVar24 = FUN_0c212220(&iStack_38);
        return uVar24;
      }
      bVar1 = *pbVar18;
      if ((char)*pbVar18 < '\0') break;
      if ((iVar8 < iVar7) || (iVar8 = FUN_0c22e6d4(&iStack_38,iVar8 + 1,bVar1), iVar8 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(iStack_34 + iStack_30 + 0x10) = bVar1;
          iStack_30 = iStack_30 + 1;
        }
        else {
          *(ushort *)(iStack_34 + (iStack_30 + 8) * 2) = (ushort)bVar1;
          iStack_30 = iStack_30 + 1;
        }
      }
      pbVar18 = pbVar18 + 1;
      iVar8 = iStack_30;
      iVar7 = iStack_2c;
    }
    uVar19 = FUN_0c277048(pbVar18,(int)pbVar20 - (int)pbVar18,&pbStack_3c);
    pbVar16 = pbStack_3c;
    if (0xffff < uVar19) {
      if (uVar19 < 0x110000) {
        if ((iVar8 < iVar7) && (iStack_28 != 0)) {
          iStack_30 = iVar8 + 1;
          *(short *)(iStack_34 + (iVar8 + 8) * 2) = (short)(uVar19 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          iVar7 = iStack_2c;
        }
        uVar19 = (uVar19 & 0x3ff) + 0xdc00;
        iVar8 = iStack_30;
      }
      else {
        pbVar16 = pbVar18;
        if (pbVar18 < pbVar20) {
          do {
            pbVar17 = pbVar18 + 1;
            if (0x3f < (*pbVar18 ^ 0x80)) {
              pbVar16 = pbVar18;
              if ((pbVar18 < pbVar20) && (pbVar16 = pbVar18 + 1, pbVar16 < pbVar20))
              goto LAB_0c23127e;
              break;
            }
            pbVar18 = pbVar17;
            pbVar16 = pbVar20;
          } while (pbVar17 != pbVar20);
        }
LAB_0c23124a:
        uVar19 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < iVar7) {
    iVar8 = FUN_0c230b48(iVar8,iVar7);
    if (iVar8 == 0) {
      return 0x600000000;
    }
    func_0x0c595e30(iVar8 + 0x10,param_3,iVar7);
    *(undefined1 *)(iVar8 + iVar7 + 0x10) = 0;
    return CONCAT44(0xfffffff9,iVar8);
  }
  if (0x31 < *(uint *)(*(int *)(iVar8 + 0x10) + 0x2c)) {
    piVar5 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) + 0xc4);
    *piVar5 = *piVar5 + 1;
    return CONCAT44(0xfffffff9,piVar5);
  }
  iVar7 = 0;
  uVar25 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar18 = (byte *)((ulonglong)uVar25 >> 0x20);
  iVar8 = (int)uVar25;
  uVar19 = (int)pbVar20 >> 0x1d;
  if (((iVar7 == 0) || (9 < *pbVar18 - 0x30)) &&
     (uVar24 = FUN_0c210f7c(*(undefined4 *)(iVar8 + 0x10),pbVar18,iVar7), (int)uVar24 != 0)) {
    return uVar24;
  }
  uVar25 = FUN_0c2310e4(iVar8,pbVar18,iVar7);
  pbVar18 = (byte *)uVar25;
  if ((int)((ulonglong)uVar25 >> 0x20) == 6) {
    return 0x600000000;
  }
  puVar6 = *(undefined4 **)(iVar8 + 0x10);
  uVar10 = *(uint *)(pbVar18 + 4) & 0x7fffffff;
  if ((uVar10 + 0x7fffffff & 0x7fffffff) < 10) {
    if ((char)pbVar18[7] < '\0') {
      uVar14 = (uint)*(ushort *)(pbVar18 + 0x10);
    }
    else {
      uVar14 = (uint)pbVar18[0x10];
    }
    uVar22 = uVar14 - 0x30;
    if (uVar22 < 10) {
      if (uVar14 == 0x30) {
        if (uVar10 == 1) {
          uVar22 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar10 == 1) {
          uVar22 = uVar22 | 0x80000000;
          goto LAB_0c214180;
        }
        if ((char)pbVar18[7] < '\0') {
          if (*(ushort *)(pbVar18 + 0x12) - 0x30 < 10) {
            lVar26 = (ulonglong)uVar22 * 10 + (longlong)(int)(*(ushort *)(pbVar18 + 0x12) - 0x30);
            uVar22 = (uint)lVar26;
            if (uVar10 != 2) {
              uVar14 = *(ushort *)(pbVar18 + 0x14) - 0x30;
              if (9 < uVar14) goto code_r0x0c213b7e;
              lVar26 = lVar26 * 5;
              uVar15 = (uint)lVar26;
              uVar22 = uVar14 + uVar15 * 2;
              iVar8 = (int)((ulonglong)lVar26 >> 0x20) * 2 + (uint)CARRY4(uVar15,uVar15) +
                      ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar15 * 2);
              if (uVar10 != 3) {
                uVar14 = *(ushort *)(pbVar18 + 0x16) - 0x30;
                if (9 < uVar14) goto code_r0x0c213b7e;
                bVar23 = CARRY4(uVar22 * 4,uVar22);
                uVar3 = uVar22 * 5;
                uVar15 = uVar22 >> 0x1e;
                uVar2 = uVar22 * 10;
                uVar22 = uVar14 + uVar2;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                if (uVar10 != 4) {
                  uVar14 = *(ushort *)(pbVar18 + 0x18) - 0x30;
                  if (9 < uVar14) goto code_r0x0c213b7e;
                  uVar15 = uVar22 >> 0x1e;
                  bVar23 = CARRY4(uVar22 * 4,uVar22);
                  uVar3 = uVar22 * 5;
                  uVar2 = uVar22 * 10;
                  uVar22 = uVar14 + uVar2;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                  if (uVar10 != 5) {
                    uVar14 = *(ushort *)(pbVar18 + 0x1a) - 0x30;
                    if (9 < uVar14) goto code_r0x0c213b7e;
                    bVar23 = CARRY4(uVar22 * 4,uVar22);
                    uVar3 = uVar22 * 5;
                    uVar15 = uVar22 >> 0x1e;
                    uVar2 = uVar22 * 10;
                    uVar22 = uVar14 + uVar2;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                    if (uVar10 != 6) {
                      uVar14 = *(ushort *)(pbVar18 + 0x1c) - 0x30;
                      if (9 < uVar14) goto code_r0x0c213b7e;
                      uVar15 = uVar22 >> 0x1e;
                      bVar23 = CARRY4(uVar22 * 4,uVar22);
                      uVar3 = uVar22 * 5;
                      uVar2 = uVar22 * 10;
                      uVar22 = uVar14 + uVar2;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                      if (uVar10 != 7) {
                        uVar14 = *(ushort *)(pbVar18 + 0x1e) - 0x30;
                        if (9 < uVar14) goto code_r0x0c213b7e;
                        bVar23 = CARRY4(uVar22 * 4,uVar22);
                        uVar3 = uVar22 * 5;
                        uVar15 = uVar22 >> 0x1e;
                        uVar2 = uVar22 * 10;
                        uVar22 = uVar14 + uVar2;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                        if (uVar10 != 8) {
                          uVar14 = *(ushort *)(pbVar18 + 0x20) - 0x30;
                          if (9 < uVar14) goto code_r0x0c213b7e;
                          uVar15 = uVar22 >> 0x1e;
                          bVar23 = CARRY4(uVar22 * 4,uVar22);
                          uVar3 = uVar22 * 5;
                          uVar2 = uVar22 * 10;
                          uVar22 = uVar14 + uVar2;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                                  (uint)CARRY4(uVar3,uVar3) +
                                  ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                          if (uVar10 == 10) {
                            uVar10 = (uint)*(ushort *)(pbVar18 + 0x22);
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
        else if (pbVar18[0x11] - 0x30 < 10) {
          lVar26 = (ulonglong)uVar22 * 10 + (longlong)(int)(pbVar18[0x11] - 0x30);
          uVar22 = (uint)lVar26;
          if (uVar10 != 2) {
            uVar14 = pbVar18[0x12] - 0x30;
            if (9 < uVar14) goto code_r0x0c213b7e;
            lVar26 = lVar26 * 5;
            uVar15 = (uint)lVar26;
            uVar22 = uVar14 + uVar15 * 2;
            iVar8 = (int)((ulonglong)lVar26 >> 0x20) * 2 + (uint)CARRY4(uVar15,uVar15) +
                    ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar15 * 2);
            if (uVar10 != 3) {
              uVar14 = pbVar18[0x13] - 0x30;
              if (9 < uVar14) goto code_r0x0c213b7e;
              bVar23 = CARRY4(uVar22 * 4,uVar22);
              uVar3 = uVar22 * 5;
              uVar15 = uVar22 >> 0x1e;
              uVar2 = uVar22 * 10;
              uVar22 = uVar14 + uVar2;
              iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 + (uint)CARRY4(uVar3,uVar3)
                      + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
              if (uVar10 != 4) {
                uVar14 = pbVar18[0x14] - 0x30;
                if (9 < uVar14) goto code_r0x0c213b7e;
                uVar15 = uVar22 >> 0x1e;
                bVar23 = CARRY4(uVar22 * 4,uVar22);
                uVar3 = uVar22 * 5;
                uVar2 = uVar22 * 10;
                uVar22 = uVar14 + uVar2;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                        (uint)CARRY4(uVar3,uVar3) +
                        ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                if (uVar10 != 5) {
                  uVar14 = pbVar18[0x15] - 0x30;
                  if (9 < uVar14) goto code_r0x0c213b7e;
                  bVar23 = CARRY4(uVar22 * 4,uVar22);
                  uVar3 = uVar22 * 5;
                  uVar15 = uVar22 >> 0x1e;
                  uVar2 = uVar22 * 10;
                  uVar22 = uVar14 + uVar2;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                          (uint)CARRY4(uVar3,uVar3) +
                          ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                  if (uVar10 != 6) {
                    uVar14 = pbVar18[0x16] - 0x30;
                    if (9 < uVar14) goto code_r0x0c213b7e;
                    uVar15 = uVar22 >> 0x1e;
                    bVar23 = CARRY4(uVar22 * 4,uVar22);
                    uVar3 = uVar22 * 5;
                    uVar2 = uVar22 * 10;
                    uVar22 = uVar14 + uVar2;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                            (uint)CARRY4(uVar3,uVar3) +
                            ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                    if (uVar10 != 7) {
                      uVar14 = pbVar18[0x17] - 0x30;
                      if (9 < uVar14) goto code_r0x0c213b7e;
                      bVar23 = CARRY4(uVar22 * 4,uVar22);
                      uVar3 = uVar22 * 5;
                      uVar15 = uVar22 >> 0x1e;
                      uVar2 = uVar22 * 10;
                      uVar22 = uVar14 + uVar2;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                      if (uVar10 != 8) {
                        uVar14 = pbVar18[0x18] - 0x30;
                        if (9 < uVar14) goto code_r0x0c213b7e;
                        uVar15 = uVar22 >> 0x1e;
                        bVar23 = CARRY4(uVar22 * 4,uVar22);
                        uVar3 = uVar22 * 5;
                        uVar2 = uVar22 * 10;
                        uVar22 = uVar14 + uVar2;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar15) + (uint)bVar23) * 2 +
                                (uint)CARRY4(uVar3,uVar3) +
                                ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar2);
                        if (uVar10 == 10) {
                          uVar10 = (uint)pbVar18[0x19];
joined_r0x0c2142fa:
                          uVar10 = uVar10 - 0x30;
                          if (((9 < uVar10) ||
                              (bVar23 = CARRY4(uVar22 * 4,uVar22), uVar2 = uVar22 * 5,
                              uVar14 = uVar22 >> 0x1e, uVar15 = uVar22 * 10,
                              uVar22 = uVar10 + uVar15,
                              (iVar8 + (iVar8 << 2 | uVar14) + (uint)bVar23) * 2 +
                              (uint)CARRY4(uVar2,uVar2) +
                              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar15) != 0)) ||
                             ((int)uVar22 < 0)) goto code_r0x0c213b7e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c214326:
          uVar22 = uVar22 | 0x80000000;
LAB_0c214180:
          iVar8 = *(int *)pbVar18;
          *(int *)pbVar18 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            if (pbVar18[0xb] < 0x40) {
              (*(code *)puVar6[1])(puVar6 + 4);
              pbVar18 = extraout_r1_03;
            }
            else {
              FUN_0c210220();
              pbVar18 = extraout_r1_04;
            }
          }
          return CONCAT44(pbVar18,uVar22);
        }
      }
    }
  }
code_r0x0c213b7e:
  pbVar20 = (byte *)(uint)pbVar18[0xb];
  if (pbVar18[0xb] >> 6 == 1) {
    pbVar16 = *(byte **)(pbVar18 + 0xc);
    pbVar17 = pbVar18;
    if (((uint)pbVar20 & 0xc0) != 0xc0) {
      pbVar17 = (byte *)puVar6[0xd];
      pbVar20 = *(byte **)(puVar6[0xe] +
                          (int)*(byte **)(pbVar17 +
                                         (puVar6[9] - 1 & *(uint *)(pbVar18 + 8) & 0x3fffffff) * 4)
                          * 4);
      pbVar16 = *(byte **)(pbVar17 + (puVar6[9] - 1 & *(uint *)(pbVar18 + 8) & 0x3fffffff) * 4);
      while (pbVar18 != pbVar20) {
        if (pbVar16 == (byte *)0x0) {
          uVar10 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        pbVar17 = *(byte **)(pbVar20 + 0xc);
        pbVar16 = pbVar17;
        pbVar20 = *(byte **)(puVar6[0xe] + (int)pbVar17 * 4);
      }
    }
    if ((int)pbVar16 < 0xd4) {
      *(int *)pbVar18 = *(int *)pbVar18 + -1;
    }
    goto LAB_0c213d2e;
  }
  uVar19 = 1;
  uVar10 = *(uint *)(pbVar18 + 4) & 0x7fffffff;
  if ((char)pbVar18[7] < '\0') {
LAB_0c213e4e:
    if (uVar10 != 0) {
      puVar12 = (ushort *)(pbVar18 + 0xe);
      puVar21 = puVar12 + uVar10;
      do {
        puVar12 = puVar12 + 1;
        uVar19 = uVar19 * 0x107 + (uint)*puVar12;
      } while (puVar21 != puVar12);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar10 != 0) {
    pbVar16 = pbVar18 + 0xf;
    pbVar17 = pbVar16 + uVar10;
    do {
      pbVar16 = pbVar16 + 1;
      uVar19 = uVar19 * 0x107 + (uint)*pbVar16;
    } while (pbVar17 != pbVar16);
LAB_0c213bb6:
    uVar19 = uVar19 & 0x3fffffff;
  }
  uVar14 = puVar6[9] - 1 & uVar19;
  pbVar16 = *(byte **)(puVar6[0xd] + uVar14 * 4);
  iVar8 = uVar14 * 4;
  if (pbVar16 == (byte *)0x0) {
    if (puVar6[0xf] == 0) {
      iVar7 = puVar6[0xb] * 3;
      if (iVar7 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_6c = iVar7 >> 1;
      iVar7 = uStack_6c << 2;
      goto LAB_0c213c72;
    }
LAB_0c213ce2:
    if (pbVar20 < (byte *)0x40) {
      pbVar18[0xb] = (byte)pbVar20 & 0x3f | 0x40;
      pbVar20 = pbVar18;
    }
    else {
      uVar25 = (*(code *)*puVar6)(puVar6 + 4,
                                  ((*(uint *)(pbVar18 + 4) & 0x7fffffff) << (uint)(pbVar18[7] >> 7))
                                  + (0x11 - (uint)(pbVar18[7] >> 7)));
      pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
      pbVar20 = (byte *)uVar25;
      if (pbVar20 == (byte *)0x0) {
LAB_0c213eb4:
        pbVar16 = (byte *)0x0;
LAB_0c213eb8:
        iVar8 = *(int *)pbVar18;
        *(int *)pbVar18 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          if (pbVar18[0xb] < 0x40) {
            (*(code *)puVar6[1])(puVar6 + 4);
            pbVar17 = extraout_r1_00;
          }
          else {
            FUN_0c210220(puVar6,pbVar18);
            pbVar17 = extraout_r1_02;
          }
        }
        goto LAB_0c213d2e;
      }
      pbVar20[0] = 1;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar20[7] = pbVar20[7] & 0x7f | pbVar18[7] & 0x80;
      *(uint *)(pbVar20 + 4) =
           *(uint *)(pbVar20 + 4) & 0x80000000 | *(uint *)(pbVar18 + 4) & 0x7fffffff;
      func_0x0c595e30(pbVar20 + 0x10,pbVar18 + 0x10,
                      (((*(uint *)(pbVar18 + 4) & 0x7fffffff) << (uint)(pbVar18[7] >> 7)) + 1) -
                      (uint)(pbVar18[7] >> 7));
      iVar7 = *(int *)pbVar18;
      *(int *)pbVar18 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        if (pbVar18[0xb] < 0x40) {
          (*(code *)puVar6[1])(puVar6 + 4);
        }
        else {
          FUN_0c210220(puVar6,pbVar18);
        }
      }
    }
  }
  else {
    do {
      piVar5 = *(int **)(puVar6[0xe] + (int)pbVar16 * 4);
      if ((((piVar5[2] & 0x3fffffffU) != uVar19) || (*(byte *)((int)piVar5 + 0xb) >> 6 != 1)) ||
         (uVar10 != (piVar5[1] & 0x7fffffffU))) goto LAB_0c213be0;
      pbVar17 = (byte *)(int)(char)pbVar18[7];
      if (*(char *)((int)piVar5 + 7) < '\0') {
        if ((int)pbVar17 < 0) {
          if (uVar10 == 0) goto LAB_0c213c34;
          psVar13 = (short *)((int)piVar5 + 0xe);
          pbVar17 = pbVar18 + 0xe;
          while( true ) {
            psVar13 = psVar13 + 1;
            pbVar17 = pbVar17 + 2;
            if (*psVar13 != *(short *)pbVar17) break;
            if ((short *)((int)piVar5 + uVar10 * 2 + 0xe) == psVar13) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar10 == 0) goto LAB_0c213c34;
          puVar12 = (ushort *)((int)piVar5 + 0xe);
          pbVar17 = pbVar18 + 0xf;
          while( true ) {
            puVar12 = puVar12 + 1;
            pbVar17 = pbVar17 + 1;
            if (*puVar12 != (ushort)*pbVar17) break;
            if ((ushort *)((int)piVar5 + uVar10 * 2 + 0xe) == puVar12) goto LAB_0c213c34;
          }
        }
      }
      else if ((int)pbVar17 < 0) {
        if (uVar10 == 0) goto LAB_0c213c34;
        puVar12 = (ushort *)(pbVar18 + 0xe);
        pbVar17 = (byte *)((int)piVar5 + 0xf);
        puVar21 = puVar12 + uVar10;
        while( true ) {
          puVar12 = puVar12 + 1;
          pbVar17 = pbVar17 + 1;
          if (*puVar12 != (ushort)*pbVar17) break;
          if (puVar12 == puVar21) goto LAB_0c213c34;
        }
      }
      else {
        uVar25 = FUN_0ca4ed90(piVar5 + 4,pbVar18 + 0x10);
        pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)pbVar16) {
            *piVar5 = *piVar5 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      pbVar16 = (byte *)piVar5[3];
    } while (pbVar16 != (byte *)0x0);
    if (puVar6[0xf] != 0) {
LAB_0c213ce0:
      pbVar20 = (byte *)(uint)pbVar18[0xb];
      goto LAB_0c213ce2;
    }
    iVar7 = puVar6[0xb] * 3;
    if (0x1a5 < iVar7) goto LAB_0c213c6a;
LAB_0c213d50:
    iVar7 = 0x34c;
    uStack_6c = 0xd3;
LAB_0c213c72:
    puVar11 = puVar6 + 4;
    uVar25 = (*(code *)puVar6[2])(puVar11,puVar6[0xe],iVar7);
    pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
    puVar9 = (undefined4 *)uVar25;
    if (puVar9 == (undefined4 *)0x0) {
LAB_0c213eb2:
      if (pbVar18 == (byte *)0x0) {
LAB_0c213ed6:
        pbVar16 = (byte *)0x0;
        goto LAB_0c213d2e;
      }
      goto LAB_0c213eb4;
    }
    uVar10 = puVar6[0xb];
    if (uVar10 == 0) {
      puVar4 = (undefined4 *)(*(code *)*puVar6)(puVar11,0x10);
      if (puVar4 == (undefined4 *)0x0) {
        (*(code *)puVar6[1])(puVar11,puVar9);
        pbVar17 = extraout_r1;
        goto LAB_0c213eb2;
      }
      uVar10 = 1;
      puVar4[2] = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      *puVar4 = 1;
      *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 0xc0;
      *puVar9 = puVar4;
      puVar6[0xe] = puVar9;
      puVar6[0xf] = 1;
      puVar6[0xb] = uStack_6c;
      puVar6[10] = puVar6[10] + 1;
LAB_0c213ca0:
      uVar22 = (uVar10 + 1) * 2;
      uVar14 = uVar10 + 1;
      while( true ) {
        uVar15 = uVar14;
        if (uVar10 == uStack_6c - 1) {
          puVar9[uVar10] = 1;
        }
        else {
          puVar9[uVar10] = uVar22 | 1;
        }
        if (uStack_6c <= uVar15) break;
        uVar22 = uVar22 + 2;
        puVar9 = (undefined4 *)puVar6[0xe];
        uVar14 = uVar15 + 1;
        uVar10 = uVar15;
      }
    }
    else {
      puVar6[0xe] = puVar9;
      puVar6[0xf] = uVar10;
      puVar6[0xb] = uStack_6c;
      if (uVar10 < uStack_6c) goto LAB_0c213ca0;
    }
    if (pbVar18 != (byte *)0x0) goto LAB_0c213ce0;
    uVar25 = (*(code *)*puVar6)(puVar6 + 4,0x10);
    pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
    pbVar20 = (byte *)uVar25;
    if (pbVar20 == (byte *)0x0) goto LAB_0c213ed6;
    pbVar20[0] = 1;
    pbVar20[1] = 0;
    pbVar20[2] = 0;
    pbVar20[3] = 0;
    pbVar20[4] = 0;
    pbVar20[5] = 0;
    pbVar20[6] = 0;
    pbVar20[7] = 0x80;
  }
  pbVar17 = (byte *)puVar6[0xe];
  pbVar16 = (byte *)puVar6[0xf];
  puVar6[0xf] = *(uint *)(pbVar17 + (int)pbVar16 * 4) >> 1;
  *(byte **)(pbVar17 + (int)pbVar16 * 4) = pbVar20;
  *(uint *)(pbVar20 + 8) = uVar19 | 0x40000000;
  *(byte **)(pbVar20 + 0xc) = pbVar16;
  puVar6[10] = puVar6[10] + 1;
  *(undefined4 *)(pbVar20 + 0xc) = *(undefined4 *)(puVar6[0xd] + iVar8);
  *(byte **)(puVar6[0xd] + iVar8) = pbVar16;
  if ((int)puVar6[0xc] <= (int)puVar6[10]) {
    FUN_0c211d20(puVar6,puVar6[9] << 1);
    pbVar17 = extraout_r1_01;
  }
LAB_0c213d2e:
  return CONCAT44(pbVar17,pbVar16);
}


