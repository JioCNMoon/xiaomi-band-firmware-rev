// FUN_0c23c2e4 @ 0xc23c2e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c23b992) */
/* WARNING: Removing unreachable block (ram,0x0c23b9ac) */
/* WARNING: Removing unreachable block (ram,0x0c23b9bc) */
/* WARNING: Removing unreachable block (ram,0x0c224abc) */
/* WARNING: Removing unreachable block (ram,0x0c224acc) */
/* WARNING: Removing unreachable block (ram,0x0c224ad2) */
/* WARNING: Removing unreachable block (ram,0x0c224bc0) */
/* WARNING: Removing unreachable block (ram,0x0c224bc6) */
/* WARNING: Removing unreachable block (ram,0x0c224cea) */
/* WARNING: Removing unreachable block (ram,0x0c224cf8) */
/* WARNING: Removing unreachable block (ram,0x0c224cfe) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c23c2e4(int param_1,undefined4 param_2,int *param_3,uint *param_4,uint param_5,
                 undefined4 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 uint param_10)

{
  byte bVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  int *extraout_r1_00;
  undefined4 *puVar6;
  int *piVar7;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  undefined4 uVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  uint unaff_r10;
  int *piVar25;
  uint in_r12;
  bool bVar26;
  ulonglong unaff_d9;
  ulonglong uVar27;
  undefined8 uVar28;
  int *piStack_68;
  int *piStack_64;
  uint uStack_60;
  uint uStack_5c;
  int *piStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  uint *puStack_40;
  int *piStack_3c;
  
  if (-1 < (int)((uint)*(byte *)((int)param_3 + 5) << 0x1c)) goto FUN_0c224d80;
  if ((int)param_5 < 0) {
    uVar15 = param_5 & 0x7fffffff;
  }
  else {
    if (param_5 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
      if (((*(byte *)(iVar5 + 0xb) & 0xc0) != 0x40) ||
         (in_r12 = *(uint *)(iVar5 + 4) & 0x7fffffff, 9 < (in_r12 + 0x7fffffff & 0x7fffffff)))
      goto FUN_0c224d80;
      if (*(char *)(iVar5 + 7) < '\0') {
        uVar24 = (uint)*(ushort *)(iVar5 + 0x10);
      }
      else {
        uVar24 = (uint)*(byte *)(iVar5 + 0x10);
      }
      uVar15 = uVar24 - 0x30;
      if (9 < uVar15) goto FUN_0c224d80;
      if (uVar24 != 0x30) {
        if (in_r12 != 1) {
          if (*(char *)(iVar5 + 7) < '\0') {
            uVar24 = *(ushort *)(iVar5 + 0x12) - 0x30;
            if (9 < uVar24) goto FUN_0c224d80;
            lVar2 = (ulonglong)uVar15 * 10 + (longlong)(int)uVar24;
            uVar15 = (uint)lVar2;
            if (in_r12 != 2) {
              uVar24 = *(ushort *)(iVar5 + 0x14) - 0x30;
              if (9 < uVar24) goto FUN_0c224d80;
              lVar2 = lVar2 * 5;
              uVar4 = (uint)lVar2;
              uVar15 = uVar24 + uVar4 * 2;
              iVar20 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar4,uVar4) +
                       ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar4 * 2);
              if (in_r12 != 3) {
                uVar24 = *(ushort *)(iVar5 + 0x16) - 0x30;
                if (9 < uVar24) goto FUN_0c224d80;
                bVar26 = CARRY4(uVar15 * 4,uVar15);
                uVar13 = uVar15 * 5;
                uVar4 = uVar15 >> 0x1e;
                uVar9 = uVar15 * 10;
                uVar15 = uVar24 + uVar9;
                iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                         (uint)CARRY4(uVar13,uVar13) +
                         ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                if (in_r12 != 4) {
                  uVar24 = *(ushort *)(iVar5 + 0x18) - 0x30;
                  if (9 < uVar24) goto FUN_0c224d80;
                  bVar26 = CARRY4(uVar15 * 4,uVar15);
                  uVar13 = uVar15 * 5;
                  uVar4 = uVar15 >> 0x1e;
                  uVar9 = uVar15 * 10;
                  uVar15 = uVar24 + uVar9;
                  iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                           (uint)CARRY4(uVar13,uVar13) +
                           ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                  if (in_r12 != 5) {
                    uVar24 = *(ushort *)(iVar5 + 0x1a) - 0x30;
                    if (9 < uVar24) goto FUN_0c224d80;
                    bVar26 = CARRY4(uVar15 * 4,uVar15);
                    uVar13 = uVar15 * 5;
                    uVar4 = uVar15 >> 0x1e;
                    uVar9 = uVar15 * 10;
                    uVar15 = uVar24 + uVar9;
                    iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                             (uint)CARRY4(uVar13,uVar13) +
                             ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                    if (in_r12 != 6) {
                      uVar24 = *(ushort *)(iVar5 + 0x1c) - 0x30;
                      if (9 < uVar24) goto FUN_0c224d80;
                      bVar26 = CARRY4(uVar15 * 4,uVar15);
                      uVar13 = uVar15 * 5;
                      uVar4 = uVar15 >> 0x1e;
                      uVar9 = uVar15 * 10;
                      uVar15 = uVar24 + uVar9;
                      iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                               (uint)CARRY4(uVar13,uVar13) +
                               ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                      if (in_r12 != 7) {
                        uVar24 = *(ushort *)(iVar5 + 0x1e) - 0x30;
                        if (9 < uVar24) goto FUN_0c224d80;
                        bVar26 = CARRY4(uVar15 * 4,uVar15);
                        uVar9 = uVar15 * 5;
                        uVar4 = uVar15 >> 0x1e;
                        uVar13 = uVar15 * 10;
                        uVar15 = uVar24 + uVar13;
                        iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                                 (uint)CARRY4(uVar9,uVar9) +
                                 ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar13);
                        if (in_r12 != 8) {
                          uVar24 = *(ushort *)(iVar5 + 0x20) - 0x30;
                          if (9 < uVar24) goto FUN_0c224d80;
                          bVar26 = CARRY4(uVar15 * 4,uVar15);
                          uVar13 = uVar15 * 5;
                          uVar4 = uVar15 >> 0x1e;
                          uVar9 = uVar15 * 10;
                          uVar15 = uVar24 + uVar9;
                          iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                                   (uint)CARRY4(uVar13,uVar13) +
                                   ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                          if (in_r12 == 10) {
                            uVar24 = (uint)*(ushort *)(iVar5 + 0x22);
                            goto joined_r0x0c23c7a2;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar24 = *(byte *)(iVar5 + 0x11) - 0x30;
            if (9 < uVar24) goto FUN_0c224d80;
            lVar2 = (ulonglong)uVar15 * 10 + (longlong)(int)uVar24;
            uVar15 = (uint)lVar2;
            if (in_r12 != 2) {
              uVar24 = *(byte *)(iVar5 + 0x12) - 0x30;
              if (9 < uVar24) goto FUN_0c224d80;
              lVar2 = lVar2 * 5;
              uVar4 = (uint)lVar2;
              uVar15 = uVar24 + uVar4 * 2;
              iVar20 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar4,uVar4) +
                       ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar4 * 2);
              if (in_r12 != 3) {
                uVar24 = *(byte *)(iVar5 + 0x13) - 0x30;
                if (9 < uVar24) goto FUN_0c224d80;
                bVar26 = CARRY4(uVar15 * 4,uVar15);
                uVar13 = uVar15 * 5;
                uVar4 = uVar15 >> 0x1e;
                uVar9 = uVar15 * 10;
                uVar15 = uVar24 + uVar9;
                iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                         (uint)CARRY4(uVar13,uVar13) +
                         ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                if (in_r12 != 4) {
                  uVar24 = *(byte *)(iVar5 + 0x14) - 0x30;
                  if (9 < uVar24) goto FUN_0c224d80;
                  bVar26 = CARRY4(uVar15 * 4,uVar15);
                  uVar13 = uVar15 * 5;
                  uVar4 = uVar15 >> 0x1e;
                  uVar9 = uVar15 * 10;
                  uVar15 = uVar24 + uVar9;
                  iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                           (uint)CARRY4(uVar13,uVar13) +
                           ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                  if (in_r12 != 5) {
                    uVar24 = *(byte *)(iVar5 + 0x15) - 0x30;
                    if (9 < uVar24) goto FUN_0c224d80;
                    bVar26 = CARRY4(uVar15 * 4,uVar15);
                    uVar13 = uVar15 * 5;
                    uVar4 = uVar15 >> 0x1e;
                    uVar9 = uVar15 * 10;
                    uVar15 = uVar24 + uVar9;
                    iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                             (uint)CARRY4(uVar13,uVar13) +
                             ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                    if (in_r12 != 6) {
                      uVar24 = *(byte *)(iVar5 + 0x16) - 0x30;
                      if (9 < uVar24) goto FUN_0c224d80;
                      bVar26 = CARRY4(uVar15 * 4,uVar15);
                      uVar13 = uVar15 * 5;
                      uVar4 = uVar15 >> 0x1e;
                      uVar9 = uVar15 * 10;
                      uVar15 = uVar24 + uVar9;
                      iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                               (uint)CARRY4(uVar13,uVar13) +
                               ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                      if (in_r12 != 7) {
                        uVar24 = *(byte *)(iVar5 + 0x17) - 0x30;
                        if (9 < uVar24) goto FUN_0c224d80;
                        bVar26 = CARRY4(uVar15 * 4,uVar15);
                        uVar13 = uVar15 * 5;
                        uVar4 = uVar15 >> 0x1e;
                        uVar9 = uVar15 * 10;
                        uVar15 = uVar24 + uVar9;
                        iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                                 (uint)CARRY4(uVar13,uVar13) +
                                 ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                        if (in_r12 != 8) {
                          uVar24 = *(byte *)(iVar5 + 0x18) - 0x30;
                          if (9 < uVar24) goto FUN_0c224d80;
                          bVar26 = CARRY4(uVar15 * 4,uVar15);
                          uVar13 = uVar15 * 5;
                          uVar4 = uVar15 >> 0x1e;
                          uVar9 = uVar15 * 10;
                          uVar15 = uVar24 + uVar9;
                          iVar20 = (iVar20 + (iVar20 * 4 | uVar4) + (uint)bVar26) * 2 +
                                   (uint)CARRY4(uVar13,uVar13) +
                                   ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar9);
                          if (in_r12 == 10) {
                            uVar24 = (uint)*(byte *)(iVar5 + 0x19);
joined_r0x0c23c7a2:
                            uVar24 = uVar24 - 0x30;
                            if (((9 < uVar24) ||
                                (bVar26 = CARRY4(uVar15 * 4,uVar15), uVar9 = uVar15 * 5,
                                uVar4 = uVar15 >> 0x1e, uVar13 = uVar15 * 10,
                                uVar15 = uVar24 + uVar13,
                                (iVar20 + (iVar20 << 2 | uVar4) + (uint)bVar26) * 2 +
                                (uint)CARRY4(uVar9,uVar9) +
                                ((int)uVar24 >> 0x1f) + (uint)CARRY4(uVar24,uVar13) != 0)) ||
                               (uVar15 == 0xffffffff)) goto FUN_0c224d80;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c23c350;
      }
    }
    else {
      param_3 = (int *)0x0;
      FUN_0ca3dfe4(0x2cbe1774,0xca8);
    }
    if (in_r12 != 1) goto FUN_0c224d80;
    uVar15 = 0;
  }
LAB_0c23c350:
  if ((uVar15 < (uint)param_3[10]) &&
     (puStack_40 = param_4, piStack_3c = param_3, iVar5 = FUN_0c23a8e8(param_1,param_3),
     param_3 = piStack_3c, param_4 = puStack_40, iVar5 != 0)) {
    return 0xffffffff;
  }
FUN_0c224d80:
  piStack_50 = (int *)param_7;
  uStack_48._4_4_ = param_7._4_4_;
  piStack_64 = (int *)param_8;
  uStack_5c = param_8._4_4_;
  piStack_68 = (int *)param_9;
  uStack_60 = param_9._4_4_;
  piVar12 = (int *)(param_10 | 0x20000);
  if (param_4 == (uint *)0xffffffff) {
    piStack_58 = (int *)(param_10 & 0x1800);
    uStack_4c = ((param_10 | 0x20000) ^ 7) & (int)(param_10 | 0x20000) >> 8 & 7 | (uint)piStack_58;
    puStack_40 = (uint *)(param_10 & 0x2000);
    uStack_48._0_4_ = param_10 & 0x400;
    uStack_54 = param_10 & 0x3a00;
    piVar7 = (int *)(param_10 & 0x101);
LAB_0c224dee:
    do {
      uVar24 = uStack_48._4_4_;
      uVar27 = CONCAT44(uStack_48._4_4_,piStack_50);
      iVar5 = param_3[4];
      piVar25 = (int *)(unaff_d9 >> 0x20);
      uVar15 = *(uint *)(iVar5 + ((param_5 & *(uint *)(iVar5 + 0x18)) + 1) * -4);
      while (uVar15 != 0) {
        iVar16 = uVar15 + 0x1fffffff;
        iVar20 = iVar5 + 0x30 + iVar16 * 8;
        if (param_5 == *(uint *)(iVar20 + 4)) {
          uVar15 = (uint)(*(byte *)(iVar20 + 3) >> 2);
          puVar19 = (uint *)(param_3[5] + iVar16 * 8);
          iVar5 = iVar20;
          if ((-1 < (int)((uint)*(byte *)(iVar20 + 3) << 0x1a)) || (puStack_40 == (uint *)0x0))
          goto LAB_0c224e2a;
          if (0xfffffff4 < uStack_48._4_4_) {
            *piStack_50 = *piStack_50 + 1;
          }
          iVar16 = FUN_0c22b8c4(param_1,&stack0xffffffd4,piStack_50,uStack_48._4_4_,0);
          if (iVar16 != 0) {
            return 0xffffffff;
          }
          if ((longlong)unaff_d9 < 0) {
            uVar28 = FUN_0ca9d318();
            uStack_48._4_4_ = (uint)((ulonglong)uVar28 >> 0x20);
            piStack_50 = (int *)uVar28;
            uVar15 = uStack_48._4_4_ & 0x7fffffff;
            if (uVar15 < 0x7ff00000 || 0x7ff00000 - uVar15 < (uint)(piStack_50 == (int *)0x0)) {
              uStack_48._4_4_ = uStack_48._4_4_ + 0x8007fff4;
            }
            else {
              uStack_48._4_4_ = 0xfffffff4;
              piStack_50 = (int *)0x0;
            }
          }
          else {
            uStack_48._4_4_ = 0;
            piStack_50 = piVar25;
          }
          iVar16 = param_3[4];
          uVar15 = *(uint *)(iVar16 + ((param_5 & *(uint *)(iVar16 + 0x18)) + 1) * -4);
          goto joined_r0x0c224f7e;
        }
        uVar15 = *(uint *)(iVar5 + 0x30 + iVar16 * 8) & 0x3ffffff;
      }
      unaff_d9 = ZEXT48(piVar25) << 0x20;
      if (-1 < (int)((uint)*(byte *)((int)param_3 + 5) << 0x1c)) {
FUN_0c224a78:
        uVar4 = uStack_48._4_4_;
        piVar23 = piStack_50;
        uVar24 = uStack_5c;
        uVar15 = uStack_60;
        piVar7 = piStack_64;
        piStack_3c = piStack_68;
        uVar13 = (uint)*(byte *)((int)param_3 + 5);
        uVar28 = CONCAT44(uStack_48._4_4_,(uint)uStack_48);
        if ((int)(uVar13 << 0x1d) < 0) {
          if (*(ushort *)((int)param_3 + 6) != 2) {
            uVar28 = uStack_48;
            if (8 < *(ushort *)((int)param_3 + 6) - 0x15) goto LAB_0c224b0e;
            uVar27 = FUN_0c2219d4(param_1,param_5);
            iVar5 = (int)(uVar27 >> 0x20);
            piVar25 = (int *)uVar27;
            if (iVar5 == 3) {
LAB_0c224b0c:
              uVar13 = (uint)*(byte *)((int)param_3 + 5);
              uVar28 = uStack_48;
              goto LAB_0c224b0e;
            }
            if (iVar5 == 6) {
              return 0xffffffff;
            }
            if ((0xfffffff4ffffffff < uVar27) &&
               (iVar20 = *piVar25, *piVar25 = iVar20 + -1, iVar20 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar25);
            }
            uVar10 = 0x2cbe20f0;
            goto FUN_0c2263e8;
          }
          if (-1 < (int)(uVar13 << 0x1c)) {
            iVar5 = FUN_0c21094c(param_1,&stack0xffffffd0);
            if (iVar5 == 0) goto LAB_0c224b0c;
LAB_0c224c6e:
            puStack_40 = (uint *)param_3[5];
            if (0xfffffff4 < puStack_40[1]) {
              *(int *)*puStack_40 = *(int *)*puStack_40 + 1;
            }
            FUN_0c221c0c(param_1,&stack0xffffffd4);
            uVar13 = (int)unaff_d9 + 1;
            if ((uint)(unaff_d9 >> 0x20) < uVar13) {
              if (-1 < (int)((uint)*(byte *)(param_3[4] + 0x33) << 0x1c)) {
                if ((int)(param_10 << 0x11) < 0) {
                  iVar5 = *(int *)(param_1 + 0x10);
                }
                else {
                  if ((param_10 & 0x8000) == 0) {
                    return 0;
                  }
                  iVar5 = *(int *)(param_1 + 0x10);
                  if (*(int *)(iVar5 + 0x8c) == 0) {
                    return 0;
                  }
                  if ((*(uint *)(*(int *)(iVar5 + 0x8c) + 0x28) & 1) == 0) {
                    return 0;
                  }
                }
                uVar10 = FUN_0c211018(iVar5,&piStack_50,0x32);
                FUN_0c22687c(param_1,0x2cbe1dd4,uVar10);
                return 0xffffffff;
              }
              if ((int)uVar13 < 0) {
                uStack_48 = FUN_0ca9d318();
                uVar9 = (uint)((ulonglong)uStack_48 >> 0x20);
                uVar13 = (uint)uStack_48;
                uVar14 = uVar9 & 0x7fffffff;
                if (uVar14 < 0x7ff00000 || 0x7ff00000 - uVar14 < (uint)(uVar13 == 0)) {
                  uVar9 = uVar9 + 0x8007fff4;
                }
                else {
                  uVar13 = 0;
                  uVar9 = 0xfffffff4;
                }
              }
              else {
                uVar9 = 0;
              }
              uVar14 = puStack_40[1];
              puStack_40[1] = uVar9;
              piVar25 = (int *)*puStack_40;
              *puStack_40 = uVar13;
              if ((0xfffffff4 < uVar14) && (iVar5 = *piVar25 + -1, *piVar25 = iVar5, iVar5 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              }
            }
            goto LAB_0c224b0c;
          }
          if (-1 < (int)param_5) {
            iVar5 = FUN_0c21094c(param_1,&stack0xffffffd0);
            if (iVar5 == 0) goto LAB_0c224b0c;
LAB_0c224c50:
            iVar5 = FUN_0c23a8e8(param_1,param_3);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            goto LAB_0c224c6e;
          }
          unaff_d9 = CONCAT44(piVar25,param_5) & 0xffffffff7fffffff;
          if (param_3[10] != (param_5 & 0x7fffffff)) goto LAB_0c224c50;
          if ((int)(uVar13 << 0x1f) < 0) {
            if (((param_10 & 0x1800) != 0) || (((uint)piVar12 & (int)piVar12 >> 8 & 7) != 7))
            goto LAB_0c224c50;
            if (0xfffffff4 < uStack_48._4_4_) {
              *piStack_50 = *piStack_50 + 1;
            }
            goto FUN_0c22c4f0;
          }
        }
        else {
LAB_0c224b0e:
          uStack_48 = uVar28;
          if ((int)(uVar13 << 0x1f) < 0) {
            if ((param_10 & 0x1800) == 0) {
              puVar19 = (uint *)FUN_0c23a698(param_1,param_3,param_5,param_10 & 7);
              if (puVar19 == (uint *)0x0) {
                return 0xffffffff;
              }
              if ((param_10 & 0x2000) != 0) {
                if (0xfffffff4 < uVar4) {
                  *piVar23 = *piVar23 + 1;
                }
                *puVar19 = (uint)piVar23;
                puVar19[1] = uVar4;
                return 1;
              }
              *puVar19 = 0;
              puVar19[1] = 3;
              return 1;
            }
            puVar19 = (uint *)FUN_0c23a698(param_1,param_3,param_5,param_10 & 5 | 0x10);
            if (puVar19 == (uint *)0x0) {
              return 0xffffffff;
            }
            *puVar19 = 0;
            if (((param_10 & 0x800) == 0) || (uVar24 != 0xffffffff)) goto LAB_0c224b64;
            uVar24 = (uint)*(ushort *)((int)piVar7 + 6);
            if (uVar24 != 0xd) {
              if (uVar24 == 0x29) {
                if (*(char *)(piVar7[8] + 0x10) == '\0') goto LAB_0c224b64;
              }
              else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar24 * 0x18 + 0x10) ==
                       0) goto LAB_0c224b64;
            }
            *piVar7 = *piVar7 + 1;
            *puVar19 = (uint)piVar7;
LAB_0c224b64:
            puVar19[1] = 0;
            if ((param_10 & 0x1000) == 0) {
              return 1;
            }
            if (uVar15 == 0xffffffff) {
              uVar15 = (uint)*(ushort *)((int)piStack_3c + 6);
              if (uVar15 != 0xd) {
                if (uVar15 == 0x29) {
                  if (*(char *)(piStack_3c[8] + 0x10) == '\0') {
                    return 1;
                  }
                }
                else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar15 * 0x18 + 0x10)
                         == 0) {
                  return 1;
                }
              }
              *piStack_3c = *piStack_3c + 1;
              puVar19[1] = (uint)piStack_3c;
              return 1;
            }
            return 1;
          }
        }
        uVar10 = 0x2cbe211c;
        goto FUN_0c2263e8;
      }
      uVar15 = (uint)*(ushort *)((int)param_3 + 6);
      if (uVar15 != 2) {
        if (8 < uVar15 - 0x15) goto FUN_0c224a78;
        if (-1 < (int)param_5) {
          uVar27 = FUN_0c2219d4(param_1,param_5);
          puVar19 = (uint *)(uVar27 >> 0x20);
          puVar18 = (uint *)uVar27;
          if (puVar19 == (uint *)0x3) goto FUN_0c224a78;
          if (puVar19 == (uint *)0x6) {
            return 0xffffffff;
          }
          if (puVar19 == (uint *)0x0) {
LAB_0c225368:
            uVar28 = FUN_0ca9d338();
            goto LAB_0c225370;
          }
          puVar8 = puVar19;
          if (0x11 < (int)puVar19 + 0xbU) {
            if (0xfffffff4ffffffff < uVar27) {
              *puVar18 = *puVar18 + 1;
              uVar28 = FUN_0c2217d4(param_1,puVar19,puVar18,puVar19);
              iVar5 = (int)((ulonglong)uVar28 >> 0x20);
              if (iVar5 == 6) {
                FUN_0c214a60(param_1,6,puVar18,puVar19);
                return 0xffffffff;
              }
              if (0x11 < iVar5 + 0xbU) {
                uVar28 = CONCAT44(iVar5 + 0x7ff8000c,(int)uVar28);
                goto LAB_0c225370;
              }
              if (iVar5 == 0) goto LAB_0c225368;
              FUN_0ca47fd4();
              goto LAB_0c225566;
            }
            uVar28 = CONCAT44(puVar19 + 0x1ffe0003,puVar18);
LAB_0c225370:
            uVar15 = (uint)((ulonglong)uVar28 >> 0x20);
            puVar22 = (uint *)uVar28;
            piStack_3c = (int *)(uVar15 & 0x7fffffff);
            puStack_40 = puVar22;
            uVar28 = FUN_0ca9d940(puVar22,piStack_3c,0xffffffff,0x7fefffff);
            puVar8 = (uint *)((ulonglong)uVar28 >> 0x20);
            if ((int)uVar28 == 0) {
              uVar28 = FUN_0ca9d92c(puStack_40,piStack_3c,0xffffffff,0x7fefffff);
              puVar8 = (uint *)((ulonglong)uVar28 >> 0x20);
              if ((int)uVar28 != 0) goto LAB_0c2254ee;
              uVar28 = FUN_0caa4820(puVar22);
              uVar28 = FUN_0ca9d8dc((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),puVar22,uVar15);
              puVar8 = (uint *)((ulonglong)uVar28 >> 0x20);
              if ((int)uVar28 != 0) {
                puVar22 = puVar18;
                if (0x11 < (int)puVar19 + 0xbU) {
                  puVar22 = puVar19 + 0x1ffe0003;
                }
                FUN_0c214a60(param_1,puVar8,puVar18);
                if (-1 < (int)puVar22) goto LAB_0c2254de;
                uVar10 = 0x2cbe21a0;
                goto FUN_0c2263e8;
              }
            }
          }
LAB_0c2254ee:
          FUN_0c214a60(param_1,puVar8,puVar18);
          uVar10 = 0x2cbe2158;
          goto FUN_0c2263e8;
        }
        param_5 = param_5 & 0x7fffffff;
        if (param_5 < *(uint *)(param_3[8] + 0x14) >> *(sbyte *)(uVar15 + 0x2cd8ae23)) {
          if (uStack_4c != 0) {
            uVar10 = 0x2cbe21c0;
            goto FUN_0c2263e8;
          }
          if (puStack_40 == (uint *)0x0) {
            return 1;
          }
          if (0xfffffff4 < uStack_48._4_4_) {
            *piStack_50 = *piStack_50 + 1;
          }
          piStack_3c = piVar12;
          switch(*(undefined2 *)((int)param_3 + 6)) {
          case 2:
            if ((uint)param_3[10] <= param_5) {
              if ((param_3[10] != param_5) || ((*(byte *)((int)param_3 + 5) & 9) != 9))
              goto LAB_0c23b860;
              iVar5 = *(int *)(param_3[4] + 0x2c);
              goto joined_r0x0c23b83e;
            }
            break;
          default:
            goto LAB_0c23b860;
          case 8:
            if ((uint)param_3[10] <= param_5) goto LAB_0c23b860;
            break;
          case 0x15:
            goto code_r0x0c23b7ca;
          case 0x16:
          case 0x17:
            iVar5 = FUN_0c221c0c(param_1,&stack0xffffffcc,piStack_50,uStack_48._4_4_);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            if (param_5 < (uint)param_3[10]) {
              *(char *)(param_3[9] + param_5) = (char)param_10;
              return 1;
            }
            goto code_r0x0c23b9d4;
          case 0x18:
          case 0x19:
            iVar5 = FUN_0c221c0c(param_1,&stack0xffffffcc,piStack_50,uStack_48._4_4_);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            if (param_5 < (uint)param_3[10]) {
              *(short *)(param_3[9] + param_5 * 2) = (short)param_10;
              return 1;
            }
            goto code_r0x0c23b9d4;
          case 0x1a:
          case 0x1b:
            iVar5 = FUN_0c221c0c(param_1,&stack0xffffffcc,piStack_50,uStack_48._4_4_);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            if (param_5 < (uint)param_3[10]) {
              *(int **)(param_3[9] + param_5 * 4) = piVar12;
              return 1;
            }
            goto code_r0x0c23b9d4;
          case 0x1c:
            iVar5 = FUN_0c221b90(param_1,&stack0xffffffd0,piStack_50,uStack_48._4_4_);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            if (param_5 < (uint)param_3[10]) {
              uVar10 = FUN_0ca9d9fc(0,piVar25);
              *(undefined4 *)(param_3[9] + param_5 * 4) = uVar10;
              return 1;
            }
            goto code_r0x0c23b9d4;
          case 0x1d:
            iVar5 = FUN_0c221b90(param_1,&stack0xffffffd0,piStack_50,uStack_48._4_4_);
            if (iVar5 != 0) {
              return 0xffffffff;
            }
            if (param_5 < (uint)param_3[10]) {
              puVar6 = (undefined4 *)(param_3[9] + param_5 * 8);
              *puVar6 = 0;
              puVar6[1] = piVar25;
              return 1;
            }
            goto code_r0x0c23b9d4;
          }
          iVar5 = param_3[9];
          iVar20 = iVar5 + param_5 * 8;
          uVar15 = *(uint *)(iVar20 + 4);
          piVar12 = *(int **)(iVar5 + param_5 * 8);
          *(int **)(iVar5 + param_5 * 8) = piStack_50;
          *(uint *)(iVar20 + 4) = uStack_48._4_4_;
          if (uVar15 < 0xfffffff5) {
            return 1;
          }
          iVar5 = *piVar12 + -1;
          *piVar12 = iVar5;
          if (0 < iVar5) {
            return 1;
          }
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          return 1;
        }
LAB_0c2254de:
        uVar10 = 0x2cbe217c;
        goto FUN_0c2263e8;
      }
      if ((-1 < (int)param_5) || (uVar15 = param_5 & 0x7fffffff, (uint)param_3[10] <= uVar15))
      goto FUN_0c224a78;
      if (uStack_4c == 0) {
        if (puStack_40 == (uint *)0x0) {
          return 1;
        }
        iVar5 = param_3[9];
        puVar6 = (undefined4 *)(iVar5 + uVar15 * 8);
        if (0xfffffff4 < uStack_48._4_4_) {
          *piStack_50 = *piStack_50 + 1;
        }
        uVar10 = *puVar6;
        uVar21 = puVar6[1];
        *(int **)(iVar5 + uVar15 * 8) = piStack_50;
        puVar6[1] = uStack_48._4_4_;
        FUN_0c214a60(param_1,puVar6,uVar10,uVar21);
        return 1;
      }
      iVar5 = FUN_0c23a8e8(param_1,param_3);
    } while (iVar5 == 0);
  }
  else {
    FUN_0c22687c(param_1,0x2cbe2f54);
  }
  return 0xffffffff;
joined_r0x0c224f7e:
  if (uVar15 == 0) {
    FUN_0ca3dfe4(0x2cbe1774,0x240f,0);
    puVar19 = (uint *)0x0;
    uVar24 = extraout_r1;
    goto LAB_0c225062;
  }
  iVar17 = uVar15 + 0x1fffffff;
  iVar5 = iVar16 + 0x30 + iVar17 * 8;
  if (param_5 == *(uint *)(iVar5 + 4)) goto code_r0x0c224f8e;
  uVar15 = *(uint *)(iVar16 + 0x30 + iVar17 * 8) & 0x3ffffff;
  goto joined_r0x0c224f7e;
code_r0x0c23b7ca:
  iVar5 = (int)(uVar27 >> 0x20);
  uVar10 = (undefined4)uVar27;
  if (0x11 < iVar5 + 0xbU) {
    iVar5 = iVar5 + 0x7ff8000c;
    iVar20 = FUN_0ca9d940(uVar10,iVar5,uVar10);
    uVar3 = 0;
    if ((iVar20 == 0) && (iVar20 = FUN_0ca9d8f0(uVar10,iVar5,0,0), iVar20 == 0)) {
      iVar5 = FUN_0ca9d92c(uVar10,iVar5,0,0x406fe000);
      if (iVar5 == 0) {
        uVar3 = FUN_0caa4928(uVar10);
      }
      else {
        uVar3 = 0xff;
      }
    }
code_r0x0c23b812:
    if (param_5 < (uint)param_3[10]) {
      *(undefined1 *)(param_3[9] + param_5) = uVar3;
      return 1;
    }
code_r0x0c23b9d4:
    uVar10 = 0x2cbe29ac;
    piVar12 = piStack_3c;
FUN_0c2263e8:
    if (((int)piVar12 << 0x11 < 0) ||
       (((uVar15 = (uint)piVar12 & 0x8000, uVar15 != 0 &&
         (uVar15 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), uVar15 != 0)) &&
        (uVar15 = *(uint *)(uVar15 + 0x28) & 1, uVar15 != 0)))) {
      FUN_0c226198(param_1,4,uVar10);
      uVar15 = 0xffffffff;
    }
    return uVar15;
  }
  if (uVar27 < 0x400000000) {
    uVar21 = UnsignedSaturate(uVar10,8);
    uVar3 = (undefined1)uVar21;
    UnsignedDoesSaturate(uVar10,8);
    goto code_r0x0c23b812;
  }
  uVar27 = FUN_0c2217d4(param_1,uVar10,uVar10,iVar5);
  if ((int)(uVar27 >> 0x20) == 6) {
    return 0xffffffff;
  }
  goto code_r0x0c23b7ca;
joined_r0x0c23b83e:
  if (iVar5 == 0) goto FUN_0c22c4f0;
  if (*(short *)(iVar5 + 6) == 2) {
    if (-1 < (int)((uint)*(byte *)(iVar5 + 5) << 0x1c)) goto LAB_0c23b860;
  }
  else if ((*(short *)(iVar5 + 6) != 1) || (*(char *)(*(int *)(iVar5 + 0x10) + 0x11) != '\0')) {
LAB_0c23b860:
    puStack_40 = (uint *)piStack_50;
    iVar5 = FUN_0c21b398(param_1,piStack_50,param_5,0);
    if (iVar5 == 0) {
      if ((0xfffffff4 < uVar24) && (iVar5 = *puStack_40, *puStack_40 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),puStack_40,puStack_40,uVar24);
      }
      return 0xffffffff;
    }
    piStack_50 = piStack_3c;
    uStack_54 = uVar24;
    uStack_60 = iVar5;
    piStack_58 = (int *)puStack_40;
    uVar15 = FUN_0c23b1cc(param_1,puStack_40,param_3,0xffffffff);
    if (iVar5 < 0xd4) {
      return uVar15;
    }
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar5);
    return uVar15;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x10) + 0x2c);
  goto joined_r0x0c23b83e;
code_r0x0c224f8e:
  puVar19 = (uint *)(param_3[5] + iVar17 * 8);
  uVar15 = (uint)(*(byte *)(iVar5 + 3) >> 2);
LAB_0c224e2a:
  iVar20 = iVar5;
  if ((int *)(uVar15 & 1) != (int *)0x0) goto LAB_0c224e70;
  if ((piVar7 == (int *)0x101) ||
     (((uint)uStack_48 != 0 && ((int)(((uint)piVar12 ^ uVar15) << 0x1d) < 0)))) goto LAB_0c224f28;
  if (uStack_54 == 0) goto LAB_0c224e70;
  piVar25 = piStack_58;
  if (piStack_58 != (int *)0x0) {
    piVar25 = (int *)0x1;
  }
  if (piVar25 != (int *)(uint)((uVar15 & 0x30) == 0x10)) goto LAB_0c224f28;
  if (piStack_58 == (int *)0x0) {
    if ((uVar15 & 0x30) != 0x10) {
      if ((-1 < (int)(uVar15 << 0x1e)) && ((~(uint)piVar12 & 0x202) == 0)) goto LAB_0c224f28;
      goto LAB_0c224e70;
    }
LAB_0c2252c2:
    iVar5 = iVar20;
    uVar28 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
    uVar24 = (uint)((ulonglong)uVar28 >> 0x20);
    if ((int)uVar28 != 0) {
      return 0xffffffff;
    }
    if (*puVar19 != 0) {
      FUN_0c214a60(param_1,uVar24,*puVar19,0xffffffff);
      uVar24 = extraout_r1_01;
    }
    if (puVar19[1] != 0) {
      FUN_0c214a60(param_1,uVar24,puVar19[1],0xffffffff);
      uVar24 = extraout_r1_02;
    }
    *(byte *)(iVar5 + 3) =
         *(byte *)(iVar5 + 3) & 3 |
         (byte)((((uint)*(byte *)(iVar5 + 3) << 0x18) >> 0x1a & 0xd) << 2);
    *puVar19 = 0;
    puVar19[1] = 3;
    uVar15 = (uint)(*(byte *)(iVar5 + 3) >> 2);
    iVar20 = iVar5;
    if ((uVar15 & 0x30) == 0x20) {
LAB_0c22544c:
      if (puStack_40 != (uint *)0x0) {
        piVar7 = (int *)(uint)*(ushort *)((int)param_3 + 6);
        uVar15 = *puVar19;
        if (piVar7 == (int *)0xb) {
          uVar28 = FUN_0c21609c(param_1,0xb,piStack_50,uStack_48._4_4_,
                                **(undefined4 **)(uVar15 + 0x10),
                                (*(undefined4 **)(uVar15 + 0x10))[1]);
          piVar7 = (int *)((ulonglong)uVar28 >> 0x20);
          if ((int)uVar28 == 0) {
LAB_0c224f28:
            uVar10 = 0x2cbe2138;
            goto FUN_0c2263e8;
          }
          uVar15 = *puVar19;
        }
        puVar18 = *(uint **)(uVar15 + 0x10);
        if (0xfffffff4 < uStack_48._4_4_) {
          *piStack_50 = *piStack_50 + 1;
          piVar7 = piStack_50;
        }
        uVar15 = *puVar18;
        uVar24 = puVar18[1];
        *puVar18 = (uint)piStack_50;
        puVar18[1] = uStack_48._4_4_;
        FUN_0c214a60(param_1,piVar7,uVar15,uVar24);
      }
      if ((param_10 & 0x202) == 0x200) {
        iVar5 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        uVar15 = *puVar19;
        piVar7 = (int *)**(uint **)(uVar15 + 0x10);
        uVar24 = (*(uint **)(uVar15 + 0x10))[1];
        if (0xfffffff4 < uVar24) {
          *piVar7 = *piVar7 + 1;
          uVar15 = *puVar19;
        }
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),uVar15);
        *puVar19 = (uint)piVar7;
        puVar19[1] = uVar24;
        unaff_r10 = ((uint)*(byte *)(iVar20 + 3) << 0x18) >> 0x1a & 0xd;
        *(byte *)(iVar20 + 3) = *(byte *)(iVar20 + 3) & 3 | (byte)(unaff_r10 << 2);
        goto LAB_0c225008;
      }
    }
    else {
LAB_0c22531a:
      if ((uVar15 & 8) != 0) {
        if (puStack_40 != (uint *)0x0) {
          if (0xfffffff4 < uStack_48._4_4_) {
            *piStack_50 = *piStack_50 + 1;
          }
          uVar15 = FUN_0c23aeb8(param_1,param_3,piStack_50,uStack_48._4_4_,piVar12);
          goto LAB_0c2251d2;
        }
LAB_0c2251d0:
        uVar15 = 1;
LAB_0c2251d2:
        if ((param_10 & 0x202) != 0x200) {
          return uVar15;
        }
        iVar5 = param_3[4];
        bVar1 = *(byte *)(iVar5 + 0x33);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          iVar20 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
          if (iVar20 != 0) {
            return 0xffffffff;
          }
          *(byte *)(iVar5 + 0x33) = *(byte *)(iVar5 + 0x33) & 3 | (byte)((bVar1 >> 2 & 0x3d) << 2);
          return uVar15;
        }
        return uVar15;
      }
      if (puStack_40 != (uint *)0x0) {
        FUN_0c214a60(param_1,uVar24,*puVar19,puVar19[1]);
        if (0xfffffff4 < uStack_48._4_4_) {
          *piStack_50 = *piStack_50 + 1;
        }
        *puVar19 = (uint)piStack_50;
        puVar19[1] = uStack_48._4_4_;
      }
LAB_0c22540e:
      if ((int)(param_10 << 0x16) < 0) {
        uVar15 = (uint)(*(byte *)(iVar5 + 3) >> 2);
        unaff_r10 = uVar15 & 0xfffffffd | param_10 & 2;
        if (uVar15 != unaff_r10) {
          iVar5 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          *(byte *)(iVar20 + 3) = *(byte *)(iVar20 + 3) & 3 | (byte)(unaff_r10 << 2);
        }
        goto LAB_0c225008;
      }
    }
LAB_0c225280:
    unaff_r10 = (uint)(*(byte *)(iVar5 + 3) >> 2);
  }
  else {
LAB_0c224e70:
    uVar24 = uVar15 & 0x30;
    if (uVar24 == 0x30) {
      unaff_d9 = CONCAT44(iVar5,iVar5);
      iVar20 = FUN_0c236d60(param_1,param_3,&stack0xffffffd4);
      if (iVar20 != 0) {
        return 0xffffffff;
      }
      uVar28 = (**(code **)((*puVar19 & 3) * 4 + 0x2cd8a404))
                         (*puVar19 & 0xfffffffc,param_3,param_5,puVar19[1]);
      unaff_r10 = (uint)((ulonglong)uVar28 >> 0x20);
      FUN_0c2171ec(*puVar19 & 0xfffffffc);
      *(byte *)(iVar5 + 3) =
           *(byte *)(iVar5 + 3) & 3 | (byte)((((uint)*(byte *)(iVar5 + 3) << 0x1a) >> 0x1c) << 2);
      if (unaff_r10 == 6) {
        *puVar19 = 0;
        puVar19[1] = 3;
        return 0xffffffff;
      }
      *(undefined8 *)puVar19 = uVar28;
      goto LAB_0c224dee;
    }
    unaff_r10 = uVar15;
    piVar7 = (int *)(uVar15 & 1);
    if (uStack_54 == 0) goto LAB_0c225008;
LAB_0c225062:
    piVar25 = piStack_64;
    if (piStack_58 == (int *)0x0) {
      if (uVar24 == 0x10) goto LAB_0c2252c2;
      if (uVar24 == 0x20) goto LAB_0c22544c;
      if ((uVar15 & 3) != 0) goto LAB_0c22531a;
      if (puStack_40 != (uint *)0x0) {
LAB_0c225566:
        iVar5 = FUN_0c21609c(param_1,puVar19[1],piStack_50,uStack_48._4_4_,*puVar19,puVar19[1]);
        if (iVar5 != 0) {
          return 1;
        }
        goto LAB_0c224f28;
      }
      if ((int)(uVar15 << 0x1c) < 0) goto LAB_0c2251d0;
      goto LAB_0c22540e;
    }
    if (uStack_5c == 0xffffffff) {
      uVar28 = FUN_0c210e74(param_1,uVar24,piStack_64);
      uVar24 = (uint)((ulonglong)uVar28 >> 0x20);
      if ((int)uVar28 == 0) {
        piVar25 = (int *)0x0;
      }
    }
    else {
      piVar25 = (int *)0x0;
    }
    piVar23 = piStack_68;
    if (uStack_60 == 0xffffffff) {
      uVar28 = FUN_0c210e74(param_1,uVar24,piStack_68);
      uVar24 = (uint)((ulonglong)uVar28 >> 0x20);
      if ((int)uVar28 == 0) {
        piVar23 = (int *)0x0;
      }
    }
    else {
      piVar23 = (int *)0x0;
    }
    if (uVar24 == 0x10) {
      if (piVar7 != (int *)0x0) {
        uVar15 = param_10 & 0x1000;
        if ((param_10 & 0x800) == 0) goto LAB_0c225100;
        piVar11 = (int *)*puVar19;
LAB_0c225224:
        if (piVar11 != (int *)0x0) {
          FUN_0c214a60(param_1,piVar7,piVar11,0xffffffff);
          piVar7 = extraout_r1_00;
        }
        goto LAB_0c225230;
      }
      if ((param_10 & 0x800) != 0) {
        if ((int *)*puVar19 != piVar25) goto LAB_0c224f28;
        piVar11 = piVar25;
        if ((param_10 & 0x1000) == 0) {
          uVar15 = 0;
        }
        else {
          if ((int *)puVar19[1] != piVar23) goto LAB_0c224f28;
          uVar15 = 0x1000;
        }
        goto LAB_0c225224;
      }
      piVar7 = (int *)(param_10 << 0x13);
      if (-1 < (int)piVar7) goto LAB_0c225008;
      piVar25 = (int *)puVar19[1];
      if (piVar23 != piVar25) goto LAB_0c224f28;
    }
    else {
      uVar28 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
      if ((int)uVar28 != 0) {
        return 0xffffffff;
      }
      if ((((uint)*(byte *)(iVar20 + 3) << 0x18) >> 0x1a & 0x30) == 0x20) {
        FUN_0c21752c(*(undefined4 *)(param_1 + 0x10),*puVar19);
      }
      else {
        FUN_0c214a60(param_1,(int)((ulonglong)uVar28 >> 0x20),*puVar19,puVar19[1]);
      }
      *(byte *)(iVar20 + 3) =
           *(byte *)(iVar20 + 3) & 3 |
           (byte)((((uint)*(byte *)(iVar20 + 3) << 0x18) >> 0x1a & 5 | 0x10) << 2);
      *puVar19 = 0;
      puVar19[1] = 0;
      uVar15 = param_10 & 0x1000;
      piVar7 = piVar12;
      iVar5 = iVar20;
      if ((int)(param_10 << 0x14) < 0) {
LAB_0c225230:
        if ((piVar25 != (int *)0x0) && (0xfffffff4 < uStack_5c)) {
          *piStack_64 = *piStack_64 + 1;
        }
        *puVar19 = (uint)piVar25;
      }
LAB_0c225100:
      if (uVar15 == 0) goto LAB_0c225280;
      piVar25 = (int *)puVar19[1];
    }
    if (piVar25 != (int *)0x0) {
      FUN_0c214a60(param_1,piVar7,piVar25,0xffffffff);
    }
    if ((piVar23 != (int *)0x0) && (0xfffffff4 < uStack_60)) {
      *piStack_68 = *piStack_68 + 1;
    }
    puVar19[1] = (uint)piVar23;
    unaff_r10 = (uint)(*(byte *)(iVar5 + 3) >> 2);
  }
LAB_0c225008:
  uVar15 = (param_10 << 0x17) >> 0x1f;
  if ((uint)uStack_48 != 0) {
    uVar15 = uVar15 | 4;
  }
  uVar15 = ((uint)piVar12 ^ unaff_r10) & uVar15;
  if (uVar15 != 0) {
    iVar5 = FUN_0c236d60(param_1,param_3,&stack0xffffffd0);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    *(byte *)(iVar20 + 3) = *(byte *)(iVar20 + 3) & 3 | (byte)(((uVar15 ^ unaff_r10) & 0x3f) << 2);
  }
  return 1;
FUN_0c22c4f0:
  uVar15 = uStack_48._4_4_;
  piVar12 = piStack_50;
  puVar19 = (uint *)param_3[5];
  iVar5 = param_3[10];
  uVar24 = iVar5 + 1;
  if ((puVar19[1] == 0) && (*puVar19 < uVar24)) {
    if ((int)((uint)*(byte *)(param_3[4] + 0x33) << 0x1c) < 0) {
      *puVar19 = uVar24;
      goto LAB_0c22c516;
    }
    if ((0xfffffff4 < uStack_48._4_4_) &&
       (iVar5 = *piStack_50, *piStack_50 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((int)(param_10 << 0x11) < 0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((param_10 & 0x8000) == 0) {
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar5 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar5 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    uVar10 = FUN_0c211018(iVar5,&piStack_68,0x32);
    FUN_0c22687c(param_1,0x2cbe1dd4,uVar10);
LAB_0c22c58a:
    uVar4 = 0xffffffff;
  }
  else {
LAB_0c22c516:
    iVar20 = param_3[9];
    if ((uint)param_3[8] < uVar24) {
      uVar4 = (uint)(param_3[8] * 3) >> 1;
      if ((int)uVar4 < (int)uVar24) {
        uVar4 = uVar24;
      }
      iVar20 = FUN_0c22c4ac(param_1,iVar20,uVar4 << 3,&piStack_68);
      if (iVar20 == 0) {
        FUN_0c214a60(param_1,0,piVar12,uVar15);
        goto LAB_0c22c58a;
      }
      param_3[9] = iVar20;
      param_3[8] = uVar4 + ((uint)piStack_68 >> 3);
    }
    uVar4 = 1;
    *(int **)(iVar20 + iVar5 * 8) = piVar12;
    *(uint *)(iVar20 + iVar5 * 8 + 4) = uVar15;
    param_3[10] = uVar24;
  }
  return uVar4;
}


