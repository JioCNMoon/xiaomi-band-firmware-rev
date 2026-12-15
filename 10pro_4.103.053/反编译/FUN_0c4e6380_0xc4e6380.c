// FUN_0c4e6380 @ 0xc4e6380  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

undefined8
FUN_0c4e6380(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  short *psVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  byte *pbVar26;
  int *piVar27;
  ushort *puVar28;
  uint uVar29;
  bool bVar30;
  undefined8 uVar31;
  uint uStack_6c;
  undefined4 uStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  uint uStack_40;
  byte *pbStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  byte *pbStack_2c;
  int iStack_28;
  
  if (0 < param_5) {
    pbStack_60 = (byte *)0x1;
    pbStack_5c = (byte *)0x0;
    if (param_5 == 1) {
      FUN_0ca4ef40(4,0,0x2cc22000,0x2cc21fc8,0xfc);
    }
    else {
      iVar8 = FUN_0c4c0f5c(param_1,param_2,param_6[2],param_6[3]);
      if (iVar8 == 0) {
        uVar24 = 0xff;
LAB_0c4e63ac:
        FUN_0ca4ef40(4,0,0x2cc22044,0x2cc21fc8,uVar24);
        uVar31 = FUN_0c4c1778(param_1,0x2ccef414);
        return uVar31;
      }
      iVar8 = FUN_0c4c1948(param_1,&pbStack_60,param_6[2],param_6[3]);
      if (iVar8 == 0) {
        uVar24 = 0x105;
        goto LAB_0c4e63ac;
      }
    }
    iVar8 = FUN_0c4c0eac(param_1);
    uVar31 = FUN_0c4c16a4(param_1,0x2cc21a8c,*(undefined4 *)(iVar8 + 0x100),
                          *(undefined4 *)(iVar8 + 0x104),0x2cc21a8c);
    uVar24 = (undefined4)((ulonglong)uVar31 >> 0x20);
    FUN_0c4c1044(param_1,uVar24,(int)uVar31,uVar24);
    uVar24 = *(undefined4 *)(iVar8 + 0x94);
    piVar27 = *(int **)(iVar8 + 0x98);
    if (piVar27 != (int *)0x0) {
      piVar11 = piVar27 + 1;
      do {
        ExclusiveAccess(piVar11);
        bVar30 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar30);
      *piVar11 = *piVar11 + 1;
    }
    uVar31 = FUN_0c4c0f24(*param_6,param_6[1]);
    if ((int)uVar31 == 0) {
      uVar25 = 0x10e;
      uVar24 = 0x2cc2207c;
    }
    else {
      iVar8 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar31 >> 0x20),*param_6,param_6[1]);
      if (iVar8 != 0) {
        uVar9 = func_0x0c5975d8();
        if (uVar9 < 0xb) {
          uStack_58 = (undefined1 *)CONCAT31(uStack_58._1_3_,(char)(uVar9 << 1));
          iVar10 = (int)&uStack_58 + 1;
          if (uVar9 != 0) goto LAB_0c4e65b8;
        }
        else {
          uVar14 = uVar9 + 0x10 & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar14);
          uStack_58 = (undefined1 *)(uVar14 | 1);
          uStack_54 = uVar9;
          pbStack_50 = (byte *)iVar10;
LAB_0c4e65b8:
          iVar10 = func_0x0c595c58(iVar10,iVar8,uVar9);
        }
        *(undefined1 *)(iVar10 + uVar9) = 0;
        FUN_0c4c19e0(param_1,iVar8);
        uStack_64 = uStack_64 & 0xffffff;
        FUN_0c4e6184(&uStack_4c,uVar24,&uStack_58,(int)&uStack_64 + 3,
                     CONCAT44(pbStack_5c,pbStack_60),(int)&uStack_64 + 3);
        if ((int)uStack_4c << 0x1f < 0) {
          if (puStack_48 == (undefined1 *)0x0) {
LAB_0c4e6514:
            pbVar23 = pbStack_50;
            if (-1 < (int)uStack_58 << 0x1f) {
              pbVar23 = (byte *)((int)&uStack_58 + 1);
            }
            FUN_0ca4ef40(4,0,0x2cc21e54,0x2cc21fc8,0x11f,pbVar23);
            uVar31 = FUN_0c4c1778(param_1,0x2ccef414);
          }
          else {
            iVar8 = iStack_44;
            if (uStack_64._3_1_ != '\0') goto LAB_0c4e65c6;
LAB_0c4e6580:
            uVar31 = FUN_0c4c1778(param_1,iVar8);
          }
        }
        else {
          if ((byte)uStack_4c >> 1 == 0) goto LAB_0c4e6514;
          if (uStack_64._3_1_ == '\0') {
            iVar8 = (int)&uStack_4c + 1;
            goto LAB_0c4e6580;
          }
LAB_0c4e65c6:
          if ((param_5 < 3) || (iVar8 = FUN_0c4c0fec(param_6[4],param_6[5]), iVar8 == 0)) {
            piVar11 = (int *)FUN_0c9c1e5c(0x10);
            if (piVar11 != (int *)0x0) {
              piVar11[3] = 0;
              *piVar11 = 0x2cdb4a20;
              piVar11[1] = (int)(piVar11 + 2);
              piVar11[2] = 0;
            }
            uStack_34 = CONCAT31((int3)uRam2cc230ec,10);
            uStack_30 = (undefined1)((uint)uRam2cc230ec >> 0x18);
            uStack_2f = uRam2cc230f0;
            uStack_2e = 0;
            FUN_0c9c3a40(&uStack_40,0,pbStack_60,pbStack_5c);
            FUN_0c4e145c(piVar11,&uStack_34,&uStack_40);
            if ((int)(uStack_40 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
            }
          }
          else {
            uVar31 = FUN_0c9c1e5c(0x10);
            piVar11 = (int *)uVar31;
            if (piVar11 != (int *)0x0) {
              *piVar11 = 0x2cdb4a34;
              piVar11[1] = param_1;
              uVar31 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar31 >> 0x20),param_6[4],param_6[5]);
              *(undefined8 *)(piVar11 + 2) = uVar31;
            }
          }
          FUN_0c517820(&uStack_34,&uStack_4c,piVar11);
          if ((int)uStack_4c << 0x1f < 0) {
            FUN_0c9c1eac(iStack_44,(uint)uStack_4c & 0xfffffffe);
          }
          puStack_48 = (undefined1 *)
                       CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
          uStack_4c = (byte *)uStack_34;
          iStack_44 = (int)pbStack_2c;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            pbStack_2c = (byte *)((int)&uStack_4c + 1);
          }
          uVar31 = FUN_0c4c1778(param_1,pbStack_2c);
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 8))(piVar11);
          }
        }
        if ((int)uStack_4c << 0x1f < 0) {
          FUN_0c9c1eac(iStack_44,(uint)uStack_4c & 0xfffffffe);
        }
        if ((int)uStack_58 << 0x1f < 0) {
          FUN_0c9c1eac(pbStack_50,(uint)uStack_58 & 0xfffffffe);
        }
        goto LAB_0c4e6448;
      }
      uVar25 = 0x115;
      uVar24 = 0x2cc220b4;
    }
    FUN_0ca4ef40(4,0,uVar24,0x2cc21fc8,uVar25);
    uVar31 = FUN_0c4c1778(param_1,0x2ccef414);
LAB_0c4e6448:
    if ((piVar27 != (int *)0x0) && (iVar8 = piVar27[1], piVar27[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar27 + 8))(piVar27);
      FUN_0c9c1c5c(piVar27);
    }
    return uVar31;
  }
  FUN_0ca4ef40(4,0,0x2cc21fd8,0x2cc21fc8,0xf6);
  pbVar23 = (byte *)0x2ccef414;
  pbVar7 = (byte *)func_0x0c5975d8(0x2ccef414);
  pbVar26 = pbVar7 + 0x2ccef414;
  if (pbVar26 < (byte *)0x2ccef415) {
    pbVar22 = (byte *)0x2ccef414;
    pbVar21 = (byte *)0x0;
  }
  else {
    do {
      pbVar20 = pbVar23 + 1;
      if ((char)*pbVar23 < '\0') {
        pbVar21 = pbVar23 + -0x2ccef414;
        pbVar22 = pbVar23;
        break;
      }
      pbVar23 = pbVar20;
      pbVar21 = pbVar7;
      pbVar22 = pbVar26;
    } while (pbVar26 != pbVar20);
    if ((byte *)0x3fffffff < pbVar21) {
      uVar31 = FUN_0c226198(param_1,6,0x2cbe1ccc);
      return uVar31;
    }
  }
  if (pbVar26 != pbVar22) {
    iStack_28 = 0;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2e = 0;
    uStack_2d = 0;
    iStack_38 = param_1;
    pbStack_2c = pbVar7;
    uStack_34 = FUN_0c230b48(param_1,pbVar7);
    if (uStack_34 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return 0x600000000;
    }
    FUN_0c22e870(&iStack_38,0x2ccef414,pbVar21);
    pbVar23 = pbStack_2c;
joined_r0x0c23114e:
    while( true ) {
      pbStack_2c = pbVar23;
      if (pbVar26 <= pbVar22) {
        uVar31 = FUN_0c212220(&iStack_38);
        return uVar31;
      }
      iVar8 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      bVar1 = *pbVar22;
      if ((char)*pbVar22 < '\0') break;
      if (iVar8 < (int)pbVar23) {
LAB_0c231164:
        iVar10 = iVar8 + 1;
        uStack_30 = (undefined1)iVar10;
        uStack_2f = (undefined1)((uint)iVar10 >> 8);
        uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
        uStack_2d = (undefined1)((uint)iVar10 >> 0x18);
        if (iStack_28 == 0) {
          *(byte *)(uStack_34 + iVar8 + 0x10) = bVar1;
        }
        else {
          *(ushort *)(uStack_34 + (iVar8 + 8) * 2) = (ushort)bVar1;
        }
      }
      else {
        iVar8 = FUN_0c22e6d4(&iStack_38,iVar8 + 1,bVar1);
        if (iVar8 == 0) {
          iVar8 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
          goto LAB_0c231164;
        }
      }
      pbVar22 = pbVar22 + 1;
      pbVar23 = pbStack_2c;
    }
    uVar9 = FUN_0c277048(pbVar22,(int)pbVar26 - (int)pbVar22,&pbStack_3c);
    pbVar7 = pbStack_3c;
    if (0xffff < uVar9) {
      if (uVar9 < 0x110000) {
        if ((iVar8 < (int)pbVar23) && (iStack_28 != 0)) {
          iVar10 = iVar8 + 1;
          *(short *)(uStack_34 + (iVar8 + 8) * 2) = (short)(uVar9 - 0x10000 >> 10) + -0x2800;
          uStack_30 = (undefined1)iVar10;
          uStack_2f = (undefined1)((uint)iVar10 >> 8);
          uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
          uStack_2d = (undefined1)((uint)iVar10 >> 0x18);
        }
        else {
          FUN_0c22ea20(&iStack_38);
          iVar10 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
          pbVar23 = pbStack_2c;
        }
        uVar9 = (uVar9 & 0x3ff) + 0xdc00;
        iVar8 = iVar10;
      }
      else {
        pbVar7 = pbVar22;
        if (pbVar22 < pbVar26) {
          do {
            pbVar21 = pbVar22 + 1;
            if (0x3f < (*pbVar22 ^ 0x80)) {
              pbVar7 = pbVar22;
              if ((pbVar22 < pbVar26) && (pbVar7 = pbVar22 + 1, pbVar7 < pbVar26))
              goto LAB_0c23127e;
              break;
            }
            pbVar22 = pbVar21;
            pbVar7 = pbVar26;
          } while (pbVar21 != pbVar26);
        }
LAB_0c23124a:
        uVar9 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < (int)pbVar7) {
    iVar8 = FUN_0c230b48(param_1,pbVar7);
    if (iVar8 == 0) {
      return 0x600000000;
    }
    func_0x0c595e30(iVar8 + 0x10,0x2ccef414,pbVar7);
    (pbVar7 + iVar8)[0x10] = 0;
    return CONCAT44(0xfffffff9,iVar8);
  }
  iVar8 = *(int *)(param_1 + 0x10);
  if (0x31 < *(uint *)(iVar8 + 0x2c)) {
    piVar27 = *(int **)(*(int *)(iVar8 + 0x38) + 0xc4);
    *piVar27 = *piVar27 + 1;
    return CONCAT44(0xfffffff9,piVar27);
  }
  iVar13 = 0;
  uVar24 = 0xc231307;
  uVar31 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar23 = (byte *)((ulonglong)uVar31 >> 0x20);
  iVar10 = (int)uVar31;
  uStack_54 = (int)pbVar26 >> 0x1d;
  uStack_58 = (undefined1 *)iVar8;
  pbStack_50 = pbVar21;
  uStack_4c = pbVar26;
  iStack_44 = uVar24;
  if (((iVar13 == 0) || (puStack_48 = (undefined1 *)&uStack_40, 9 < *pbVar23 - 0x30)) &&
     (puStack_48 = (undefined1 *)&uStack_40,
     uVar31 = FUN_0c210f7c(*(undefined4 *)(iVar10 + 0x10),pbVar23,iVar13), (int)uVar31 != 0)) {
    return uVar31;
  }
  uVar31 = FUN_0c2310e4(iVar10,pbVar23,iVar13);
  pbStack_5c = uStack_4c;
  pbStack_60 = pbStack_50;
  uVar9 = uStack_54;
  pbVar23 = (byte *)uVar31;
  if ((int)((ulonglong)uVar31 >> 0x20) == 6) {
    return 0x600000000;
  }
  puVar6 = *(undefined4 **)(iVar10 + 0x10);
  uVar14 = *(uint *)(pbVar23 + 4) & 0x7fffffff;
  if ((uVar14 + 0x7fffffff & 0x7fffffff) < 10) {
    uStack_4c = pbStack_50;
    pbStack_50 = (byte *)uStack_54;
    if ((char)pbVar23[7] < '\0') {
      uVar18 = (uint)*(ushort *)(pbVar23 + 0x10);
    }
    else {
      uVar18 = (uint)pbVar23[0x10];
    }
    uVar29 = uVar18 - 0x30;
    if (uVar29 < 10) {
      if (uVar18 == 0x30) {
        if (uVar14 == 1) {
          uVar29 = 0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar14 == 1) {
          uVar29 = uVar29 | 0x80000000;
          goto LAB_0c214180;
        }
        if ((char)pbVar23[7] < '\0') {
          if (*(ushort *)(pbVar23 + 0x12) - 0x30 < 10) {
            lVar2 = (ulonglong)uVar29 * 10 + (longlong)(int)(*(ushort *)(pbVar23 + 0x12) - 0x30);
            uVar29 = (uint)lVar2;
            if (uVar14 != 2) {
              uVar18 = *(ushort *)(pbVar23 + 0x14) - 0x30;
              if (9 < uVar18) goto FUN_0c213b6c;
              lVar2 = lVar2 * 5;
              uVar19 = (uint)lVar2;
              uVar29 = uVar18 + uVar19 * 2;
              iVar8 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar19,uVar19) +
                      ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar19 * 2);
              if (uVar14 != 3) {
                uVar18 = *(ushort *)(pbVar23 + 0x16) - 0x30;
                if (9 < uVar18) goto FUN_0c213b6c;
                bVar30 = CARRY4(uVar29 * 4,uVar29);
                uVar4 = uVar29 * 5;
                uVar19 = uVar29 >> 0x1e;
                uVar3 = uVar29 * 10;
                uVar29 = uVar18 + uVar3;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                if (uVar14 != 4) {
                  uVar18 = *(ushort *)(pbVar23 + 0x18) - 0x30;
                  if (9 < uVar18) goto FUN_0c213b6c;
                  uVar19 = uVar29 >> 0x1e;
                  bVar30 = CARRY4(uVar29 * 4,uVar29);
                  uVar4 = uVar29 * 5;
                  uVar3 = uVar29 * 10;
                  uVar29 = uVar18 + uVar3;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                  if (uVar14 != 5) {
                    uVar18 = *(ushort *)(pbVar23 + 0x1a) - 0x30;
                    if (9 < uVar18) goto FUN_0c213b6c;
                    bVar30 = CARRY4(uVar29 * 4,uVar29);
                    uVar4 = uVar29 * 5;
                    uVar19 = uVar29 >> 0x1e;
                    uVar3 = uVar29 * 10;
                    uVar29 = uVar18 + uVar3;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                    if (uVar14 != 6) {
                      uVar18 = *(ushort *)(pbVar23 + 0x1c) - 0x30;
                      if (9 < uVar18) goto FUN_0c213b6c;
                      uVar19 = uVar29 >> 0x1e;
                      bVar30 = CARRY4(uVar29 * 4,uVar29);
                      uVar4 = uVar29 * 5;
                      uVar3 = uVar29 * 10;
                      uVar29 = uVar18 + uVar3;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                      if (uVar14 != 7) {
                        uVar18 = *(ushort *)(pbVar23 + 0x1e) - 0x30;
                        if (9 < uVar18) goto FUN_0c213b6c;
                        bVar30 = CARRY4(uVar29 * 4,uVar29);
                        uVar4 = uVar29 * 5;
                        uVar19 = uVar29 >> 0x1e;
                        uVar3 = uVar29 * 10;
                        uVar29 = uVar18 + uVar3;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                        if (uVar14 != 8) {
                          uVar18 = *(ushort *)(pbVar23 + 0x20) - 0x30;
                          if (9 < uVar18) goto FUN_0c213b6c;
                          uVar19 = uVar29 >> 0x1e;
                          bVar30 = CARRY4(uVar29 * 4,uVar29);
                          uVar4 = uVar29 * 5;
                          uVar3 = uVar29 * 10;
                          uVar29 = uVar18 + uVar3;
                          iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                                  (uint)CARRY4(uVar4,uVar4) +
                                  ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                          if (uVar14 == 10) {
                            uVar14 = (uint)*(ushort *)(pbVar23 + 0x22);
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
        else if (pbVar23[0x11] - 0x30 < 10) {
          lVar2 = (ulonglong)uVar29 * 10 + (longlong)(int)(pbVar23[0x11] - 0x30);
          uVar29 = (uint)lVar2;
          if (uVar14 != 2) {
            uVar18 = pbVar23[0x12] - 0x30;
            if (9 < uVar18) goto FUN_0c213b6c;
            lVar2 = lVar2 * 5;
            uVar19 = (uint)lVar2;
            uVar29 = uVar18 + uVar19 * 2;
            iVar8 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar19,uVar19) +
                    ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar19 * 2);
            if (uVar14 != 3) {
              uVar18 = pbVar23[0x13] - 0x30;
              if (9 < uVar18) goto FUN_0c213b6c;
              bVar30 = CARRY4(uVar29 * 4,uVar29);
              uVar4 = uVar29 * 5;
              uVar19 = uVar29 >> 0x1e;
              uVar3 = uVar29 * 10;
              uVar29 = uVar18 + uVar3;
              iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 + (uint)CARRY4(uVar4,uVar4)
                      + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
              if (uVar14 != 4) {
                uVar18 = pbVar23[0x14] - 0x30;
                if (9 < uVar18) goto FUN_0c213b6c;
                uVar19 = uVar29 >> 0x1e;
                bVar30 = CARRY4(uVar29 * 4,uVar29);
                uVar4 = uVar29 * 5;
                uVar3 = uVar29 * 10;
                uVar29 = uVar18 + uVar3;
                iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                        (uint)CARRY4(uVar4,uVar4) +
                        ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                if (uVar14 != 5) {
                  uVar18 = pbVar23[0x15] - 0x30;
                  if (9 < uVar18) goto FUN_0c213b6c;
                  bVar30 = CARRY4(uVar29 * 4,uVar29);
                  uVar4 = uVar29 * 5;
                  uVar19 = uVar29 >> 0x1e;
                  uVar3 = uVar29 * 10;
                  uVar29 = uVar18 + uVar3;
                  iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                          (uint)CARRY4(uVar4,uVar4) +
                          ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                  if (uVar14 != 6) {
                    uVar18 = pbVar23[0x16] - 0x30;
                    if (9 < uVar18) goto FUN_0c213b6c;
                    uVar19 = uVar29 >> 0x1e;
                    bVar30 = CARRY4(uVar29 * 4,uVar29);
                    uVar4 = uVar29 * 5;
                    uVar3 = uVar29 * 10;
                    uVar29 = uVar18 + uVar3;
                    iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                            (uint)CARRY4(uVar4,uVar4) +
                            ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                    if (uVar14 != 7) {
                      uVar18 = pbVar23[0x17] - 0x30;
                      if (9 < uVar18) goto FUN_0c213b6c;
                      bVar30 = CARRY4(uVar29 * 4,uVar29);
                      uVar4 = uVar29 * 5;
                      uVar19 = uVar29 >> 0x1e;
                      uVar3 = uVar29 * 10;
                      uVar29 = uVar18 + uVar3;
                      iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                              (uint)CARRY4(uVar4,uVar4) +
                              ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                      if (uVar14 != 8) {
                        uVar18 = pbVar23[0x18] - 0x30;
                        if (9 < uVar18) goto FUN_0c213b6c;
                        uVar19 = uVar29 >> 0x1e;
                        bVar30 = CARRY4(uVar29 * 4,uVar29);
                        uVar4 = uVar29 * 5;
                        uVar3 = uVar29 * 10;
                        uVar29 = uVar18 + uVar3;
                        iVar8 = (iVar8 + (iVar8 * 4 | uVar19) + (uint)bVar30) * 2 +
                                (uint)CARRY4(uVar4,uVar4) +
                                ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar18,uVar3);
                        if (uVar14 == 10) {
                          uVar14 = (uint)pbVar23[0x19];
joined_r0x0c2142fa:
                          uVar14 = uVar14 - 0x30;
                          if (((9 < uVar14) ||
                              (bVar30 = CARRY4(uVar29 * 4,uVar29), uVar3 = uVar29 * 5,
                              uVar18 = uVar29 >> 0x1e, uVar19 = uVar29 * 10,
                              uVar29 = uVar14 + uVar19,
                              (iVar8 + (iVar8 << 2 | uVar18) + (uint)bVar30) * 2 +
                              (uint)CARRY4(uVar3,uVar3) +
                              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar19) != 0)) ||
                             ((int)uVar29 < 0)) goto FUN_0c213b6c;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c214326:
          uVar29 = uVar29 | 0x80000000;
LAB_0c214180:
          iVar8 = *(int *)pbVar23;
          *(int *)pbVar23 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            if (pbVar23[0xb] < 0x40) {
              (*(code *)puVar6[1])(puVar6 + 4);
              pbVar23 = extraout_r1_03;
            }
            else {
              FUN_0c210220();
              pbVar23 = extraout_r1_04;
            }
          }
          return CONCAT44(pbVar23,uVar29);
        }
      }
    }
  }
FUN_0c213b6c:
  uStack_58 = puStack_48;
  uStack_64 = uStack_54;
  uStack_54 = 0x2ccef414;
  pbVar26 = (byte *)(uint)pbVar23[0xb];
  pbStack_50 = pbVar7;
  uStack_4c = (byte *)param_1;
  if (pbVar23[0xb] >> 6 == 1) {
    pbVar7 = *(byte **)(pbVar23 + 0xc);
    pbVar21 = pbVar23;
    if (((uint)pbVar26 & 0xc0) != 0xc0) {
      pbVar21 = (byte *)puVar6[0xd];
      pbVar26 = *(byte **)(puVar6[0xe] +
                          (int)*(byte **)(pbVar21 +
                                         (puVar6[9] - 1 & *(uint *)(pbVar23 + 8) & 0x3fffffff) * 4)
                          * 4);
      pbVar7 = *(byte **)(pbVar21 + (puVar6[9] - 1 & *(uint *)(pbVar23 + 8) & 0x3fffffff) * 4);
      while (pbVar23 != pbVar26) {
        if (pbVar7 == (byte *)0x0) {
          uVar14 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        pbVar21 = *(byte **)(pbVar26 + 0xc);
        pbVar7 = pbVar21;
        pbVar26 = *(byte **)(puVar6[0xe] + (int)pbVar21 * 4);
      }
    }
    if ((int)pbVar7 < 0xd4) {
      *(int *)pbVar23 = *(int *)pbVar23 + -1;
    }
    goto LAB_0c213d2e;
  }
  uVar9 = 1;
  uVar14 = *(uint *)(pbVar23 + 4) & 0x7fffffff;
  if ((char)pbVar23[7] < '\0') {
LAB_0c213e4e:
    if (uVar14 != 0) {
      puVar16 = (ushort *)(pbVar23 + 0xe);
      puVar28 = puVar16 + uVar14;
      do {
        puVar16 = puVar16 + 1;
        uVar9 = uVar9 * 0x107 + (uint)*puVar16;
      } while (puVar28 != puVar16);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar14 != 0) {
    pbVar7 = pbVar23 + 0xf;
    pbVar21 = pbVar7 + uVar14;
    do {
      pbVar7 = pbVar7 + 1;
      uVar9 = uVar9 * 0x107 + (uint)*pbVar7;
    } while (pbVar21 != pbVar7);
LAB_0c213bb6:
    uVar9 = uVar9 & 0x3fffffff;
  }
  uVar18 = puVar6[9] - 1 & uVar9;
  pbVar7 = *(byte **)(puVar6[0xd] + uVar18 * 4);
  iVar8 = uVar18 * 4;
  if (pbVar7 == (byte *)0x0) {
    if (puVar6[0xf] == 0) {
      iVar10 = puVar6[0xb] * 3;
      if (0x1a5 < iVar10) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar10 = 0x34c;
      uStack_6c = 0xd3;
      goto LAB_0c213c72;
    }
LAB_0c213ce2:
    if (pbVar26 < (byte *)0x40) {
      pbVar23[0xb] = (byte)pbVar26 & 0x3f | 0x40;
      pbVar26 = pbVar23;
    }
    else {
      uVar31 = (*(code *)*puVar6)(puVar6 + 4,
                                  ((*(uint *)(pbVar23 + 4) & 0x7fffffff) << (uint)(pbVar23[7] >> 7))
                                  + (0x11 - (uint)(pbVar23[7] >> 7)));
      pbVar21 = (byte *)((ulonglong)uVar31 >> 0x20);
      pbVar26 = (byte *)uVar31;
      if (pbVar26 == (byte *)0x0) {
LAB_0c213eb4:
        pbVar7 = (byte *)0x0;
LAB_0c213eb8:
        iVar8 = *(int *)pbVar23;
        *(int *)pbVar23 = iVar8 + -1;
        if (iVar8 + -1 < 1) {
          if (pbVar23[0xb] < 0x40) {
            (*(code *)puVar6[1])(puVar6 + 4);
            pbVar21 = extraout_r1_00;
          }
          else {
            FUN_0c210220(puVar6,pbVar23);
            pbVar21 = extraout_r1_02;
          }
        }
        goto LAB_0c213d2e;
      }
      pbVar26[0] = 1;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      pbVar26[7] = pbVar26[7] & 0x7f | pbVar23[7] & 0x80;
      *(uint *)(pbVar26 + 4) =
           *(uint *)(pbVar26 + 4) & 0x80000000 | *(uint *)(pbVar23 + 4) & 0x7fffffff;
      func_0x0c595e30(pbVar26 + 0x10,pbVar23 + 0x10,
                      (((*(uint *)(pbVar23 + 4) & 0x7fffffff) << (uint)(pbVar23[7] >> 7)) + 1) -
                      (uint)(pbVar23[7] >> 7));
      iVar10 = *(int *)pbVar23;
      *(int *)pbVar23 = iVar10 + -1;
      if (iVar10 + -1 < 1) {
        if (pbVar23[0xb] < 0x40) {
          (*(code *)puVar6[1])(puVar6 + 4);
        }
        else {
          FUN_0c210220(puVar6,pbVar23);
        }
      }
    }
  }
  else {
    do {
      piVar27 = *(int **)(puVar6[0xe] + (int)pbVar7 * 4);
      if ((((piVar27[2] & 0x3fffffffU) != uVar9) || (*(byte *)((int)piVar27 + 0xb) >> 6 != 1)) ||
         (uVar14 != (piVar27[1] & 0x7fffffffU))) goto LAB_0c213be0;
      pbVar21 = (byte *)(int)(char)pbVar23[7];
      if (*(char *)((int)piVar27 + 7) < '\0') {
        if ((int)pbVar21 < 0) {
          if (uVar14 == 0) goto LAB_0c213c34;
          psVar17 = (short *)((int)piVar27 + 0xe);
          pbVar21 = pbVar23 + 0xe;
          while( true ) {
            psVar17 = psVar17 + 1;
            pbVar21 = pbVar21 + 2;
            if (*psVar17 != *(short *)pbVar21) break;
            if ((short *)((int)piVar27 + uVar14 * 2 + 0xe) == psVar17) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar14 == 0) goto LAB_0c213c34;
          puVar16 = (ushort *)((int)piVar27 + 0xe);
          pbVar21 = pbVar23 + 0xf;
          while( true ) {
            puVar16 = puVar16 + 1;
            pbVar21 = pbVar21 + 1;
            if (*puVar16 != (ushort)*pbVar21) break;
            if ((ushort *)((int)piVar27 + uVar14 * 2 + 0xe) == puVar16) goto LAB_0c213c34;
          }
        }
      }
      else if ((int)pbVar21 < 0) {
        if (uVar14 == 0) goto LAB_0c213c34;
        puVar16 = (ushort *)(pbVar23 + 0xe);
        pbVar21 = (byte *)((int)piVar27 + 0xf);
        puVar28 = puVar16 + uVar14;
        while( true ) {
          puVar16 = puVar16 + 1;
          pbVar21 = pbVar21 + 1;
          if (*puVar16 != (ushort)*pbVar21) break;
          if (puVar16 == puVar28) goto LAB_0c213c34;
        }
      }
      else {
        uVar31 = FUN_0ca4ed90(piVar27 + 4,pbVar23 + 0x10);
        pbVar21 = (byte *)((ulonglong)uVar31 >> 0x20);
        if ((int)uVar31 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)pbVar7) {
            *piVar27 = *piVar27 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      pbVar7 = (byte *)piVar27[3];
    } while (pbVar7 != (byte *)0x0);
    if (puVar6[0xf] != 0) {
LAB_0c213ce0:
      pbVar26 = (byte *)(uint)pbVar23[0xb];
      goto LAB_0c213ce2;
    }
    iVar10 = puVar6[0xb] * 3;
    if (iVar10 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
    uStack_6c = iVar10 >> 1;
    iVar10 = uStack_6c << 2;
LAB_0c213c72:
    puVar15 = puVar6 + 4;
    uVar31 = (*(code *)puVar6[2])(puVar15,puVar6[0xe],iVar10);
    pbVar21 = (byte *)((ulonglong)uVar31 >> 0x20);
    puVar12 = (undefined4 *)uVar31;
    if (puVar12 == (undefined4 *)0x0) {
LAB_0c213eb2:
      if (pbVar23 == (byte *)0x0) {
LAB_0c213ed6:
        pbVar7 = (byte *)0x0;
        goto LAB_0c213d2e;
      }
      goto LAB_0c213eb4;
    }
    uVar14 = puVar6[0xb];
    if (uVar14 == 0) {
      puVar5 = (undefined4 *)(*(code *)*puVar6)(puVar15,0x10);
      if (puVar5 == (undefined4 *)0x0) {
        (*(code *)puVar6[1])(puVar15,puVar12);
        pbVar21 = extraout_r1;
        goto LAB_0c213eb2;
      }
      uVar14 = 1;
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
      uVar29 = (uVar14 + 1) * 2;
      uVar18 = uVar14 + 1;
      while( true ) {
        uVar19 = uVar18;
        if (uVar14 == uStack_6c - 1) {
          puVar12[uVar14] = 1;
        }
        else {
          puVar12[uVar14] = uVar29 | 1;
        }
        if (uStack_6c <= uVar19) break;
        uVar29 = uVar29 + 2;
        puVar12 = (undefined4 *)puVar6[0xe];
        uVar18 = uVar19 + 1;
        uVar14 = uVar19;
      }
    }
    else {
      puVar6[0xe] = puVar12;
      puVar6[0xf] = uVar14;
      puVar6[0xb] = uStack_6c;
      if (uVar14 < uStack_6c) goto LAB_0c213ca0;
    }
    if (pbVar23 != (byte *)0x0) goto LAB_0c213ce0;
    uVar31 = (*(code *)*puVar6)(puVar6 + 4,0x10);
    pbVar21 = (byte *)((ulonglong)uVar31 >> 0x20);
    pbVar26 = (byte *)uVar31;
    if (pbVar26 == (byte *)0x0) goto LAB_0c213ed6;
    pbVar26[0] = 1;
    pbVar26[1] = 0;
    pbVar26[2] = 0;
    pbVar26[3] = 0;
    pbVar26[4] = 0;
    pbVar26[5] = 0;
    pbVar26[6] = 0;
    pbVar26[7] = 0x80;
  }
  pbVar21 = (byte *)puVar6[0xe];
  pbVar7 = (byte *)puVar6[0xf];
  puVar6[0xf] = *(uint *)(pbVar21 + (int)pbVar7 * 4) >> 1;
  *(byte **)(pbVar21 + (int)pbVar7 * 4) = pbVar26;
  *(uint *)(pbVar26 + 8) = uVar9 | 0x40000000;
  *(byte **)(pbVar26 + 0xc) = pbVar7;
  puVar6[10] = puVar6[10] + 1;
  *(undefined4 *)(pbVar26 + 0xc) = *(undefined4 *)(puVar6[0xd] + iVar8);
  *(byte **)(puVar6[0xd] + iVar8) = pbVar7;
  if ((int)puVar6[0xc] <= (int)puVar6[10]) {
    FUN_0c211d20(puVar6,puVar6[9] << 1);
    pbVar21 = extraout_r1_01;
  }
LAB_0c213d2e:
  return CONCAT44(pbVar21,pbVar7);
  while (pbVar7 = pbVar21, pbVar21 != pbVar26) {
LAB_0c23127e:
    pbVar21 = pbVar7 + 1;
    if (0x3f < (*pbVar7 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar9 = 0xfffd;
  pbVar7 = pbVar26;
LAB_0c23119e:
  pbVar22 = pbVar7;
  if (iVar8 < (int)pbVar23) {
    pbVar23 = pbStack_2c;
    if (iStack_28 != 0) {
      iVar10 = iVar8 + 1;
      uStack_30 = (undefined1)iVar10;
      uStack_2f = (undefined1)((uint)iVar10 >> 8);
      uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
      uStack_2d = (undefined1)((uint)iVar10 >> 0x18);
      *(short *)(uStack_34 + (iVar8 + 8) * 2) = (short)uVar9;
      goto joined_r0x0c23114e;
    }
    if (uVar9 < 0x100) {
      iVar10 = iVar8 + 1;
      *(char *)(uStack_34 + iVar8 + 0x10) = (char)uVar9;
      uStack_30 = (undefined1)iVar10;
      uStack_2f = (undefined1)((uint)iVar10 >> 8);
      uStack_2e = (undefined1)((uint)iVar10 >> 0x10);
      uStack_2d = (undefined1)((uint)iVar10 >> 0x18);
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  pbVar23 = pbStack_2c;
  goto joined_r0x0c23114e;
}


