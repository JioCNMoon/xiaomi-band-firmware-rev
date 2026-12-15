// FUN_0c50b1dc @ 0xc50b1dc  (thumb)

void FUN_0c50b1dc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 unaff_r4;
  uint uVar12;
  undefined4 unaff_r5;
  int iVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar14;
  undefined4 unaff_r8;
  code *pcVar15;
  int unaff_r9;
  int iVar16;
  int *unaff_r10;
  int unaff_r11;
  int *piVar17;
  undefined4 uVar18;
  undefined4 in_lr;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  undefined8 uVar23;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_20 = 0x178;
  iStack_1c = param_1;
  FUN_0ca4ef40(6,0,0x2cc2705c,0x2cc27050);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x7c))(*(int **)(param_1 + 0xc),0x111,0);
  iVar13 = *(int *)(param_1 + 0x18);
  piVar14 = *(int **)(param_1 + 0x1c);
  iVar16 = *(int *)(param_1 + 0x14);
  pcVar15 = *(code **)(*piVar14 + 8);
  if (iVar13 != 0) {
    piVar10 = (int *)(iVar13 + 8);
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
  }
  uStack_20 = unaff_r4;
  iStack_1c = unaff_r5;
  piVar10 = (int *)FUN_0c9c1e5c(0xc);
  piStack_24 = piVar10;
  if (piVar10 == (int *)0x0) {
    (*pcVar15)(piVar14,&piStack_24);
    if (piStack_24 != (int *)0x0) {
      iVar16 = *piStack_24;
      piStack_24 = piVar10;
      (**(code **)(iVar16 + 4))();
      piVar10 = piStack_24;
    }
    piStack_24 = piVar10;
    if (iVar13 != 0) {
      FUN_0c9c1c5c(iVar13);
    }
  }
  else {
    piVar10[1] = iVar16;
    piVar10[2] = iVar13;
    *piVar10 = 0x2cdb9d90;
    (*pcVar15)(piVar14,&piStack_24);
    piVar14 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar14 + 4))();
    }
  }
  piVar14 = *(int **)(param_1 + 0x34);
  if (piVar14 != (int *)0x0) {
    if ((char)piVar14[3] == '\0') {
      iVar13 = *piVar14;
      iVar16 = piVar14[1];
      *(undefined1 *)(piVar14 + 3) = 1;
      for (; iVar13 != iVar16; iVar13 = iVar13 + 0x18) {
        if (*(int **)(iVar13 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(iVar13 + 0x10) + 0x18))();
        }
      }
    }
    piVar14 = *(int **)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((piVar14 != (int *)0x0) && (iVar13 = piVar14[1], piVar14[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c9c1c5c(piVar14);
    }
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  iVar13 = *(int *)(param_1 + 0xc);
  uVar11 = uStack_20;
  iVar16 = iStack_1c;
code_r0x0c43b8e4:
  iVar2 = iVar13;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x20) = iVar16;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar11;
  iVar13 = *(int *)(iVar2 + 0x20);
  if (iVar2 + 0x1c == iVar13) {
    return;
  }
  *(int *)((int)register0x00000054 + -0x38) = iVar2 + 0x1c;
  *(int *)((int)register0x00000054 + -0x2c) = iVar13;
  do {
    piVar14 = *(int **)(*(int *)((int)register0x00000054 + -0x2c) + 8);
    unaff_r11 = func_0x0c597138(piVar14[2]);
    uVar6 = *(uint *)(iVar2 + 0x30);
    uVar12 = ((int)piVar14 * 0x5bd1e995 ^ (uint)((int)piVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar12 = (uVar12 ^ 0x6f47a654 ^ (uVar12 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    uVar12 = uVar12 ^ uVar12 >> 0xf;
    if (uVar6 == 0) {
      iVar13 = 0;
LAB_0c43b9e2:
      *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
    }
    else {
      uVar5 = uVar6 - 1;
      iVar16 = *(int *)(iVar2 + 0x2c);
      if ((uVar6 & uVar5) == 0) {
        uVar3 = uVar12 & uVar5;
        piVar10 = *(int **)(iVar16 + uVar3 * 4);
        iVar13 = uVar3 << 2;
        if (piVar10 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          if (uVar12 == piVar10[1]) {
            if (piVar14 == (int *)piVar10[2]) {
              iVar13 = uVar3 << 2;
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar10 + 3);
              piVar10 = *(int **)(iVar16 + uVar3 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar3 != (piVar10[1] & uVar5)) break;
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
LAB_0c43bd44:
        piVar10 = *(int **)(iVar16 + uVar3 * 4);
        iVar13 = uVar3 << 2;
      }
      else {
        if (uVar12 < uVar6) {
          piVar10 = *(int **)(iVar16 + uVar12 * 4);
          iVar13 = uVar12 << 2;
          uVar3 = uVar12;
        }
        else {
          uVar3 = uVar12 - uVar6 * (uVar12 / uVar6);
          piVar10 = *(int **)(iVar16 + uVar3 * 4);
          iVar13 = uVar3 * 4;
        }
        if (piVar10 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          uVar22 = piVar10[1];
          if (uVar12 == uVar22) {
            if (piVar14 == (int *)piVar10[2]) {
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar10 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar6 <= uVar22) {
              uVar22 = uVar22 - uVar6 * (uVar22 / uVar6);
            }
            if (uVar3 != uVar22) break;
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
joined_r0x0c43bd38:
        if (uVar6 <= uVar12) {
          uVar3 = uVar12 - uVar6 * (uVar12 / uVar6);
          goto LAB_0c43bd44;
        }
        piVar10 = *(int **)(iVar16 + uVar12 * 4);
        iVar13 = uVar12 << 2;
        uVar3 = uVar12;
      }
LAB_0c43b992:
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if ((uVar6 & uVar5) == 0) {
          do {
            if (uVar12 == piVar10[1]) {
              unaff_r10 = piVar10 + 2;
              if (piVar14 == (int *)piVar10[2]) goto LAB_0c43ba52;
            }
            else if ((piVar10[1] & uVar5) != uVar3) break;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            uVar5 = piVar10[1];
            if (uVar12 == uVar5) {
              if (piVar14 == (int *)piVar10[2]) {
                iVar13 = *(int *)((int)register0x00000054 + -0x30);
                *(char *)(piVar10 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              if (uVar3 != uVar5) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    *(uint *)((int)register0x00000054 + -0x34) = uVar6;
    piVar10 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = piVar10 + 2;
    uVar6 = *(uint *)((int)register0x00000054 + -0x34);
    if (unaff_r10 != (int *)0x0) {
      piVar10[2] = (int)piVar14;
      *(undefined1 *)(piVar10 + 3) = 0;
    }
    fVar19 = *(float *)(iVar2 + 0x3c);
    fVar21 = (float)(*(int *)(iVar2 + 0x38) + 1);
    fVar20 = (float)uVar6 * fVar19;
    piVar10[1] = uVar12;
    *piVar10 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (uVar6 == 0) {
        uVar5 = 1;
        goto LAB_0c43baae;
      }
      iVar16 = *(int *)(iVar2 + 0x2c);
LAB_0c43ba3a:
      piVar8 = *(int **)(iVar16 + iVar13);
      if (piVar8 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar9 = *(int *)(iVar2 + 0x34);
      *(undefined4 *)(iVar2 + 0x34) = piVar10;
      *piVar10 = iVar9;
      *(undefined4 **)(iVar16 + iVar13) = (undefined4 *)(iVar2 + 0x34);
      if (*piVar10 != 0) {
        uVar12 = *(uint *)(*piVar10 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar12 = uVar12 & uVar6 - 1;
        }
        else if (uVar6 <= uVar12) {
          uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
        }
        *(int **)(*(int *)(iVar2 + 0x2c) + uVar12 * 4) = piVar10;
      }
    }
    else {
      uVar5 = uVar6 * 2;
      if (uVar6 < 3) {
        uVar5 = uVar5 + 1;
      }
      else if ((uVar6 - 1 & uVar6) != 0) {
        uVar5 = uVar5 + 1;
      }
LAB_0c43baae:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar3 < uVar5) {
        uVar3 = uVar5;
      }
      if (uVar3 == 1) {
        uVar6 = *(uint *)(iVar2 + 0x30);
        if (1 < uVar6) {
          uVar3 = 2;
          goto LAB_0c43bc28;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar13 = *(int *)(iVar2 + 0x2c);
        *(undefined4 **)(iVar2 + 0x2c) = puVar4;
        if (iVar13 != 0) {
          uVar3 = 2;
          goto LAB_0c43baf8;
        }
        uVar3 = 2;
        *puVar4 = 0;
        *(undefined4 *)(iVar2 + 0x30) = 2;
LAB_0c43bb18:
        iVar13 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar13) = 0;
          iVar13 = iVar13 + 4;
          if (iVar13 == uVar3 * 4) break;
          puVar4 = *(undefined4 **)(iVar2 + 0x2c);
        }
        piVar8 = *(int **)(iVar2 + 0x34);
        if (piVar8 != (int *)0x0) {
          uVar6 = uVar3 - 1;
          uVar5 = piVar8[1];
          if ((uVar3 & uVar6) != 0) {
            if (uVar3 <= uVar5) {
              uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
            }
            *(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = iVar2 + 0x34;
            piVar17 = (int *)*piVar8;
joined_r0x0c43bb5e:
            if (piVar17 != (int *)0x0) {
              do {
                piVar7 = piVar17;
                uVar6 = piVar7[1];
                if (uVar3 <= uVar6) {
                  uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
                }
                if (uVar6 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar6 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(iVar2 + 0x2c) + uVar6 * 4) = piVar8;
                }
                piVar17 = (int *)*piVar7;
                uVar5 = uVar6;
                piVar8 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(int *)(*(int *)(iVar2 + 0x2c) + (uVar5 & uVar6) * 4) = iVar2 + 0x34;
          uVar5 = uVar5 & uVar6;
          piVar17 = (int *)*piVar8;
          while (piVar7 = piVar17, piVar7 != (int *)0x0) {
            uVar3 = piVar7[1] & uVar6;
            if (uVar3 != uVar5) {
              if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) == 0) {
                *(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar7;
                *piVar7 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4);
                **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar7;
                piVar7 = piVar8;
                uVar3 = uVar5;
              }
            }
            uVar5 = uVar3;
            piVar8 = piVar7;
            piVar17 = (int *)*piVar7;
          }
        }
LAB_0c43bbbc:
        uVar6 = *(uint *)(iVar2 + 0x30);
      }
      else {
        if ((uVar3 - 1 & uVar3) != 0) {
          uVar3 = FUN_0c9b1a94(uVar3);
        }
        uVar6 = *(uint *)(iVar2 + 0x30);
        if (uVar6 < uVar3) {
          if (uVar3 < 0x40000000) {
            puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar3 << 2);
            iVar13 = *(int *)(iVar2 + 0x2c);
            *(undefined4 **)(iVar2 + 0x2c) = puVar4;
            if (iVar13 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar13,*(int *)(iVar2 + 0x30) << 2);
              puVar4 = *(undefined4 **)(iVar2 + 0x2c);
            }
            uVar6 = 0;
            *(uint *)(iVar2 + 0x30) = uVar3;
            *puVar4 = 0;
            if (uVar3 != 1) {
              puVar4 = *(undefined4 **)(iVar2 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar8 = *(int **)(iVar2 + 0x34);
            if (piVar8 != (int *)0x0) {
              uVar5 = piVar8[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (uVar3 < uVar6) {
          fVar19 = (float)FPRoundInt((float)*(uint *)(iVar2 + 0x38) / *(float *)(iVar2 + 0x3c),0x20,
                                     1,0);
          uVar22 = (uint)(0.0 < fVar19) * (int)fVar19;
          uVar5 = uVar3;
          if ((uVar6 < 3) || ((uVar6 - 1 & uVar6) != 0)) {
            *(uint *)((int)register0x00000054 + -0x34) = uVar6;
            uVar22 = FUN_0c9b1a94();
            if (uVar3 < uVar22) {
              uVar6 = *(uint *)((int)register0x00000054 + -0x34);
LAB_0c43bc5e:
              uVar5 = uVar22;
              if (uVar6 <= uVar22) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (uVar3 == 0) {
                iVar13 = *(int *)(iVar2 + 0x2c);
                *(undefined4 *)(iVar2 + 0x2c) = 0;
                if (iVar13 == 0) {
                  *(undefined4 *)(iVar2 + 0x30) = 0;
                  iVar16 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar13,*(int *)(iVar2 + 0x30) << 2);
                  iVar16 = *(int *)(iVar2 + 0x2c);
                  *(undefined4 *)(iVar2 + 0x30) = 0;
                }
                uVar6 = 0;
                iVar13 = uVar12 << 2;
                goto LAB_0c43ba3a;
              }
            }
LAB_0c43bc62:
            if (0x3fffffff < uVar5) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar22) {
              uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
              if (uVar3 < uVar22) goto LAB_0c43bc5e;
              goto LAB_0c43bc62;
            }
            if (uVar22 <= uVar3) goto LAB_0c43bea4;
            uVar5 = 1;
          }
          *(uint *)((int)register0x00000054 + -0x34) = uVar5;
          puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar5 * 4);
          iVar13 = *(int *)(iVar2 + 0x2c);
          uVar6 = *(uint *)((int)register0x00000054 + -0x34);
          *(undefined4 **)(iVar2 + 0x2c) = puVar4;
          if (iVar13 == 0) {
            *(uint *)(iVar2 + 0x30) = uVar6;
          }
          else {
            iVar16 = *(int *)(iVar2 + 0x30);
            *(uint *)((int)register0x00000054 + -0x34) = uVar6;
            FUN_0c9c1eac(iVar13,iVar16 << 2);
            uVar6 = *(uint *)((int)register0x00000054 + -0x34);
            puVar4 = *(undefined4 **)(iVar2 + 0x2c);
            *(uint *)(iVar2 + 0x30) = uVar6;
          }
          *puVar4 = 0;
          if (uVar6 == 1) {
            piVar8 = *(int **)(iVar2 + 0x34);
            if (piVar8 != (int *)0x0) {
              uVar3 = 0;
              uVar5 = piVar8[1];
LAB_0c43bf3c:
              *(int *)(*(int *)(iVar2 + 0x2c) + (uVar5 & uVar3) * 4) = iVar2 + 0x34;
              uVar6 = uVar5 & uVar3;
              piVar17 = (int *)*piVar8;
              while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                uVar5 = piVar7[1] & uVar3;
                if (uVar6 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) == 0) {
                    *(int **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar7;
                    *piVar7 = **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4);
                    **(int **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = (int)piVar7;
                    uVar5 = uVar6;
                    piVar7 = piVar8;
                  }
                }
                uVar6 = uVar5;
                piVar8 = piVar7;
                piVar17 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar13 = 4;
            do {
              *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while (iVar13 != uVar5 * 4);
            piVar8 = *(int **)(iVar2 + 0x34);
            if (piVar8 != (int *)0x0) {
              uVar3 = uVar6 - 1;
              uVar5 = piVar8[1];
              if ((uVar6 & uVar3) == 0) goto LAB_0c43bf3c;
              if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              *(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = iVar2 + 0x34;
              for (piVar17 = (int *)*piVar8; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                uVar3 = piVar17[1];
                if (uVar6 <= uVar3) {
                  uVar3 = uVar3 - uVar6 * (uVar3 / uVar6);
                }
                if (uVar3 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) == 0) {
                    *(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar17;
                    *piVar17 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4);
                    **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar17;
                    piVar17 = piVar8;
                    uVar3 = uVar5;
                  }
                }
                piVar8 = piVar17;
                uVar5 = uVar3;
              }
            }
          }
          goto LAB_0c43bbbc;
        }
      }
      iVar16 = *(int *)(iVar2 + 0x2c);
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar12 = uVar12 & uVar6 - 1;
LAB_0c43bc18:
        iVar13 = uVar12 << 2;
        goto LAB_0c43ba3a;
      }
      if (uVar12 < uVar6) goto LAB_0c43bc18;
      iVar13 = (uVar12 - uVar6 * (uVar12 / uVar6)) * 4;
      piVar8 = *(int **)(iVar16 + iVar13);
      if (piVar8 == (int *)0x0) goto LAB_0c43bbe0;
LAB_0c43ba42:
      *piVar10 = *piVar8;
      *piVar8 = (int)piVar10;
    }
    *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
LAB_0c43ba52:
    iVar13 = *(int *)((int)register0x00000054 + -0x30);
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar13) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(piVar14);
      }
    }
    else {
      iVar13 = *piVar14;
      if (*(code **)(iVar13 + 0x168) == (code *)&UNK_0c433185) {
        if (piVar14[0x1a] != 0) {
          if (unaff_r11 == 0) {
            FUN_0c3f1474();
            iVar13 = *piVar14;
          }
          else {
            FUN_0c3f32e8();
            iVar13 = *piVar14;
          }
        }
      }
      else {
        (**(code **)(iVar13 + 0x168))(piVar14,unaff_r11);
        iVar13 = *piVar14;
      }
      (**(code **)(iVar13 + 0x16c))(piVar14,unaff_r11);
    }
    iVar13 = *(int *)(*(int *)((int)register0x00000054 + -0x2c) + 4);
    *(int *)((int)register0x00000054 + -0x2c) = iVar13;
    if (*(int *)((int)register0x00000054 + -0x38) == iVar13) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar8 = *piVar7;
  *piVar7 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar6 * 4);
  **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar6 * 4) = piVar7;
  piVar17 = (int *)*piVar8;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  uVar18 = 0xc43bfa3;
  uVar23 = FUN_0ca47fd4();
  uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar13 = (int)uVar23;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar18;
  *(int **)((int)register0x00000054 + -0x40) = piVar14;
  *(undefined1 **)((int)register0x00000054 + -0x44) =
       (undefined1 *)((int)register0x00000054 + -0x38);
  *(uint *)((int)register0x00000054 + -0x48) = uVar3;
  *(uint *)((int)register0x00000054 + -0x4c) = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x50) = piVar10;
  uVar6 = func_0x0c596998(uVar11);
  if (uRam201037c8 != 0) {
    uVar12 = uRam201037c8 - 1;
    if ((uRam201037c8 & uVar12) == 0) {
      uVar5 = uVar6 & uVar12;
    }
    else {
      uVar5 = uVar6;
      if (uRam201037c8 <= uVar6) {
        uVar5 = uVar6 - uRam201037c8 * (uVar6 / uRam201037c8);
      }
    }
    piVar14 = *(int **)(iRam201037c4 + uVar5 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if ((uRam201037c8 & uVar12) == 0) {
        do {
          if (uVar6 == piVar14[1]) {
            if (*(ushort *)(piVar14 + 2) == uVar6) goto LAB_0c43c00a;
          }
          else if ((uVar12 & piVar14[1]) != uVar5) break;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      else {
        uVar12 = piVar14[1];
        if (uVar6 == uVar12) goto LAB_0c43c000;
        while( true ) {
          if (uRam201037c8 <= uVar12) {
            uVar12 = uVar12 - uRam201037c8 * (uVar12 / uRam201037c8);
          }
          if (uVar5 != uVar12) break;
          while( true ) {
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) goto LAB_0c43c012;
            uVar12 = piVar14[1];
            if (uVar6 != uVar12) break;
LAB_0c43c000:
            if (*(ushort *)(piVar14 + 2) == uVar6) goto LAB_0c43c00a;
          }
        }
      }
    }
  }
LAB_0c43c012:
  iVar16 = func_0x0c596490(*(undefined4 *)(iVar13 + 8),0x10);
  if ((iVar16 == 0) || (1 < (uVar6 - 0xd & 0xffff))) {
    return;
  }
  uVar11 = *(undefined4 *)((int)register0x00000054 + -0x50);
  iVar16 = *(undefined4 *)((int)register0x00000054 + -0x4c);
  unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x48);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x44);
  unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x40);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x3c);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  unaff_r9 = iVar2;
  goto code_r0x0c43b8e4;
LAB_0c43c00a:
  (*(code *)piVar14[3])(iVar13,uVar11);
  goto LAB_0c43c012;
}


