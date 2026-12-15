// FUN_0c4fff88 @ 0xc4fff88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c4fff88(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  short *psVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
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
  
  iVar18 = *(int *)(*(int *)(*(int *)(param_1 + 0x148) + 0x70) + 0x14);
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
    iVar18 = (int)uVar25;
    uVar9 = uVar19 & 0x7fffffff;
    if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar18 == 0)) {
      iVar7 = uVar19 + 0x8007fff4;
    }
    else {
      iVar18 = 0;
      iVar7 = -0xc;
    }
    return CONCAT44(iVar7,iVar18);
  case 4:
    lVar27 = FUN_0ca9d35c(param_3);
    uVar9 = (uint)((ulonglong)lVar27 >> 0x20);
    iVar18 = (int)lVar27;
    uVar19 = FUN_0ca9d96c(iVar18,uVar9);
    lVar26 = FUN_0ca9d338();
    if (lVar26 == lVar27) {
      return (ulonglong)uVar19;
    }
    if ((uVar9 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar9 & 0x7fffffff) < (uint)(iVar18 == 0)
       ) {
      iVar7 = uVar9 + 0x8007fff4;
    }
    else {
      iVar7 = -0xc;
      iVar18 = 0;
    }
    return CONCAT44(iVar7,iVar18);
  case 5:
  case 6:
    goto FUN_0c231354;
  default:
    return 0x300000000;
  case 8:
    return CONCAT44(0xffffffff,param_3);
  }
  while (pbVar15 = pbVar17, pbVar17 != pbVar20) {
LAB_0c23127e:
    pbVar17 = pbVar15 + 1;
    if (0x3f < (*pbVar15 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar19 = 0xfffd;
  pbVar15 = pbVar20;
LAB_0c23119e:
  pbVar17 = pbVar15;
  if (iVar18 < iVar7) {
    iVar7 = iStack_2c;
    if (iStack_28 != 0) {
      *(short *)(iStack_34 + (iVar18 + 8) * 2) = (short)uVar19;
      iVar18 = iVar18 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar19 < 0x100) {
      *(char *)(iStack_34 + iVar18 + 0x10) = (char)uVar19;
      iVar18 = iVar18 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  iVar18 = iStack_30;
  iVar7 = iStack_2c;
  goto joined_r0x0c23114e;
FUN_0c231354:
  iVar7 = func_0x0c5975d8(param_3);
  pbVar20 = param_3 + iVar7;
  pbVar17 = param_3;
  if (param_3 < pbVar20) {
    do {
      pbVar15 = pbVar17 + 1;
      if ((char)*pbVar17 < '\0') {
        uVar19 = (int)pbVar17 - (int)param_3;
        goto joined_r0x0c231116;
      }
      pbVar17 = pbVar15;
    } while (pbVar20 != pbVar15);
    uVar19 = (int)pbVar20 - (int)param_3;
    pbVar17 = pbVar20;
joined_r0x0c231116:
    if (0x3fffffff < uVar19) {
      puStack_1c = &stack0xfffffff8;
      uVar24 = FUN_0c226198(iVar18,6,0x2cbe1ccc);
      return uVar24;
    }
  }
  else {
    uVar19 = 0;
  }
  if (pbVar20 != pbVar17) {
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_30 = 0;
    iStack_38 = iVar18;
    iStack_2c = iVar7;
    iStack_34 = FUN_0c230b48(iVar18,iVar7);
    if (iStack_34 == 0) {
      (**(code **)(*(int *)(iVar18 + 0x10) + 4))(*(int *)(iVar18 + 0x10) + 0x10,0);
      return 0x600000000;
    }
    FUN_0c22e870(&iStack_38,param_3,uVar19);
    iVar18 = iStack_30;
    iVar7 = iStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar18;
      iStack_2c = iVar7;
      if (pbVar20 <= pbVar17) {
        uVar24 = FUN_0c212220(&iStack_38);
        return uVar24;
      }
      bVar1 = *pbVar17;
      if ((char)*pbVar17 < '\0') break;
      if ((iVar18 < iVar7) || (iVar18 = FUN_0c22e6d4(&iStack_38,iVar18 + 1,bVar1), iVar18 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(iStack_34 + iStack_30 + 0x10) = bVar1;
          iStack_30 = iStack_30 + 1;
        }
        else {
          *(ushort *)(iStack_34 + (iStack_30 + 8) * 2) = (ushort)bVar1;
          iStack_30 = iStack_30 + 1;
        }
      }
      pbVar17 = pbVar17 + 1;
      iVar18 = iStack_30;
      iVar7 = iStack_2c;
    }
    uVar19 = FUN_0c277048(pbVar17,(int)pbVar20 - (int)pbVar17,&pbStack_3c);
    pbVar15 = pbStack_3c;
    if (0xffff < uVar19) {
      if (uVar19 < 0x110000) {
        if ((iVar18 < iVar7) && (iStack_28 != 0)) {
          iStack_30 = iVar18 + 1;
          *(short *)(iStack_34 + (iVar18 + 8) * 2) = (short)(uVar19 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          iVar7 = iStack_2c;
        }
        uVar19 = (uVar19 & 0x3ff) + 0xdc00;
        iVar18 = iStack_30;
      }
      else {
        pbVar15 = pbVar17;
        if (pbVar17 < pbVar20) {
          do {
            pbVar16 = pbVar17 + 1;
            if (0x3f < (*pbVar17 ^ 0x80)) {
              pbVar15 = pbVar17;
              if ((pbVar17 < pbVar20) && (pbVar15 = pbVar17 + 1, pbVar15 < pbVar20))
              goto LAB_0c23127e;
              break;
            }
            pbVar17 = pbVar16;
            pbVar15 = pbVar20;
          } while (pbVar16 != pbVar20);
        }
LAB_0c23124a:
        uVar19 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < iVar7) {
    iVar18 = FUN_0c230b48(iVar18,iVar7);
    if (iVar18 == 0) {
      return 0x600000000;
    }
    func_0x0c595e30(iVar18 + 0x10,param_3,iVar7);
    *(undefined1 *)(iVar18 + iVar7 + 0x10) = 0;
    return CONCAT44(0xfffffff9,iVar18);
  }
  if (0x31 < *(uint *)(*(int *)(iVar18 + 0x10) + 0x2c)) {
    piVar5 = *(int **)(*(int *)(*(int *)(iVar18 + 0x10) + 0x38) + 0xc4);
    *piVar5 = *piVar5 + 1;
    return CONCAT44(0xfffffff9,piVar5);
  }
  iVar7 = 0;
  uVar25 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar17 = (byte *)((ulonglong)uVar25 >> 0x20);
  iVar18 = (int)uVar25;
  uVar19 = (int)pbVar20 >> 0x1d;
  if (((iVar7 == 0) || (9 < *pbVar17 - 0x30)) &&
     (uVar24 = FUN_0c210f7c(*(undefined4 *)(iVar18 + 0x10),pbVar17,iVar7), (int)uVar24 != 0)) {
    return uVar24;
  }
  uVar25 = FUN_0c2310e4(iVar18,pbVar17,iVar7);
  pbVar17 = (byte *)uVar25;
  if ((int)((ulonglong)uVar25 >> 0x20) == 6) {
    return 0x600000000;
  }
  puVar6 = *(undefined4 **)(iVar18 + 0x10);
  uVar9 = *(uint *)(pbVar17 + 4) & 0x7fffffff;
  if ((uVar9 + 0x7fffffff & 0x7fffffff) < 10) {
    if ((char)pbVar17[7] < '\0') {
      uVar13 = (uint)*(ushort *)(pbVar17 + 0x10);
    }
    else {
      uVar13 = (uint)pbVar17[0x10];
    }
    uVar22 = uVar13 - 0x30;
    if (uVar22 < 10) {
      if (uVar13 == 0x30) {
        if (uVar9 == 1) {
          uVar22 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar9 == 1) {
          uVar22 = uVar22 | 0x80000000;
          goto LAB_0c214180;
        }
        if ((char)pbVar17[7] < '\0') {
          if (*(ushort *)(pbVar17 + 0x12) - 0x30 < 10) {
            lVar26 = (ulonglong)uVar22 * 10 + (longlong)(int)(*(ushort *)(pbVar17 + 0x12) - 0x30);
            uVar22 = (uint)lVar26;
            if (uVar9 != 2) {
              uVar13 = *(ushort *)(pbVar17 + 0x14) - 0x30;
              if (9 < uVar13) goto code_r0x0c213b7e;
              lVar26 = lVar26 * 5;
              uVar14 = (uint)lVar26;
              uVar22 = uVar13 + uVar14 * 2;
              iVar18 = (int)((ulonglong)lVar26 >> 0x20) * 2 + (uint)CARRY4(uVar14,uVar14) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14 * 2);
              if (uVar9 != 3) {
                uVar13 = *(ushort *)(pbVar17 + 0x16) - 0x30;
                if (9 < uVar13) goto code_r0x0c213b7e;
                bVar23 = CARRY4(uVar22 * 4,uVar22);
                uVar3 = uVar22 * 5;
                uVar14 = uVar22 >> 0x1e;
                uVar2 = uVar22 * 10;
                uVar22 = uVar13 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                if (uVar9 != 4) {
                  uVar13 = *(ushort *)(pbVar17 + 0x18) - 0x30;
                  if (9 < uVar13) goto code_r0x0c213b7e;
                  uVar14 = uVar22 >> 0x1e;
                  bVar23 = CARRY4(uVar22 * 4,uVar22);
                  uVar3 = uVar22 * 5;
                  uVar2 = uVar22 * 10;
                  uVar22 = uVar13 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                  if (uVar9 != 5) {
                    uVar13 = *(ushort *)(pbVar17 + 0x1a) - 0x30;
                    if (9 < uVar13) goto code_r0x0c213b7e;
                    bVar23 = CARRY4(uVar22 * 4,uVar22);
                    uVar3 = uVar22 * 5;
                    uVar14 = uVar22 >> 0x1e;
                    uVar2 = uVar22 * 10;
                    uVar22 = uVar13 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                    if (uVar9 != 6) {
                      uVar13 = *(ushort *)(pbVar17 + 0x1c) - 0x30;
                      if (9 < uVar13) goto code_r0x0c213b7e;
                      uVar14 = uVar22 >> 0x1e;
                      bVar23 = CARRY4(uVar22 * 4,uVar22);
                      uVar3 = uVar22 * 5;
                      uVar2 = uVar22 * 10;
                      uVar22 = uVar13 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                      if (uVar9 != 7) {
                        uVar13 = *(ushort *)(pbVar17 + 0x1e) - 0x30;
                        if (9 < uVar13) goto code_r0x0c213b7e;
                        bVar23 = CARRY4(uVar22 * 4,uVar22);
                        uVar3 = uVar22 * 5;
                        uVar14 = uVar22 >> 0x1e;
                        uVar2 = uVar22 * 10;
                        uVar22 = uVar13 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                        if (uVar9 != 8) {
                          uVar13 = *(ushort *)(pbVar17 + 0x20) - 0x30;
                          if (9 < uVar13) goto code_r0x0c213b7e;
                          uVar14 = uVar22 >> 0x1e;
                          bVar23 = CARRY4(uVar22 * 4,uVar22);
                          uVar3 = uVar22 * 5;
                          uVar2 = uVar22 * 10;
                          uVar22 = uVar13 + uVar2;
                          iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                          if (uVar9 == 10) {
                            uVar9 = (uint)*(ushort *)(pbVar17 + 0x22);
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
        else if (pbVar17[0x11] - 0x30 < 10) {
          lVar26 = (ulonglong)uVar22 * 10 + (longlong)(int)(pbVar17[0x11] - 0x30);
          uVar22 = (uint)lVar26;
          if (uVar9 != 2) {
            uVar13 = pbVar17[0x12] - 0x30;
            if (9 < uVar13) goto code_r0x0c213b7e;
            lVar26 = lVar26 * 5;
            uVar14 = (uint)lVar26;
            uVar22 = uVar13 + uVar14 * 2;
            iVar18 = (int)((ulonglong)lVar26 >> 0x20) * 2 + (uint)CARRY4(uVar14,uVar14) +
                     ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14 * 2);
            if (uVar9 != 3) {
              uVar13 = pbVar17[0x13] - 0x30;
              if (9 < uVar13) goto code_r0x0c213b7e;
              bVar23 = CARRY4(uVar22 * 4,uVar22);
              uVar3 = uVar22 * 5;
              uVar14 = uVar22 >> 0x1e;
              uVar2 = uVar22 * 10;
              uVar22 = uVar13 + uVar2;
              iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                       (uint)CARRY4(uVar3,uVar3) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
              if (uVar9 != 4) {
                uVar13 = pbVar17[0x14] - 0x30;
                if (9 < uVar13) goto code_r0x0c213b7e;
                uVar14 = uVar22 >> 0x1e;
                bVar23 = CARRY4(uVar22 * 4,uVar22);
                uVar3 = uVar22 * 5;
                uVar2 = uVar22 * 10;
                uVar22 = uVar13 + uVar2;
                iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                if (uVar9 != 5) {
                  uVar13 = pbVar17[0x15] - 0x30;
                  if (9 < uVar13) goto code_r0x0c213b7e;
                  bVar23 = CARRY4(uVar22 * 4,uVar22);
                  uVar3 = uVar22 * 5;
                  uVar14 = uVar22 >> 0x1e;
                  uVar2 = uVar22 * 10;
                  uVar22 = uVar13 + uVar2;
                  iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                  if (uVar9 != 6) {
                    uVar13 = pbVar17[0x16] - 0x30;
                    if (9 < uVar13) goto code_r0x0c213b7e;
                    uVar14 = uVar22 >> 0x1e;
                    bVar23 = CARRY4(uVar22 * 4,uVar22);
                    uVar3 = uVar22 * 5;
                    uVar2 = uVar22 * 10;
                    uVar22 = uVar13 + uVar2;
                    iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                    if (uVar9 != 7) {
                      uVar13 = pbVar17[0x17] - 0x30;
                      if (9 < uVar13) goto code_r0x0c213b7e;
                      bVar23 = CARRY4(uVar22 * 4,uVar22);
                      uVar3 = uVar22 * 5;
                      uVar14 = uVar22 >> 0x1e;
                      uVar2 = uVar22 * 10;
                      uVar22 = uVar13 + uVar2;
                      iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                      if (uVar9 != 8) {
                        uVar13 = pbVar17[0x18] - 0x30;
                        if (9 < uVar13) goto code_r0x0c213b7e;
                        uVar14 = uVar22 >> 0x1e;
                        bVar23 = CARRY4(uVar22 * 4,uVar22);
                        uVar3 = uVar22 * 5;
                        uVar2 = uVar22 * 10;
                        uVar22 = uVar13 + uVar2;
                        iVar18 = (iVar18 + (iVar18 * 4 | uVar14) + (uint)bVar23) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar2);
                        if (uVar9 == 10) {
                          uVar9 = (uint)pbVar17[0x19];
joined_r0x0c2142fa:
                          uVar9 = uVar9 - 0x30;
                          if (((9 < uVar9) ||
                              (bVar23 = CARRY4(uVar22 * 4,uVar22), uVar2 = uVar22 * 5,
                              uVar13 = uVar22 >> 0x1e, uVar14 = uVar22 * 10, uVar22 = uVar9 + uVar14
                              , (iVar18 + (iVar18 << 2 | uVar13) + (uint)bVar23) * 2 +
                                (uint)CARRY4(uVar2,uVar2) +
                                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar14) != 0)) ||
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
          iVar18 = *(int *)pbVar17;
          *(int *)pbVar17 = iVar18 + -1;
          if (iVar18 + -1 < 1) {
            if (pbVar17[0xb] < 0x40) {
              (*(code *)puVar6[1])(puVar6 + 4);
              pbVar17 = extraout_r1_03;
            }
            else {
              FUN_0c210220();
              pbVar17 = extraout_r1_04;
            }
          }
          return CONCAT44(pbVar17,uVar22);
        }
      }
    }
  }
code_r0x0c213b7e:
  pbVar20 = (byte *)(uint)pbVar17[0xb];
  if (pbVar17[0xb] >> 6 == 1) {
    pbVar15 = *(byte **)(pbVar17 + 0xc);
    pbVar16 = pbVar17;
    if (((uint)pbVar20 & 0xc0) != 0xc0) {
      pbVar16 = (byte *)puVar6[0xd];
      pbVar20 = *(byte **)(puVar6[0xe] +
                          (int)*(byte **)(pbVar16 +
                                         (puVar6[9] - 1 & *(uint *)(pbVar17 + 8) & 0x3fffffff) * 4)
                          * 4);
      pbVar15 = *(byte **)(pbVar16 + (puVar6[9] - 1 & *(uint *)(pbVar17 + 8) & 0x3fffffff) * 4);
      while (pbVar17 != pbVar20) {
        if (pbVar15 == (byte *)0x0) {
          uVar9 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        pbVar16 = *(byte **)(pbVar20 + 0xc);
        pbVar15 = pbVar16;
        pbVar20 = *(byte **)(puVar6[0xe] + (int)pbVar16 * 4);
      }
    }
    if ((int)pbVar15 < 0xd4) {
      *(int *)pbVar17 = *(int *)pbVar17 + -1;
    }
    goto LAB_0c213d2e;
  }
  uVar19 = 1;
  uVar9 = *(uint *)(pbVar17 + 4) & 0x7fffffff;
  if ((char)pbVar17[7] < '\0') {
LAB_0c213e4e:
    if (uVar9 != 0) {
      puVar11 = (ushort *)(pbVar17 + 0xe);
      puVar21 = puVar11 + uVar9;
      do {
        puVar11 = puVar11 + 1;
        uVar19 = uVar19 * 0x107 + (uint)*puVar11;
      } while (puVar21 != puVar11);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar9 != 0) {
    pbVar15 = pbVar17 + 0xf;
    pbVar16 = pbVar15 + uVar9;
    do {
      pbVar15 = pbVar15 + 1;
      uVar19 = uVar19 * 0x107 + (uint)*pbVar15;
    } while (pbVar16 != pbVar15);
LAB_0c213bb6:
    uVar19 = uVar19 & 0x3fffffff;
  }
  uVar13 = puVar6[9] - 1 & uVar19;
  pbVar15 = *(byte **)(puVar6[0xd] + uVar13 * 4);
  iVar18 = uVar13 * 4;
  if (pbVar15 == (byte *)0x0) {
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
      pbVar17[0xb] = (byte)pbVar20 & 0x3f | 0x40;
      pbVar20 = pbVar17;
    }
    else {
      uVar25 = (*(code *)*puVar6)(puVar6 + 4,
                                  ((*(uint *)(pbVar17 + 4) & 0x7fffffff) << (uint)(pbVar17[7] >> 7))
                                  + (0x11 - (uint)(pbVar17[7] >> 7)));
      pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
      pbVar20 = (byte *)uVar25;
      if (pbVar20 == (byte *)0x0) {
LAB_0c213eb4:
        pbVar15 = (byte *)0x0;
LAB_0c213eb8:
        iVar18 = *(int *)pbVar17;
        *(int *)pbVar17 = iVar18 + -1;
        if (iVar18 + -1 < 1) {
          if (pbVar17[0xb] < 0x40) {
            (*(code *)puVar6[1])(puVar6 + 4);
            pbVar16 = extraout_r1_00;
          }
          else {
            FUN_0c210220(puVar6,pbVar17);
            pbVar16 = extraout_r1_02;
          }
        }
        goto LAB_0c213d2e;
      }
      pbVar20[0] = 1;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar20[7] = pbVar20[7] & 0x7f | pbVar17[7] & 0x80;
      *(uint *)(pbVar20 + 4) =
           *(uint *)(pbVar20 + 4) & 0x80000000 | *(uint *)(pbVar17 + 4) & 0x7fffffff;
      func_0x0c595e30(pbVar20 + 0x10,pbVar17 + 0x10,
                      (((*(uint *)(pbVar17 + 4) & 0x7fffffff) << (uint)(pbVar17[7] >> 7)) + 1) -
                      (uint)(pbVar17[7] >> 7));
      iVar7 = *(int *)pbVar17;
      *(int *)pbVar17 = iVar7 + -1;
      if (iVar7 + -1 < 1) {
        if (pbVar17[0xb] < 0x40) {
          (*(code *)puVar6[1])(puVar6 + 4);
        }
        else {
          FUN_0c210220(puVar6,pbVar17);
        }
      }
    }
  }
  else {
    do {
      piVar5 = *(int **)(puVar6[0xe] + (int)pbVar15 * 4);
      if ((((piVar5[2] & 0x3fffffffU) != uVar19) || (*(byte *)((int)piVar5 + 0xb) >> 6 != 1)) ||
         (uVar9 != (piVar5[1] & 0x7fffffffU))) goto LAB_0c213be0;
      pbVar16 = (byte *)(int)(char)pbVar17[7];
      if (*(char *)((int)piVar5 + 7) < '\0') {
        if ((int)pbVar16 < 0) {
          if (uVar9 == 0) goto LAB_0c213c34;
          psVar12 = (short *)((int)piVar5 + 0xe);
          pbVar16 = pbVar17 + 0xe;
          while( true ) {
            psVar12 = psVar12 + 1;
            pbVar16 = pbVar16 + 2;
            if (*psVar12 != *(short *)pbVar16) break;
            if ((short *)((int)piVar5 + uVar9 * 2 + 0xe) == psVar12) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar9 == 0) goto LAB_0c213c34;
          puVar11 = (ushort *)((int)piVar5 + 0xe);
          pbVar16 = pbVar17 + 0xf;
          while( true ) {
            puVar11 = puVar11 + 1;
            pbVar16 = pbVar16 + 1;
            if (*puVar11 != (ushort)*pbVar16) break;
            if ((ushort *)((int)piVar5 + uVar9 * 2 + 0xe) == puVar11) goto LAB_0c213c34;
          }
        }
      }
      else if ((int)pbVar16 < 0) {
        if (uVar9 == 0) goto LAB_0c213c34;
        puVar11 = (ushort *)(pbVar17 + 0xe);
        pbVar16 = (byte *)((int)piVar5 + 0xf);
        puVar21 = puVar11 + uVar9;
        while( true ) {
          puVar11 = puVar11 + 1;
          pbVar16 = pbVar16 + 1;
          if (*puVar11 != (ushort)*pbVar16) break;
          if (puVar11 == puVar21) goto LAB_0c213c34;
        }
      }
      else {
        uVar25 = FUN_0ca4ed90(piVar5 + 4,pbVar17 + 0x10);
        pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)pbVar15) {
            *piVar5 = *piVar5 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      pbVar15 = (byte *)piVar5[3];
    } while (pbVar15 != (byte *)0x0);
    if (puVar6[0xf] != 0) {
LAB_0c213ce0:
      pbVar20 = (byte *)(uint)pbVar17[0xb];
      goto LAB_0c213ce2;
    }
    iVar7 = puVar6[0xb] * 3;
    if (0x1a5 < iVar7) goto LAB_0c213c6a;
LAB_0c213d50:
    iVar7 = 0x34c;
    uStack_6c = 0xd3;
LAB_0c213c72:
    puVar10 = puVar6 + 4;
    uVar25 = (*(code *)puVar6[2])(puVar10,puVar6[0xe],iVar7);
    pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
    puVar8 = (undefined4 *)uVar25;
    if (puVar8 == (undefined4 *)0x0) {
LAB_0c213eb2:
      if (pbVar17 == (byte *)0x0) {
LAB_0c213ed6:
        pbVar15 = (byte *)0x0;
        goto LAB_0c213d2e;
      }
      goto LAB_0c213eb4;
    }
    uVar9 = puVar6[0xb];
    if (uVar9 == 0) {
      puVar4 = (undefined4 *)(*(code *)*puVar6)(puVar10,0x10);
      if (puVar4 == (undefined4 *)0x0) {
        (*(code *)puVar6[1])(puVar10,puVar8);
        pbVar16 = extraout_r1;
        goto LAB_0c213eb2;
      }
      uVar9 = 1;
      puVar4[2] = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      *puVar4 = 1;
      *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 0xc0;
      *puVar8 = puVar4;
      puVar6[0xe] = puVar8;
      puVar6[0xf] = 1;
      puVar6[0xb] = uStack_6c;
      puVar6[10] = puVar6[10] + 1;
LAB_0c213ca0:
      uVar22 = (uVar9 + 1) * 2;
      uVar13 = uVar9 + 1;
      while( true ) {
        uVar14 = uVar13;
        if (uVar9 == uStack_6c - 1) {
          puVar8[uVar9] = 1;
        }
        else {
          puVar8[uVar9] = uVar22 | 1;
        }
        if (uStack_6c <= uVar14) break;
        uVar22 = uVar22 + 2;
        puVar8 = (undefined4 *)puVar6[0xe];
        uVar13 = uVar14 + 1;
        uVar9 = uVar14;
      }
    }
    else {
      puVar6[0xe] = puVar8;
      puVar6[0xf] = uVar9;
      puVar6[0xb] = uStack_6c;
      if (uVar9 < uStack_6c) goto LAB_0c213ca0;
    }
    if (pbVar17 != (byte *)0x0) goto LAB_0c213ce0;
    uVar25 = (*(code *)*puVar6)(puVar6 + 4,0x10);
    pbVar16 = (byte *)((ulonglong)uVar25 >> 0x20);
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
  pbVar16 = (byte *)puVar6[0xe];
  pbVar15 = (byte *)puVar6[0xf];
  puVar6[0xf] = *(uint *)(pbVar16 + (int)pbVar15 * 4) >> 1;
  *(byte **)(pbVar16 + (int)pbVar15 * 4) = pbVar20;
  *(uint *)(pbVar20 + 8) = uVar19 | 0x40000000;
  *(byte **)(pbVar20 + 0xc) = pbVar15;
  puVar6[10] = puVar6[10] + 1;
  *(undefined4 *)(pbVar20 + 0xc) = *(undefined4 *)(puVar6[0xd] + iVar18);
  *(byte **)(puVar6[0xd] + iVar18) = pbVar15;
  if ((int)puVar6[0xc] <= (int)puVar6[10]) {
    FUN_0c211d20(puVar6,puVar6[9] << 1);
    pbVar16 = extraout_r1_01;
  }
LAB_0c213d2e:
  return CONCAT44(pbVar16,pbVar15);
}


