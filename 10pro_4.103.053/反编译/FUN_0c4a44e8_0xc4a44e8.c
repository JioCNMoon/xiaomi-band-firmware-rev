// FUN_0c4a44e8 @ 0xc4a44e8  (thumb)

void FUN_0c4a44e8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int *unaff_r4;
  undefined4 uVar12;
  uint unaff_r5;
  undefined4 uVar13;
  uint unaff_r6;
  undefined4 uVar14;
  undefined1 *unaff_r7;
  undefined4 uVar15;
  int *unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 in_lr;
  undefined4 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  
  uVar22 = CONCAT44(param_2,param_1);
  puVar17 = (undefined1 *)register0x00000054;
FUN_0c43bfa4:
  uVar11 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar2 = (int)uVar22;
  *(undefined4 *)(puVar17 + -4) = in_lr;
  *(int **)(puVar17 + -8) = unaff_r8;
  *(undefined1 **)(puVar17 + -0xc) = unaff_r7;
  *(uint *)(puVar17 + -0x10) = unaff_r6;
  *(uint *)(puVar17 + -0x14) = unaff_r5;
  puVar18 = (undefined4 *)(puVar17 + -0x18);
  *puVar18 = unaff_r4;
  uVar3 = func_0x0c596998(uVar11);
  if (uRam201037c8 != 0) {
    uVar5 = uRam201037c8 - 1;
    if ((uRam201037c8 & uVar5) == 0) {
      uVar1 = uVar3 & uVar5;
    }
    else {
      uVar1 = uVar3;
      if (uRam201037c8 <= uVar3) {
        uVar1 = uVar3 - uRam201037c8 * (uVar3 / uRam201037c8);
      }
    }
    piVar9 = *(int **)(iRam201037c4 + uVar1 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uRam201037c8 & uVar5) == 0) {
        do {
          if (uVar3 == piVar9[1]) {
            if (*(ushort *)(piVar9 + 2) == uVar3) goto LAB_0c43c00a;
          }
          else if ((uVar5 & piVar9[1]) != uVar1) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar5 = piVar9[1];
        if (uVar3 == uVar5) goto LAB_0c43c000;
        while( true ) {
          if (uRam201037c8 <= uVar5) {
            uVar5 = uVar5 - uRam201037c8 * (uVar5 / uRam201037c8);
          }
          if (uVar1 != uVar5) break;
          while( true ) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c43c012;
            uVar5 = piVar9[1];
            if (uVar3 != uVar5) break;
LAB_0c43c000:
            if (*(ushort *)(piVar9 + 2) == uVar3) goto LAB_0c43c00a;
          }
        }
      }
    }
  }
  goto LAB_0c43c012;
LAB_0c43c00a:
  (*(code *)piVar9[3])(iVar2,uVar11);
LAB_0c43c012:
  iVar4 = func_0x0c596490(*(undefined4 *)(iVar2 + 8),0x10);
  if ((iVar4 == 0) || (1 < (uVar3 - 0xd & 0xffff))) {
    return;
  }
  uVar11 = *puVar18;
  uVar12 = *(undefined4 *)(puVar17 + -0x14);
  uVar13 = *(undefined4 *)(puVar17 + -0x10);
  uVar14 = *(undefined4 *)(puVar17 + -0xc);
  uVar15 = *(undefined4 *)(puVar17 + -8);
  *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(puVar17 + -4);
  *(int *)(puVar17 + -8) = unaff_r11;
  *(int **)(puVar17 + -0xc) = unaff_r10;
  *(int *)(puVar17 + -0x10) = unaff_r9;
  *(undefined4 *)(puVar17 + -0x14) = uVar15;
  *puVar18 = uVar14;
  *(undefined4 *)(puVar17 + -0x1c) = uVar13;
  *(undefined4 *)(puVar17 + -0x20) = uVar12;
  *(undefined4 *)(puVar17 + -0x24) = uVar11;
  unaff_r7 = puVar17 + -0x38;
  iVar4 = *(int *)(iVar2 + 0x20);
  if (iVar2 + 0x1c == iVar4) {
    return;
  }
  *(int *)(puVar17 + -0x38) = iVar2 + 0x1c;
  *(int *)(puVar17 + -0x2c) = iVar4;
  do {
    unaff_r8 = *(int **)(*(int *)(puVar17 + -0x2c) + 8);
    unaff_r11 = func_0x0c597138(unaff_r8[2]);
    uVar3 = *(uint *)(iVar2 + 0x30);
    uVar5 = ((int)unaff_r8 * 0x5bd1e995 ^ (uint)((int)unaff_r8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar5 = (uVar5 ^ 0x6f47a654 ^ (uVar5 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    unaff_r5 = uVar5 ^ uVar5 >> 0xf;
    if (uVar3 == 0) {
      iVar4 = 0;
LAB_0c43b9e2:
      *(undefined4 *)(puVar17 + -0x30) = 1;
    }
    else {
      uVar5 = uVar3 - 1;
      iVar10 = *(int *)(iVar2 + 0x2c);
      if ((uVar3 & uVar5) == 0) {
        uVar1 = unaff_r5 & uVar5;
        piVar9 = *(int **)(iVar10 + uVar1 * 4);
        iVar4 = uVar1 << 2;
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (unaff_r5 == piVar9[1]) {
            if (unaff_r8 == (int *)piVar9[2]) {
              iVar4 = uVar1 << 2;
              *(uint *)(puVar17 + -0x30) = (uint)*(byte *)(piVar9 + 3);
              piVar9 = *(int **)(iVar10 + uVar1 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar1 != (piVar9[1] & uVar5)) break;
        }
        *(undefined4 *)(puVar17 + -0x30) = 1;
LAB_0c43bd44:
        piVar9 = *(int **)(iVar10 + uVar1 * 4);
        iVar4 = uVar1 << 2;
      }
      else {
        if (unaff_r5 < uVar3) {
          piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
          iVar4 = unaff_r5 << 2;
          uVar1 = unaff_r5;
        }
        else {
          uVar1 = unaff_r5 - uVar3 * (unaff_r5 / uVar3);
          piVar9 = *(int **)(iVar10 + uVar1 * 4);
          iVar4 = uVar1 * 4;
        }
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (unaff_r5 == uVar8) {
            if (unaff_r8 == (int *)piVar9[2]) {
              *(uint *)(puVar17 + -0x30) = (uint)*(byte *)(piVar9 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar3 <= uVar8) {
              uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
            }
            if (uVar1 != uVar8) break;
          }
        }
        *(undefined4 *)(puVar17 + -0x30) = 1;
joined_r0x0c43bd38:
        if (uVar3 <= unaff_r5) {
          uVar1 = unaff_r5 - uVar3 * (unaff_r5 / uVar3);
          goto LAB_0c43bd44;
        }
        piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
        iVar4 = unaff_r5 << 2;
        uVar1 = unaff_r5;
      }
LAB_0c43b992:
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if ((uVar3 & uVar5) == 0) {
          do {
            if (unaff_r5 == piVar9[1]) {
              unaff_r10 = piVar9 + 2;
              if (unaff_r8 == (int *)piVar9[2]) goto LAB_0c43ba52;
            }
            else if ((piVar9[1] & uVar5) != uVar1) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            uVar5 = piVar9[1];
            if (unaff_r5 == uVar5) {
              if (unaff_r8 == (int *)piVar9[2]) {
                iVar4 = *(int *)(puVar17 + -0x30);
                *(char *)(piVar9 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar3 <= uVar5) {
                uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
              }
              if (uVar1 != uVar5) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    *(uint *)(puVar17 + -0x34) = uVar3;
    unaff_r4 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = unaff_r4 + 2;
    uVar3 = *(uint *)(puVar17 + -0x34);
    if (unaff_r10 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r8;
      *(undefined1 *)(unaff_r4 + 3) = 0;
    }
    fVar19 = *(float *)(iVar2 + 0x3c);
    fVar21 = (float)(*(int *)(iVar2 + 0x38) + 1);
    fVar20 = (float)uVar3 * fVar19;
    unaff_r4[1] = unaff_r5;
    *unaff_r4 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (uVar3 == 0) {
        uVar5 = 1;
        goto LAB_0c43baae;
      }
      iVar10 = *(int *)(iVar2 + 0x2c);
LAB_0c43ba3a:
      piVar9 = *(int **)(iVar10 + iVar4);
      if (piVar9 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar7 = *(int *)(iVar2 + 0x34);
      *(undefined4 *)(iVar2 + 0x34) = unaff_r4;
      *unaff_r4 = iVar7;
      *(undefined4 **)(iVar10 + iVar4) = (undefined4 *)(iVar2 + 0x34);
      if (*unaff_r4 != 0) {
        uVar5 = *(uint *)(*unaff_r4 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar5 = uVar5 & uVar3 - 1;
        }
        else if (uVar3 <= uVar5) {
          uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
        }
        *(int **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = unaff_r4;
      }
    }
    else {
      uVar5 = uVar3 * 2;
      if (uVar3 < 3) {
        uVar5 = uVar5 + 1;
      }
      else if ((uVar3 - 1 & uVar3) != 0) {
        uVar5 = uVar5 + 1;
      }
LAB_0c43baae:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      unaff_r6 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (unaff_r6 < uVar5) {
        unaff_r6 = uVar5;
      }
      if (unaff_r6 == 1) {
        uVar3 = *(uint *)(iVar2 + 0x30);
        if (1 < uVar3) {
          unaff_r6 = 2;
          goto LAB_0c43bc28;
        }
        puVar18 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar4 = *(int *)(iVar2 + 0x2c);
        *(undefined4 **)(iVar2 + 0x2c) = puVar18;
        if (iVar4 != 0) {
          unaff_r6 = 2;
          goto LAB_0c43baf8;
        }
        unaff_r6 = 2;
        *puVar18 = 0;
        *(undefined4 *)(iVar2 + 0x30) = 2;
LAB_0c43bb18:
        iVar4 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar18 + iVar4) = 0;
          iVar4 = iVar4 + 4;
          if (iVar4 == unaff_r6 * 4) break;
          puVar18 = *(undefined4 **)(iVar2 + 0x2c);
        }
        piVar9 = *(int **)(iVar2 + 0x34);
        if (piVar9 != (int *)0x0) {
          uVar3 = unaff_r6 - 1;
          uVar5 = piVar9[1];
          if ((unaff_r6 & uVar3) != 0) {
            if (unaff_r6 <= uVar5) {
              uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
            }
            *(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = iVar2 + 0x34;
            piVar16 = (int *)*piVar9;
joined_r0x0c43bb5e:
            if (piVar16 != (int *)0x0) {
              do {
                piVar6 = piVar16;
                uVar3 = piVar6[1];
                if (unaff_r6 <= uVar3) {
                  uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
                }
                if (uVar3 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar9;
                }
                piVar16 = (int *)*piVar6;
                uVar5 = uVar3;
                piVar9 = piVar6;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(int *)(*(int *)(iVar2 + 0x2c) + (uVar5 & uVar3) * 4) = iVar2 + 0x34;
          uVar5 = uVar5 & uVar3;
          piVar16 = (int *)*piVar9;
          while (piVar6 = piVar16, piVar6 != (int *)0x0) {
            uVar1 = piVar6[1] & uVar3;
            if (uVar1 != uVar5) {
              if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) == 0) {
                *(int **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar6;
                *piVar6 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4);
                **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) = piVar6;
                piVar6 = piVar9;
                uVar1 = uVar5;
              }
            }
            uVar5 = uVar1;
            piVar9 = piVar6;
            piVar16 = (int *)*piVar6;
          }
        }
LAB_0c43bbbc:
        uVar3 = *(uint *)(iVar2 + 0x30);
      }
      else {
        if ((unaff_r6 - 1 & unaff_r6) != 0) {
          unaff_r6 = FUN_0c9b1a94(unaff_r6);
        }
        uVar3 = *(uint *)(iVar2 + 0x30);
        if (uVar3 < unaff_r6) {
          if (unaff_r6 < 0x40000000) {
            puVar18 = (undefined4 *)FUN_0c9c1e5c(unaff_r6 << 2);
            iVar4 = *(int *)(iVar2 + 0x2c);
            *(undefined4 **)(iVar2 + 0x2c) = puVar18;
            if (iVar4 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar4,*(int *)(iVar2 + 0x30) << 2);
              puVar18 = *(undefined4 **)(iVar2 + 0x2c);
            }
            uVar3 = 0;
            *(uint *)(iVar2 + 0x30) = unaff_r6;
            *puVar18 = 0;
            if (unaff_r6 != 1) {
              puVar18 = *(undefined4 **)(iVar2 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar9 = *(int **)(iVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar5 = piVar9[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (unaff_r6 < uVar3) {
          fVar19 = (float)FPRoundInt((float)*(uint *)(iVar2 + 0x38) / *(float *)(iVar2 + 0x3c),0x20,
                                     1,0);
          uVar1 = (uint)(0.0 < fVar19) * (int)fVar19;
          uVar5 = unaff_r6;
          if ((uVar3 < 3) || ((uVar3 - 1 & uVar3) != 0)) {
            *(uint *)(puVar17 + -0x34) = uVar3;
            uVar1 = FUN_0c9b1a94();
            if (unaff_r6 < uVar1) {
              uVar3 = *(uint *)(puVar17 + -0x34);
LAB_0c43bc5e:
              uVar5 = uVar1;
              if (uVar3 <= uVar1) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (unaff_r6 == 0) {
                iVar4 = *(int *)(iVar2 + 0x2c);
                *(undefined4 *)(iVar2 + 0x2c) = 0;
                if (iVar4 == 0) {
                  *(undefined4 *)(iVar2 + 0x30) = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar4,*(int *)(iVar2 + 0x30) << 2);
                  iVar10 = *(int *)(iVar2 + 0x2c);
                  *(undefined4 *)(iVar2 + 0x30) = 0;
                }
                uVar3 = 0;
                iVar4 = unaff_r5 << 2;
                goto LAB_0c43ba3a;
              }
            }
LAB_0c43bc62:
            if (0x3fffffff < uVar5) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar1) {
              uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
              if (unaff_r6 < uVar1) goto LAB_0c43bc5e;
              goto LAB_0c43bc62;
            }
            if (uVar1 <= unaff_r6) goto LAB_0c43bea4;
            uVar5 = 1;
          }
          *(uint *)(puVar17 + -0x34) = uVar5;
          puVar18 = (undefined4 *)FUN_0c9c1e5c(uVar5 * 4);
          iVar4 = *(int *)(iVar2 + 0x2c);
          uVar3 = *(uint *)(puVar17 + -0x34);
          *(undefined4 **)(iVar2 + 0x2c) = puVar18;
          if (iVar4 == 0) {
            *(uint *)(iVar2 + 0x30) = uVar3;
          }
          else {
            iVar10 = *(int *)(iVar2 + 0x30);
            *(uint *)(puVar17 + -0x34) = uVar3;
            FUN_0c9c1eac(iVar4,iVar10 << 2);
            uVar3 = *(uint *)(puVar17 + -0x34);
            puVar18 = *(undefined4 **)(iVar2 + 0x2c);
            *(uint *)(iVar2 + 0x30) = uVar3;
          }
          *puVar18 = 0;
          if (uVar3 == 1) {
            piVar9 = *(int **)(iVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar1 = 0;
              uVar5 = piVar9[1];
LAB_0c43bf3c:
              *(int *)(*(int *)(iVar2 + 0x2c) + (uVar5 & uVar1) * 4) = iVar2 + 0x34;
              uVar3 = uVar5 & uVar1;
              piVar16 = (int *)*piVar9;
              while (piVar6 = piVar16, piVar6 != (int *)0x0) {
                uVar5 = piVar6[1] & uVar1;
                if (uVar3 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) == 0) {
                    *(int **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar6;
                    *piVar6 = **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4);
                    **(int **)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = (int)piVar6;
                    uVar5 = uVar3;
                    piVar6 = piVar9;
                  }
                }
                uVar3 = uVar5;
                piVar9 = piVar6;
                piVar16 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != uVar5 * 4);
            piVar9 = *(int **)(iVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar1 = uVar3 - 1;
              uVar5 = piVar9[1];
              if ((uVar3 & uVar1) == 0) goto LAB_0c43bf3c;
              if (uVar3 <= uVar5) {
                uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
              }
              *(int *)(*(int *)(iVar2 + 0x2c) + uVar5 * 4) = iVar2 + 0x34;
              for (piVar16 = (int *)*piVar9; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar1 = piVar16[1];
                if (uVar3 <= uVar1) {
                  uVar1 = uVar1 - uVar3 * (uVar1 / uVar3);
                }
                if (uVar1 != uVar5) {
                  if (*(int *)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) == 0) {
                    *(int **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar16;
                    *piVar16 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4);
                    **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar1 * 4) = piVar16;
                    piVar16 = piVar9;
                    uVar1 = uVar5;
                  }
                }
                piVar9 = piVar16;
                uVar5 = uVar1;
              }
            }
          }
          goto LAB_0c43bbbc;
        }
      }
      iVar10 = *(int *)(iVar2 + 0x2c);
      if ((uVar3 - 1 & uVar3) == 0) {
        unaff_r5 = unaff_r5 & uVar3 - 1;
LAB_0c43bc18:
        iVar4 = unaff_r5 << 2;
        goto LAB_0c43ba3a;
      }
      if (unaff_r5 < uVar3) goto LAB_0c43bc18;
      iVar4 = (unaff_r5 - uVar3 * (unaff_r5 / uVar3)) * 4;
      piVar9 = *(int **)(iVar10 + iVar4);
      if (piVar9 == (int *)0x0) goto LAB_0c43bbe0;
LAB_0c43ba42:
      *unaff_r4 = *piVar9;
      *piVar9 = (int)unaff_r4;
    }
    *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
LAB_0c43ba52:
    iVar4 = *(int *)(puVar17 + -0x30);
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar4) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(unaff_r8);
      }
    }
    else {
      iVar4 = *unaff_r8;
      if (*(code **)(iVar4 + 0x168) == (code *)&UNK_0c433185) {
        if (unaff_r8[0x1a] != 0) {
          if (unaff_r11 == 0) {
            FUN_0c3f1474();
            iVar4 = *unaff_r8;
          }
          else {
            FUN_0c3f32e8();
            iVar4 = *unaff_r8;
          }
        }
      }
      else {
        (**(code **)(iVar4 + 0x168))(unaff_r8,unaff_r11);
        iVar4 = *unaff_r8;
      }
      (**(code **)(iVar4 + 0x16c))(unaff_r8,unaff_r11);
    }
    iVar4 = *(int *)(*(int *)(puVar17 + -0x2c) + 4);
    *(int *)(puVar17 + -0x2c) = iVar4;
    if (*(int *)(puVar17 + -0x38) == iVar4) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar9 = *piVar6;
  *piVar6 = **(int **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4);
  **(undefined4 **)(*(int *)(iVar2 + 0x2c) + uVar3 * 4) = piVar6;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  in_lr = 0xc43bfa3;
  uVar22 = FUN_0ca47fd4();
  unaff_r9 = iVar2;
  puVar17 = puVar17 + -0x38;
  goto FUN_0c43bfa4;
}


