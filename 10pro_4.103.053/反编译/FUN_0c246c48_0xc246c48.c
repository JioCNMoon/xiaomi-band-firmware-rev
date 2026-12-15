// FUN_0c246c48 @ 0xc246c48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c213c4a) */
/* WARNING: Removing unreachable block (ram,0x0c213c50) */
/* WARNING: Removing unreachable block (ram,0x0c213c52) */
/* WARNING: Removing unreachable block (ram,0x0c213dd8) */
/* WARNING: Removing unreachable block (ram,0x0c213c58) */

undefined8 FUN_0c246c48(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *extraout_r1;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  byte *extraout_r1_03;
  byte *extraout_r1_04;
  int iVar8;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int *piVar13;
  ushort *puVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  int unaff_r4;
  int unaff_r5;
  int iVar21;
  byte *pbVar22;
  int unaff_r6;
  undefined1 *puVar23;
  undefined1 *unaff_r7;
  undefined4 uVar24;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar25;
  int unaff_r11;
  ushort *puVar26;
  uint uVar27;
  int in_lr;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined4 *puVar32;
  uint uStack_6c;
  byte *in_stack_ffffffc4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 auStack_18 [4];
  
  puVar23 = auStack_18;
  if (param_4 != -1) goto LAB_0c246c54;
  uVar9 = (uint)*(ushort *)(param_3 + 6);
  if (uVar9 == 0xd) goto LAB_0c246c94;
  if (uVar9 == 0x29) {
    if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) == '\0') goto LAB_0c246c54;
    iVar21 = 0x2cbe2b3c;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar9 * 0x18 + 0x10) == 0) {
LAB_0c246c54:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      return 0x600000000;
    }
    if (uVar9 == 0x2d) {
LAB_0c246c94:
      iVar21 = *(int *)(param_3 + 0x20);
      if (((int)((uint)*(byte *)(iVar21 + 0x12) << 0x1d) < 0) &&
         (pbVar10 = *(byte **)(iVar21 + 0x54), pbVar10 != (byte *)0x0)) {
        iVar21 = *(int *)(iVar21 + 0x48);
        pbVar22 = pbVar10 + iVar21;
        pbVar19 = pbVar10;
        if (pbVar10 < pbVar22) {
          do {
            pbVar18 = pbVar19 + 1;
            if ((char)*pbVar19 < '\0') {
              uVar9 = (int)pbVar19 - (int)pbVar10;
              goto joined_r0x0c231116;
            }
            pbVar19 = pbVar18;
          } while (pbVar22 != pbVar18);
          uVar9 = (int)pbVar22 - (int)pbVar10;
          pbVar19 = pbVar22;
joined_r0x0c231116:
          if (0x3fffffff < uVar9) {
            puStack_1c = &stack0xfffffff8;
            uVar29 = FUN_0c226198(param_1,6,0x2cbe1ccc);
            return uVar29;
          }
        }
        else {
          uVar9 = 0;
        }
        if (pbVar22 != pbVar19) {
          iStack_28 = 0;
          iStack_24 = 0;
          iStack_30 = 0;
          iStack_2c = iVar21;
          iVar21 = FUN_0c230b48(param_1,iVar21);
          if (iVar21 == 0) {
            (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,0);
            return 0x600000000;
          }
          FUN_0c22e870(&stack0xffffffc8,pbVar10,uVar9);
          iVar6 = iStack_30;
          iVar8 = iStack_2c;
joined_r0x0c23114e:
          while( true ) {
            iStack_30 = iVar6;
            iStack_2c = iVar8;
            if (pbVar22 <= pbVar19) {
              uVar29 = FUN_0c212220(&stack0xffffffc8);
              return uVar29;
            }
            bVar1 = *pbVar19;
            if ((char)*pbVar19 < '\0') break;
            if ((iVar6 < iVar8) ||
               (iVar6 = FUN_0c22e6d4(&stack0xffffffc8,iVar6 + 1,bVar1), iVar6 == 0)) {
              if (iStack_28 == 0) {
                *(byte *)(iVar21 + iStack_30 + 0x10) = bVar1;
                iStack_30 = iStack_30 + 1;
              }
              else {
                *(ushort *)(iVar21 + (iStack_30 + 8) * 2) = (ushort)bVar1;
                iStack_30 = iStack_30 + 1;
              }
            }
            pbVar19 = pbVar19 + 1;
            iVar6 = iStack_30;
            iVar8 = iStack_2c;
          }
          uVar9 = FUN_0c277048(pbVar19,(int)pbVar22 - (int)pbVar19,&stack0xffffffc4);
          pbVar10 = in_stack_ffffffc4;
          if (0xffff < uVar9) {
            if (uVar9 < 0x110000) {
              if ((iVar6 < iVar8) && (iStack_28 != 0)) {
                iStack_30 = iVar6 + 1;
                *(short *)(iVar21 + (iVar6 + 8) * 2) = (short)(uVar9 - 0x10000 >> 10) + -0x2800;
              }
              else {
                FUN_0c22ea20(&stack0xffffffc8);
                iVar8 = iStack_2c;
              }
              uVar9 = (uVar9 & 0x3ff) + 0xdc00;
              iVar6 = iStack_30;
            }
            else {
              pbVar10 = pbVar19;
              if (pbVar19 < pbVar22) {
                do {
                  pbVar18 = pbVar19 + 1;
                  if (0x3f < (*pbVar19 ^ 0x80)) {
                    pbVar10 = pbVar19;
                    if ((pbVar19 < pbVar22) && (pbVar10 = pbVar19 + 1, pbVar10 < pbVar22))
                    goto LAB_0c23127e;
                    break;
                  }
                  pbVar19 = pbVar18;
                  pbVar10 = pbVar22;
                } while (pbVar18 != pbVar22);
              }
LAB_0c23124a:
              uVar9 = 0xfffd;
            }
          }
          goto LAB_0c23119e;
        }
        if (0 < iVar21) {
          iVar6 = FUN_0c230b48(param_1,iVar21);
          if (iVar6 == 0) {
            return 0x600000000;
          }
          func_0x0c595e30(iVar6 + 0x10,pbVar10,iVar21);
          *(undefined1 *)(iVar6 + iVar21 + 0x10) = 0;
          return CONCAT44(0xfffffff9,iVar6);
        }
        if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
          piVar13 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
          *piVar13 = *piVar13 + 1;
          return CONCAT44(0xfffffff9,piVar13);
        }
        iVar6 = 0;
        uVar29 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
        pbVar10 = (byte *)((ulonglong)uVar29 >> 0x20);
        iVar21 = (int)uVar29;
        uVar9 = (int)pbVar22 >> 0x1d;
        if (((iVar6 == 0) || (9 < *pbVar10 - 0x30)) &&
           (uVar29 = FUN_0c210f7c(*(undefined4 *)(iVar21 + 0x10),pbVar10,iVar6), (int)uVar29 != 0))
        {
          return uVar29;
        }
        uVar29 = FUN_0c2310e4(iVar21,pbVar10,iVar6);
        pbVar10 = (byte *)uVar29;
        if ((int)((ulonglong)uVar29 >> 0x20) == 6) {
          return 0x600000000;
        }
        puVar7 = *(undefined4 **)(iVar21 + 0x10);
        uVar20 = *(uint *)(pbVar10 + 4) & 0x7fffffff;
        if ((uVar20 + 0x7fffffff & 0x7fffffff) < 10) {
          if ((char)pbVar10[7] < '\0') {
            uVar16 = (uint)*(ushort *)(pbVar10 + 0x10);
          }
          else {
            uVar16 = (uint)pbVar10[0x10];
          }
          uVar27 = uVar16 - 0x30;
          if (uVar27 < 10) {
            if (uVar16 == 0x30) {
              if (uVar20 == 1) {
                uVar27 = 0x80000000;
                goto LAB_0c214180;
              }
            }
            else {
              if (uVar20 == 1) {
                uVar27 = uVar27 | 0x80000000;
                goto LAB_0c214180;
              }
              if ((char)pbVar10[7] < '\0') {
                if (*(ushort *)(pbVar10 + 0x12) - 0x30 < 10) {
                  lVar2 = (ulonglong)uVar27 * 10 +
                          (longlong)(int)(*(ushort *)(pbVar10 + 0x12) - 0x30);
                  uVar27 = (uint)lVar2;
                  if (uVar20 != 2) {
                    uVar16 = *(ushort *)(pbVar10 + 0x14) - 0x30;
                    if (9 < uVar16) goto code_r0x0c213b7e;
                    lVar2 = lVar2 * 5;
                    uVar17 = (uint)lVar2;
                    uVar27 = uVar16 + uVar17 * 2;
                    iVar21 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar17,uVar17) +
                             ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar17 * 2);
                    if (uVar20 != 3) {
                      uVar16 = *(ushort *)(pbVar10 + 0x16) - 0x30;
                      if (9 < uVar16) goto code_r0x0c213b7e;
                      bVar28 = CARRY4(uVar27 * 4,uVar27);
                      uVar4 = uVar27 * 5;
                      uVar17 = uVar27 >> 0x1e;
                      uVar3 = uVar27 * 10;
                      uVar27 = uVar16 + uVar3;
                      iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                               (uint)CARRY4(uVar4,uVar4) +
                               ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                      if (uVar20 != 4) {
                        uVar16 = *(ushort *)(pbVar10 + 0x18) - 0x30;
                        if (9 < uVar16) goto code_r0x0c213b7e;
                        uVar17 = uVar27 >> 0x1e;
                        bVar28 = CARRY4(uVar27 * 4,uVar27);
                        uVar4 = uVar27 * 5;
                        uVar3 = uVar27 * 10;
                        uVar27 = uVar16 + uVar3;
                        iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                        if (uVar20 != 5) {
                          uVar16 = *(ushort *)(pbVar10 + 0x1a) - 0x30;
                          if (9 < uVar16) goto code_r0x0c213b7e;
                          bVar28 = CARRY4(uVar27 * 4,uVar27);
                          uVar4 = uVar27 * 5;
                          uVar17 = uVar27 >> 0x1e;
                          uVar3 = uVar27 * 10;
                          uVar27 = uVar16 + uVar3;
                          iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                          if (uVar20 != 6) {
                            uVar16 = *(ushort *)(pbVar10 + 0x1c) - 0x30;
                            if (9 < uVar16) goto code_r0x0c213b7e;
                            uVar17 = uVar27 >> 0x1e;
                            bVar28 = CARRY4(uVar27 * 4,uVar27);
                            uVar4 = uVar27 * 5;
                            uVar3 = uVar27 * 10;
                            uVar27 = uVar16 + uVar3;
                            iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                            if (uVar20 != 7) {
                              uVar16 = *(ushort *)(pbVar10 + 0x1e) - 0x30;
                              if (9 < uVar16) goto code_r0x0c213b7e;
                              bVar28 = CARRY4(uVar27 * 4,uVar27);
                              uVar4 = uVar27 * 5;
                              uVar17 = uVar27 >> 0x1e;
                              uVar3 = uVar27 * 10;
                              uVar27 = uVar16 + uVar3;
                              iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                              if (uVar20 != 8) {
                                uVar16 = *(ushort *)(pbVar10 + 0x20) - 0x30;
                                if (9 < uVar16) goto code_r0x0c213b7e;
                                uVar17 = uVar27 >> 0x1e;
                                bVar28 = CARRY4(uVar27 * 4,uVar27);
                                uVar4 = uVar27 * 5;
                                uVar3 = uVar27 * 10;
                                uVar27 = uVar16 + uVar3;
                                iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                         (uint)CARRY4(uVar4,uVar4) +
                                         ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                                if (uVar20 == 10) {
                                  uVar20 = (uint)*(ushort *)(pbVar10 + 0x22);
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
              else if (pbVar10[0x11] - 0x30 < 10) {
                lVar2 = (ulonglong)uVar27 * 10 + (longlong)(int)(pbVar10[0x11] - 0x30);
                uVar27 = (uint)lVar2;
                if (uVar20 != 2) {
                  uVar16 = pbVar10[0x12] - 0x30;
                  if (9 < uVar16) goto code_r0x0c213b7e;
                  lVar2 = lVar2 * 5;
                  uVar17 = (uint)lVar2;
                  uVar27 = uVar16 + uVar17 * 2;
                  iVar21 = (int)((ulonglong)lVar2 >> 0x20) * 2 + (uint)CARRY4(uVar17,uVar17) +
                           ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar17 * 2);
                  if (uVar20 != 3) {
                    uVar16 = pbVar10[0x13] - 0x30;
                    if (9 < uVar16) goto code_r0x0c213b7e;
                    bVar28 = CARRY4(uVar27 * 4,uVar27);
                    uVar4 = uVar27 * 5;
                    uVar17 = uVar27 >> 0x1e;
                    uVar3 = uVar27 * 10;
                    uVar27 = uVar16 + uVar3;
                    iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                             (uint)CARRY4(uVar4,uVar4) +
                             ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                    if (uVar20 != 4) {
                      uVar16 = pbVar10[0x14] - 0x30;
                      if (9 < uVar16) goto code_r0x0c213b7e;
                      uVar17 = uVar27 >> 0x1e;
                      bVar28 = CARRY4(uVar27 * 4,uVar27);
                      uVar4 = uVar27 * 5;
                      uVar3 = uVar27 * 10;
                      uVar27 = uVar16 + uVar3;
                      iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                               (uint)CARRY4(uVar4,uVar4) +
                               ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                      if (uVar20 != 5) {
                        uVar16 = pbVar10[0x15] - 0x30;
                        if (9 < uVar16) goto code_r0x0c213b7e;
                        bVar28 = CARRY4(uVar27 * 4,uVar27);
                        uVar4 = uVar27 * 5;
                        uVar17 = uVar27 >> 0x1e;
                        uVar3 = uVar27 * 10;
                        uVar27 = uVar16 + uVar3;
                        iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                 (uint)CARRY4(uVar4,uVar4) +
                                 ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                        if (uVar20 != 6) {
                          uVar16 = pbVar10[0x16] - 0x30;
                          if (9 < uVar16) goto code_r0x0c213b7e;
                          uVar17 = uVar27 >> 0x1e;
                          bVar28 = CARRY4(uVar27 * 4,uVar27);
                          uVar4 = uVar27 * 5;
                          uVar3 = uVar27 * 10;
                          uVar27 = uVar16 + uVar3;
                          iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                   (uint)CARRY4(uVar4,uVar4) +
                                   ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                          if (uVar20 != 7) {
                            uVar16 = pbVar10[0x17] - 0x30;
                            if (9 < uVar16) goto code_r0x0c213b7e;
                            bVar28 = CARRY4(uVar27 * 4,uVar27);
                            uVar4 = uVar27 * 5;
                            uVar17 = uVar27 >> 0x1e;
                            uVar3 = uVar27 * 10;
                            uVar27 = uVar16 + uVar3;
                            iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                     (uint)CARRY4(uVar4,uVar4) +
                                     ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                            if (uVar20 != 8) {
                              uVar16 = pbVar10[0x18] - 0x30;
                              if (9 < uVar16) goto code_r0x0c213b7e;
                              uVar17 = uVar27 >> 0x1e;
                              bVar28 = CARRY4(uVar27 * 4,uVar27);
                              uVar4 = uVar27 * 5;
                              uVar3 = uVar27 * 10;
                              uVar27 = uVar16 + uVar3;
                              iVar21 = (iVar21 + (iVar21 * 4 | uVar17) + (uint)bVar28) * 2 +
                                       (uint)CARRY4(uVar4,uVar4) +
                                       ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar3);
                              if (uVar20 == 10) {
                                uVar20 = (uint)pbVar10[0x19];
joined_r0x0c2142fa:
                                uVar20 = uVar20 - 0x30;
                                if (((9 < uVar20) ||
                                    (bVar28 = CARRY4(uVar27 * 4,uVar27), uVar3 = uVar27 * 5,
                                    uVar16 = uVar27 >> 0x1e, uVar17 = uVar27 * 10,
                                    uVar27 = uVar20 + uVar17,
                                    (iVar21 + (iVar21 << 2 | uVar16) + (uint)bVar28) * 2 +
                                    (uint)CARRY4(uVar3,uVar3) +
                                    ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,uVar17) != 0)) ||
                                   ((int)uVar27 < 0)) goto code_r0x0c213b7e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c214326:
                uVar27 = uVar27 | 0x80000000;
LAB_0c214180:
                iVar21 = *(int *)pbVar10;
                *(int *)pbVar10 = iVar21 + -1;
                if (iVar21 + -1 < 1) {
                  if (pbVar10[0xb] < 0x40) {
                    (*(code *)puVar7[1])(puVar7 + 4);
                    pbVar10 = extraout_r1_03;
                  }
                  else {
                    FUN_0c210220();
                    pbVar10 = extraout_r1_04;
                  }
                }
                return CONCAT44(pbVar10,uVar27);
              }
            }
          }
        }
code_r0x0c213b7e:
        pbVar19 = (byte *)(uint)pbVar10[0xb];
        if (pbVar10[0xb] >> 6 == 1) {
          pbVar22 = *(byte **)(pbVar10 + 0xc);
          pbVar18 = pbVar10;
          if (((uint)pbVar19 & 0xc0) != 0xc0) {
            pbVar18 = (byte *)puVar7[0xd];
            pbVar19 = *(byte **)(puVar7[0xe] +
                                (int)*(byte **)(pbVar18 +
                                               (puVar7[9] - 1 & *(uint *)(pbVar10 + 8) & 0x3fffffff)
                                               * 4) * 4);
            pbVar22 = *(byte **)(pbVar18 + (puVar7[9] - 1 & *(uint *)(pbVar10 + 8) & 0x3fffffff) * 4
                                );
            while (pbVar10 != pbVar19) {
              if (pbVar22 == (byte *)0x0) {
                uVar20 = 0;
                FUN_0ca3dfe4(0x2cbe1774,0xae1);
                goto LAB_0c213e4e;
              }
              pbVar18 = *(byte **)(pbVar19 + 0xc);
              pbVar22 = pbVar18;
              pbVar19 = *(byte **)(puVar7[0xe] + (int)pbVar18 * 4);
            }
          }
          if ((int)pbVar22 < 0xd4) {
            *(int *)pbVar10 = *(int *)pbVar10 + -1;
          }
          goto LAB_0c213d2e;
        }
        uVar9 = 1;
        uVar20 = *(uint *)(pbVar10 + 4) & 0x7fffffff;
        if ((char)pbVar10[7] < '\0') {
LAB_0c213e4e:
          if (uVar20 != 0) {
            puVar14 = (ushort *)(pbVar10 + 0xe);
            puVar26 = puVar14 + uVar20;
            do {
              puVar14 = puVar14 + 1;
              uVar9 = uVar9 * 0x107 + (uint)*puVar14;
            } while (puVar26 != puVar14);
            goto LAB_0c213bb6;
          }
        }
        else if (uVar20 != 0) {
          pbVar22 = pbVar10 + 0xf;
          pbVar18 = pbVar22 + uVar20;
          do {
            pbVar22 = pbVar22 + 1;
            uVar9 = uVar9 * 0x107 + (uint)*pbVar22;
          } while (pbVar18 != pbVar22);
LAB_0c213bb6:
          uVar9 = uVar9 & 0x3fffffff;
        }
        uVar16 = puVar7[9] - 1 & uVar9;
        pbVar22 = *(byte **)(puVar7[0xd] + uVar16 * 4);
        iVar21 = uVar16 * 4;
        if (pbVar22 == (byte *)0x0) {
          if (puVar7[0xf] == 0) {
            iVar6 = puVar7[0xb] * 3;
            if (iVar6 < 0x1a6) goto LAB_0c213d50;
LAB_0c213c6a:
            uStack_6c = iVar6 >> 1;
            iVar6 = uStack_6c << 2;
            goto LAB_0c213c72;
          }
LAB_0c213ce2:
          if (pbVar19 < (byte *)0x40) {
            pbVar10[0xb] = (byte)pbVar19 & 0x3f | 0x40;
            pbVar19 = pbVar10;
          }
          else {
            uVar29 = (*(code *)*puVar7)(puVar7 + 4,
                                        ((*(uint *)(pbVar10 + 4) & 0x7fffffff) <<
                                        (uint)(pbVar10[7] >> 7)) + (0x11 - (uint)(pbVar10[7] >> 7)))
            ;
            pbVar18 = (byte *)((ulonglong)uVar29 >> 0x20);
            pbVar19 = (byte *)uVar29;
            if (pbVar19 == (byte *)0x0) {
LAB_0c213eb4:
              pbVar22 = (byte *)0x0;
LAB_0c213eb8:
              iVar21 = *(int *)pbVar10;
              *(int *)pbVar10 = iVar21 + -1;
              if (iVar21 + -1 < 1) {
                if (pbVar10[0xb] < 0x40) {
                  (*(code *)puVar7[1])(puVar7 + 4);
                  pbVar18 = extraout_r1_00;
                }
                else {
                  FUN_0c210220(puVar7,pbVar10);
                  pbVar18 = extraout_r1_02;
                }
              }
              goto LAB_0c213d2e;
            }
            pbVar19[0] = 1;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            pbVar19[7] = pbVar19[7] & 0x7f | pbVar10[7] & 0x80;
            *(uint *)(pbVar19 + 4) =
                 *(uint *)(pbVar19 + 4) & 0x80000000 | *(uint *)(pbVar10 + 4) & 0x7fffffff;
            func_0x0c595e30(pbVar19 + 0x10,pbVar10 + 0x10,
                            (((*(uint *)(pbVar10 + 4) & 0x7fffffff) << (uint)(pbVar10[7] >> 7)) + 1)
                            - (uint)(pbVar10[7] >> 7));
            iVar6 = *(int *)pbVar10;
            *(int *)pbVar10 = iVar6 + -1;
            if (iVar6 + -1 < 1) {
              if (pbVar10[0xb] < 0x40) {
                (*(code *)puVar7[1])(puVar7 + 4);
              }
              else {
                FUN_0c210220(puVar7,pbVar10);
              }
            }
          }
        }
        else {
          do {
            piVar13 = *(int **)(puVar7[0xe] + (int)pbVar22 * 4);
            if ((((piVar13[2] & 0x3fffffffU) != uVar9) || (*(byte *)((int)piVar13 + 0xb) >> 6 != 1))
               || (uVar20 != (piVar13[1] & 0x7fffffffU))) goto LAB_0c213be0;
            pbVar18 = (byte *)(int)(char)pbVar10[7];
            if (*(char *)((int)piVar13 + 7) < '\0') {
              if ((int)pbVar18 < 0) {
                if (uVar20 == 0) goto LAB_0c213c34;
                psVar15 = (short *)((int)piVar13 + 0xe);
                pbVar18 = pbVar10 + 0xe;
                while( true ) {
                  psVar15 = psVar15 + 1;
                  pbVar18 = pbVar18 + 2;
                  if (*psVar15 != *(short *)pbVar18) break;
                  if ((short *)((int)piVar13 + uVar20 * 2 + 0xe) == psVar15) goto LAB_0c213c34;
                }
              }
              else {
                if (uVar20 == 0) goto LAB_0c213c34;
                puVar14 = (ushort *)((int)piVar13 + 0xe);
                pbVar18 = pbVar10 + 0xf;
                while( true ) {
                  puVar14 = puVar14 + 1;
                  pbVar18 = pbVar18 + 1;
                  if (*puVar14 != (ushort)*pbVar18) break;
                  if ((ushort *)((int)piVar13 + uVar20 * 2 + 0xe) == puVar14) goto LAB_0c213c34;
                }
              }
            }
            else if ((int)pbVar18 < 0) {
              if (uVar20 == 0) goto LAB_0c213c34;
              puVar14 = (ushort *)(pbVar10 + 0xe);
              pbVar18 = (byte *)((int)piVar13 + 0xf);
              puVar26 = puVar14 + uVar20;
              while( true ) {
                puVar14 = puVar14 + 1;
                pbVar18 = pbVar18 + 1;
                if (*puVar14 != (ushort)*pbVar18) break;
                if (puVar14 == puVar26) goto LAB_0c213c34;
              }
            }
            else {
              uVar29 = FUN_0ca4ed90(piVar13 + 4,pbVar10 + 0x10);
              pbVar18 = (byte *)((ulonglong)uVar29 >> 0x20);
              if ((int)uVar29 == 0) {
LAB_0c213c34:
                if (0xd3 < (int)pbVar22) {
                  *piVar13 = *piVar13 + 1;
                }
                goto LAB_0c213eb8;
              }
            }
LAB_0c213be0:
            pbVar22 = (byte *)piVar13[3];
          } while (pbVar22 != (byte *)0x0);
          if (puVar7[0xf] != 0) {
LAB_0c213ce0:
            pbVar19 = (byte *)(uint)pbVar10[0xb];
            goto LAB_0c213ce2;
          }
          iVar6 = puVar7[0xb] * 3;
          if (0x1a5 < iVar6) goto LAB_0c213c6a;
LAB_0c213d50:
          iVar6 = 0x34c;
          uStack_6c = 0xd3;
LAB_0c213c72:
          puVar32 = puVar7 + 4;
          uVar29 = (*(code *)puVar7[2])(puVar32,puVar7[0xe],iVar6);
          pbVar18 = (byte *)((ulonglong)uVar29 >> 0x20);
          puVar11 = (undefined4 *)uVar29;
          if (puVar11 == (undefined4 *)0x0) {
LAB_0c213eb2:
            if (pbVar10 == (byte *)0x0) {
LAB_0c213ed6:
              pbVar22 = (byte *)0x0;
              goto LAB_0c213d2e;
            }
            goto LAB_0c213eb4;
          }
          uVar20 = puVar7[0xb];
          if (uVar20 == 0) {
            puVar5 = (undefined4 *)(*(code *)*puVar7)(puVar32,0x10);
            if (puVar5 == (undefined4 *)0x0) {
              (*(code *)puVar7[1])(puVar32,puVar11);
              pbVar18 = extraout_r1;
              goto LAB_0c213eb2;
            }
            uVar20 = 1;
            puVar5[2] = 0;
            puVar5[1] = 0;
            puVar5[3] = 0;
            *puVar5 = 1;
            *(byte *)((int)puVar5 + 0xb) = *(byte *)((int)puVar5 + 0xb) | 0xc0;
            *puVar11 = puVar5;
            puVar7[0xe] = puVar11;
            puVar7[0xf] = 1;
            puVar7[0xb] = uStack_6c;
            puVar7[10] = puVar7[10] + 1;
LAB_0c213ca0:
            uVar27 = (uVar20 + 1) * 2;
            uVar16 = uVar20 + 1;
            while( true ) {
              uVar17 = uVar16;
              if (uVar20 == uStack_6c - 1) {
                puVar11[uVar20] = 1;
              }
              else {
                puVar11[uVar20] = uVar27 | 1;
              }
              if (uStack_6c <= uVar17) break;
              uVar27 = uVar27 + 2;
              puVar11 = (undefined4 *)puVar7[0xe];
              uVar16 = uVar17 + 1;
              uVar20 = uVar17;
            }
          }
          else {
            puVar7[0xe] = puVar11;
            puVar7[0xf] = uVar20;
            puVar7[0xb] = uStack_6c;
            if (uVar20 < uStack_6c) goto LAB_0c213ca0;
          }
          if (pbVar10 != (byte *)0x0) goto LAB_0c213ce0;
          uVar29 = (*(code *)*puVar7)(puVar7 + 4,0x10);
          pbVar18 = (byte *)((ulonglong)uVar29 >> 0x20);
          pbVar19 = (byte *)uVar29;
          if (pbVar19 == (byte *)0x0) goto LAB_0c213ed6;
          pbVar19[0] = 1;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          pbVar19[4] = 0;
          pbVar19[5] = 0;
          pbVar19[6] = 0;
          pbVar19[7] = 0x80;
        }
        pbVar18 = (byte *)puVar7[0xe];
        pbVar22 = (byte *)puVar7[0xf];
        puVar7[0xf] = *(uint *)(pbVar18 + (int)pbVar22 * 4) >> 1;
        *(byte **)(pbVar18 + (int)pbVar22 * 4) = pbVar19;
        *(uint *)(pbVar19 + 8) = uVar9 | 0x40000000;
        *(byte **)(pbVar19 + 0xc) = pbVar22;
        puVar7[10] = puVar7[10] + 1;
        *(undefined4 *)(pbVar19 + 0xc) = *(undefined4 *)(puVar7[0xd] + iVar21);
        *(byte **)(puVar7[0xd] + iVar21) = pbVar22;
        if ((int)puVar7[0xc] <= (int)puVar7[10]) {
          FUN_0c211d20(puVar7,puVar7[9] << 1);
          pbVar18 = extraout_r1_01;
        }
LAB_0c213d2e:
        return CONCAT44(pbVar18,pbVar22);
      }
      uVar9 = (((uint)*(byte *)(iVar21 + 0x11) << 0x1a) >> 0x1e) - 1 & 0xff;
      if (uVar9 < 3) {
        iVar21 = *(int *)(uVar9 * 4 + 0x2cd87dc4);
        goto LAB_0c246cb0;
      }
    }
    else if (uVar9 < 0x2e) {
      if (uVar9 == 0x10) goto LAB_0c246c94;
    }
    else if (uVar9 == 0x31) goto LAB_0c246c94;
    iVar21 = 0x2cbe2b3c;
  }
LAB_0c246cb0:
  uStack_20 = 0;
  iStack_30 = 0x38;
  iStack_28 = param_3;
  iStack_24 = param_4;
  uVar30 = FUN_0c223e3c(param_1,0x38,param_3,0xffffffff);
  if ((int)(uVar30 >> 0x20) == 3) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0x2c);
    if (uVar9 < 0x32) {
      in_lr = 0xc246d2b;
      FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
      if (uVar9 == 2) {
        uVar25 = func_0x0c5975d8(0x2cc302c0);
        uVar30 = FUN_0c2310e4(3,0x2cc302c0,uVar25);
      }
      else {
        if (uVar9 != 3) {
          uVar31 = FUN_0c23f2f4();
          iVar6 = (int)(uVar31 >> 0x20);
          piVar13 = (int *)uVar31;
          if (iVar6 == 6) goto LAB_0c246e88;
          if (iVar6 == -1) {
            uVar29 = FUN_0c226a2c(3,0xffffffff,piVar13,0xffffffff);
            if (-1 < (int)uVar29) {
              if ((int)uVar29 == 0) {
                uVar9 = (uint)*(ushort *)((int)piVar13 + 6);
                if (uVar9 == 0xd) {
                  uVar30 = FUN_0c223e3c(3,0xce,piVar13,0xffffffff,0xce);
                  uVar25 = 0x9c;
                  goto LAB_0c246e00;
                }
                if (uVar9 == 0x29) {
                  if (*(char *)(piVar13[8] + 0x10) != '\0') goto LAB_0c246efa;
                }
                else {
                  if (*(int *)(*(int *)(iRam00000013 + 0x44) + uVar9 * 0x18 + 0x10) != 0) {
LAB_0c246efa:
                    uVar25 = 0x9c;
                    goto LAB_0c246de6;
                  }
                  if ((uVar9 < 0x13) && ((int)((0x40778U >> (uVar9 & 0xff)) << 0x1f) < 0))
                  goto LAB_0c246d7c;
                }
                uVar30 = FUN_0c223e3c(3,0xce,piVar13,0xffffffff,0xce);
                uVar25 = 0x91;
              }
              else {
                uVar25 = 0x92;
LAB_0c246de6:
                uVar30 = FUN_0c223e3c(3,0xce,piVar13,0xffffffff,0xce);
              }
              goto LAB_0c246e00;
            }
            iVar21 = *piVar13;
            *piVar13 = iVar21 + -1;
            if (iVar21 + -1 < 1) {
              FUN_0c2149a4(iRam00000013,(int)((ulonglong)uVar29 >> 0x20),piVar13,0xffffffff);
            }
          }
          else {
            uVar9 = (uint)*(ushort *)((int)piVar13 + 6);
            if ((uVar9 < 0x13) && ((int)((0x40778U >> (uVar9 & 0xff)) << 0x1f) < 0)) {
LAB_0c246d7c:
              uVar25 = *(undefined4 *)(*(int *)(iRam00000013 + 0x44) + uVar9 * 0x18 + 4);
            }
            else {
              uVar25 = 0x91;
            }
            uVar30 = FUN_0c223e3c(3,0xce,piVar13,iVar6,0xce);
            if (0xfffffff4ffffffff < uVar31) {
LAB_0c246e00:
              iVar8 = *piVar13;
              *piVar13 = iVar8 + -1;
              if (iVar8 + -1 < 1) {
                FUN_0c2149a4(iRam00000013,(int)(uVar30 >> 0x20),piVar13,iVar6);
              }
            }
            iVar6 = (int)(uVar30 >> 0x20);
            piVar13 = (int *)uVar30;
            if (iVar6 != 6) {
              if (iVar6 != -7) {
                if ((0xfffffff4ffffffff < uVar30) &&
                   (iVar8 = *piVar13, *piVar13 = iVar8 + -1, iVar8 + -1 < 1)) {
                  FUN_0c2149a4(iRam00000013,iVar6,piVar13,iVar6);
                }
                uVar30 = FUN_0c231374(3,uVar25,1);
              }
              goto LAB_0c246dba;
            }
          }
          piVar13 = (int *)0x0;
LAB_0c246e88:
          return CONCAT44(6,piVar13);
        }
        uVar25 = func_0x0c5975d8(0x2cbf9a18);
        uVar30 = FUN_0c2310e4(3,0x2cbf9a18,uVar25);
      }
LAB_0c246dba:
      param_1 = 3;
      iVar6 = 0x2cbe2b64;
      iStack_30 = 0x2cbefbd8;
      unaff_r4 = 0;
      unaff_r6 = 0;
      register0x00000054 = (BADSPACEBASE *)&iStack_30;
      goto FUN_0c246808;
    }
    piVar13 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    uVar30 = CONCAT44(0xfffffff9,piVar13);
    *piVar13 = *piVar13 + 1;
  }
  param_5 = 0x2cbe2b48;
  iVar6 = iVar21;
  iVar21 = unaff_r5;
  puVar23 = unaff_r7;
FUN_0c246808:
  iVar8 = (int)(uVar30 >> 0x20);
  piVar13 = (int *)uVar30;
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x18) = puVar23;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x20) = iVar21;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x44) = iVar6;
  if (iVar8 == -7) {
    *(int *)((int)register0x00000054 + -0x48) = -7;
    uVar29 = CONCAT44(0xfffffff9,piVar13);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    uVar29 = FUN_0c21a550();
    iVar21 = (int)((ulonglong)uVar29 >> 0x20);
    if ((0xfffffff4ffffffff < uVar30) && (iVar6 = *piVar13, *piVar13 = iVar6 + -1, iVar6 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar21,piVar13,iVar8);
    }
    *(int *)((int)register0x00000054 + -0x48) = iVar21;
    if (iVar21 == 6) {
      return 0x600000000;
    }
    iVar6 = *(int *)((int)register0x00000054 + -0x44);
  }
  uVar24 = (undefined4)((ulonglong)uVar29 >> 0x20);
  piVar13 = (int *)uVar29;
  iVar21 = func_0x0c5975d8(iVar6);
  iVar6 = func_0x0c5975d8(*(undefined4 *)register0x00000054);
  uVar9 = (uint)(*(byte *)((int)piVar13 + 7) >> 7);
  puVar7 = *(undefined4 **)(param_1 + 0x10);
  uVar20 = (piVar13[1] & 0x7fffffffU) + iVar21 + iVar6;
  pcVar12 = (code *)*puVar7;
  *(uint *)((int)register0x00000054 + -0x30) = uVar9;
  *(uint *)((int)register0x00000054 + -0x4c) = uVar9;
  *(int *)((int)register0x00000054 + -0x40) = param_1;
  *(int *)((int)register0x00000054 + -0x38) = 0;
  *(int *)((int)register0x00000054 + -0x2c) = 0;
  *(uint *)((int)register0x00000054 + -0x34) = uVar20;
  uVar29 = (*pcVar12)(puVar7 + 4,(0x11 - uVar9) + (uVar20 << uVar9));
  uVar25 = (undefined4)((ulonglong)uVar29 >> 0x20);
  puVar7 = (undefined4 *)uVar29;
  uVar9 = *(uint *)((int)register0x00000054 + -0x4c);
  if (puVar7 == (undefined4 *)0x0) {
    iVar21 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar21 + 0x88) == '\0') {
      *(undefined1 *)(iVar21 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar21 + 0x88) = 0;
      uVar25 = extraout_r1_06;
      if (*(code **)(iVar21 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar21 + 0xdc))(param_1);
        uVar25 = extraout_r1_07;
      }
    }
    *(int *)((int)register0x00000054 + -0x3c) = 0;
    if ((0xfffffff4 < *(uint *)((int)register0x00000054 + -0x48)) &&
       (iVar21 = *piVar13, *piVar13 = iVar21 + -1, iVar21 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar25,piVar13,uVar24);
    }
    return 0x600000000;
  }
  *puVar7 = 1;
  uVar20 = puVar7[1] & 0x80000000 | uVar20 & 0x7fffffff;
  puVar7[1] = uVar20;
  puVar7[2] = 0;
  puVar7[3] = 0;
  iVar8 = *(int *)((int)register0x00000054 + -0x44);
  *(byte *)((int)puVar7 + 7) = (byte)(uVar20 >> 0x18) & 0x7f | (byte)((uVar9 & 1) << 7);
  *(undefined4 **)((int)register0x00000054 + -0x3c) = puVar7;
  FUN_0c22e870((int *)((int)register0x00000054 + -0x40),iVar8,iVar21);
  if ((piVar13[1] & 0x7fffffffU) != 0) {
    if (*(char *)((int)piVar13 + 7) < '\0') {
      FUN_0c22e7bc((int *)((int)register0x00000054 + -0x40),piVar13,0,piVar13[1] & 0x7fffffffU);
    }
    else {
      FUN_0c22e870((int *)((int)register0x00000054 + -0x40),piVar13 + 4);
    }
  }
  FUN_0c22e870((int *)((int)register0x00000054 + -0x40),*(undefined4 *)register0x00000054,iVar6);
  if ((0xfffffff4 < *(uint *)((int)register0x00000054 + -0x48)) &&
     (iVar21 = *piVar13, *piVar13 = iVar21 + -1, iVar21 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_05,piVar13,uVar24);
  }
  uVar29 = FUN_0c212220((int *)((int)register0x00000054 + -0x40));
  return uVar29;
  while (pbVar10 = pbVar19, pbVar19 != pbVar22) {
LAB_0c23127e:
    pbVar19 = pbVar10 + 1;
    if (0x3f < (*pbVar10 ^ 0x80)) goto LAB_0c23124a;
  }
  uVar9 = 0xfffd;
  pbVar10 = pbVar22;
LAB_0c23119e:
  pbVar19 = pbVar10;
  if (iVar6 < iVar8) {
    iVar8 = iStack_2c;
    if (iStack_28 != 0) {
      *(short *)(iVar21 + (iVar6 + 8) * 2) = (short)uVar9;
      iVar6 = iVar6 + 1;
      goto joined_r0x0c23114e;
    }
    if (uVar9 < 0x100) {
      *(char *)(iVar21 + iVar6 + 0x10) = (char)uVar9;
      iVar6 = iVar6 + 1;
      goto joined_r0x0c23114e;
    }
  }
  FUN_0c22ea20(&stack0xffffffc8);
  iVar6 = iStack_30;
  iVar8 = iStack_2c;
  goto joined_r0x0c23114e;
}


