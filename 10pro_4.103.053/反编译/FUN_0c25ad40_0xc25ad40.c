// FUN_0c25ad40 @ 0xc25ad40  (thumb)

undefined4
FUN_0c25ad40(int param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  byte bVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  code *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 unaff_r4;
  int iVar20;
  uint *puVar21;
  undefined4 unaff_r5;
  int iVar22;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint *puVar23;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar24;
  uint *unaff_r10;
  uint *puVar25;
  uint *unaff_r11;
  uint *in_r12;
  undefined4 in_lr;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  uint uStack_78;
  uint uStack_6c;
  undefined4 *puStack_60;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  uint uStack_4c;
  int aiStack_48 [9];
  
  piVar4 = (int *)FUN_0c22c3a8(param_1,&piStack_50,param_5,param_6,0x69);
  if (piVar4 == (int *)0x0) {
    return 0xffffffff;
  }
  if (uStack_4c == 3) {
    iVar16 = *piVar4;
    param_5 = uStack_4c;
    puVar13 = (undefined4 *)register0x00000054;
code_r0x0c2370b0:
    puVar13[-1] = in_lr;
    puVar13[-2] = unaff_r11;
    puVar13[-3] = unaff_r10;
    puVar13[-4] = unaff_r9;
    puVar13[-5] = unaff_r8;
    puVar13[-6] = unaff_r7;
    puVar13[-7] = unaff_r6;
    puVar13[-8] = unaff_r5;
    puVar13[-9] = unaff_r4;
    puVar21 = (uint *)0x0;
    *param_2 = 0;
    *param_3 = 0;
    unaff_r8 = *(uint **)(iVar16 + 0x10);
    puVar1 = puVar13 + -0x22;
    puVar13[-0x1d] = param_3;
    puVar13[-0x1c] = param_2;
    uVar7 = unaff_r8[8];
    puVar13[-0x15] = 0;
    puVar13[-0x14] = 0;
    puVar23 = (uint *)*puVar13;
    puVar13[-0x17] = iVar16;
    unaff_r9 = puVar23;
    unaff_r10 = unaff_r8;
    if ((int)uVar7 < 1) {
      puVar13[-0x18] = 0;
      unaff_r9 = puVar21;
      puVar25 = puVar21;
    }
    else {
      puVar18 = unaff_r8 + 0xc;
      if (((uint)puVar23 & 0x10) == 0) {
        puVar13[-0x18] = 0;
        puVar13[-0x19] = 0;
        puVar21 = (uint *)0x0;
        unaff_r11 = (uint *)0x0;
        do {
          param_3 = (uint *)puVar18[1];
          if (param_3 != (uint *)0x0) {
            in_r12 = (uint *)(uint)(*(byte *)((int)puVar18 + 3) >> 2);
            if ((int)param_3 < 0) {
LAB_0c237336:
              unaff_r10 = (uint *)0x0;
            }
            else {
              iVar16 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
              bVar2 = *(byte *)(iVar16 + 0xb) >> 6;
              if (bVar2 == 2) {
LAB_0c237380:
                unaff_r10 = (uint *)0x1;
              }
              else {
                if (bVar2 != 3) {
                  if (bVar2 == 1) goto LAB_0c237336;
                  goto LAB_0c2378ec;
                }
                uVar17 = *(uint *)(iVar16 + 8) & 0x3fffffff;
                if (uVar17 == 0) goto LAB_0c237380;
                if (uVar17 != 1) goto LAB_0c2378ec;
                unaff_r10 = (uint *)0x2;
              }
            }
            if (((int)puVar23 >> (int)unaff_r10) << 0x1f < 0) {
              in_r12 = (uint *)((uint)in_r12 & 0x30);
              if (((in_r12 == (uint *)0x20) && (((uint)puVar23 & 0x30) != 0)) &&
                 (*(int *)(*(int *)(*(int *)(*(int *)(puVar13[-0x17] + 0x14) + (int)puVar21 * 8) +
                                   0x10) + 4) == 4)) goto LAB_0c23770e;
              iVar16 = FUN_0c21094c(param_1,puVar13 + -0x13);
              if (iVar16 == 0) {
                uVar7 = unaff_r8[8];
                if (unaff_r10 == (uint *)0x0) {
                  puVar13[-0x18] = puVar13[-0x18] + 1;
                }
                else {
                  puVar13[-0x19] = puVar13[-0x19] + 1;
                }
              }
              else {
                uVar7 = unaff_r8[8];
                unaff_r11 = (uint *)((int)unaff_r11 + 1);
              }
            }
          }
          puVar21 = (uint *)((int)puVar21 + 1);
          puVar18 = puVar18 + 2;
        } while ((int)puVar21 < (int)uVar7);
      }
      else {
        unaff_r11 = (uint *)0x0;
        puVar13[-0x18] = 0;
        puVar13[-0x19] = 0;
        do {
          while( true ) {
            param_3 = (uint *)puVar18[1];
            if (param_3 != (uint *)0x0) break;
LAB_0c2370f4:
            puVar21 = (uint *)((int)puVar21 + 1);
            puVar18 = puVar18 + 2;
            if ((int)uVar7 <= (int)puVar21) goto LAB_0c23717e;
          }
          uVar17 = (uint)(*(byte *)((int)puVar18 + 3) >> 2);
          if ((int)param_3 < 0) {
LAB_0c237134:
            in_r12 = (uint *)0x0;
            unaff_r10 = (uint *)0x0;
          }
          else {
            iVar16 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
            in_r12 = (uint *)(uint)(*(byte *)(iVar16 + 0xb) >> 6);
            if (in_r12 == (uint *)0x2) {
LAB_0c23736e:
              in_r12 = (uint *)0x1;
              unaff_r10 = (uint *)0x1;
            }
            else {
              if (in_r12 != (uint *)0x3) {
                if (in_r12 == (uint *)0x1) goto LAB_0c237134;
                goto LAB_0c2378ec;
              }
              in_r12 = (uint *)(*(uint *)(iVar16 + 8) & 0x3fffffff);
              if (in_r12 == (uint *)0x0) goto LAB_0c23736e;
              if (in_r12 != (uint *)0x1) goto LAB_0c2378ec;
              in_r12 = (uint *)0x2;
              unaff_r10 = (uint *)0x2;
            }
          }
          if ((-1 < (int)(uVar17 << 0x1d)) ||
             (in_r12 = (uint *)((int)puVar23 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
          goto LAB_0c2370f4;
          if (((uVar17 & 0x30) == 0x20) &&
             ((((uint)puVar23 & 0x30) != 0 &&
              (*(int *)(*(int *)(*(int *)(*(int *)(puVar13[-0x17] + 0x14) + (int)puVar21 * 8) + 0x10
                                ) + 4) == 4)))) {
LAB_0c23770e:
            FUN_0c22af2c(param_1,param_3);
            return 0xffffffff;
          }
          iVar16 = FUN_0c21094c(param_1,puVar13 + -0x13);
          if (iVar16 != 0) {
            uVar7 = unaff_r8[8];
            unaff_r11 = (uint *)((int)unaff_r11 + 1);
            goto LAB_0c2370f4;
          }
          uVar7 = unaff_r8[8];
          if (unaff_r10 == (uint *)0x0) {
            puVar13[-0x18] = puVar13[-0x18] + 1;
            goto LAB_0c2370f4;
          }
          puVar21 = (uint *)((int)puVar21 + 1);
          puVar13[-0x19] = puVar13[-0x19] + 1;
          puVar18 = puVar18 + 2;
        } while ((int)puVar21 < (int)uVar7);
      }
LAB_0c23717e:
      unaff_r9 = (uint *)puVar13[-0x19];
      puVar25 = unaff_r11;
    }
    iVar16 = puVar13[-0x17];
    unaff_r8 = puVar23;
    if ((int)((uint)*(byte *)(iVar16 + 5) << 0x1d) < 0) {
      puVar21 = (uint *)((uint)*(byte *)(iVar16 + 5) << 0x1c);
      if ((int)puVar21 < 0) {
        if (((uint)puVar23 & 1) != 0) {
          puVar25 = (uint *)((int)puVar25 + *(int *)(iVar16 + 0x28));
        }
      }
      else if (*(ushort *)(iVar16 + 6) == 5) {
        if ((((uint)puVar23 & 1) != 0) && (*(int *)(iVar16 + 0x24) == -7)) {
          puVar25 = (uint *)((int)puVar25 + (*(uint *)(*(int *)(iVar16 + 0x20) + 4) & 0x7fffffff));
        }
      }
      else {
        iVar16 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                          (uint)*(ushort *)(iVar16 + 6) * 0x18 + 0x14);
        if ((iVar16 != 0) && (pcVar12 = *(code **)(iVar16 + 4), pcVar12 != (code *)0x0)) {
          puVar13[-0x24] = puVar13[-0x17];
          puVar13[-0x23] = 0xffffffff;
          iVar16 = (*pcVar12)(param_1,puVar13 + -0x15,puVar13 + -0x14);
          if (iVar16 != 0) {
            return 0xffffffff;
          }
          param_3 = (uint *)puVar13[-0x14];
          if (param_3 != (uint *)0x0) {
            puVar10 = (uint *)((int)puVar23 >> 1);
            unaff_r11 = puVar25;
            if (((uint)puVar23 & 0x30) == 0) {
              in_r12 = *(uint **)(param_1 + 0x10);
              puVar21 = (uint *)(puVar13[-0x15] + 4);
              puVar3 = (uint *)0x0;
              iVar16 = 0;
              do {
                puVar19 = puVar23;
                if (-1 < (int)puVar21[(int)puVar3 * 2]) {
                  puVar18 = *(uint **)(in_r12[0xe] + puVar21[(int)puVar3 * 2] * 4);
                  bVar2 = *(byte *)((int)puVar18 + 0xb) >> 6;
                  puVar19 = puVar10;
                  if (bVar2 != 2) {
                    if (bVar2 == 3) {
                      if (((puVar18[2] & 0x3fffffff) != 0) &&
                         (puVar19 = (uint *)((int)puVar23 >> 2), (puVar18[2] & 0x3fffffff) != 1))
                      goto LAB_0c2378ec;
                    }
                    else {
                      puVar19 = puVar23;
                      if (bVar2 != 1) goto LAB_0c2378ec;
                    }
                  }
                }
                puVar3 = (uint *)((int)puVar3 + 1);
                if ((int)puVar19 << 0x1f < 0) {
                  iVar16 = iVar16 + 1;
                }
              } while (param_3 != puVar3);
              unaff_r9 = (uint *)((int)unaff_r9 + iVar16);
            }
            else {
              puVar13[-0x19] = (uint)puVar23 & 0x10;
              puVar13[-0x1a] = unaff_r9;
              puVar18 = (uint *)0x0;
              unaff_r9 = (uint *)0x0;
              do {
                iVar16 = *(int *)(puVar13[-0x15] + (int)puVar18 * 8 + 4);
                puVar21 = (uint *)((int)puVar18 * 8);
                puVar3 = puVar23;
                if (-1 < iVar16) {
                  iVar16 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar16 * 4);
                  bVar2 = *(byte *)(iVar16 + 0xb) >> 6;
                  puVar3 = puVar10;
                  if (bVar2 != 2) {
                    unaff_r10 = puVar10;
                    if (bVar2 == 3) {
                      uVar7 = *(uint *)(iVar16 + 8) & 0x3fffffff;
                      if ((uVar7 != 0) && (puVar3 = (uint *)((int)puVar23 >> 2), uVar7 != 1))
                      goto LAB_0c2378ec;
                    }
                    else {
                      puVar3 = puVar23;
                      if (bVar2 != 1) goto LAB_0c2378ec;
                    }
                  }
                }
                if ((int)puVar3 << 0x1f < 0) {
                  iVar16 = FUN_0c236ee8(param_1,puVar13 + -0x12,puVar13[-0x17]);
                  if (iVar16 < 0) {
                    if (puVar13[-0x15] == 0) {
                      return 0xffffffff;
                    }
                    FUN_0c211b10(param_1,puVar13[-0x15],puVar13[-0x14]);
                    return 0xffffffff;
                  }
                  if (iVar16 == 0) {
                    *(undefined4 *)(puVar13[-0x15] + (int)puVar21) = 0;
                    param_3 = (uint *)puVar13[-0x14];
                    if (puVar13[-0x19] != 0) goto LAB_0c237870;
                  }
                  else {
                    puVar13[-0x1b] = puVar13[-0x12] & 4;
                    FUN_0c215384(param_1,puVar13 + -0x12);
                    iVar24 = puVar13[-0x1b];
                    iVar16 = iVar24;
                    if (iVar24 != 0) {
                      iVar16 = 1;
                    }
                    *(int *)(puVar13[-0x15] + (int)puVar21) = iVar16;
                    if (puVar13[-0x19] == 0) {
                      param_3 = (uint *)puVar13[-0x14];
                    }
                    else {
                      param_3 = (uint *)puVar13[-0x14];
                      if (iVar24 == 0) goto LAB_0c237870;
                    }
                  }
                  unaff_r9 = (uint *)((int)unaff_r9 + 1);
                }
LAB_0c237870:
                puVar18 = (uint *)((int)puVar18 + 1);
              } while (puVar18 < param_3);
              unaff_r9 = (uint *)(puVar13[-0x1a] + (int)unaff_r9);
            }
          }
        }
      }
    }
    puVar10 = (uint *)(puVar13[-0x18] + (int)puVar25);
    iVar24 = (int)puVar10 + (int)unaff_r9;
    iVar16 = iVar24;
    if (iVar24 < 1) {
      iVar16 = 1;
    }
    puVar13[-0x19] = iVar24;
    puVar3 = (uint *)FUN_0c23011c(param_1,iVar16 << 3);
    if (puVar3 == (uint *)0x0) {
      if (puVar13[-0x15] == 0) {
        return 0xffffffff;
      }
      FUN_0c211b10(param_1,puVar13[-0x15],puVar13[-0x14]);
      return 0xffffffff;
    }
    iVar24 = *(int *)(puVar13[-0x17] + 0x10);
    iVar16 = *(int *)(iVar24 + 0x20);
    puVar18 = (uint *)(iVar24 + 0x30);
    if (iVar16 < 1) {
      puVar13[-0x1e] = 1;
      puVar13[-0x1b] = puVar25;
      puVar13[-0x1a] = puVar10;
      puVar13[-0x18] = 0;
LAB_0c23747e:
      iVar16 = puVar13[-0x17];
      bVar2 = *(byte *)(iVar16 + 5);
    }
    else {
      if (((uint)puVar23 & 0x10) == 0) {
        puVar13[-0x1b] = puVar25;
        puVar13[-0x1a] = puVar10;
        puVar13[-0x1e] = 1;
        puVar13[-0x18] = 0;
        puVar13[-0x1f] = puVar10;
        puVar13[-0x20] = iVar24;
        puVar10 = (uint *)0x0;
        do {
          while( true ) {
            puVar21 = puVar10;
            param_3 = (uint *)puVar18[1];
            if (param_3 != (uint *)0x0) break;
LAB_0c2373d0:
            puVar18 = puVar18 + 2;
            puVar10 = (uint *)((int)puVar21 + 1);
            if (iVar16 <= (int)puVar21 + 1) goto LAB_0c237474;
          }
          unaff_r10 = (uint *)(uint)(*(byte *)((int)puVar18 + 3) >> 2);
          if ((int)param_3 < 0) {
LAB_0c237406:
            unaff_r8 = (uint *)0x0;
          }
          else {
            in_r12 = *(uint **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
            bVar2 = *(byte *)((int)in_r12 + 0xb) >> 6;
            if (bVar2 == 2) {
LAB_0c2374d0:
              unaff_r8 = (uint *)0x1;
            }
            else {
              unaff_r11 = puVar3;
              if (bVar2 != 3) {
                unaff_r9 = puVar23;
                if (bVar2 == 1) goto LAB_0c237406;
                goto LAB_0c2378ec;
              }
              if ((in_r12[2] & 0x3fffffff) == 0) goto LAB_0c2374d0;
              unaff_r9 = puVar23;
              if ((in_r12[2] & 0x3fffffff) != 1) goto LAB_0c2378ec;
              unaff_r8 = (uint *)0x2;
            }
          }
          if (-1 < ((int)puVar23 >> (int)unaff_r8) << 0x1f) goto LAB_0c2373d0;
          *puVar1 = puVar25;
          puVar13[-0x21] = param_3;
          iVar16 = FUN_0c21094c(param_1,puVar13 + -0x13);
          puVar25 = (uint *)*puVar1;
          uVar7 = puVar13[-0x21];
          if (iVar16 == 0) {
            if (unaff_r8 == (uint *)0x0) {
              iVar16 = puVar13[-0x1b];
              puVar13[-0x1b] = iVar16 + 1;
            }
            else {
              iVar16 = puVar13[-0x1a];
              puVar13[-0x1a] = iVar16 + 1;
            }
          }
          else {
            iVar16 = puVar13[-0x18];
            puVar13[-0x18] = iVar16 + 1;
            puVar13[-0x1e] = 0;
          }
          unaff_r8 = puVar3 + iVar16 * 2;
          if (0xd3 < (int)uVar7) {
            in_r12 = *(uint **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + uVar7 * 4);
            *in_r12 = *in_r12 + 1;
          }
          unaff_r8[1] = uVar7;
          puVar3[iVar16 * 2] = (uint)((int)unaff_r10 << 0x1d) >> 0x1f;
          iVar16 = *(int *)(puVar13[-0x20] + 0x20);
          puVar18 = puVar18 + 2;
          puVar10 = (uint *)((int)puVar21 + 1);
        } while ((int)puVar21 + 1 < iVar16);
LAB_0c237474:
        puVar21 = (uint *)((int)puVar21 + 1);
        puVar10 = (uint *)puVar13[-0x1f];
        goto LAB_0c23747e;
      }
      puVar13[-0x1b] = puVar25;
      puVar13[-0x1a] = puVar10;
      puVar13[-0x1f] = puVar25;
      puVar13[-0x1e] = 1;
      puVar13[-0x18] = 0;
      puVar13[-0x20] = iVar24;
      puVar25 = (uint *)0x0;
      do {
        while( true ) {
          puVar21 = puVar25;
          param_3 = (uint *)puVar18[1];
          if (param_3 != (uint *)0x0) break;
LAB_0c2371ec:
          puVar18 = puVar18 + 2;
          puVar25 = (uint *)((int)puVar21 + 1);
          if (iVar16 <= (int)puVar21 + 1) goto LAB_0c2372a0;
        }
        if ((int)param_3 < 0) {
LAB_0c237232:
          in_r12 = (uint *)0x0;
          unaff_r8 = (uint *)0x0;
        }
        else {
          iVar24 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
          in_r12 = (uint *)(uint)(*(byte *)(iVar24 + 0xb) >> 6);
          if (in_r12 == (uint *)0x2) {
LAB_0c237392:
            in_r12 = (uint *)0x1;
            unaff_r8 = (uint *)0x1;
          }
          else {
            unaff_r10 = puVar3;
            unaff_r11 = puVar10;
            if (in_r12 != (uint *)0x3) {
              unaff_r9 = puVar23;
              if (in_r12 == (uint *)0x1) goto LAB_0c237232;
              goto LAB_0c2378ec;
            }
            in_r12 = (uint *)(*(uint *)(iVar24 + 8) & 0x3fffffff);
            if (in_r12 == (uint *)0x0) goto LAB_0c237392;
            unaff_r9 = puVar23;
            if (in_r12 != (uint *)0x1) goto LAB_0c2378ec;
            in_r12 = (uint *)0x2;
            unaff_r8 = (uint *)0x2;
          }
        }
        if (((((uint)*(byte *)((int)puVar18 + 3) << 0x18) >> 0x1a & 4) == 0) ||
           (in_r12 = (uint *)((int)puVar23 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
        goto LAB_0c2371ec;
        puVar13[-0x21] = param_3;
        iVar16 = FUN_0c21094c(param_1,puVar13 + -0x13);
        uVar7 = puVar13[-0x21];
        if (iVar16 == 0) {
          if (unaff_r8 == (uint *)0x0) {
            iVar16 = puVar13[-0x1b];
            puVar13[-0x1b] = iVar16 + 1;
          }
          else {
            iVar16 = puVar13[-0x1a];
            puVar13[-0x1a] = iVar16 + 1;
          }
        }
        else {
          iVar16 = puVar13[-0x18];
          puVar13[-0x18] = iVar16 + 1;
          puVar13[-0x1e] = 0;
        }
        in_r12 = puVar3 + iVar16 * 2;
        if (0xd3 < (int)uVar7) {
          piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + uVar7 * 4);
          *piVar4 = *piVar4 + 1;
        }
        in_r12[1] = uVar7;
        iVar24 = puVar13[-0x20];
        puVar3[iVar16 * 2] = 1;
        iVar16 = *(int *)(iVar24 + 0x20);
        puVar18 = puVar18 + 2;
        puVar25 = (uint *)((int)puVar21 + 1);
      } while ((int)puVar21 + 1 < iVar16);
LAB_0c2372a0:
      puVar21 = (uint *)((int)puVar21 + 1);
      iVar16 = puVar13[-0x17];
      bVar2 = *(byte *)(iVar16 + 5);
      puVar25 = (uint *)puVar13[-0x1f];
    }
    puVar19 = (uint *)(uint)bVar2;
    unaff_r9 = puVar3;
    unaff_r11 = puVar25;
    if ((int)puVar19 << 0x1d < 0) {
      puVar19 = (uint *)((uint)puVar19 & 8);
      if ((bVar2 & 8) == 0) {
        if (*(short *)(iVar16 + 6) != 5) {
          puVar11 = (uint *)puVar13[-0x15];
          puVar21 = (uint *)puVar13[-0x14];
          iVar16 = *(int *)(param_1 + 0x10);
          if (puVar21 == (uint *)0x0) goto LAB_0c2375f2;
          puVar13[-0x17] = (uint)puVar23 & 1;
          puVar18 = (uint *)((uint)puVar23 & 0x10);
          if (puVar18 == (uint *)0x0) goto LAB_0c23777e;
          puVar13[-0x1f] = puVar10;
          puVar10 = (uint *)puVar13[-0x1a];
          puVar18 = puVar19;
          in_r12 = puVar21;
          goto LAB_0c2375a6;
        }
        if ((((uint)puVar23 & 1) == 0) || (*(int *)(puVar13[-0x17] + 0x24) != -7))
        goto LAB_0c2372b4;
        uVar7 = *(uint *)(*(int *)(puVar13[-0x17] + 0x20) + 4) & 0x7fffffff;
      }
      else {
        if (((uint)puVar23 & 1) == 0) goto LAB_0c2372b4;
        uVar7 = *(uint *)(iVar16 + 0x28);
      }
      if (0 < (int)uVar7) {
        uVar17 = 0;
        puVar21 = (uint *)0x1;
        iVar16 = puVar13[-0x18];
        puVar19 = puVar3 + iVar16 * 2 + 1;
        do {
          puVar19[uVar17 * 2] = uVar17 | 0x80000000;
          puVar3[iVar16 * 2 + uVar17 * 2] = 1;
          uVar17 = uVar17 + 1;
        } while (uVar7 != uVar17);
        puVar13[-0x18] = puVar13[-0x18] + uVar7;
      }
    }
LAB_0c2372b4:
    while (puVar11 = (uint *)puVar13[-0x18], puVar25 == puVar11) {
      puVar11 = (uint *)puVar13[-0x1b];
      if (puVar10 != puVar11) goto LAB_0c237744;
      puVar11 = (uint *)puVar13[-0x1a];
      if (puVar11 == (uint *)puVar13[-0x19]) {
        if ((puVar25 != (uint *)0x0) && (puVar13[-0x1e] == 0)) {
          puVar13[-0x24] = param_1;
          FUN_0c277130(puVar3,puVar25,8,&UNK_0c21269d);
        }
        uVar8 = puVar13[-0x19];
        *(uint **)puVar13[-0x1c] = puVar3;
        *(undefined4 *)puVar13[-0x1d] = uVar8;
        return 0;
      }
      puVar18 = (uint *)0x0;
      iVar16 = FUN_0ca3dfe4(0x2cbe1774,0x1e83);
LAB_0c23777e:
      puVar13[-0x1f] = puVar10;
      puVar10 = (uint *)puVar13[-0x1a];
      do {
        uVar7 = puVar11[(int)puVar18 * 2 + 1];
        in_r12 = (uint *)puVar11[(int)puVar18 * 2];
        if ((int)uVar7 < 0) {
          if (puVar13[-0x17] != 0) goto LAB_0c23778a;
        }
        else {
          iVar24 = *(int *)(*(int *)(iVar16 + 0x38) + uVar7 * 4);
          param_3 = (uint *)(uint)(*(byte *)(iVar24 + 0xb) >> 6);
          if (param_3 == (uint *)0x2) {
LAB_0c2377f2:
            iVar24 = 1;
          }
          else {
            unaff_r10 = puVar10;
            if (param_3 == (uint *)0x3) {
              param_3 = (uint *)(*(uint *)(iVar24 + 8) & 0x3fffffff);
              if (param_3 == (uint *)0x0) goto LAB_0c2377f2;
              unaff_r8 = puVar23;
              if (param_3 != (uint *)0x1) goto LAB_0c2378ec;
              iVar24 = 2;
            }
            else {
              unaff_r8 = puVar23;
              if (param_3 != (uint *)0x1) goto LAB_0c2378ec;
              iVar24 = 0;
            }
          }
          if (((int)puVar23 >> iVar24) << 0x1f < 0) {
LAB_0c23778a:
            puVar3[(int)puVar10 * 2 + 1] = uVar7;
            puVar3[(int)puVar10 * 2] = (uint)in_r12;
            iVar16 = *(int *)(param_1 + 0x10);
            puVar10 = (uint *)((int)puVar10 + 1);
            puVar11 = (uint *)puVar13[-0x15];
            puVar21 = (uint *)puVar13[-0x14];
          }
          else if (0xd3 < (int)uVar7) {
            FUN_0c212368();
            puVar11 = (uint *)puVar13[-0x15];
            puVar21 = (uint *)puVar13[-0x14];
            iVar16 = *(int *)(param_1 + 0x10);
          }
        }
        puVar18 = (uint *)((int)puVar18 + 1);
      } while (puVar18 < puVar21);
LAB_0c2375ea:
      puVar13[-0x1a] = puVar10;
      puVar10 = (uint *)puVar13[-0x1f];
      puVar19 = puVar18;
LAB_0c2375f2:
      (**(code **)(iVar16 + 4))(iVar16 + 0x10,puVar11);
    }
    FUN_0ca3dfe4(0x2cbe1774,0x1e81,0);
LAB_0c237744:
    uVar28 = FUN_0ca3dfe4(0x2cbe1774,0x1e82,0);
    puVar18 = puVar19;
    do {
      uVar7 = (uint)((ulonglong)uVar28 >> 0x20);
      iVar16 = (int)uVar28;
      if ((puVar21 != (uint *)0x0) && (puVar13[-0x17] != 0)) goto LAB_0c237680;
      while( true ) {
        puVar18 = (uint *)((int)puVar18 + 1);
        if (in_r12 <= puVar18) goto LAB_0c2375ea;
LAB_0c2375a6:
        uVar7 = puVar11[(int)puVar18 * 2 + 1];
        uVar28 = CONCAT44(uVar7,iVar16);
        puVar21 = (uint *)puVar11[(int)puVar18 * 2];
        if ((int)uVar7 < 0) break;
        iVar24 = *(int *)(*(int *)(iVar16 + 0x38) + uVar7 * 4);
        param_3 = (uint *)(uint)(*(byte *)(iVar24 + 0xb) >> 6);
        if (param_3 == (uint *)0x2) {
LAB_0c2376a2:
          iVar24 = 1;
        }
        else {
          unaff_r10 = puVar10;
          if (param_3 == (uint *)0x3) {
            param_3 = (uint *)(*(uint *)(iVar24 + 8) & 0x3fffffff);
            if (param_3 == (uint *)0x0) goto LAB_0c2376a2;
            unaff_r8 = puVar23;
            if (param_3 != (uint *)0x1) goto LAB_0c2378ec;
            iVar24 = 2;
          }
          else {
            unaff_r8 = puVar23;
            if (param_3 != (uint *)0x1) goto LAB_0c2378ec;
            iVar24 = 0;
          }
        }
        if ((puVar21 == (uint *)0x0) || (-1 < ((int)puVar23 >> iVar24) << 0x1f)) {
          if (0xd3 < (int)uVar7) {
            FUN_0c212368();
            puVar11 = (uint *)puVar13[-0x15];
            in_r12 = (uint *)puVar13[-0x14];
            iVar16 = *(int *)(param_1 + 0x10);
          }
        }
        else {
LAB_0c237680:
          puVar3[(int)puVar10 * 2 + 1] = uVar7;
          puVar3[(int)puVar10 * 2] = (uint)puVar21;
          iVar16 = *(int *)(param_1 + 0x10);
          puVar10 = (uint *)((int)puVar10 + 1);
          puVar11 = (uint *)puVar13[-0x15];
          in_r12 = (uint *)puVar13[-0x14];
        }
      }
    } while( true );
  }
  iVar24 = piVar4[3];
  uVar26 = FUN_0c21b9d8(param_1,piVar4,piStack_50,uStack_4c,piVar4[2],iVar24,0,3,1,piVar4,2);
  iVar16 = (int)(uVar26 >> 0x20);
  piVar5 = (int *)uVar26;
  if ((0xfffffff4 < uStack_4c) && (iVar14 = *piStack_50, *piStack_50 = iVar14 + -1, iVar14 + -1 < 1)
     ) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piStack_50,uStack_4c);
  }
  if (iVar16 == 6) {
    return 0xffffffff;
  }
  iStack_58 = 0;
  iStack_54 = 0;
  uVar27 = FUN_0c223e3c(param_1,piVar5,piVar5,iVar16,0x32,iVar24,uVar26,0);
  while( true ) {
    uVar7 = (uint)(uVar27 >> 0x20);
    uStack_6c = (uint)uVar27;
    if (uVar7 == 6) break;
    if (0x11 < uVar7 + 0xb) {
      uVar7 = uVar7 + 0x7ff8000c;
      uVar17 = uVar7 * 2 >> 0x15;
      if (uVar17 < 0x41e) {
        uStack_6c = FUN_0ca9d96c(uStack_6c,uVar7);
      }
      else {
        if (0x452 < uVar17) {
          uStack_6c = 0;
          puStack_60 = (undefined4 *)0x0;
          goto LAB_0c25ae42;
        }
        uStack_6c = (uVar7 & 0xfffff | 0x100000) << (uVar17 - 0x413 & 0xff) |
                    uStack_6c << (uVar17 - 0x433 & 0xff) |
                    uStack_6c >> (0x20 - (uVar17 - 0x413) & 0xff);
        if ((int)uVar7 < 0) {
          uStack_6c = -uStack_6c;
        }
      }
LAB_0c25ae34:
      if (uStack_6c == 0) {
        puStack_60 = (undefined4 *)0x0;
        goto LAB_0c25ae42;
      }
      uVar28 = FUN_0c2361d0(param_1,uStack_6c << 3);
      uVar7 = (uint)((ulonglong)uVar28 >> 0x20);
      puStack_60 = (undefined4 *)uVar28;
      if (puStack_60 != (undefined4 *)0x0) {
        iVar24 = 0;
        puVar13 = puStack_60 + 1;
        uVar17 = 0;
        goto LAB_0c25af48;
      }
      break;
    }
    if (uVar27 < 0x400000000) goto LAB_0c25ae34;
    uVar27 = FUN_0c2217d4(param_1);
  }
  goto joined_r0x0c25b008;
LAB_0c2378ec:
  uVar8 = 0xc2378f1;
  param_1 = FUN_0ca47fd4();
  unaff_r6 = 0x9d;
  param_2 = (undefined4 *)((uint)puVar18 >> 0x10);
  puVar13[-0x25] = uVar8;
  puVar13[-0x26] = puVar1;
  puVar13[-0x27] = puVar21;
  puVar13[-0x28] = 0;
  iVar16 = puVar13[-0x24];
  if (puVar13[-0x23] != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return 0xffffffff;
  }
  puVar13[-0x24] = puVar13[-0x22];
  unaff_r4 = puVar13[-0x28];
  unaff_r5 = puVar13[-0x27];
  unaff_r7 = puVar13[-0x26];
  in_lr = puVar13[-0x25];
  puVar13 = puVar13 + -0x24;
  goto code_r0x0c2370b0;
  while( true ) {
    if ((iVar14 != -7) && (iVar14 != -8)) {
      if ((0xfffffff4ffffffff < uVar27) &&
         (iVar24 = *piVar6, *piVar6 = iVar24 + -1, iVar24 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar14,piVar6,iVar14);
      }
      FUN_0c22687c(param_1,0x2cbe2fd4);
      goto LAB_0c25afca;
    }
    iVar22 = FUN_0c21b398(param_1,iVar14,piVar6,iVar14);
    iVar20 = *piVar6;
    *piVar6 = iVar20 + -1;
    if (iVar20 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar22,piVar6,iVar14);
    }
    if (iVar22 == 0) goto LAB_0c25afca;
    puVar13[uVar17 * 2] = iVar22;
    uVar7 = 0;
    uVar15 = uVar17 + 1;
    puStack_60[uVar17 * 2] = 0;
    iVar24 = iVar24 + (uint)(0xfffffffe < uVar17);
    uVar17 = uVar15;
    if (uStack_6c <= uVar15) break;
LAB_0c25af48:
    uVar27 = FUN_0c2242c0(param_1,uVar7,piVar5,iVar16,uVar17,iVar24);
    iVar14 = (int)(uVar27 >> 0x20);
    piVar6 = (int *)uVar27;
    if (iVar14 == 6) goto LAB_0c25afca;
  }
  if (uStack_6c != 1) {
    uVar7 = 1;
    do {
      iVar24 = 0;
      do {
        iVar14 = iVar24 * 2;
        iVar24 = iVar24 + 1;
        if (puVar13[uVar7 * 2] == puVar13[iVar14]) {
          FUN_0c22687c(param_1,0x2cbe3004);
          goto LAB_0c25afca;
        }
      } while (iVar24 < (int)uVar7);
      uVar7 = uVar7 + 1;
    } while (uVar7 != uStack_6c);
  }
LAB_0c25ae42:
  if (piVar4[1] == -1) {
    if (*(short *)(*piVar4 + 6) != 0x29) {
      uStack_78 = *(byte *)(*piVar4 + 5) & 1;
      goto LAB_0c25ae5e;
    }
    uVar28 = FUN_0c224910(param_1);
    uVar7 = (uint)((ulonglong)uVar28 >> 0x20);
    uStack_78 = (uint)uVar28;
    if (-1 < (int)uStack_78) goto LAB_0c25ae5e;
  }
  else {
    uStack_78 = 0;
LAB_0c25ae5e:
    if (*(char *)((int)piVar4 + 0x11) == '\0') {
      uVar28 = FUN_0c2370b0(param_1,&iStack_54,&iStack_58,*piVar4,3);
      iVar14 = iStack_54;
      iVar24 = iStack_58;
      uVar7 = (uint)((ulonglong)uVar28 >> 0x20);
      if ((int)uVar28 == 0) {
        if (iStack_58 != 0) {
          iVar22 = 0;
          iVar20 = iStack_54;
          do {
            if (*(char *)((int)piVar4 + 0x11) != '\0') {
              FUN_0c22687c(param_1,0x2cbe20bc);
              uVar7 = extraout_r1_04;
joined_r0x0c25b170:
              if (iVar14 != 0) goto LAB_0c25b0ea;
              goto LAB_0c25b0c4;
            }
            uVar28 = FUN_0c236ee8(param_1,aiStack_48,*piVar4,*(undefined4 *)(iVar20 + 4));
            uVar7 = (uint)((ulonglong)uVar28 >> 0x20);
            if ((int)uVar28 < 0) goto joined_r0x0c25b170;
            if (((int)uVar28 != 0) &&
               ((FUN_0c215384(param_1,aiStack_48), -1 < aiStack_48[0] << 0x1f ||
                (uVar7 = extraout_r1, uStack_78 == 0)))) {
              if (uStack_6c == 0) {
LAB_0c25b0d8:
                FUN_0c22687c(param_1,0x2cbe3020);
                uVar7 = extraout_r1_01;
                if (iVar14 == 0) goto LAB_0c25b0c4;
                goto LAB_0c25b0ea;
              }
              iVar9 = 0;
              puVar13 = puStack_60;
              while( true ) {
                uVar7 = puVar13[1];
                iVar9 = iVar9 + 1;
                if (uVar7 == *(uint *)(iVar20 + 4)) break;
                puVar13 = puVar13 + 2;
                if ((int)uStack_6c <= iVar9) goto LAB_0c25b0d8;
              }
              if (uStack_78 == 0) {
                *puVar13 = 1;
              }
            }
            iVar22 = iVar22 + 1;
            iVar20 = iVar20 + 8;
          } while (iVar22 != iVar24);
        }
        if ((uStack_78 == 0) && (uVar7 = uStack_6c, uStack_6c != 0)) {
          uVar17 = 0;
          do {
            iVar22 = uVar17 * 2;
            uVar17 = uVar17 + 1;
            if (puStack_60[iVar22] == 0) {
              FUN_0c22687c(param_1,0x2cbe3058);
              uVar7 = extraout_r1_03;
              goto LAB_0c25b152;
            }
          } while (uVar17 != uStack_6c);
        }
        if (iVar14 != 0) {
          FUN_0c211b10(param_1,iVar14,iVar24);
          uVar7 = extraout_r1_05;
        }
        FUN_0c214a60(param_1,uVar7,piVar5,iVar16);
        *param_2 = puStack_60;
        *param_3 = uStack_6c;
        return 0;
      }
LAB_0c25b152:
      if (iVar14 != 0) {
        if (iVar24 != 0) {
LAB_0c25b0ea:
          iVar22 = 0;
          do {
            while( true ) {
              iVar20 = *(int *)(iVar14 + 4 + iVar22 * 8);
              if ((0xd3 < iVar20) &&
                 (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar20 * 4),
                 iVar20 = *piVar4 + -1, *piVar4 = iVar20, iVar20 < 1)) break;
              iVar22 = iVar22 + 1;
              if (iVar24 == iVar22) goto LAB_0c25b11c;
            }
            iVar22 = iVar22 + 1;
            FUN_0c210220();
          } while (iVar24 != iVar22);
        }
LAB_0c25b11c:
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar14);
        uVar7 = extraout_r1_02;
      }
    }
    else {
      FUN_0c22687c(param_1,0x2cbe20bc);
      uVar7 = extraout_r1_06;
    }
  }
LAB_0c25b0c4:
  if (puStack_60 != (undefined4 *)0x0) {
    if (uStack_6c != 0) {
      puVar13 = puStack_60 + 1;
LAB_0c25afca:
      uVar7 = 0;
      do {
        while( true ) {
          if ((0xd3 < (int)puVar13[uVar7 * 2]) &&
             (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + puVar13[uVar7 * 2] * 4)
             , iVar24 = *piVar4 + -1, *piVar4 = iVar24, iVar24 < 1)) break;
          uVar7 = uVar7 + 1;
          if (uVar7 == uStack_6c) goto LAB_0c25affa;
        }
        uVar7 = uVar7 + 1;
        FUN_0c210220();
      } while (uVar7 != uStack_6c);
    }
LAB_0c25affa:
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puStack_60);
    uVar7 = extraout_r1_00;
  }
joined_r0x0c25b008:
  if ((0xfffffff4ffffffff < uVar26) && (iVar24 = *piVar5, *piVar5 = iVar24 + -1, iVar24 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar5,iVar16);
  }
  return 0xffffffff;
}


