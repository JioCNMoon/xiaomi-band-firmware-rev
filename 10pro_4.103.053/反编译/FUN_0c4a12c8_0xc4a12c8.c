// FUN_0c4a12c8 @ 0xc4a12c8  (thumb)

void FUN_0c4a12c8(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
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
  undefined4 in_lr;
  undefined4 *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined1 auStack_2c [4];
  undefined8 uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  uVar21 = CONCAT44(param_2,param_1);
  iVar4 = func_0x0c596998(param_2);
  if (iVar4 != 0x21) {
FUN_0c43bfa4:
    uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar4 = (int)uVar21;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r5;
    puVar17 = (undefined4 *)((int)register0x00000054 + -0x18);
    *puVar17 = unaff_r4;
    uVar2 = func_0x0c596998(uVar11);
    if (uRam201037c8 != 0) {
      uVar5 = uRam201037c8 - 1;
      if ((uRam201037c8 & uVar5) == 0) {
        uVar1 = uVar2 & uVar5;
      }
      else {
        uVar1 = uVar2;
        if (uRam201037c8 <= uVar2) {
          uVar1 = uVar2 - uRam201037c8 * (uVar2 / uRam201037c8);
        }
      }
      piVar9 = *(int **)(iRam201037c4 + uVar1 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if ((uRam201037c8 & uVar5) == 0) {
          do {
            if (uVar2 == piVar9[1]) {
              if (*(ushort *)(piVar9 + 2) == uVar2) goto LAB_0c43c00a;
            }
            else if ((uVar5 & piVar9[1]) != uVar1) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          uVar5 = piVar9[1];
          if (uVar2 == uVar5) goto LAB_0c43c000;
          while( true ) {
            if (uRam201037c8 <= uVar5) {
              uVar5 = uVar5 - uRam201037c8 * (uVar5 / uRam201037c8);
            }
            if (uVar1 != uVar5) break;
            while( true ) {
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c43c012;
              uVar5 = piVar9[1];
              if (uVar2 != uVar5) break;
LAB_0c43c000:
              if (*(ushort *)(piVar9 + 2) == uVar2) goto LAB_0c43c00a;
            }
          }
        }
      }
    }
    goto LAB_0c43c012;
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  if (uVar2 != 0) {
    uVar1 = uVar2 - 1;
    uVar5 = 0xb153d416;
    if ((uVar2 & uVar1) == 0) {
      uVar5 = uVar1 & 0xb153d416;
      iVar4 = uVar5 << 2;
    }
    else if (uVar2 < 0xb153d417) {
      uVar5 = 0xb153d416 - uVar2 * (0xb153d416 / uVar2);
      iVar4 = uVar5 * 4;
    }
    else {
      iVar4 = -0x3ab0afa8;
    }
    piVar9 = *(int **)(*(int *)(param_1 + 0x44) + iVar4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uVar2 & uVar1) == 0) {
        do {
          if (piVar9[1] == 0xb153d416) {
            if (piVar9[2] == 0x200 && piVar9[3] == 0) goto LAB_0c4a133c;
          }
          else if (uVar5 != (uVar1 & piVar9[1])) {
            return;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar9[1];
          if (uVar1 == 0xb153d416) {
            if (piVar9[2] == 0x200 && piVar9[3] == 0) {
LAB_0c4a133c:
              auStack_2c[0] = func_0x0c596728(*(undefined4 *)(param_1 + 0xac),1);
              uStack_1c = 0;
              puStack_20 = auStack_2c;
              uStack_28 = 0x200;
              (*(code *)piVar9[6])(param_1,&uStack_28);
              return;
            }
          }
          else {
            if (uVar2 <= uVar1) {
              uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
            }
            if (uVar5 != uVar1) {
              return;
            }
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
  return;
LAB_0c43c00a:
  (*(code *)piVar9[3])(iVar4,uVar11);
LAB_0c43c012:
  iVar3 = func_0x0c596490(*(undefined4 *)(iVar4 + 8),0x10);
  if ((iVar3 == 0) || (1 < (uVar2 - 0xd & 0xffff))) {
    return;
  }
  uVar11 = *puVar17;
  uVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
  uVar13 = *(undefined4 *)((int)register0x00000054 + -0x10);
  uVar14 = *(undefined4 *)((int)register0x00000054 + -0xc);
  uVar15 = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar15;
  *puVar17 = uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar13;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar12;
  *(undefined4 *)((int)register0x00000054 + -0x24) = uVar11;
  unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x38);
  iVar3 = *(int *)(iVar4 + 0x20);
  if (iVar4 + 0x1c == iVar3) {
    return;
  }
  *(int *)((int)register0x00000054 + -0x38) = iVar4 + 0x1c;
  *(int *)((int)register0x00000054 + -0x2c) = iVar3;
  do {
    unaff_r8 = *(int **)(*(int *)((int)register0x00000054 + -0x2c) + 8);
    unaff_r11 = func_0x0c597138(unaff_r8[2]);
    uVar2 = *(uint *)(iVar4 + 0x30);
    uVar5 = ((int)unaff_r8 * 0x5bd1e995 ^ (uint)((int)unaff_r8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar5 = (uVar5 ^ 0x6f47a654 ^ (uVar5 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    unaff_r5 = uVar5 ^ uVar5 >> 0xf;
    if (uVar2 == 0) {
      iVar3 = 0;
LAB_0c43b9e2:
      *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
    }
    else {
      uVar5 = uVar2 - 1;
      iVar10 = *(int *)(iVar4 + 0x2c);
      if ((uVar2 & uVar5) == 0) {
        uVar1 = unaff_r5 & uVar5;
        piVar9 = *(int **)(iVar10 + uVar1 * 4);
        iVar3 = uVar1 << 2;
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (unaff_r5 == piVar9[1]) {
            if (unaff_r8 == (int *)piVar9[2]) {
              iVar3 = uVar1 << 2;
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar9 + 3);
              piVar9 = *(int **)(iVar10 + uVar1 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar1 != (piVar9[1] & uVar5)) break;
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
LAB_0c43bd44:
        piVar9 = *(int **)(iVar10 + uVar1 * 4);
        iVar3 = uVar1 << 2;
      }
      else {
        if (unaff_r5 < uVar2) {
          piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
          iVar3 = unaff_r5 << 2;
          uVar1 = unaff_r5;
        }
        else {
          uVar1 = unaff_r5 - uVar2 * (unaff_r5 / uVar2);
          piVar9 = *(int **)(iVar10 + uVar1 * 4);
          iVar3 = uVar1 * 4;
        }
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (unaff_r5 == uVar8) {
            if (unaff_r8 == (int *)piVar9[2]) {
              *(uint *)((int)register0x00000054 + -0x30) = (uint)*(byte *)(piVar9 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar2 <= uVar8) {
              uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
            }
            if (uVar1 != uVar8) break;
          }
        }
        *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
joined_r0x0c43bd38:
        if (uVar2 <= unaff_r5) {
          uVar1 = unaff_r5 - uVar2 * (unaff_r5 / uVar2);
          goto LAB_0c43bd44;
        }
        piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
        iVar3 = unaff_r5 << 2;
        uVar1 = unaff_r5;
      }
LAB_0c43b992:
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if ((uVar2 & uVar5) == 0) {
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
                iVar3 = *(int *)((int)register0x00000054 + -0x30);
                *(char *)(piVar9 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar2 <= uVar5) {
                uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
              }
              if (uVar1 != uVar5) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    *(uint *)((int)register0x00000054 + -0x34) = uVar2;
    unaff_r4 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = unaff_r4 + 2;
    uVar2 = *(uint *)((int)register0x00000054 + -0x34);
    if (unaff_r10 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r8;
      *(undefined1 *)(unaff_r4 + 3) = 0;
    }
    fVar18 = *(float *)(iVar4 + 0x3c);
    fVar20 = (float)(*(int *)(iVar4 + 0x38) + 1);
    fVar19 = (float)uVar2 * fVar18;
    unaff_r4[1] = unaff_r5;
    *unaff_r4 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (uVar2 == 0) {
        uVar5 = 1;
        goto LAB_0c43baae;
      }
      iVar10 = *(int *)(iVar4 + 0x2c);
LAB_0c43ba3a:
      piVar9 = *(int **)(iVar10 + iVar3);
      if (piVar9 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar7 = *(int *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x34) = unaff_r4;
      *unaff_r4 = iVar7;
      *(undefined4 **)(iVar10 + iVar3) = (undefined4 *)(iVar4 + 0x34);
      if (*unaff_r4 != 0) {
        uVar5 = *(uint *)(*unaff_r4 + 4);
        if ((uVar2 & uVar2 - 1) == 0) {
          uVar5 = uVar5 & uVar2 - 1;
        }
        else if (uVar2 <= uVar5) {
          uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
        }
        *(int **)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) = unaff_r4;
      }
    }
    else {
      uVar5 = uVar2 * 2;
      if (uVar2 < 3) {
        uVar5 = uVar5 + 1;
      }
      else if ((uVar2 - 1 & uVar2) != 0) {
        uVar5 = uVar5 + 1;
      }
LAB_0c43baae:
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      unaff_r6 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (unaff_r6 < uVar5) {
        unaff_r6 = uVar5;
      }
      if (unaff_r6 == 1) {
        uVar2 = *(uint *)(iVar4 + 0x30);
        if (1 < uVar2) {
          unaff_r6 = 2;
          goto LAB_0c43bc28;
        }
        puVar17 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar3 = *(int *)(iVar4 + 0x2c);
        *(undefined4 **)(iVar4 + 0x2c) = puVar17;
        if (iVar3 != 0) {
          unaff_r6 = 2;
          goto LAB_0c43baf8;
        }
        unaff_r6 = 2;
        *puVar17 = 0;
        *(undefined4 *)(iVar4 + 0x30) = 2;
LAB_0c43bb18:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar17 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (iVar3 == unaff_r6 * 4) break;
          puVar17 = *(undefined4 **)(iVar4 + 0x2c);
        }
        piVar9 = *(int **)(iVar4 + 0x34);
        if (piVar9 != (int *)0x0) {
          uVar2 = unaff_r6 - 1;
          uVar5 = piVar9[1];
          if ((unaff_r6 & uVar2) != 0) {
            if (unaff_r6 <= uVar5) {
              uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
            }
            *(int *)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) = iVar4 + 0x34;
            piVar16 = (int *)*piVar9;
joined_r0x0c43bb5e:
            if (piVar16 != (int *)0x0) {
              do {
                piVar6 = piVar16;
                uVar2 = piVar6[1];
                if (unaff_r6 <= uVar2) {
                  uVar2 = uVar2 - unaff_r6 * (uVar2 / unaff_r6);
                }
                if (uVar2 != uVar5) {
                  if (*(int *)(*(int *)(iVar4 + 0x2c) + uVar2 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(iVar4 + 0x2c) + uVar2 * 4) = piVar9;
                }
                piVar16 = (int *)*piVar6;
                uVar5 = uVar2;
                piVar9 = piVar6;
                if ((int *)*piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(int *)(*(int *)(iVar4 + 0x2c) + (uVar5 & uVar2) * 4) = iVar4 + 0x34;
          uVar5 = uVar5 & uVar2;
          piVar16 = (int *)*piVar9;
          while (piVar6 = piVar16, piVar6 != (int *)0x0) {
            uVar1 = piVar6[1] & uVar2;
            if (uVar1 != uVar5) {
              if (*(int *)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) == 0) {
                *(int **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar6;
                *piVar6 = **(int **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4);
                **(undefined4 **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) = piVar6;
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
        uVar2 = *(uint *)(iVar4 + 0x30);
      }
      else {
        if ((unaff_r6 - 1 & unaff_r6) != 0) {
          unaff_r6 = FUN_0c9b1a94(unaff_r6);
        }
        uVar2 = *(uint *)(iVar4 + 0x30);
        if (uVar2 < unaff_r6) {
          if (unaff_r6 < 0x40000000) {
            puVar17 = (undefined4 *)FUN_0c9c1e5c(unaff_r6 << 2);
            iVar3 = *(int *)(iVar4 + 0x2c);
            *(undefined4 **)(iVar4 + 0x2c) = puVar17;
            if (iVar3 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar3,*(int *)(iVar4 + 0x30) << 2);
              puVar17 = *(undefined4 **)(iVar4 + 0x2c);
            }
            uVar2 = 0;
            *(uint *)(iVar4 + 0x30) = unaff_r6;
            *puVar17 = 0;
            if (unaff_r6 != 1) {
              puVar17 = *(undefined4 **)(iVar4 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar9 = *(int **)(iVar4 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar5 = piVar9[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (unaff_r6 < uVar2) {
          fVar18 = (float)FPRoundInt((float)*(uint *)(iVar4 + 0x38) / *(float *)(iVar4 + 0x3c),0x20,
                                     1,0);
          uVar1 = (uint)(0.0 < fVar18) * (int)fVar18;
          uVar5 = unaff_r6;
          if ((uVar2 < 3) || ((uVar2 - 1 & uVar2) != 0)) {
            *(uint *)((int)register0x00000054 + -0x34) = uVar2;
            uVar1 = FUN_0c9b1a94();
            if (unaff_r6 < uVar1) {
              uVar2 = *(uint *)((int)register0x00000054 + -0x34);
LAB_0c43bc5e:
              uVar5 = uVar1;
              if (uVar2 <= uVar1) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (unaff_r6 == 0) {
                iVar3 = *(int *)(iVar4 + 0x2c);
                *(undefined4 *)(iVar4 + 0x2c) = 0;
                if (iVar3 == 0) {
                  *(undefined4 *)(iVar4 + 0x30) = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar3,*(int *)(iVar4 + 0x30) << 2);
                  iVar10 = *(int *)(iVar4 + 0x2c);
                  *(undefined4 *)(iVar4 + 0x30) = 0;
                }
                uVar2 = 0;
                iVar3 = unaff_r5 << 2;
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
          *(uint *)((int)register0x00000054 + -0x34) = uVar5;
          puVar17 = (undefined4 *)FUN_0c9c1e5c(uVar5 * 4);
          iVar3 = *(int *)(iVar4 + 0x2c);
          uVar2 = *(uint *)((int)register0x00000054 + -0x34);
          *(undefined4 **)(iVar4 + 0x2c) = puVar17;
          if (iVar3 == 0) {
            *(uint *)(iVar4 + 0x30) = uVar2;
          }
          else {
            iVar10 = *(int *)(iVar4 + 0x30);
            *(uint *)((int)register0x00000054 + -0x34) = uVar2;
            FUN_0c9c1eac(iVar3,iVar10 << 2);
            uVar2 = *(uint *)((int)register0x00000054 + -0x34);
            puVar17 = *(undefined4 **)(iVar4 + 0x2c);
            *(uint *)(iVar4 + 0x30) = uVar2;
          }
          *puVar17 = 0;
          if (uVar2 == 1) {
            piVar9 = *(int **)(iVar4 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar1 = 0;
              uVar5 = piVar9[1];
LAB_0c43bf3c:
              *(int *)(*(int *)(iVar4 + 0x2c) + (uVar5 & uVar1) * 4) = iVar4 + 0x34;
              uVar2 = uVar5 & uVar1;
              piVar16 = (int *)*piVar9;
              while (piVar6 = piVar16, piVar6 != (int *)0x0) {
                uVar5 = piVar6[1] & uVar1;
                if (uVar2 != uVar5) {
                  if (*(int *)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) == 0) {
                    *(int **)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar6;
                    *piVar6 = **(undefined4 **)(*(int *)(iVar4 + 0x2c) + uVar5 * 4);
                    **(int **)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) = (int)piVar6;
                    uVar5 = uVar2;
                    piVar6 = piVar9;
                  }
                }
                uVar2 = uVar5;
                piVar9 = piVar6;
                piVar16 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*(int *)(iVar4 + 0x2c) + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while (iVar3 != uVar5 * 4);
            piVar9 = *(int **)(iVar4 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar1 = uVar2 - 1;
              uVar5 = piVar9[1];
              if ((uVar2 & uVar1) == 0) goto LAB_0c43bf3c;
              if (uVar2 <= uVar5) {
                uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
              }
              *(int *)(*(int *)(iVar4 + 0x2c) + uVar5 * 4) = iVar4 + 0x34;
              for (piVar16 = (int *)*piVar9; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar1 = piVar16[1];
                if (uVar2 <= uVar1) {
                  uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
                }
                if (uVar1 != uVar5) {
                  if (*(int *)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) == 0) {
                    *(int **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar16;
                    *piVar16 = **(int **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4);
                    **(undefined4 **)(*(int *)(iVar4 + 0x2c) + uVar1 * 4) = piVar16;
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
      iVar10 = *(int *)(iVar4 + 0x2c);
      if ((uVar2 - 1 & uVar2) == 0) {
        unaff_r5 = unaff_r5 & uVar2 - 1;
LAB_0c43bc18:
        iVar3 = unaff_r5 << 2;
        goto LAB_0c43ba3a;
      }
      if (unaff_r5 < uVar2) goto LAB_0c43bc18;
      iVar3 = (unaff_r5 - uVar2 * (unaff_r5 / uVar2)) * 4;
      piVar9 = *(int **)(iVar10 + iVar3);
      if (piVar9 == (int *)0x0) goto LAB_0c43bbe0;
LAB_0c43ba42:
      *unaff_r4 = *piVar9;
      *piVar9 = (int)unaff_r4;
    }
    *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + 1;
LAB_0c43ba52:
    iVar3 = *(int *)((int)register0x00000054 + -0x30);
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar3) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(unaff_r8);
      }
    }
    else {
      iVar3 = *unaff_r8;
      if (*(code **)(iVar3 + 0x168) == (code *)0xc433185) {
        if (unaff_r8[0x1a] != 0) {
          if (unaff_r11 == 0) {
            FUN_0c3f1474();
            iVar3 = *unaff_r8;
          }
          else {
            FUN_0c3f32e8();
            iVar3 = *unaff_r8;
          }
        }
      }
      else {
        (**(code **)(iVar3 + 0x168))(unaff_r8,unaff_r11);
        iVar3 = *unaff_r8;
      }
      (**(code **)(iVar3 + 0x16c))(unaff_r8,unaff_r11);
    }
    iVar3 = *(int *)(*(int *)((int)register0x00000054 + -0x2c) + 4);
    *(int *)((int)register0x00000054 + -0x2c) = iVar3;
    if (*(int *)((int)register0x00000054 + -0x38) == iVar3) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar9 = *piVar6;
  *piVar6 = **(int **)(*(int *)(iVar4 + 0x2c) + uVar2 * 4);
  **(undefined4 **)(*(int *)(iVar4 + 0x2c) + uVar2 * 4) = piVar6;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  in_lr = 0xc43bfa3;
  uVar21 = FUN_0ca47fd4();
  unaff_r9 = iVar4;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x38);
  goto FUN_0c43bfa4;
}


