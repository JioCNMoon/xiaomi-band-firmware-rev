// FUN_0c4e5f1c @ 0xc4e5f1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

int * FUN_0c4e5f1c(int param_1)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  short *psVar12;
  int extraout_r1;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  ushort *puVar17;
  short *psVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int *piVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined4 uVar26;
  byte *pbVar27;
  int *piVar28;
  undefined4 uVar29;
  ushort *puVar30;
  uint uVar31;
  bool bVar32;
  undefined8 uVar33;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *puVar34;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  uint uStack_44;
  int iStack_40;
  byte *pbStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 uStack_30;
  int iStack_28;
  
  if (in_stack_00000000 < 1) {
    uVar26 = 0xcd;
    uVar15 = 0x2cc21dec;
  }
  else {
    iVar11 = FUN_0c4c0f24(*in_stack_00000004,in_stack_00000004[1]);
    if (iVar11 != 0) {
      iVar11 = FUN_0c4c0eac(param_1);
      uVar33 = FUN_0c4c16a4(param_1,0x2cc21a8c,*(undefined4 *)(iVar11 + 0x100),
                            *(undefined4 *)(iVar11 + 0x104),0x2cc21a8c);
      uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
      FUN_0c4c1044(param_1,uVar15,(int)uVar33,uVar15);
      uVar15 = *(undefined4 *)(iVar11 + 0x94);
      piVar7 = *(int **)(iVar11 + 0x98);
      iVar11 = extraout_r1;
      if (piVar7 != (int *)0x0) {
        piVar23 = piVar7 + 1;
        do {
          ExclusiveAccess(piVar23);
          iVar11 = *piVar23 + 1;
          bVar32 = (bool)hasExclusiveAccess(piVar23);
        } while (!bVar32);
        *piVar23 = iVar11;
      }
      uVar26 = FUN_0c4c1968(param_1,iVar11,*in_stack_00000004,in_stack_00000004[1]);
      uVar8 = func_0x0c5975d8();
      if (uVar8 < 0xb) {
        uStack_5c = (byte *)CONCAT31(uStack_5c._1_3_,(char)(uVar8 << 1));
        iVar11 = (int)&uStack_5c + 1;
        if (uVar8 != 0) goto LAB_0c4e60c6;
      }
      else {
        uVar13 = uVar8 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c9c1e5c(uVar13);
        uStack_5c = (byte *)(uVar13 | 1);
        puStack_58 = (undefined1 *)uVar8;
        uStack_54 = iVar11;
LAB_0c4e60c6:
        iVar11 = func_0x0c595c58(iVar11,uVar26,uVar8);
      }
      *(undefined1 *)(iVar11 + uVar8) = 0;
      FUN_0c4c19e0(param_1,uVar26);
      uStack_60._3_1_ = '\x01';
      FUN_0c4e5b28(&uStack_50,uVar15,&uStack_5c,(int)&uStack_60 + 3);
      if ((int)uStack_50 << 0x1f < 0) {
        if (pbStack_4c == (byte *)0x0) {
LAB_0c4e60f6:
          uVar8 = uStack_54;
          if (-1 < (int)uStack_5c << 0x1f) {
            uVar8 = (int)&uStack_5c + 1;
          }
          FUN_0ca4ef40(4,0,0x2cc21e54,0x2cc21ddc,0xe0,uVar8);
LAB_0c4e6114:
          piVar23 = (int *)FUN_0c4c1778(param_1,0x2ccef414);
          goto LAB_0c4e6068;
        }
        pbVar25 = pbStack_48;
        if ((in_stack_00000000 != 1) && (uStack_60._3_1_ != '\0')) {
LAB_0c4e5ff4:
          uVar26 = in_stack_00000004[2];
          uVar29 = in_stack_00000004[3];
          uVar33 = FUN_0c4c0fec(uVar26,uVar29);
          uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
          if ((int)uVar33 == 0) {
            uVar33 = FUN_0c4c1014(param_1,uVar15,uVar26,uVar29);
            uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
            if ((int)uVar33 == 0) {
              FUN_0ca4ef40(4,0,0x2cc21e84,0x2cc21ddc,0xea);
              goto LAB_0c4e6114;
            }
          }
          iStack_38 = 0x2cdb4a34;
          iStack_34 = param_1;
          uStack_30 = FUN_0c4c1a20(param_1,uVar15,uVar26,uVar29);
          FUN_0c517820(&uStack_44,&uStack_50,&iStack_38);
          uVar33 = uStack_30;
          if ((int)uStack_50 << 0x1f < 0) {
            FUN_0c9c1eac(pbStack_48,(uint)uStack_50 & 0xfffffffe);
            uVar33 = uStack_30;
          }
          uStack_30._4_4_ = (byte *)((ulonglong)uVar33 >> 0x20);
          uStack_30._0_4_ = (int)uVar33;
          uStack_50 = (byte *)uStack_44;
          pbStack_4c = (byte *)iStack_40;
          pbStack_48 = pbStack_3c;
          iStack_38 = 0x2cdb4a34;
          FUN_0c4c1044(iStack_34,iStack_40,(int)uStack_30,uStack_30._4_4_);
          uStack_30 = uVar33;
          pbVar25 = pbStack_48;
          uVar33 = uStack_30;
          if (-1 < (int)uStack_50 << 0x1f) goto LAB_0c4e60f0;
        }
      }
      else {
        if ((byte)uStack_50 >> 1 == 0) goto LAB_0c4e60f6;
        uVar33 = CONCAT44(uStack_30._4_4_,(int)uStack_30);
        if ((in_stack_00000000 != 1) && (uVar33 = uStack_30, uStack_60._3_1_ != '\0'))
        goto LAB_0c4e5ff4;
LAB_0c4e60f0:
        pbVar25 = (byte *)((int)&uStack_50 + 1);
        uStack_30 = uVar33;
      }
      piVar23 = (int *)FUN_0c4c1778(param_1,pbVar25);
LAB_0c4e6068:
      if ((int)uStack_50 << 0x1f < 0) {
        FUN_0c9c1eac(pbStack_48,(uint)uStack_50 & 0xfffffffe);
      }
      if ((int)uStack_5c << 0x1f < 0) {
        FUN_0c9c1eac(uStack_54,(uint)uStack_5c & 0xfffffffe);
      }
      if ((piVar7 != (int *)0x0) && (iVar11 = piVar7[1], piVar7[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c9c1c5c(piVar7);
      }
      return piVar23;
    }
    uVar26 = 0xd2;
    uVar15 = 0x2cc21e14;
  }
  FUN_0ca4ef40(4,0,uVar15,0x2cc21ddc,uVar26);
  pbVar25 = (byte *)0x2ccef414;
  pbVar10 = (byte *)func_0x0c5975d8(0x2ccef414);
  pbVar27 = pbVar10 + 0x2ccef414;
  if (pbVar27 < (byte *)0x2ccef415) {
    pbVar24 = (byte *)0x2ccef414;
    pbVar22 = (byte *)0x0;
  }
  else {
    do {
      pbVar21 = pbVar25 + 1;
      if ((char)*pbVar25 < '\0') {
        pbVar22 = pbVar25 + -0x2ccef414;
        pbVar24 = pbVar25;
        break;
      }
      pbVar25 = pbVar21;
      pbVar22 = pbVar10;
      pbVar24 = pbVar27;
    } while (pbVar27 != pbVar21);
    if ((byte *)0x3fffffff < pbVar22) {
      piVar7 = (int *)FUN_0c226198(param_1,6,0x2cbe1ccc);
      return piVar7;
    }
  }
  if (pbVar27 != pbVar24) {
    iStack_28 = 0;
    uStack_30._0_4_ = 0;
    iStack_38 = param_1;
    uStack_30._4_4_ = pbVar10;
    iStack_34 = FUN_0c230b48(param_1,pbVar10);
    if (iStack_34 == 0) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
      return (int *)0x0;
    }
    FUN_0c22e870(&iStack_38,0x2ccef414,pbVar22);
    iVar11 = (int)uStack_30;
    pbVar25 = uStack_30._4_4_;
joined_r0x0c23114e:
    while( true ) {
      uStack_30._0_4_ = iVar11;
      uStack_30._4_4_ = pbVar25;
      if (pbVar27 <= pbVar24) {
        piVar7 = (int *)FUN_0c212220(&iStack_38);
        return piVar7;
      }
      bVar1 = *pbVar24;
      if ((char)*pbVar24 < '\0') break;
      if ((iVar11 < (int)pbVar25) ||
         (iVar11 = FUN_0c22e6d4(&iStack_38,iVar11 + 1,bVar1), iVar11 == 0)) {
        if (iStack_28 == 0) {
          *(byte *)(iStack_34 + (int)uStack_30 + 0x10) = bVar1;
          uStack_30._0_4_ = (int)uStack_30 + 1;
        }
        else {
          *(ushort *)(iStack_34 + ((int)uStack_30 + 8) * 2) = (ushort)bVar1;
          uStack_30._0_4_ = (int)uStack_30 + 1;
        }
      }
      pbVar24 = pbVar24 + 1;
      iVar11 = (int)uStack_30;
      pbVar25 = uStack_30._4_4_;
    }
    uVar8 = FUN_0c277048(pbVar24,(int)pbVar27 - (int)pbVar24,&pbStack_3c);
    pbVar10 = pbStack_3c;
    if (0xffff < uVar8) {
      if (uVar8 < 0x110000) {
        if ((iVar11 < (int)pbVar25) && (iStack_28 != 0)) {
          uStack_30._0_4_ = iVar11 + 1;
          *(short *)(iStack_34 + (iVar11 + 8) * 2) = (short)(uVar8 - 0x10000 >> 10) + -0x2800;
        }
        else {
          FUN_0c22ea20(&iStack_38);
          pbVar25 = uStack_30._4_4_;
        }
        uVar8 = (uVar8 & 0x3ff) + 0xdc00;
        iVar11 = (int)uStack_30;
      }
      else {
        pbVar10 = pbVar24;
        if (pbVar24 < pbVar27) {
          do {
            pbVar22 = pbVar24 + 1;
            if (0x3f < (*pbVar24 ^ 0x80)) {
              pbVar10 = pbVar24;
              if ((pbVar24 < pbVar27) && (pbVar10 = pbVar24 + 1, pbVar10 < pbVar27))
              goto LAB_0c23127e;
              break;
            }
            pbVar24 = pbVar22;
            pbVar10 = pbVar27;
          } while (pbVar22 != pbVar27);
        }
LAB_0c23124a:
        uVar8 = 0xfffd;
      }
    }
    goto LAB_0c23119e;
  }
  if (0 < (int)pbVar10) {
    piVar7 = (int *)FUN_0c230b48(param_1,pbVar10);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c595e30(piVar7 + 4,0x2ccef414,pbVar10);
    (pbVar10 + (int)piVar7)[0x10] = 0;
    return piVar7;
  }
  iVar11 = *(int *)(param_1 + 0x10);
  if (0x31 < *(uint *)(iVar11 + 0x2c)) {
    piVar7 = *(int **)(*(int *)(iVar11 + 0x38) + 0xc4);
    *piVar7 = *piVar7 + 1;
    return piVar7;
  }
  iVar14 = 0;
  uVar8 = 0xc231307;
  uVar33 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  pbVar25 = (byte *)((ulonglong)uVar33 >> 0x20);
  iVar4 = (int)uVar33;
  uStack_54 = (int)pbVar27 >> 0x1d;
  puStack_58 = (undefined1 *)iVar11;
  uStack_50 = pbVar22;
  pbStack_4c = pbVar27;
  uStack_44 = uVar8;
  if (((iVar14 == 0) || (pbStack_48 = (byte *)&iStack_40, 9 < *pbVar25 - 0x30)) &&
     (pbStack_48 = (byte *)&iStack_40,
     piVar7 = (int *)FUN_0c210f7c(*(undefined4 *)(iVar4 + 0x10),pbVar25,iVar14),
     piVar7 != (int *)0x0)) {
    return piVar7;
  }
  uVar33 = FUN_0c2310e4(iVar4,pbVar25,iVar14);
  uStack_5c = pbStack_4c;
  uStack_60 = uStack_50;
  uVar8 = uStack_54;
  piVar7 = (int *)uVar33;
  if ((int)((ulonglong)uVar33 >> 0x20) == 6) {
    return (int *)0x0;
  }
  puVar9 = *(undefined4 **)(iVar4 + 0x10);
  uVar13 = piVar7[1] & 0x7fffffff;
  if ((uVar13 + 0x7fffffff & 0x7fffffff) < 10) {
    pbStack_4c = uStack_50;
    uStack_50 = (byte *)uStack_54;
    if (*(char *)((int)piVar7 + 7) < '\0') {
      uVar19 = (uint)*(ushort *)(piVar7 + 4);
    }
    else {
      uVar19 = (uint)*(byte *)(piVar7 + 4);
    }
    uVar31 = uVar19 - 0x30;
    if (uVar31 < 10) {
      if (uVar19 == 0x30) {
        if (uVar13 == 1) {
          piVar23 = (int *)0x80000000;
          goto LAB_0c214180;
        }
      }
      else {
        if (uVar13 == 1) {
          piVar23 = (int *)(uVar31 | 0x80000000);
          goto LAB_0c214180;
        }
        if (*(char *)((int)piVar7 + 7) < '\0') {
          uVar19 = *(ushort *)((int)piVar7 + 0x12) - 0x30;
          if (uVar19 < 10) {
            lVar2 = (ulonglong)uVar31 * 10 + (longlong)(int)uVar19;
            uVar19 = (uint)lVar2;
            if (uVar13 != 2) {
              uVar31 = *(ushort *)(piVar7 + 5) - 0x30;
              if (9 < uVar31) goto FUN_0c213b6c;
              lVar2 = lVar2 * 5;
              uVar20 = (uint)lVar2;
              uVar19 = uVar31 + uVar20 * 2;
              iVar11 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar20,uVar20) +
                       ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar20 * 2);
              if (uVar13 != 3) {
                uVar31 = *(ushort *)((int)piVar7 + 0x16) - 0x30;
                if (9 < uVar31) goto FUN_0c213b6c;
                bVar32 = CARRY4(uVar19 * 4,uVar19);
                uVar3 = uVar19 * 5;
                uVar20 = uVar19 >> 0x1e;
                uVar16 = uVar19 * 10;
                uVar19 = uVar31 + uVar16;
                iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                if (uVar13 != 4) {
                  uVar31 = *(ushort *)(piVar7 + 6) - 0x30;
                  if (9 < uVar31) goto FUN_0c213b6c;
                  uVar20 = uVar19 >> 0x1e;
                  bVar32 = CARRY4(uVar19 * 4,uVar19);
                  uVar3 = uVar19 * 5;
                  uVar16 = uVar19 * 10;
                  uVar19 = uVar31 + uVar16;
                  iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                  if (uVar13 != 5) {
                    uVar31 = *(ushort *)((int)piVar7 + 0x1a) - 0x30;
                    if (9 < uVar31) goto FUN_0c213b6c;
                    bVar32 = CARRY4(uVar19 * 4,uVar19);
                    uVar3 = uVar19 * 5;
                    uVar20 = uVar19 >> 0x1e;
                    uVar16 = uVar19 * 10;
                    uVar19 = uVar31 + uVar16;
                    iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                    if (uVar13 != 6) {
                      uVar31 = *(ushort *)(piVar7 + 7) - 0x30;
                      if (9 < uVar31) goto FUN_0c213b6c;
                      uVar20 = uVar19 >> 0x1e;
                      bVar32 = CARRY4(uVar19 * 4,uVar19);
                      uVar3 = uVar19 * 5;
                      uVar16 = uVar19 * 10;
                      uVar19 = uVar31 + uVar16;
                      iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                      if (uVar13 != 7) {
                        uVar31 = *(ushort *)((int)piVar7 + 0x1e) - 0x30;
                        if (9 < uVar31) goto FUN_0c213b6c;
                        bVar32 = CARRY4(uVar19 * 4,uVar19);
                        uVar3 = uVar19 * 5;
                        uVar20 = uVar19 >> 0x1e;
                        uVar16 = uVar19 * 10;
                        uVar19 = uVar31 + uVar16;
                        iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                        if (uVar13 != 8) {
                          uVar31 = *(ushort *)(piVar7 + 8) - 0x30;
                          if (9 < uVar31) goto FUN_0c213b6c;
                          uVar20 = uVar19 >> 0x1e;
                          bVar32 = CARRY4(uVar19 * 4,uVar19);
                          uVar3 = uVar19 * 5;
                          uVar16 = uVar19 * 10;
                          uVar19 = uVar31 + uVar16;
                          iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                          if (uVar13 == 10) {
                            uVar13 = (uint)*(ushort *)((int)piVar7 + 0x22);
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
          uVar19 = *(byte *)((int)piVar7 + 0x11) - 0x30;
          if (uVar19 < 10) {
            lVar2 = (ulonglong)uVar31 * 10 + (longlong)(int)uVar19;
            uVar19 = (uint)lVar2;
            if (uVar13 != 2) {
              uVar31 = *(byte *)((int)piVar7 + 0x12) - 0x30;
              if (9 < uVar31) goto FUN_0c213b6c;
              lVar2 = lVar2 * 5;
              uVar20 = (uint)lVar2;
              uVar19 = uVar31 + uVar20 * 2;
              iVar11 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar20,uVar20) +
                       ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar20 * 2);
              if (uVar13 != 3) {
                uVar31 = *(byte *)((int)piVar7 + 0x13) - 0x30;
                if (9 < uVar31) goto FUN_0c213b6c;
                bVar32 = CARRY4(uVar19 * 4,uVar19);
                uVar3 = uVar19 * 5;
                uVar20 = uVar19 >> 0x1e;
                uVar16 = uVar19 * 10;
                uVar19 = uVar31 + uVar16;
                iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                         (uint)CARRY4(uVar3,uVar3) +
                         ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                if (uVar13 != 4) {
                  uVar31 = *(byte *)(piVar7 + 5) - 0x30;
                  if (9 < uVar31) goto FUN_0c213b6c;
                  uVar20 = uVar19 >> 0x1e;
                  bVar32 = CARRY4(uVar19 * 4,uVar19);
                  uVar3 = uVar19 * 5;
                  uVar16 = uVar19 * 10;
                  uVar19 = uVar31 + uVar16;
                  iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                           (uint)CARRY4(uVar3,uVar3) +
                           ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                  if (uVar13 != 5) {
                    uVar31 = *(byte *)((int)piVar7 + 0x15) - 0x30;
                    if (9 < uVar31) goto FUN_0c213b6c;
                    bVar32 = CARRY4(uVar19 * 4,uVar19);
                    uVar3 = uVar19 * 5;
                    uVar20 = uVar19 >> 0x1e;
                    uVar16 = uVar19 * 10;
                    uVar19 = uVar31 + uVar16;
                    iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                             (uint)CARRY4(uVar3,uVar3) +
                             ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                    if (uVar13 != 6) {
                      uVar31 = *(byte *)((int)piVar7 + 0x16) - 0x30;
                      if (9 < uVar31) goto FUN_0c213b6c;
                      uVar20 = uVar19 >> 0x1e;
                      bVar32 = CARRY4(uVar19 * 4,uVar19);
                      uVar3 = uVar19 * 5;
                      uVar16 = uVar19 * 10;
                      uVar19 = uVar31 + uVar16;
                      iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                               (uint)CARRY4(uVar3,uVar3) +
                               ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                      if (uVar13 != 7) {
                        uVar31 = *(byte *)((int)piVar7 + 0x17) - 0x30;
                        if (9 < uVar31) goto FUN_0c213b6c;
                        bVar32 = CARRY4(uVar19 * 4,uVar19);
                        uVar3 = uVar19 * 5;
                        uVar20 = uVar19 >> 0x1e;
                        uVar16 = uVar19 * 10;
                        uVar19 = uVar31 + uVar16;
                        iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                                 (uint)CARRY4(uVar3,uVar3) +
                                 ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                        if (uVar13 != 8) {
                          uVar31 = *(byte *)(piVar7 + 6) - 0x30;
                          if (9 < uVar31) goto FUN_0c213b6c;
                          uVar20 = uVar19 >> 0x1e;
                          bVar32 = CARRY4(uVar19 * 4,uVar19);
                          uVar3 = uVar19 * 5;
                          uVar16 = uVar19 * 10;
                          uVar19 = uVar31 + uVar16;
                          iVar11 = (iVar11 + (iVar11 * 4 | uVar20) + (uint)bVar32) * 2 +
                                   (uint)CARRY4(uVar3,uVar3) +
                                   ((int)uVar31 >> 0x1f) + (uint)CARRY4(uVar31,uVar16);
                          if (uVar13 == 10) {
                            uVar13 = (uint)*(byte *)((int)piVar7 + 0x19);
joined_r0x0c2142fa:
                            uVar13 = uVar13 - 0x30;
                            if (((9 < uVar13) ||
                                (bVar32 = CARRY4(uVar19 * 4,uVar19), uVar16 = uVar19 * 5,
                                uVar31 = uVar19 >> 0x1e, uVar20 = uVar19 * 10,
                                uVar19 = uVar13 + uVar20,
                                (iVar11 + (iVar11 << 2 | uVar31) + (uint)bVar32) * 2 +
                                (uint)CARRY4(uVar16,uVar16) +
                                ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar20) != 0)) ||
                               ((int)uVar19 < 0)) goto FUN_0c213b6c;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0c214326:
            piVar23 = (int *)(uVar19 | 0x80000000);
LAB_0c214180:
            iVar11 = *piVar7;
            *piVar7 = iVar11 + -1;
            if (iVar11 + -1 < 1) {
              if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
                (*(code *)puVar9[1])(puVar9 + 4);
              }
              else {
                FUN_0c210220();
              }
            }
            return piVar23;
          }
        }
      }
    }
  }
FUN_0c213b6c:
  puStack_58 = pbStack_48;
  uStack_54 = 0x2ccef414;
  piVar23 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  uStack_50 = pbVar10;
  pbStack_4c = (byte *)param_1;
  if (*(byte *)((int)piVar7 + 0xb) >> 6 == 1) {
    piVar28 = (int *)piVar7[3];
    if (((uint)piVar23 & 0xc0) != 0xc0) {
      piVar28 = *(int **)(puVar9[0xd] + (puVar9[9] - 1 & piVar7[2] & 0x3fffffffU) * 4);
      piVar23 = *(int **)(puVar9[0xe] + (int)piVar28 * 4);
      while (piVar7 != piVar23) {
        if (piVar28 == (int *)0x0) {
          uVar13 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0xae1);
          goto LAB_0c213e4e;
        }
        piVar28 = (int *)piVar23[3];
        piVar23 = *(int **)(puVar9[0xe] + (int)piVar28 * 4);
      }
    }
    if ((int)piVar28 < 0xd4) {
      *piVar7 = *piVar7 + -1;
      return piVar28;
    }
    return piVar28;
  }
  uVar8 = 1;
  uVar13 = piVar7[1] & 0x7fffffff;
  if (*(char *)((int)piVar7 + 7) < '\0') {
LAB_0c213e4e:
    if (uVar13 != 0) {
      puVar17 = (ushort *)((int)piVar7 + 0xe);
      puVar30 = puVar17 + uVar13;
      do {
        puVar17 = puVar17 + 1;
        uVar8 = uVar8 * 0x107 + (uint)*puVar17;
      } while (puVar30 != puVar17);
      goto LAB_0c213bb6;
    }
  }
  else if (uVar13 != 0) {
    pbVar25 = (byte *)((int)piVar7 + 0xf);
    pbVar10 = pbVar25 + uVar13;
    do {
      pbVar25 = pbVar25 + 1;
      uVar8 = uVar8 * 0x107 + (uint)*pbVar25;
    } while (pbVar10 != pbVar25);
LAB_0c213bb6:
    uVar8 = uVar8 & 0x3fffffff;
  }
  uVar19 = puVar9[9] - 1 & uVar8;
  piVar28 = *(int **)(puVar9[0xd] + uVar19 * 4);
  iVar11 = uVar19 * 4;
  if (piVar28 == (int *)0x0) {
    if (puVar9[0xf] == 0) {
      iVar4 = puVar9[0xb] * 3;
      if (0x1a5 < iVar4) goto LAB_0c213c6a;
LAB_0c213d50:
      iVar4 = 0x34c;
      uVar13 = 0xd3;
      goto LAB_0c213c72;
    }
  }
  else {
    do {
      piVar23 = *(int **)(puVar9[0xe] + (int)piVar28 * 4);
      if ((((piVar23[2] & 0x3fffffffU) != uVar8) || (*(byte *)((int)piVar23 + 0xb) >> 6 != 1)) ||
         (uVar13 != (piVar23[1] & 0x7fffffffU))) goto LAB_0c213be0;
      if (*(char *)((int)piVar23 + 7) < '\0') {
        if (*(char *)((int)piVar7 + 7) < '\0') {
          if (uVar13 == 0) goto LAB_0c213c34;
          psVar18 = (short *)((int)piVar23 + 0xe);
          psVar12 = (short *)((int)piVar7 + 0xe);
          while( true ) {
            psVar18 = psVar18 + 1;
            psVar12 = psVar12 + 1;
            if (*psVar18 != *psVar12) break;
            if ((short *)((int)piVar23 + uVar13 * 2 + 0xe) == psVar18) goto LAB_0c213c34;
          }
        }
        else {
          if (uVar13 == 0) goto LAB_0c213c34;
          puVar17 = (ushort *)((int)piVar23 + 0xe);
          pbVar25 = (byte *)((int)piVar7 + 0xf);
          while( true ) {
            puVar17 = puVar17 + 1;
            pbVar25 = pbVar25 + 1;
            if (*puVar17 != (ushort)*pbVar25) break;
            if ((ushort *)((int)piVar23 + uVar13 * 2 + 0xe) == puVar17) goto LAB_0c213c34;
          }
        }
      }
      else if (*(char *)((int)piVar7 + 7) < '\0') {
        if (uVar13 == 0) goto LAB_0c213c34;
        puVar17 = (ushort *)((int)piVar7 + 0xe);
        pbVar25 = (byte *)((int)piVar23 + 0xf);
        puVar30 = puVar17 + uVar13;
        while( true ) {
          puVar17 = puVar17 + 1;
          pbVar25 = pbVar25 + 1;
          if (*puVar17 != (ushort)*pbVar25) break;
          if (puVar17 == puVar30) goto LAB_0c213c34;
        }
      }
      else {
        iVar4 = FUN_0ca4ed90(piVar23 + 4,piVar7 + 4);
        if (iVar4 == 0) {
LAB_0c213c34:
          if (0xd3 < (int)piVar28) {
            *piVar23 = *piVar23 + 1;
          }
          goto LAB_0c213eb8;
        }
      }
LAB_0c213be0:
      piVar28 = (int *)piVar23[3];
    } while (piVar28 != (int *)0x0);
    if (puVar9[0xf] == 0) {
      iVar4 = puVar9[0xb] * 3;
      if (iVar4 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
      uVar13 = iVar4 >> 1;
      iVar4 = uVar13 << 2;
LAB_0c213c72:
      puVar34 = puVar9 + 4;
      uVar19 = uVar13;
      puVar5 = (undefined4 *)(*(code *)puVar9[2])(puVar34,puVar9[0xe],iVar4);
      if (puVar5 == (undefined4 *)0x0) {
LAB_0c213eb2:
        if (piVar7 == (int *)0x0) {
          return (int *)0x0;
        }
        goto LAB_0c213eb4;
      }
      uVar31 = puVar9[0xb];
      if (uVar31 == 0) {
        puVar6 = (undefined4 *)(*(code *)*puVar9)(puVar34,0x10);
        if (puVar6 == (undefined4 *)0x0) {
          (*(code *)puVar9[1])(puVar34,puVar5);
          goto LAB_0c213eb2;
        }
        uVar31 = 1;
        puVar6[2] = 0;
        puVar6[1] = 0;
        puVar6[3] = 0;
        *puVar6 = 1;
        *(byte *)((int)puVar6 + 0xb) = *(byte *)((int)puVar6 + 0xb) | 0xc0;
        *puVar5 = puVar6;
        puVar9[0xe] = puVar5;
        puVar9[0xf] = 1;
        puVar9[0xb] = uVar19;
        puVar9[10] = puVar9[10] + 1;
LAB_0c213ca0:
        uVar20 = (uVar31 + 1) * 2;
        uVar19 = uVar31 + 1;
        while( true ) {
          uVar16 = uVar19;
          if (uVar31 == uVar13 - 1) {
            puVar5[uVar31] = 1;
          }
          else {
            puVar5[uVar31] = uVar20 | 1;
          }
          if (uVar13 <= uVar16) break;
          uVar20 = uVar20 + 2;
          puVar5 = (undefined4 *)puVar9[0xe];
          uVar19 = uVar16 + 1;
          uVar31 = uVar16;
        }
      }
      else {
        puVar9[0xe] = puVar5;
        puVar9[0xf] = uVar31;
        puVar9[0xb] = uVar19;
        if (uVar31 < uVar13) goto LAB_0c213ca0;
      }
      if (piVar7 == (int *)0x0) {
        piVar23 = (int *)(*(code *)*puVar9)(puVar9 + 4,0x10);
        if (piVar23 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar23 = 1;
        piVar23[1] = -0x80000000;
        goto LAB_0c213cf0;
      }
    }
    piVar23 = (int *)(uint)*(byte *)((int)piVar7 + 0xb);
  }
  if (piVar23 < (int *)0x40) {
    *(byte *)((int)piVar7 + 0xb) = (byte)piVar23 & 0x3f | 0x40;
    piVar23 = piVar7;
  }
  else {
    uVar13 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    piVar23 = (int *)(*(code *)*puVar9)(puVar9 + 4,
                                        ((piVar7[1] & 0x7fffffffU) << uVar13) + (0x11 - uVar13));
    if (piVar23 == (int *)0x0) {
LAB_0c213eb4:
      piVar28 = (int *)0x0;
LAB_0c213eb8:
      iVar11 = *piVar7;
      *piVar7 = iVar11 + -1;
      if (0 < iVar11 + -1) {
        return piVar28;
      }
      if (0x3f < *(byte *)((int)piVar7 + 0xb)) {
        FUN_0c210220(puVar9,piVar7);
        return piVar28;
      }
      (*(code *)puVar9[1])(puVar9 + 4);
      return piVar28;
    }
    *piVar23 = 1;
    *(byte *)((int)piVar23 + 7) =
         *(byte *)((int)piVar23 + 7) & 0x7f | *(byte *)((int)piVar7 + 7) & 0x80;
    piVar23[1] = piVar23[1] & 0x80000000U | piVar7[1] & 0x7fffffffU;
    uVar13 = (uint)(*(byte *)((int)piVar7 + 7) >> 7);
    func_0x0c595e30(piVar23 + 4,piVar7 + 4,(((piVar7[1] & 0x7fffffffU) << uVar13) + 1) - uVar13);
    iVar4 = *piVar7;
    *piVar7 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      if (*(byte *)((int)piVar7 + 0xb) < 0x40) {
        (*(code *)puVar9[1])(puVar9 + 4);
      }
      else {
        FUN_0c210220(puVar9,piVar7);
      }
    }
  }
LAB_0c213cf0:
  piVar7 = (int *)puVar9[0xf];
  puVar9[0xf] = *(uint *)(puVar9[0xe] + (int)piVar7 * 4) >> 1;
  *(int **)(puVar9[0xe] + (int)piVar7 * 4) = piVar23;
  piVar23[2] = uVar8 | 0x40000000;
  piVar23[3] = (int)piVar7;
  puVar9[10] = puVar9[10] + 1;
  piVar23[3] = *(int *)(puVar9[0xd] + iVar11);
  *(int **)(puVar9[0xd] + iVar11) = piVar7;
  if ((int)puVar9[0xc] <= (int)puVar9[10]) {
    FUN_0c211d20(puVar9,puVar9[9] << 1);
  }
  return piVar7;
  while (pbVar10 = pbVar22, pbVar22 != pbVar27) {
LAB_0c23127e:
    pbVar22 = pbVar10 + 1;
    if (0x3f < (*pbVar10 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar8 = 0xfffd;
  pbVar10 = pbVar27;
LAB_0c23119e:
  pbVar24 = pbVar10;
  if (iVar11 < (int)pbVar25) {
    pbVar25 = uStack_30._4_4_;
    if (iStack_28 != 0) {
      *(short *)(iStack_34 + (iVar11 + 8) * 2) = (short)uVar8;
      iVar11 = iVar11 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar8 < 0x100) {
      *(char *)(iStack_34 + iVar11 + 0x10) = (char)uVar8;
      iVar11 = iVar11 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&iStack_38);
  iVar11 = (int)uStack_30;
  pbVar25 = uStack_30._4_4_;
  goto joined_r0x0c23114e;
}


