// FUN_0c270ee8 @ 0xc270ee8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */
/* WARNING: Removing unreachable block (ram,0x0c2313b6) */

ulonglong FUN_0c270ee8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  byte *pbVar26;
  ushort *puVar27;
  uint uVar28;
  bool bVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  uint uStack_6c;
  uint uStack_50;
  byte *pbStack_4c;
  byte *pbStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_4 == 2) {
    uVar22 = func_0x0c5975d8(0x2cc302c0);
    pbVar11 = (byte *)0x2cc302c0;
  }
  else {
    if (param_4 != 3) {
      uVar30 = FUN_0c23f2f4();
      iVar9 = (int)(uVar30 >> 0x20);
      piVar7 = (int *)uVar30;
      if (iVar9 == 6) {
        return CONCAT44(6,piVar7);
      }
      uStack_38 = uVar30;
      if (iVar9 == -1) {
        uVar32 = FUN_0c226a2c(param_1,0,piVar7,0xffffffff);
        iStack_30 = (int)uVar32;
        if (iStack_30 < 0) {
          iVar9 = *piVar7;
          *piVar7 = iVar9 + -1;
          if (0 < iVar9 + -1) {
            return 0x600000000;
          }
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar32 >> 0x20),piVar7,
                       0xffffffff);
          return 0x600000000;
        }
        if (iStack_30 == 0) {
          uVar22 = (uint)*(ushort *)((int)piVar7 + 6);
          if (uVar22 == 0xd) {
            uVar31 = FUN_0c223e3c(param_1,0xce,piVar7,0xffffffff);
            uVar22 = 0x9c;
            goto LAB_0c270f9e;
          }
          if (uVar22 == 0x29) {
            if (*(char *)(piVar7[8] + 0x10) != '\0') goto LAB_0c2710a0;
          }
          else {
            iVar10 = *(int *)(param_1 + 0x10);
            if (*(int *)(*(int *)(iVar10 + 0x44) + uVar22 * 0x18 + 0x10) != 0) {
LAB_0c2710a0:
              uVar22 = 0x9c;
              goto LAB_0c270f80;
            }
            if ((uVar22 < 0x13) && ((int)((0x40778U >> (uVar22 & 0xff)) << 0x1f) < 0))
            goto LAB_0c270f22;
          }
          iStack_30 = 0;
          uVar31 = FUN_0c223e3c(param_1,0xce,piVar7,0xffffffff);
          uVar22 = 0x91;
        }
        else {
          uVar22 = 0x92;
LAB_0c270f80:
          iStack_30 = 0;
          uVar31 = FUN_0c223e3c(param_1,0xce,piVar7,0xffffffff);
        }
LAB_0c270f9e:
        uVar8 = (undefined4)(uVar31 >> 0x20);
        iVar10 = *piVar7;
        *piVar7 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          uStack_24 = uVar8;
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar7,iVar9);
          uVar31 = CONCAT44(uStack_24,(int)uVar31);
        }
      }
      else {
        uVar22 = (uint)*(ushort *)((int)piVar7 + 6);
        if ((uVar22 < 0x13) && ((int)((0x40778U >> (uVar22 & 0xff)) << 0x1f) < 0)) {
          iVar10 = *(int *)(param_1 + 0x10);
LAB_0c270f22:
          uVar22 = *(uint *)(*(int *)(iVar10 + 0x44) + uVar22 * 0x18 + 4);
        }
        else {
          uVar22 = 0x91;
        }
        iStack_30 = 0;
        uVar31 = FUN_0c223e3c(param_1,0xce,piVar7,iVar9);
        if (0xfffffff4ffffffff < uVar30) goto LAB_0c270f9e;
      }
      iVar9 = (int)(uVar31 >> 0x20);
      piVar7 = (int *)uVar31;
      if (iVar9 == 6) {
        return 0x600000000;
      }
      if (iVar9 == -7) {
        return uVar31;
      }
      if ((0xfffffff4ffffffff < uVar31) &&
         (iVar10 = *piVar7, *piVar7 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar7,iVar9);
      }
      if ((int)uVar22 < 0) {
        FUN_0ca46938(&uStack_50,0x40,0x2cca9584,uVar22 & 0x7fffffff);
        uVar8 = func_0x0c5975d8(&uStack_50);
        uVar30 = FUN_0c2310e4(param_1,&uStack_50,uVar8);
        return uVar30;
      }
      if (uVar22 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
        piVar7 = *(int **)(iVar9 + uVar22 * 4);
        if (((*(byte *)((int)piVar7 + 0xb) & 0xc0) != 0x40) && (piVar7[1] == -0x80000000)) {
          piVar7 = *(int **)(iVar9 + 0xc4);
        }
        *piVar7 = *piVar7 + 1;
        return CONCAT44(0xfffffff9,piVar7);
      }
      piVar7 = (int *)0x0;
      iVar9 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
      if (uVar22 == 0xfffffff8) {
LAB_0c231456:
        uVar30 = CONCAT44(uVar22,piVar7);
        iVar10 = *piVar7;
        *piVar7 = iVar10 + 1;
        if (piVar7[1] == -0x80000000) {
          uVar31 = 0x300000000;
          goto LAB_0c2314ae;
        }
LAB_0c231464:
        iVar24 = (int)uVar30;
        iVar13 = *(int *)(iVar9 + 0x10);
        iVar10 = *(int *)(iVar24 + 0xc);
        if ((*(byte *)(iVar24 + 0xb) & 0xc0) != 0xc0) {
          iVar10 = *(int *)(*(int *)(iVar13 + 0x34) +
                           (*(int *)(iVar13 + 0x24) - 1U & *(uint *)(iVar24 + 8) & 0x3fffffff) * 4);
          iVar21 = *(int *)(*(int *)(iVar13 + 0x38) + iVar10 * 4);
          while (iVar21 != iVar24) {
            if (iVar10 == 0) {
              uVar30 = FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
              return uVar30;
            }
            iVar10 = *(int *)(iVar21 + 0xc);
            iVar21 = *(int *)(*(int *)(iVar13 + 0x38) + iVar10 * 4);
          }
        }
        uVar31 = FUN_0c231374(iVar9,iVar10,1);
      }
      else {
        if ((uVar22 == 0xffffffff) && (*(short *)((int)piVar7 + 6) == 7)) {
          uVar22 = piVar7[9];
          piVar7 = (int *)piVar7[8];
          if (uVar22 == 0xfffffff8) goto LAB_0c231456;
        }
        uVar30 = FUN_0c22687c(iVar9,0x2cbe1f0c);
        if ((int)(uVar30 >> 0x20) == 6) {
          return uVar30;
        }
        if (*(int *)((int)uVar30 + 4) != -0x80000000) goto LAB_0c231464;
        uVar31 = 0x300000000;
      }
      if (uVar30 < 0xfffffff500000000) {
        return uVar31;
      }
      iVar10 = *(int *)uVar30 + -1;
LAB_0c2314ae:
      *(int *)uVar30 = iVar10;
      if (iVar10 < 1) {
        FUN_0c2149a4(*(undefined4 *)(iVar9 + 0x10),(int)(uVar31 >> 0x20),(int *)uVar30,
                     (int)(uVar30 >> 0x20));
      }
      return uVar31;
    }
    uVar22 = func_0x0c5975d8(0x2cbf9a18);
    pbVar11 = (byte *)0x2cbf9a18;
  }
  pbVar26 = pbVar11 + uVar22;
  pbVar20 = pbVar11;
  if (pbVar11 < pbVar26) {
    do {
      pbVar19 = pbVar20 + 1;
      if ((char)*pbVar20 < '\0') {
        uVar25 = (int)pbVar20 - (int)pbVar11;
        goto joined_r0x0c231116;
      }
      pbVar20 = pbVar19;
    } while (pbVar26 != pbVar19);
    uVar25 = (int)pbVar26 - (int)pbVar11;
    pbVar20 = pbVar26;
joined_r0x0c231116:
    if (0x3fffffff < uVar25) {
      uVar30 = FUN_0c226198(param_1,6,0x2cbe1ccc);
      return uVar30;
    }
  }
  else {
    uVar25 = 0;
  }
  if (pbVar26 != pbVar20) {
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_30 = 0;
    uStack_38._0_4_ = param_1;
    uStack_2c = uVar22;
    uStack_38._4_4_ = FUN_0c230b48(param_1,uVar22);
    if (uStack_38._4_4_ == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return 0x600000000;
    }
    FUN_0c22e870(&uStack_38,pbVar11,uVar25);
    iVar9 = iStack_30;
    uVar22 = uStack_2c;
joined_r0x0c23114e:
    while( true ) {
      iStack_30 = iVar9;
      uStack_2c = uVar22;
      if (pbVar26 <= pbVar20) {
        uVar30 = FUN_0c212220(&uStack_38);
        return uVar30;
      }
      bVar1 = *pbVar20;
      if ((char)*pbVar20 < '\0') break;
      if ((iVar9 < (int)uVar22) || (iVar9 = FUN_0c22e6d4(&uStack_38,iVar9 + 1,bVar1), iVar9 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(uStack_38._4_4_ + iStack_30 + 0x10) = bVar1;
          iStack_30 = iStack_30 + 1;
        }
        else {
          *(ushort *)(uStack_38._4_4_ + (iStack_30 + 8) * 2) = (ushort)bVar1;
          iStack_30 = iStack_30 + 1;
        }
      }
      pbVar20 = pbVar20 + 1;
      iVar9 = iStack_30;
      uVar22 = uStack_2c;
    }
    uVar25 = FUN_0c277048(pbVar20,(int)pbVar26 - (int)pbVar20,&pbStack_3c);
    pbVar11 = pbStack_3c;
    if (0xffff < uVar25) {
      if (uVar25 < 0x110000) {
        if ((iVar9 < (int)uVar22) && (iStack_28 != 0)) {
          iStack_30 = iVar9 + 1;
          *(short *)(uStack_38._4_4_ + (iVar9 + 8) * 2) = (short)(uVar25 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&uStack_38);
          uVar22 = uStack_2c;
        }
        uVar25 = (uVar25 & 0x3ff) + 0xdc00;
        iVar9 = iStack_30;
      }
      else {
        pbVar11 = pbVar20;
        if (pbVar20 < pbVar26) {
          do {
            pbVar19 = pbVar20 + 1;
            if (0x3f < (*pbVar20 ^ 0x80)) {
              pbVar11 = pbVar20;
              if ((pbVar20 < pbVar26) && (pbVar11 = pbVar20 + 1, pbVar11 < pbVar26))
              goto LAB_0c23127e;
              break;
            }
            pbVar20 = pbVar19;
            pbVar11 = pbVar26;
          } while (pbVar19 != pbVar26);
        }
LAB_0c23124a:
        uVar25 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < (int)uVar22) {
    iVar9 = FUN_0c230b48(param_1,uVar22);
    if (iVar9 == 0) {
      return 0x600000000;
    }
    func_0x0c595e30(iVar9 + 0x10,pbVar11,uVar22);
    *(undefined1 *)(iVar9 + uVar22 + 0x10) = 0;
    return CONCAT44(0xfffffff9,iVar9);
  }
  if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar7 = *piVar7 + 1;
    return CONCAT44(0xfffffff9,piVar7);
  }
  iVar10 = 0;
  uVar32 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar11 = (byte *)((ulonglong)uVar32 >> 0x20);
  iVar9 = (int)uVar32;
  uVar23 = (int)pbVar26 >> 0x1d;
  uStack_50 = uVar25;
  pbStack_4c = pbVar26;
  if (((iVar10 == 0) || (9 < *pbVar11 - 0x30)) &&
     (uVar30 = FUN_0c210f7c(*(undefined4 *)(iVar9 + 0x10),pbVar11,iVar10), (int)uVar30 != 0)) {
    return uVar30;
  }
  uVar32 = FUN_0c2310e4(iVar9,pbVar11,iVar10);
  pbVar11 = (byte *)uVar32;
  if ((int)((ulonglong)uVar32 >> 0x20) == 6) {
    return 0x600000000;
  }
  puVar6 = *(undefined4 **)(iVar9 + 0x10);
  uVar25 = *(uint *)(pbVar11 + 4) & 0x7fffffff;
  if ((uVar25 + 0x7fffffff & 0x7fffffff) < 10) {
    pbStack_4c = (byte *)uStack_50;
    if ((char)pbVar11[7] < '\0') {
      uVar17 = (uint)*(ushort *)(pbVar11 + 0x10);
    }
    else {
      uVar17 = (uint)pbVar11[0x10];
    }
    uVar28 = uVar17 - 0x30;
    if (uVar28 < 10) {
      if (uVar17 == 0x30) {
        if (uVar25 == 1) {
          uVar28 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar25 == 1) {
          uVar28 = uVar28 | 0x80000000;
          goto LAB_0c214180;
        }
        if ((char)pbVar11[7] < '\0') {
          if (*(ushort *)(pbVar11 + 0x12) - 0x30 < 10) {
            lVar2 = (ulonglong)uVar28 * 10 + (longlong)(int)(*(ushort *)(pbVar11 + 0x12) - 0x30);
            uVar28 = (uint)lVar2;
            if (uVar25 != 2) {
              uVar17 = *(ushort *)(pbVar11 + 0x14) - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              lVar2 = lVar2 * 5;
              uVar18 = (uint)lVar2;
              uVar28 = uVar17 + uVar18 * 2;
              iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                      ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
              if (uVar25 != 3) {
                uVar17 = *(ushort *)(pbVar11 + 0x16) - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                bVar29 = CARRY4(uVar28 * 4,uVar28);
                uVar4 = uVar28 * 5;
                uVar18 = uVar28 >> 0x1e;
                uVar3 = uVar28 * 10;
                uVar28 = uVar17 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                if (uVar25 != 4) {
                  uVar17 = *(ushort *)(pbVar11 + 0x18) - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  uVar18 = uVar28 >> 0x1e;
                  bVar29 = CARRY4(uVar28 * 4,uVar28);
                  uVar4 = uVar28 * 5;
                  uVar3 = uVar28 * 10;
                  uVar28 = uVar17 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                  if (uVar25 != 5) {
                    uVar17 = *(ushort *)(pbVar11 + 0x1a) - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    bVar29 = CARRY4(uVar28 * 4,uVar28);
                    uVar4 = uVar28 * 5;
                    uVar18 = uVar28 >> 0x1e;
                    uVar3 = uVar28 * 10;
                    uVar28 = uVar17 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                    if (uVar25 != 6) {
                      uVar17 = *(ushort *)(pbVar11 + 0x1c) - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      uVar18 = uVar28 >> 0x1e;
                      bVar29 = CARRY4(uVar28 * 4,uVar28);
                      uVar4 = uVar28 * 5;
                      uVar3 = uVar28 * 10;
                      uVar28 = uVar17 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                      if (uVar25 != 7) {
                        uVar17 = *(ushort *)(pbVar11 + 0x1e) - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        bVar29 = CARRY4(uVar28 * 4,uVar28);
                        uVar4 = uVar28 * 5;
                        uVar18 = uVar28 >> 0x1e;
                        uVar3 = uVar28 * 10;
                        uVar28 = uVar17 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                        if (uVar25 != 8) {
                          uVar17 = *(ushort *)(pbVar11 + 0x20) - 0x30;
                          if (9 < uVar17) goto code_r0x0c213b7e;
                          uVar18 = uVar28 >> 0x1e;
                          bVar29 = CARRY4(uVar28 * 4,uVar28);
                          uVar4 = uVar28 * 5;
                          uVar3 = uVar28 * 10;
                          uVar28 = uVar17 + uVar3;
                          iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                          if (uVar25 == 10) {
                            uVar25 = (uint)*(ushort *)(pbVar11 + 0x22);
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
        else if (pbVar11[0x11] - 0x30 < 10) {
          lVar2 = (ulonglong)uVar28 * 10 + (longlong)(int)(pbVar11[0x11] - 0x30);
          uVar28 = (uint)lVar2;
          if (uVar25 != 2) {
            uVar17 = pbVar11[0x12] - 0x30;
            if (9 < uVar17) goto code_r0x0c213b7e;
            lVar2 = lVar2 * 5;
            uVar18 = (uint)lVar2;
            uVar28 = uVar17 + uVar18 * 2;
            iVar9 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar18,uVar18) +
                    ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar18 * 2);
            if (uVar25 != 3) {
              uVar17 = pbVar11[0x13] - 0x30;
              if (9 < uVar17) goto code_r0x0c213b7e;
              bVar29 = CARRY4(uVar28 * 4,uVar28);
              uVar4 = uVar28 * 5;
              uVar18 = uVar28 >> 0x1e;
              uVar3 = uVar28 * 10;
              uVar28 = uVar17 + uVar3;
              iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 + (uint)CARRY4(uVar4,uVar4)
                      + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
              if (uVar25 != 4) {
                uVar17 = pbVar11[0x14] - 0x30;
                if (9 < uVar17) goto code_r0x0c213b7e;
                uVar18 = uVar28 >> 0x1e;
                bVar29 = CARRY4(uVar28 * 4,uVar28);
                uVar4 = uVar28 * 5;
                uVar3 = uVar28 * 10;
                uVar28 = uVar17 + uVar3;
                iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                if (uVar25 != 5) {
                  uVar17 = pbVar11[0x15] - 0x30;
                  if (9 < uVar17) goto code_r0x0c213b7e;
                  bVar29 = CARRY4(uVar28 * 4,uVar28);
                  uVar4 = uVar28 * 5;
                  uVar18 = uVar28 >> 0x1e;
                  uVar3 = uVar28 * 10;
                  uVar28 = uVar17 + uVar3;
                  iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                  if (uVar25 != 6) {
                    uVar17 = pbVar11[0x16] - 0x30;
                    if (9 < uVar17) goto code_r0x0c213b7e;
                    uVar18 = uVar28 >> 0x1e;
                    bVar29 = CARRY4(uVar28 * 4,uVar28);
                    uVar4 = uVar28 * 5;
                    uVar3 = uVar28 * 10;
                    uVar28 = uVar17 + uVar3;
                    iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                    if (uVar25 != 7) {
                      uVar17 = pbVar11[0x17] - 0x30;
                      if (9 < uVar17) goto code_r0x0c213b7e;
                      bVar29 = CARRY4(uVar28 * 4,uVar28);
                      uVar4 = uVar28 * 5;
                      uVar18 = uVar28 >> 0x1e;
                      uVar3 = uVar28 * 10;
                      uVar28 = uVar17 + uVar3;
                      iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                      if (uVar25 != 8) {
                        uVar17 = pbVar11[0x18] - 0x30;
                        if (9 < uVar17) goto code_r0x0c213b7e;
                        uVar18 = uVar28 >> 0x1e;
                        bVar29 = CARRY4(uVar28 * 4,uVar28);
                        uVar4 = uVar28 * 5;
                        uVar3 = uVar28 * 10;
                        uVar28 = uVar17 + uVar3;
                        iVar9 = (iVar9 + (iVar9 * 4 | uVar18) + (uint)bVar29) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar3);
                        if (uVar25 == 10) {
                          uVar25 = (uint)pbVar11[0x19];
joined_r0x0c2142fa:
                          uVar25 = uVar25 - 0x30;
                          if (((9 < uVar25) ||
                              (bVar29 = CARRY4(uVar28 * 4,uVar28), uVar3 = uVar28 * 5,
                              uVar17 = uVar28 >> 0x1e, uVar18 = uVar28 * 10,
                              uVar28 = uVar25 + uVar18,
                              (iVar9 + (iVar9 << 2 | uVar17) + (uint)bVar29) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar25 >> 0x1f) + (uint)CARRY4(uVar25,uVar18) != 0)) ||
                             ((int)uVar28 < 0)) goto code_r0x0c213b7e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c214326:
          uVar28 = uVar28 | 0x80000000;
LAB_0c214180:
          iVar9 = *(int *)pbVar11;
          *(int *)pbVar11 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            uStack_50 = uVar23;
            if (pbVar11[0xb] < 0x40) {
              (*(code *)puVar6[1])(puVar6 + 4);
              pbVar11 = extraout_r1_03;
            }
            else {
              FUN_0c210220();
              pbVar11 = extraout_r1_04;
            }
          }
          return CONCAT44(pbVar11,uVar28);
        }
      }
    }
  }
code_r0x0c213b7e:
  pbVar20 = (byte *)(uint)pbVar11[0xb];
  uStack_50 = uVar22;
  pbStack_4c = (byte *)param_1;
  if (pbVar11[0xb] >> 6 == 1) {
    pbVar26 = *(byte **)(pbVar11 + 0xc);
    pbVar19 = pbVar11;
    if (((uint)pbVar20 & 0xc0) != 0xc0) {
      pbVar19 = (byte *)puVar6[0xd];
      pbVar20 = *(byte **)(puVar6[0xe] +
                          (int)*(byte **)(pbVar19 +
                                         (puVar6[9] - 1 & *(uint *)(pbVar11 + 8) & 0x3fffffff) * 4)
                          * 4);
      pbVar26 = *(byte **)(pbVar19 + (puVar6[9] - 1 & *(uint *)(pbVar11 + 8) & 0x3fffffff) * 4);
      while (pbVar11 != pbVar20) {
        if (pbVar26 == (byte *)0x0) {
          uVar22 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        pbVar19 = *(byte **)(pbVar20 + 0xc);
        pbVar26 = pbVar19;
        pbVar20 = *(byte **)(puVar6[0xe] + (int)pbVar19 * 4);
      }
    }
    if ((int)pbVar26 < 0xd4) {
      *(int *)pbVar11 = *(int *)pbVar11 + -1;
    }
    goto LAB_0c213d2e;
  }
  uVar23 = 1;
  uVar22 = *(uint *)(pbVar11 + 4) & 0x7fffffff;
  if ((char)pbVar11[7] < '\0') {
LAB_0c213e4e:
    if (uVar22 != 0) {
      puVar15 = (ushort *)(pbVar11 + 0xe);
      puVar27 = puVar15 + uVar22;
      do {
        puVar15 = puVar15 + 1;
        uVar23 = uVar23 * 0x107 + (uint)*puVar15;
      } while (puVar27 != puVar15);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar22 != 0) {
    pbVar26 = pbVar11 + 0xf;
    pbVar19 = pbVar26 + uVar22;
    do {
      pbVar26 = pbVar26 + 1;
      uVar23 = uVar23 * 0x107 + (uint)*pbVar26;
    } while (pbVar19 != pbVar26);
LAB_0c213bb6:
    uVar23 = uVar23 & 0x3fffffff;
  }
  uVar25 = puVar6[9] - 1 & uVar23;
  pbVar26 = *(byte **)(puVar6[0xd] + uVar25 * 4);
  iVar9 = uVar25 * 4;
  if (pbVar26 == (byte *)0x0) {
    if (puVar6[0xf] == 0) {
      iVar10 = puVar6[0xb] * 3;
      if (iVar10 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uStack_6c = iVar10 >> 1;
      iVar10 = uStack_6c << 2;
      goto LAB_0c213c72;
    }
LAB_0c213ce2:
    if (pbVar20 < (byte *)0x40) {
      pbVar11[0xb] = (byte)pbVar20 & 0x3f | 0x40;
      pbVar20 = pbVar11;
    }
    else {
      uVar32 = (*(code *)*puVar6)(puVar6 + 4,
                                  ((*(uint *)(pbVar11 + 4) & 0x7fffffff) << (uint)(pbVar11[7] >> 7))
                                  + (0x11 - (uint)(pbVar11[7] >> 7)));
      pbVar19 = (byte *)((ulonglong)uVar32 >> 0x20);
      pbVar20 = (byte *)uVar32;
      if (pbVar20 == (byte *)0x0) {
LAB_0c213eb4:
        pbVar26 = (byte *)0x0;
LAB_0c213eb8:
        iVar9 = *(int *)pbVar11;
        *(int *)pbVar11 = iVar9 + -1;
        if (iVar9 + -1 < 1) {
          if (pbVar11[0xb] < 0x40) {
            (*(code *)puVar6[1])(puVar6 + 4);
            pbVar19 = extraout_r1_00;
          }
          else {
            FUN_0c210220(puVar6,pbVar11);
            pbVar19 = extraout_r1_02;
          }
        }
        goto LAB_0c213d2e;
      }
      pbVar20[0] = 1;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar20[7] = pbVar20[7] & 0x7f | pbVar11[7] & 0x80;
      *(uint *)(pbVar20 + 4) =
           *(uint *)(pbVar20 + 4) & 0x80000000 | *(uint *)(pbVar11 + 4) & 0x7fffffff;
      func_0x0c595e30(pbVar20 + 0x10,pbVar11 + 0x10,
                      (((*(uint *)(pbVar11 + 4) & 0x7fffffff) << (uint)(pbVar11[7] >> 7)) + 1) -
                      (uint)(pbVar11[7] >> 7));
      iVar10 = *(int *)pbVar11;
      *(int *)pbVar11 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        if (pbVar11[0xb] < 0x40) {
          (*(code *)puVar6[1])(puVar6 + 4);
        }
        else {
          FUN_0c210220(puVar6,pbVar11);
        }
      }
    }
  }
  else {
    do {
      piVar7 = *(int **)(puVar6[0xe] + (int)pbVar26 * 4);
      if ((((piVar7[2] & 0x3fffffffU) != uVar23) || (*(byte *)((int)piVar7 + 0xb) >> 6 != 1)) ||
         (uVar22 != (piVar7[1] & 0x7fffffffU))) goto LAB_0c213be0;
      pbVar19 = (byte *)(int)(char)pbVar11[7];
      if (*(char *)((int)piVar7 + 7) < '\0') {
        if ((int)pbVar19 < 0) {
          if (uVar22 == 0) goto LAB_0c213c34;
          psVar16 = (short *)((int)piVar7 + 0xe);
          pbVar19 = pbVar11 + 0xe;
          while( true ) {
            psVar16 = psVar16 + 1;
            pbVar19 = pbVar19 + 2;
            if (*psVar16 != *(short *)pbVar19) break;
            if ((short *)((int)piVar7 + uVar22 * 2 + 0xe) == psVar16) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar22 == 0) goto LAB_0c213c34;
          puVar15 = (ushort *)((int)piVar7 + 0xe);
          pbVar19 = pbVar11 + 0xf;
          while( true ) {
            puVar15 = puVar15 + 1;
            pbVar19 = pbVar19 + 1;
            if (*puVar15 != (ushort)*pbVar19) break;
            if ((ushort *)((int)piVar7 + uVar22 * 2 + 0xe) == puVar15) goto LAB_0c213c34;
          }
        }
      }
      else if ((int)pbVar19 < 0) {
        if (uVar22 == 0) goto LAB_0c213c34;
        puVar15 = (ushort *)(pbVar11 + 0xe);
        pbVar19 = (byte *)((int)piVar7 + 0xf);
        puVar27 = puVar15 + uVar22;
        while( true ) {
          puVar15 = puVar15 + 1;
          pbVar19 = pbVar19 + 1;
          if (*puVar15 != (ushort)*pbVar19) break;
          if (puVar15 == puVar27) goto LAB_0c213c34;
        }
      }
      else {
        uVar32 = FUN_0ca4ed90(piVar7 + 4,pbVar11 + 0x10);
        pbVar19 = (byte *)((ulonglong)uVar32 >> 0x20);
        if ((int)uVar32 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)pbVar26) {
            *piVar7 = *piVar7 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      pbVar26 = (byte *)piVar7[3];
    } while (pbVar26 != (byte *)0x0);
    if (puVar6[0xf] != 0) {
LAB_0c213ce0:
      pbVar20 = (byte *)(uint)pbVar11[0xb];
      goto LAB_0c213ce2;
    }
    iVar10 = puVar6[0xb] * 3;
    if (0x1a5 < iVar10) goto LAB_0c213c6a;
LAB_0c213d50:
    iVar10 = 0x34c;
    uStack_6c = 0xd3;
LAB_0c213c72:
    puVar14 = puVar6 + 4;
    uVar32 = (*(code *)puVar6[2])(puVar14,puVar6[0xe],iVar10);
    pbVar19 = (byte *)((ulonglong)uVar32 >> 0x20);
    puVar12 = (undefined4 *)uVar32;
    if (puVar12 == (undefined4 *)0x0) {
LAB_0c213eb2:
      if (pbVar11 == (byte *)0x0) {
LAB_0c213ed6:
        pbVar26 = (byte *)0x0;
        goto LAB_0c213d2e;
      }
      goto LAB_0c213eb4;
    }
    uVar22 = puVar6[0xb];
    if (uVar22 == 0) {
      puVar5 = (undefined4 *)(*(code *)*puVar6)(puVar14,0x10);
      if (puVar5 == (undefined4 *)0x0) {
        (*(code *)puVar6[1])(puVar14,puVar12);
        pbVar19 = extraout_r1;
        goto LAB_0c213eb2;
      }
      uVar22 = 1;
      puVar5[2] = 0;
      puVar5[1] = 0;
      puVar5[3] = 0;
      *puVar5 = 1;
      *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
      *puVar12 = puVar5;
      puVar6[0xe] = puVar12;
      puVar6[0xf] = 1;
      puVar6[0xb] = uStack_6c;
      puVar6[10] = puVar6[10] + 1;
LAB_0c213ca0:
      uVar17 = (uVar22 + 1) * 2;
      uVar25 = uVar22 + 1;
      while( true ) {
        uVar28 = uVar25;
        if (uVar22 == uStack_6c - 1) {
          puVar12[uVar22] = 1;
        }
        else {
          puVar12[uVar22] = uVar17 | 1;
        }
        if (uStack_6c <= uVar28) break;
        uVar17 = uVar17 + 2;
        puVar12 = (undefined4 *)puVar6[0xe];
        uVar25 = uVar28 + 1;
        uVar22 = uVar28;
      }
    }
    else {
      puVar6[0xe] = puVar12;
      puVar6[0xf] = uVar22;
      puVar6[0xb] = uStack_6c;
      if (uVar22 < uStack_6c) goto LAB_0c213ca0;
    }
    if (pbVar11 != (byte *)0x0) goto LAB_0c213ce0;
    uVar32 = (*(code *)*puVar6)(puVar6 + 4,0x10);
    pbVar19 = (byte *)((ulonglong)uVar32 >> 0x20);
    pbVar20 = (byte *)uVar32;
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
  pbVar19 = (byte *)puVar6[0xe];
  pbVar26 = (byte *)puVar6[0xf];
  puVar6[0xf] = *(uint *)(pbVar19 + (int)pbVar26 * 4) >> 1;
  *(byte **)(pbVar19 + (int)pbVar26 * 4) = pbVar20;
  *(uint *)(pbVar20 + 8) = uVar23 | 0x40000000;
  *(byte **)(pbVar20 + 0xc) = pbVar26;
  puVar6[10] = puVar6[10] + 1;
  *(undefined4 *)(pbVar20 + 0xc) = *(undefined4 *)(puVar6[0xd] + iVar9);
  *(byte **)(puVar6[0xd] + iVar9) = pbVar26;
  if ((int)puVar6[0xc] <= (int)puVar6[10]) {
    FUN_0c211d20(puVar6,puVar6[9] << 1);
    pbVar19 = extraout_r1_01;
  }
LAB_0c213d2e:
  return CONCAT44(pbVar19,pbVar26);
  while (pbVar11 = pbVar20, pbVar20 != pbVar26) {
LAB_0c23127e:
    pbVar20 = pbVar11 + 1;
    if (0x3f < (*pbVar11 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar25 = 0xfffd;
  pbVar11 = pbVar26;
LAB_0c23119e:
  pbVar20 = pbVar11;
  if (iVar9 < (int)uVar22) {
    uVar22 = uStack_2c;
    if (iStack_28 != 0) {
      *(short *)(uStack_38._4_4_ + (iVar9 + 8) * 2) = (short)uVar25;
      iVar9 = iVar9 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar25 < 0x100) {
      *(char *)(uStack_38._4_4_ + iVar9 + 0x10) = (char)uVar25;
      iVar9 = iVar9 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&uStack_38);
  iVar9 = iStack_30;
  uVar22 = uStack_2c;
  goto joined_r0x0c23114e;
}


