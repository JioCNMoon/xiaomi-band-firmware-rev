// FUN_0c3f0702 @ 0xc3f0702  (thumb)

int * FUN_0c3f0702(int *param_1,int *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int iVar17;
  int *unaff_r9;
  int *piVar18;
  uint unaff_r11;
  int *piVar19;
  uint in_lr;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
code_r0x0c3f0702:
  *param_1 = unaff_r4;
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + param_3 * 4) = param_1;
  piVar3 = (int *)*param_2;
  do {
    param_1 = piVar3;
    if (param_1 == (int *)0x0) {
LAB_0c3f059a:
      uVar7 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c3f059e:
      piVar3 = *(int **)(unaff_r5 + 0xe4);
      if ((uVar7 - 1 & uVar7) == 0) {
        uVar14 = unaff_r6 & uVar7 - 1;
        goto LAB_0c3f074a;
      }
      if (uVar7 <= unaff_r6) {
        iVar17 = (unaff_r6 - uVar7 * (unaff_r6 / uVar7)) * 4;
        goto LAB_0c3f03b2;
      }
      iVar17 = 4 << (unaff_r11 & 0xff);
      piVar12 = *(int **)((int)piVar3 + iVar17);
      if (piVar12 != (int *)0x0) goto LAB_0c3f03bc;
LAB_0c3f05c6:
      iVar13 = *(int *)(unaff_r5 + 0xec);
      *(undefined4 *)(unaff_r5 + 0xec) = unaff_r9;
      *unaff_r9 = iVar13;
      *(undefined4 **)((int)piVar3 + iVar17) = (undefined4 *)(unaff_r5 + 0xec);
      if (*unaff_r9 != 0) {
        uVar14 = *(uint *)(*unaff_r9 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar14 = uVar14 & uVar7 - 1;
        }
        else if (uVar7 <= uVar14) {
          uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
        }
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r9;
      }
LAB_0c3f03c2:
      *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c3f0240:
      unaff_r9 = unaff_r9 + 3;
      unaff_r8[1] = unaff_r7[1];
      piVar12 = *(int **)(unaff_r5 + 0xfc);
      piVar19 = *(int **)(unaff_r5 + 0x100);
      if (piVar12 < piVar19) {
        if (piVar12 != (int *)0x0) {
          *piVar12 = (int)unaff_r9;
        }
        *(int **)(unaff_r5 + 0xfc) = piVar12 + 1;
      }
      else {
        piVar3 = *(int **)(unaff_r5 + 0xf8);
        iVar17 = (int)piVar12 - (int)piVar3;
        uVar14 = iVar17 >> 2;
        if (0x3fffffff < uVar14 + 1) goto LAB_0c3f094e;
        uVar7 = (int)piVar19 - (int)piVar3 >> 2;
        if ((uint)((int)piVar19 - (int)piVar3) < 0x7ffffff9) {
          if (uVar7 * 2 < uVar14 + 1) {
            iVar13 = iVar17 + 4;
            goto LAB_0c3f040e;
          }
          if ((uVar7 & 0x7fffffff) != 0) {
            iVar13 = uVar7 << 3;
            goto LAB_0c3f040e;
          }
          iVar13 = 0;
          iVar9 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c3f040e:
          iVar9 = FUN_0c9c1e5c(iVar13);
          piVar3 = *(int **)(unaff_r5 + 0xf8);
          piVar12 = *(int **)(unaff_r5 + 0xfc);
          piVar19 = *(int **)(unaff_r5 + 0x100);
          iVar13 = iVar9 + iVar13;
        }
        piVar16 = (int *)(iVar9 + iVar17);
        if (piVar16 != (int *)0x0) {
          *(int **)(iVar9 + iVar17) = unaff_r9;
        }
        piVar18 = piVar16 + 1;
        if (piVar12 != piVar3) {
          *unaff_r7 = unaff_r6;
          piVar2 = piVar12;
          piVar15 = piVar16;
          do {
            piVar11 = piVar2;
            piVar2 = piVar11 + -1;
            piVar15 = piVar15 + -1;
            *piVar15 = *piVar2;
          } while (piVar3 != piVar2);
          unaff_r6 = *unaff_r7;
          piVar16 = (int *)((int)piVar16 + ~((int)piVar12 - (int)piVar11 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r5 + 0xf8) = piVar16;
        *(int **)(unaff_r5 + 0xfc) = piVar18;
        *(int *)(unaff_r5 + 0x100) = iVar13;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_0c9c1eac(piVar3,(int)piVar19 - (int)piVar3);
        }
      }
      iVar17 = *(int *)(unaff_r5 + 0x108);
      if (iVar17 != *(int *)(unaff_r5 + 0x104)) {
        piVar3 = unaff_r8 + 4;
        iVar13 = *(int *)(unaff_r5 + 0x104);
        do {
          iVar9 = iVar13 + 0x2c;
          if ((unaff_r6 & *(uint *)(iVar13 + 0x28)) != 0) {
            *(int **)(iVar13 + 0xc) = piVar3;
          }
          iVar13 = iVar9;
        } while (iVar17 != iVar9);
      }
      do {
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 0x18) {
          iVar17 = *(int *)(unaff_r5 + 0xf8);
          if (*(int *)(unaff_r5 + 0xfc) != iVar17) {
            iVar13 = 0;
            uVar7 = 0;
            do {
              puVar5 = *(undefined4 **)(unaff_r5 + 0x110);
              if (*(undefined4 **)(unaff_r5 + 0x114) != puVar5) {
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar5 >> 2)) {
                  puVar5 = (undefined4 *)((int)puVar5 + iVar13);
                }
                *(undefined4 *)(*(int *)(iVar17 + iVar13) + 8) = *puVar5;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar5 = *(undefined4 **)(unaff_r5 + 0x11c);
              if (*(undefined4 **)(unaff_r5 + 0x120) != puVar5) {
                iVar17 = *(int *)(iVar17 + iVar13);
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar5 >> 5)) {
                  puVar5 = puVar5 + uVar7 * 8;
                }
                uVar4 = puVar5[1];
                uVar6 = puVar5[2];
                uVar10 = puVar5[3];
                *(undefined4 *)(iVar17 + 0xc) = *puVar5;
                *(undefined4 *)(iVar17 + 0x10) = uVar4;
                *(undefined4 *)(iVar17 + 0x14) = uVar6;
                *(undefined4 *)(iVar17 + 0x18) = uVar10;
                piVar3 = (int *)puVar5[4];
                uVar4 = puVar5[5];
                uVar6 = puVar5[6];
                uVar10 = puVar5[7];
                *(int **)(iVar17 + 0x1c) = piVar3;
                *(undefined4 *)(iVar17 + 0x20) = uVar4;
                *(undefined4 *)(iVar17 + 0x24) = uVar6;
                *(undefined4 *)(iVar17 + 0x28) = uVar10;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar5 = *(undefined4 **)(unaff_r5 + 0x128);
              if (*(undefined4 **)(unaff_r5 + 300) != puVar5) {
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar5 >> 2)) {
                  puVar5 = (undefined4 *)((int)puVar5 + iVar13);
                }
                *(undefined4 *)(*(int *)(iVar17 + iVar13) + 4) = *puVar5;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              uVar7 = uVar7 + 1;
              iVar13 = iVar13 + 4;
            } while (uVar7 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar17 >> 2));
          }
          return piVar3;
        }
        unaff_r6 = 1 << (unaff_r11 & 0xff);
      } while ((unaff_r6 & unaff_r7[1]) == 0);
      uVar7 = *(uint *)(unaff_r5 + 0xe8);
      if (uVar7 == 0) {
        iVar17 = 0;
      }
      else {
        piVar3 = (int *)(uVar7 - 1);
        if ((uVar7 & (uint)piVar3) == 0) {
          uVar14 = unaff_r6 & (uint)piVar3;
        }
        else {
          uVar14 = unaff_r6;
          if (uVar7 <= unaff_r6) {
            uVar14 = unaff_r6 - uVar7 * (unaff_r6 / uVar7);
          }
        }
        iVar17 = uVar14 << 2;
        puVar5 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
        if ((puVar5 != (undefined4 *)0x0) && (unaff_r9 = (int *)*puVar5, unaff_r9 != (int *)0x0)) {
          if ((uVar7 & (uint)piVar3) != 0) {
            do {
              uVar8 = unaff_r9[1];
              if (unaff_r6 == uVar8) {
                unaff_r8 = unaff_r9 + 2;
                if (unaff_r6 == unaff_r9[2]) goto LAB_0c3f0240;
              }
              else {
                if (uVar7 <= uVar8) {
                  piVar3 = (int *)(uVar8 / uVar7);
                  uVar8 = uVar8 - uVar7 * (int)piVar3;
                }
                if (uVar14 != uVar8) goto LAB_0c3f0336;
              }
              unaff_r9 = (int *)*unaff_r9;
              if (unaff_r9 == (int *)0x0) goto LAB_0c3f0336;
            } while( true );
          }
          do {
            if (unaff_r6 == unaff_r9[1]) {
              unaff_r8 = unaff_r9 + 2;
              if (unaff_r6 == unaff_r9[2]) goto LAB_0c3f0240;
              unaff_r9 = (int *)*unaff_r9;
            }
            else {
              if (uVar14 != (unaff_r9[1] & (uint)piVar3)) break;
              unaff_r9 = (int *)*unaff_r9;
            }
            if (unaff_r9 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c3f0336:
      *unaff_r7 = uVar7;
      unaff_r9 = (int *)FUN_0c9c1e5c(0x38);
      unaff_r8 = unaff_r9 + 2;
      uVar7 = *unaff_r7;
      if (unaff_r8 != (int *)0x0) {
        unaff_r9[2] = unaff_r6;
        *(undefined1 *)(unaff_r9 + 6) = 1;
        unaff_r9[7] = unaff_s16;
        unaff_r9[8] = unaff_s16;
        unaff_r9[9] = unaff_s16;
        unaff_r9[10] = unaff_s16;
        unaff_r9[3] = 0;
        unaff_r9[4] = 0;
        unaff_r9[0xc] = 1;
        unaff_r9[5] = 0;
        *(undefined2 *)(unaff_r9 + 0xb) = 0;
        *(undefined1 *)(unaff_r9 + 0xd) = 0;
      }
      fVar20 = *(float *)(unaff_r5 + 0xf4);
      fVar22 = (float)(*(int *)(unaff_r5 + 0xf0) + 1);
      fVar21 = (float)uVar7 * fVar20;
      unaff_r9[1] = unaff_r6;
      *unaff_r9 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (uVar7 == 0) {
          uVar14 = 1;
          goto LAB_0c3f048a;
        }
        piVar3 = *(int **)(unaff_r5 + 0xe4);
LAB_0c3f03b2:
        piVar12 = *(int **)((int)piVar3 + iVar17);
        if (piVar12 == (int *)0x0) goto LAB_0c3f05c6;
LAB_0c3f03bc:
        *unaff_r9 = *piVar12;
        *piVar12 = (int)unaff_r9;
        goto LAB_0c3f03c2;
      }
      uVar14 = uVar7 * 2;
      if (uVar7 < 3) {
        uVar14 = uVar14 + 1;
      }
      else if ((uVar7 - 1 & uVar7) != 0) {
        uVar14 = uVar14 + 1;
      }
LAB_0c3f048a:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar8 < uVar14) {
        uVar8 = uVar14;
      }
      if (uVar8 == 1) {
        uVar7 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar7 < 2) {
          puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
          iVar17 = *(int *)(unaff_r5 + 0xe4);
          *(undefined4 **)(unaff_r5 + 0xe4) = puVar5;
          if (iVar17 != 0) {
            uVar8 = 2;
LAB_0c3f04d8:
            FUN_0c9c1eac(iVar17,*(int *)(unaff_r5 + 0xe8) << 2);
            puVar5 = *(undefined4 **)(unaff_r5 + 0xe4);
            goto LAB_0c3f04e6;
          }
          *puVar5 = 0;
          uVar8 = 2;
          *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c3f04fa:
          iVar17 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar5 + iVar17) = 0;
            iVar17 = iVar17 + 4;
            if (uVar8 * 4 == iVar17) break;
            puVar5 = *(undefined4 **)(unaff_r5 + 0xe4);
          }
          piVar3 = *(int **)(unaff_r5 + 0xec);
          if (piVar3 != (int *)0x0) {
            uVar7 = uVar8 - 1;
            uVar14 = piVar3[1];
            if ((uVar7 & uVar8) == 0) {
LAB_0c3f07b6:
              *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar7 & uVar14) * 4) = unaff_r5 + 0xec;
              uVar14 = uVar7 & uVar14;
              piVar12 = (int *)*piVar3;
              while (piVar19 = piVar12, piVar19 != (int *)0x0) {
                uVar8 = piVar19[1] & uVar7;
                if (uVar8 != uVar14) {
                  if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = piVar3;
                  }
                  else {
                    *piVar3 = *piVar19;
                    *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4);
                    **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = piVar19;
                    piVar19 = piVar3;
                    uVar8 = uVar14;
                  }
                }
                uVar14 = uVar8;
                piVar3 = piVar19;
                piVar12 = (int *)*piVar19;
              }
            }
            else {
              if (uVar8 <= uVar14) {
                uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
              }
              *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r5 + 0xec;
              piVar12 = (int *)*piVar3;
              while (piVar12 != (int *)0x0) {
                uVar7 = piVar12[1];
                if (uVar8 <= uVar7) {
                  uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                }
                if (uVar7 == uVar14) {
LAB_0c3f0592:
                  piVar3 = piVar12;
                  piVar12 = (int *)*piVar12;
                  uVar14 = uVar7;
                }
                else {
                  if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) == 0) {
                    *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar3;
                    goto LAB_0c3f0592;
                  }
                  *piVar3 = *piVar12;
                  *piVar12 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = (int)piVar12;
                  piVar12 = (int *)*piVar3;
                }
              }
            }
          }
          goto LAB_0c3f059a;
        }
        uVar8 = 2;
      }
      else {
        uVar14 = uVar8 - 1;
        if ((uVar14 & uVar8) != 0) {
          uVar8 = FUN_0c9b1a94(uVar8);
        }
        uVar7 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar7 < uVar8) {
          if (0x3fffffff < uVar8) goto LAB_0c3f094e;
          puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar8 << 2);
          iVar17 = *(int *)(unaff_r5 + 0xe4);
          *(undefined4 **)(unaff_r5 + 0xe4) = puVar5;
          if (iVar17 != 0) goto LAB_0c3f04d8;
LAB_0c3f04e6:
          uVar7 = 0;
          *(uint *)(unaff_r5 + 0xe8) = uVar8;
          *puVar5 = 0;
          if (uVar8 != 1) {
            puVar5 = *(undefined4 **)(unaff_r5 + 0xe4);
            goto LAB_0c3f04fa;
          }
          piVar3 = *(int **)(unaff_r5 + 0xec);
          if (piVar3 != (int *)0x0) {
            uVar14 = piVar3[1];
            goto LAB_0c3f07b6;
          }
          goto LAB_0c3f059a;
        }
      }
      uVar14 = uVar8;
      if (uVar7 <= uVar14) goto LAB_0c3f059e;
      fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),
                                 0x20,1,0);
      uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
      if ((uVar7 < 3) || ((uVar7 - 1 & uVar7) != 0)) {
        *unaff_r7 = uVar7;
        uVar8 = FUN_0c9b1a94();
        uVar7 = *unaff_r7;
        if (uVar14 < uVar8) {
LAB_0c3f079e:
          uVar14 = uVar8;
          if (uVar7 <= uVar8) goto LAB_0c3f059a;
        }
        else {
LAB_0c3f084a:
          if (uVar14 == 0) {
            iVar17 = *(int *)(unaff_r5 + 0xe4);
            *(undefined4 *)(unaff_r5 + 0xe4) = 0;
            if (iVar17 == 0) {
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
              piVar3 = (int *)0x0;
            }
            else {
              FUN_0c9c1eac(iVar17,*(int *)(unaff_r5 + 0xe8) << 2);
              piVar3 = *(int **)(unaff_r5 + 0xe4);
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
            }
            uVar7 = 0;
            uVar14 = unaff_r6;
LAB_0c3f074a:
            iVar17 = uVar14 << 2;
            goto LAB_0c3f03b2;
          }
        }
LAB_0c3f064c:
        if (0x3fffffff < uVar14) {
LAB_0c3f094e:
          uVar23 = FUN_0ca47fd4();
          piVar3 = (int *)uVar23;
          piVar12 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
          if (piVar12 != (int *)0x0) {
            uVar7 = 0;
            do {
              puVar1 = (uint *)(piVar12 + 2);
              piVar12 = (int *)*piVar12;
              uVar7 = uVar7 | *puVar1;
            } while (piVar12 != (int *)0x0);
            FUN_0c3f525c(piVar3,uVar7,*puVar1,0,uVar14,unaff_r9);
            return piVar3;
          }
          FUN_0c3f525c(piVar3,0);
          return piVar3;
        }
      }
      else {
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
          if (uVar14 < uVar8) goto LAB_0c3f079e;
          goto LAB_0c3f064c;
        }
        if (uVar8 <= uVar14) goto LAB_0c3f084a;
        uVar14 = 1;
      }
      *unaff_r7 = uVar14;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar14 * 4);
      iVar17 = *(int *)(unaff_r5 + 0xe4);
      param_4 = *unaff_r7;
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar5;
      if (iVar17 == 0) {
        *(uint *)(unaff_r5 + 0xe8) = param_4;
      }
      else {
        iVar13 = *(int *)(unaff_r5 + 0xe8);
        *unaff_r7 = param_4;
        FUN_0c9c1eac(iVar17,iVar13 << 2);
        param_4 = *unaff_r7;
        puVar5 = *(undefined4 **)(unaff_r5 + 0xe4);
        *(uint *)(unaff_r5 + 0xe8) = param_4;
      }
      *puVar5 = 0;
      if (param_4 == 1) {
        param_2 = *(int **)(unaff_r5 + 0xec);
        if (param_2 != (int *)0x0) {
          in_lr = param_2[1];
          uVar7 = 0;
LAB_0c3f08e0:
          *(int *)(*(int *)(unaff_r5 + 0xe4) + (in_lr & uVar7) * 4) = unaff_r5 + 0xec;
          uVar14 = in_lr & uVar7;
          piVar3 = (int *)*param_2;
          while (piVar12 = piVar3, piVar12 != (int *)0x0) {
            uVar8 = uVar7 & piVar12[1];
            if (uVar8 != uVar14) {
              if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = param_2;
              }
              else {
                *param_2 = *piVar12;
                *piVar12 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = piVar12;
                uVar8 = uVar14;
                piVar12 = param_2;
              }
            }
            uVar14 = uVar8;
            param_2 = piVar12;
            piVar3 = (int *)*piVar12;
          }
        }
      }
      else {
        iVar17 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while (uVar14 * 4 != iVar17);
        param_2 = *(int **)(unaff_r5 + 0xec);
        if (param_2 != (int *)0x0) {
          uVar7 = param_4 - 1;
          in_lr = param_2[1];
          if ((uVar7 & param_4) == 0) goto LAB_0c3f08e0;
          if (param_4 <= in_lr) {
            in_lr = in_lr - param_4 * (in_lr / param_4);
          }
          *(int *)(*(int *)(unaff_r5 + 0xe4) + in_lr * 4) = unaff_r5 + 0xec;
          param_1 = (int *)*param_2;
          if (param_1 != (int *)0x0) goto LAB_0c3f0712;
        }
      }
      goto LAB_0c3f059a;
    }
LAB_0c3f0712:
    param_3 = param_1[1];
    if (param_4 <= param_3) {
      param_3 = param_3 - param_4 * (param_3 / param_4);
    }
    if (param_3 != in_lr) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + param_3 * 4) != 0) break;
      *(int **)(*(int *)(unaff_r5 + 0xe4) + param_3 * 4) = param_2;
    }
    piVar3 = (int *)*param_1;
    param_2 = param_1;
    in_lr = param_3;
  } while( true );
  *param_2 = *param_1;
  unaff_r4 = **(int **)(*(int *)(unaff_r5 + 0xe4) + param_3 * 4);
  goto code_r0x0c3f0702;
}


