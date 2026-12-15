// FUN_0c41f55e @ 0xc41f55e  (thumb)

void FUN_0c41f55e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 unaff_r4;
  int iVar11;
  undefined4 unaff_r5;
  uint uVar12;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *piVar13;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int iVar14;
  int *piVar15;
  undefined4 in_lr;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  undefined8 uVar21;
  
  *(char *)(param_1 + 0xab) = (char)param_2;
  FUN_0c41f368(param_1,param_2,0x10000,0,param_4);
  FUN_0c41f368(param_1,extraout_r1,0x80000,0);
code_r0x0c43b8e4:
  iVar1 = param_1;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  iVar14 = *(int *)(iVar1 + 0x20);
  if (iVar1 + 0x1c == iVar14) {
    return;
  }
  *(int *)((int)register0x00000054 + -0x38) = iVar1 + 0x1c;
  *(int *)((int)register0x00000054 + -0x2c) = iVar14;
  do {
    piVar13 = *(int **)(*(int *)((int)register0x00000054 + -0x2c) + 8);
    unaff_r11 = func_0x0c597138(piVar13[2]);
    uVar6 = *(uint *)(iVar1 + 0x30);
    uVar12 = ((int)piVar13 * 0x5bd1e995 ^ (uint)((int)piVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar12 = (uVar12 ^ 0x6f47a654 ^ (uVar12 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar6 == 0) {
      iVar14 = 0;
LAB_0c43b9e2:
      *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
    }
    else {
      uVar4 = uVar6 - 1;
      iVar11 = *(int *)(iVar1 + 0x2c);
      if ((uVar6 & uVar4) == 0) {
        uVar2 = uVar12 & uVar4;
        piVar8 = *(int **)(iVar11 + uVar2 * 4);
        iVar14 = uVar2 << 2;
        if (piVar8 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (uVar12 == piVar8[1]) {
            if (piVar13 == (int *)piVar8[2]) {
              iVar14 = uVar2 << 2;
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar8 + 3);
              piVar8 = *(int **)(iVar11 + uVar2 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar2 != (piVar8[1] & uVar4)) break;
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
LAB_0c43bd44:
        piVar8 = *(int **)(iVar11 + uVar2 * 4);
        iVar14 = uVar2 << 2;
      }
      else {
        if (uVar12 < uVar6) {
          piVar8 = *(int **)(iVar11 + uVar12 * 4);
          iVar14 = uVar12 << 2;
          uVar2 = uVar12;
        }
        else {
          uVar2 = uVar12 - uVar6 * (uVar12 / uVar6);
          piVar8 = *(int **)(iVar11 + uVar2 * 4);
          iVar14 = uVar2 * 4;
        }
        if (piVar8 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          uVar20 = piVar8[1];
          if (uVar12 == uVar20) {
            if (piVar13 == (int *)piVar8[2]) {
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar8 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar6 <= uVar20) {
              uVar20 = uVar20 - uVar6 * (uVar20 / uVar6);
            }
            if (uVar2 != uVar20) break;
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
joined_r0x0c43bd38:
        if (uVar6 <= uVar12) {
          uVar2 = uVar12 - uVar6 * (uVar12 / uVar6);
          goto LAB_0c43bd44;
        }
        piVar8 = *(int **)(iVar11 + uVar12 * 4);
        iVar14 = uVar12 << 2;
        uVar2 = uVar12;
      }
LAB_0c43b992:
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if ((uVar6 & uVar4) == 0) {
          do {
            if (uVar12 == piVar8[1]) {
              unaff_r10 = piVar8 + 2;
              if (piVar13 == (int *)piVar8[2]) goto LAB_0c43ba52;
            }
            else if ((piVar8[1] & uVar4) != uVar2) break;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            uVar4 = piVar8[1];
            if (uVar12 == uVar4) {
              if (piVar13 == (int *)piVar8[2]) {
                iVar14 = *(int *)((int)register0x00000054 + -0x30);
                *(char *)(piVar8 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar6 <= uVar4) {
                uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
              }
              if (uVar2 != uVar4) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    *(uint *)((int)register0x00000054 + -0x34) = uVar6;
    piVar8 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = piVar8 + 2;
    uVar6 = *(uint *)((int)register0x00000054 + -0x34);
    if (unaff_r10 != (int *)0x0) {
      piVar8[2] = (int)piVar13;
      *(undefined1 *)(piVar8 + 3) = 0;
    }
    fVar17 = *(float *)(iVar1 + 0x3c);
    fVar19 = (float)(*(int *)(iVar1 + 0x38) + 1);
    fVar18 = (float)uVar6 * fVar17;
    piVar8[1] = uVar12;
    *piVar8 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (uVar6 == 0) {
        uVar4 = 1;
        goto LAB_0c43baae;
      }
      iVar11 = *(int *)(iVar1 + 0x2c);
LAB_0c43ba3a:
      piVar9 = *(int **)(iVar11 + iVar14);
      if (piVar9 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar10 = *(int *)(iVar1 + 0x34);
      *(undefined4 *)(iVar1 + 0x34) = piVar8;
      *piVar8 = iVar10;
      *(undefined4 **)(iVar11 + iVar14) = (undefined4 *)(iVar1 + 0x34);
      if (*piVar8 != 0) {
        uVar12 = *(uint *)(*piVar8 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar12 = uVar12 & uVar6 - 1;
        }
        else if (uVar6 <= uVar12) {
          uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
        }
        *(int **)(*(int *)(iVar1 + 0x2c) + uVar12 * 4) = piVar8;
      }
    }
    else {
      uVar4 = uVar6 * 2;
      if (uVar6 < 3) {
        uVar4 = uVar4 + 1;
      }
      else if ((uVar6 - 1 & uVar6) != 0) {
        uVar4 = uVar4 + 1;
      }
LAB_0c43baae:
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      uVar2 = (uint)(0.0 < fVar17) * (int)fVar17;
      if (uVar2 < uVar4) {
        uVar2 = uVar4;
      }
      if (uVar2 == 1) {
        uVar6 = *(uint *)(iVar1 + 0x30);
        if (1 < uVar6) {
          uVar2 = 2;
          goto LAB_0c43bc28;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar14 = *(int *)(iVar1 + 0x2c);
        *(undefined4 **)(iVar1 + 0x2c) = puVar3;
        if (iVar14 != 0) {
          uVar2 = 2;
          goto LAB_0c43baf8;
        }
        uVar2 = 2;
        *puVar3 = 0;
        *(undefined4 *)(iVar1 + 0x30) = 2;
LAB_0c43bb18:
        iVar14 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar14) = 0;
          iVar14 = iVar14 + 4;
          if (iVar14 == uVar2 * 4) break;
          puVar3 = *(undefined4 **)(iVar1 + 0x2c);
        }
        piVar9 = *(int **)(iVar1 + 0x34);
        if (piVar9 != (int *)0x0) {
          uVar6 = uVar2 - 1;
          uVar4 = piVar9[1];
          if ((uVar2 & uVar6) != 0) {
            if (uVar2 <= uVar4) {
              uVar4 = uVar4 - uVar2 * (uVar4 / uVar2);
            }
            *(int *)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) = iVar1 + 0x34;
            piVar15 = (int *)*piVar9;
joined_r0x0c43bb5e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar7 = piVar15;
                uVar6 = piVar7[1];
                if (uVar2 <= uVar6) {
                  uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
                }
                if (uVar6 != uVar4) {
                  if (*(int *)(*(int *)(iVar1 + 0x2c) + uVar6 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(iVar1 + 0x2c) + uVar6 * 4) = piVar9;
                }
                piVar15 = (int *)*piVar7;
                uVar4 = uVar6;
                piVar9 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(int *)(*(int *)(iVar1 + 0x2c) + (uVar4 & uVar6) * 4) = iVar1 + 0x34;
          uVar4 = uVar4 & uVar6;
          piVar15 = (int *)*piVar9;
          while (piVar7 = piVar15, piVar7 != (int *)0x0) {
            uVar2 = piVar7[1] & uVar6;
            if (uVar2 != uVar4) {
              if (*(int *)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) == 0) {
                *(int **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar7;
                *piVar7 = **(int **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4);
                **(undefined4 **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) = piVar7;
                piVar7 = piVar9;
                uVar2 = uVar4;
              }
            }
            uVar4 = uVar2;
            piVar9 = piVar7;
            piVar15 = (int *)*piVar7;
          }
        }
LAB_0c43bbbc:
        uVar6 = *(uint *)(iVar1 + 0x30);
      }
      else {
        if ((uVar2 - 1 & uVar2) != 0) {
          uVar2 = FUN_0c9b1a94(uVar2);
        }
        uVar6 = *(uint *)(iVar1 + 0x30);
        if (uVar6 < uVar2) {
          if (uVar2 < 0x40000000) {
            puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar2 << 2);
            iVar14 = *(int *)(iVar1 + 0x2c);
            *(undefined4 **)(iVar1 + 0x2c) = puVar3;
            if (iVar14 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar14,*(int *)(iVar1 + 0x30) << 2);
              puVar3 = *(undefined4 **)(iVar1 + 0x2c);
            }
            uVar6 = 0;
            *(uint *)(iVar1 + 0x30) = uVar2;
            *puVar3 = 0;
            if (uVar2 != 1) {
              puVar3 = *(undefined4 **)(iVar1 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar9 = *(int **)(iVar1 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar4 = piVar9[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (uVar2 < uVar6) {
          fVar17 = (float)FPRoundInt((float)*(uint *)(iVar1 + 0x38) / *(float *)(iVar1 + 0x3c),0x20,
                                     1,0);
          uVar20 = (uint)(0.0 < fVar17) * (int)fVar17;
          uVar4 = uVar2;
          if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
            *(uint *)((int)register0x00000054 + -0x34) = uVar6;
            uVar20 = FUN_0c9b1a94();
            if (uVar2 < uVar20) {
              uVar6 = *(uint *)((int)register0x00000054 + -0x34);
LAB_0c43bc5e:
              uVar4 = uVar20;
              if (uVar6 <= uVar20) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (uVar2 == 0) {
                iVar14 = *(int *)(iVar1 + 0x2c);
                *(undefined4 *)(iVar1 + 0x2c) = 0;
                if (iVar14 == 0) {
                  *(undefined4 *)(iVar1 + 0x30) = 0;
                  iVar11 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar14,*(int *)(iVar1 + 0x30) << 2);
                  iVar11 = *(int *)(iVar1 + 0x2c);
                  *(undefined4 *)(iVar1 + 0x30) = 0;
                }
                uVar6 = 0;
                iVar14 = uVar12 << 2;
                goto LAB_0c43ba3a;
              }
            }
LAB_0c43bc62:
            if (0x3fffffff < uVar4) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar20) {
              uVar20 = 1 << (0x20U - LZCOUNT(uVar20 - 1) & 0xff);
              if (uVar2 < uVar20) goto LAB_0c43bc5e;
              goto LAB_0c43bc62;
            }
            if (uVar20 <= uVar2) goto LAB_0c43bea4;
            uVar4 = 1;
          }
          *(uint *)((int)register0x00000054 + -0x34) = uVar4;
          puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar4 * 4);
          iVar14 = *(int *)(iVar1 + 0x2c);
          uVar6 = *(uint *)((int)register0x00000054 + -0x34);
          *(undefined4 **)(iVar1 + 0x2c) = puVar3;
          if (iVar14 == 0) {
            *(uint *)(iVar1 + 0x30) = uVar6;
          }
          else {
            iVar11 = *(int *)(iVar1 + 0x30);
            *(uint *)((int)register0x00000054 + -0x34) = uVar6;
            FUN_0c9c1eac(iVar14,iVar11 << 2);
            uVar6 = *(uint *)((int)register0x00000054 + -0x34);
            puVar3 = *(undefined4 **)(iVar1 + 0x2c);
            *(uint *)(iVar1 + 0x30) = uVar6;
          }
          *puVar3 = 0;
          if (uVar6 == 1) {
            piVar9 = *(int **)(iVar1 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar2 = 0;
              uVar4 = piVar9[1];
LAB_0c43bf3c:
              *(int *)(*(int *)(iVar1 + 0x2c) + (uVar4 & uVar2) * 4) = iVar1 + 0x34;
              uVar6 = uVar4 & uVar2;
              piVar15 = (int *)*piVar9;
              while (piVar7 = piVar15, piVar7 != (int *)0x0) {
                uVar4 = piVar7[1] & uVar2;
                if (uVar6 != uVar4) {
                  if (*(int *)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) == 0) {
                    *(int **)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar7;
                    *piVar7 = **(undefined4 **)(*(int *)(iVar1 + 0x2c) + uVar4 * 4);
                    **(int **)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) = (int)piVar7;
                    uVar4 = uVar6;
                    piVar7 = piVar9;
                  }
                }
                uVar6 = uVar4;
                piVar9 = piVar7;
                piVar15 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*(int *)(iVar1 + 0x2c) + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while (iVar14 != uVar4 * 4);
            piVar9 = *(int **)(iVar1 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar2 = uVar6 - 1;
              uVar4 = piVar9[1];
              if ((uVar6 & uVar2) == 0) goto LAB_0c43bf3c;
              if (uVar6 <= uVar4) {
                uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
              }
              *(int *)(*(int *)(iVar1 + 0x2c) + uVar4 * 4) = iVar1 + 0x34;
              for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                uVar2 = piVar15[1];
                if (uVar6 <= uVar2) {
                  uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
                }
                if (uVar2 != uVar4) {
                  if (*(int *)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) == 0) {
                    *(int **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar15;
                    *piVar15 = **(int **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4);
                    **(undefined4 **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) = piVar15;
                    piVar15 = piVar9;
                    uVar2 = uVar4;
                  }
                }
                piVar9 = piVar15;
                uVar4 = uVar2;
              }
            }
          }
          goto LAB_0c43bbbc;
        }
      }
      iVar11 = *(int *)(iVar1 + 0x2c);
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar12 = uVar12 & uVar6 - 1;
LAB_0c43bc18:
        iVar14 = uVar12 << 2;
        goto LAB_0c43ba3a;
      }
      if (uVar12 < uVar6) goto LAB_0c43bc18;
      iVar14 = (uVar12 - uVar6 * (uVar12 / uVar6)) * 4;
      piVar9 = *(int **)(iVar11 + iVar14);
      if (piVar9 == (int *)0x0) goto LAB_0c43bbe0;
LAB_0c43ba42:
      *piVar8 = *piVar9;
      *piVar9 = (int)piVar8;
    }
    *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
LAB_0c43ba52:
    iVar14 = *(int *)((int)register0x00000054 + -0x30);
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar14) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(piVar13);
      }
    }
    else {
      iVar14 = *piVar13;
      if (*(code **)(iVar14 + 0x168) == (code *)&UNK_0c433185) {
        if (piVar13[0x1a] != 0) {
          if (unaff_r11 == 0) {
            FUN_0c3f1474();
            iVar14 = *piVar13;
          }
          else {
            FUN_0c3f32e8();
            iVar14 = *piVar13;
          }
        }
      }
      else {
        (**(code **)(iVar14 + 0x168))(piVar13,unaff_r11);
        iVar14 = *piVar13;
      }
      (**(code **)(iVar14 + 0x16c))(piVar13,unaff_r11);
    }
    iVar14 = *(int *)(*(int *)((int)register0x00000054 + -0x2c) + 4);
    *(int *)((int)register0x00000054 + -0x2c) = iVar14;
    if (*(int *)((int)register0x00000054 + -0x38) == iVar14) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar9 = *piVar7;
  *piVar7 = **(int **)(*(int *)(iVar1 + 0x2c) + uVar6 * 4);
  **(undefined4 **)(*(int *)(iVar1 + 0x2c) + uVar6 * 4) = piVar7;
  piVar15 = (int *)*piVar9;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  uVar16 = 0xc43bfa3;
  uVar21 = FUN_0ca47fd4();
  uVar5 = (undefined4)((ulonglong)uVar21 >> 0x20);
  param_1 = (int)uVar21;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar16;
  *(int **)((int)register0x00000054 + -0x40) = piVar13;
  *(undefined1 **)((int)register0x00000054 + -0x44) =
       (undefined1 *)((int)register0x00000054 + -0x38);
  *(uint *)((int)register0x00000054 + -0x48) = uVar2;
  *(uint *)((int)register0x00000054 + -0x4c) = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x50) = piVar8;
  uVar6 = func_0x0c596998(uVar5);
  if (uRam201037c8 != 0) {
    uVar12 = uRam201037c8 - 1;
    if ((uRam201037c8 & uVar12) == 0) {
      uVar4 = uVar6 & uVar12;
    }
    else {
      uVar4 = uVar6;
      if (uRam201037c8 <= uVar6) {
        uVar4 = uVar6 - uRam201037c8 * (uVar6 / uRam201037c8);
      }
    }
    piVar13 = *(int **)(iRam201037c4 + uVar4 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      if ((uRam201037c8 & uVar12) == 0) {
        do {
          if (uVar6 == piVar13[1]) {
            if (*(ushort *)(piVar13 + 2) == uVar6) goto LAB_0c43c00a;
          }
          else if ((uVar12 & piVar13[1]) != uVar4) break;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        uVar12 = piVar13[1];
        if (uVar6 == uVar12) goto LAB_0c43c000;
        while( true ) {
          if (uRam201037c8 <= uVar12) {
            uVar12 = uVar12 - uRam201037c8 * (uVar12 / uRam201037c8);
          }
          if (uVar4 != uVar12) break;
          while( true ) {
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c43c012;
            uVar12 = piVar13[1];
            if (uVar6 != uVar12) break;
LAB_0c43c000:
            if (*(ushort *)(piVar13 + 2) == uVar6) goto LAB_0c43c00a;
          }
        }
      }
    }
  }
LAB_0c43c012:
  iVar14 = func_0x0c596490(*(undefined4 *)(param_1 + 8),0x10);
  if ((iVar14 == 0) || (1 < (uVar6 - 0xd & 0xffff))) {
    return;
  }
  unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x50);
  unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x4c);
  unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x48);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x44);
  unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x40);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  unaff_r9 = iVar1;
  goto code_r0x0c43b8e4;
LAB_0c43c00a:
  (*(code *)piVar13[3])(param_1,uVar5);
  goto LAB_0c43c012;
}


