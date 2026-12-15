// FUN_0c490270 @ 0xc490270  (thumb)

void FUN_0c490270(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  uint unaff_r5;
  uint uVar11;
  uint unaff_r6;
  uint uVar12;
  uint *unaff_r7;
  uint uVar13;
  int *unaff_r8;
  undefined4 uVar14;
  uint unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  int *piVar15;
  uint *puVar16;
  uint in_lr;
  uint *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  uint uStack_30;
  
  uStack_30 = param_2 >> 0x11;
  uVar3 = param_2 >> 0x11;
  iVar4 = func_0x0c596998(param_2);
  if (iVar4 == 0x21) {
    uVar14 = *(undefined4 *)(uVar3 + 0xc0);
    iVar10 = func_0x0c5970b8(uVar14);
    iVar8 = func_0x0c595b90(uVar14);
    iVar5 = func_0x0c597868(uVar14);
    iVar4 = *(int *)(uVar3 + 0xb4);
    if (iVar10 < 0) {
      iVar10 = (iVar10 - iVar4) + 1;
    }
    else {
      iVar10 = iVar10 + iVar4 + -1;
    }
    iVar4 = iVar4 * (iVar10 / iVar4);
    if (iVar5 <= iVar4) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar8) {
      iVar4 = iVar8;
    }
    iVar10 = *(int *)(uVar3 + 0xb8);
    if (iVar4 != iVar10) {
      *(int *)(uVar3 + 0xb8) = iVar4;
      func_0x0c596680(uVar14,iVar4,0,iVar10,param_4);
      FUN_0c48c3c8(uVar3,1);
      puVar16 = &uStack_30;
      goto FUN_0c43bfa4;
    }
    func_0x0c596680(uVar14,iVar4,0,iVar10,param_4);
  }
  else if (iVar4 == 0x19) {
    piVar9 = (int *)func_0x0c596908(param_2);
    iVar4 = *piVar9;
    if (*piVar9 < *(int *)(uVar3 + 0xc4)) {
      iVar4 = *(int *)(uVar3 + 0xc4);
    }
    *piVar9 = iVar4;
    return;
  }
  puVar16 = &uStack_30;
FUN_0c43bfa4:
  uVar2 = uVar3;
  puVar16[-1] = in_lr;
  puVar16[-2] = (uint)unaff_r8;
  puVar16[-3] = (uint)unaff_r7;
  puVar16[-4] = unaff_r6;
  puVar16[-5] = unaff_r5;
  puVar17 = puVar16 + -6;
  *puVar17 = (uint)unaff_r4;
  uVar3 = func_0x0c596998(param_2);
  if (uRam201037c8 != 0) {
    uVar6 = uRam201037c8 - 1;
    if ((uRam201037c8 & uVar6) == 0) {
      uVar11 = uVar3 & uVar6;
    }
    else {
      uVar11 = uVar3;
      if (uRam201037c8 <= uVar3) {
        uVar11 = uVar3 - uRam201037c8 * (uVar3 / uRam201037c8);
      }
    }
    piVar9 = *(int **)(iRam201037c4 + uVar11 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uRam201037c8 & uVar6) == 0) {
        do {
          if (uVar3 == piVar9[1]) {
            if (*(ushort *)(piVar9 + 2) == uVar3) goto LAB_0c43c00a;
          }
          else if ((uVar6 & piVar9[1]) != uVar11) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        uVar6 = piVar9[1];
        if (uVar3 == uVar6) goto LAB_0c43c000;
        while( true ) {
          if (uRam201037c8 <= uVar6) {
            uVar6 = uVar6 - uRam201037c8 * (uVar6 / uRam201037c8);
          }
          if (uVar11 != uVar6) break;
          while( true ) {
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c43c012;
            uVar6 = piVar9[1];
            if (uVar3 != uVar6) break;
LAB_0c43c000:
            if (*(ushort *)(piVar9 + 2) == uVar3) goto LAB_0c43c00a;
          }
        }
      }
    }
  }
  goto LAB_0c43c012;
LAB_0c43c00a:
  (*(code *)piVar9[3])(uVar2,param_2);
LAB_0c43c012:
  iVar4 = func_0x0c596490(*(undefined4 *)(uVar2 + 8),0x10);
  if ((iVar4 == 0) || (1 < (uVar3 - 0xd & 0xffff))) {
    return;
  }
  uVar3 = *puVar17;
  uVar6 = puVar16[-5];
  uVar11 = puVar16[-4];
  uVar12 = puVar16[-3];
  uVar13 = puVar16[-2];
  puVar16[-1] = puVar16[-1];
  puVar16[-2] = unaff_r11;
  puVar16[-3] = (uint)unaff_r10;
  puVar16[-4] = unaff_r9;
  puVar16[-5] = uVar13;
  *puVar17 = uVar12;
  puVar16[-7] = uVar11;
  puVar16[-8] = uVar6;
  puVar16[-9] = uVar3;
  unaff_r7 = puVar16 + -0xe;
  uVar3 = *(uint *)(uVar2 + 0x20);
  if (uVar2 + 0x1c == uVar3) {
    return;
  }
  puVar16[-0xe] = uVar2 + 0x1c;
  puVar16[-0xb] = uVar3;
  do {
    unaff_r8 = *(int **)(puVar16[-0xb] + 8);
    unaff_r11 = func_0x0c597138(unaff_r8[2]);
    uVar3 = *(uint *)(uVar2 + 0x30);
    uVar6 = ((int)unaff_r8 * 0x5bd1e995 ^ (uint)((int)unaff_r8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar6 = (uVar6 ^ 0x6f47a654 ^ (uVar6 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    unaff_r5 = uVar6 ^ uVar6 >> 0xf;
    if (uVar3 == 0) {
      iVar4 = 0;
LAB_0c43b9e2:
      puVar16[-0xc] = 1;
    }
    else {
      uVar6 = uVar3 - 1;
      iVar10 = *(int *)(uVar2 + 0x2c);
      if ((uVar3 & uVar6) == 0) {
        uVar11 = unaff_r5 & uVar6;
        piVar9 = *(int **)(iVar10 + uVar11 * 4);
        iVar4 = uVar11 << 2;
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (unaff_r5 == piVar9[1]) {
            if (unaff_r8 == (int *)piVar9[2]) {
              iVar4 = uVar11 << 2;
              puVar16[-0xc] = (uint)*(byte *)(piVar9 + 3);
              piVar9 = *(int **)(iVar10 + uVar11 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar11 != (piVar9[1] & uVar6)) break;
        }
        puVar16[-0xc] = 1;
LAB_0c43bd44:
        piVar9 = *(int **)(iVar10 + uVar11 * 4);
        iVar4 = uVar11 << 2;
      }
      else {
        if (unaff_r5 < uVar3) {
          piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
          iVar4 = unaff_r5 << 2;
          uVar11 = unaff_r5;
        }
        else {
          uVar11 = unaff_r5 - uVar3 * (unaff_r5 / uVar3);
          piVar9 = *(int **)(iVar10 + uVar11 * 4);
          iVar4 = uVar11 * 4;
        }
        if (piVar9 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar12 = piVar9[1];
          if (unaff_r5 == uVar12) {
            if (unaff_r8 == (int *)piVar9[2]) {
              puVar16[-0xc] = (uint)*(byte *)(piVar9 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar3 <= uVar12) {
              uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
            }
            if (uVar11 != uVar12) break;
          }
        }
        puVar16[-0xc] = 1;
joined_r0x0c43bd38:
        if (uVar3 <= unaff_r5) {
          uVar11 = unaff_r5 - uVar3 * (unaff_r5 / uVar3);
          goto LAB_0c43bd44;
        }
        piVar9 = *(int **)(iVar10 + unaff_r5 * 4);
        iVar4 = unaff_r5 << 2;
        uVar11 = unaff_r5;
      }
LAB_0c43b992:
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if ((uVar3 & uVar6) == 0) {
          do {
            if (unaff_r5 == piVar9[1]) {
              unaff_r10 = piVar9 + 2;
              if (unaff_r8 == (int *)piVar9[2]) goto LAB_0c43ba52;
            }
            else if ((piVar9[1] & uVar6) != uVar11) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            uVar6 = piVar9[1];
            if (unaff_r5 == uVar6) {
              if (unaff_r8 == (int *)piVar9[2]) {
                uVar3 = puVar16[-0xc];
                *(char *)(piVar9 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar3 <= uVar6) {
                uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
              }
              if (uVar11 != uVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    puVar16[-0xd] = uVar3;
    unaff_r4 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = unaff_r4 + 2;
    uVar3 = puVar16[-0xd];
    if (unaff_r10 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r8;
      *(undefined1 *)(unaff_r4 + 3) = 0;
    }
    fVar18 = *(float *)(uVar2 + 0x3c);
    fVar20 = (float)(*(int *)(uVar2 + 0x38) + 1);
    fVar19 = (float)uVar3 * fVar18;
    unaff_r4[1] = unaff_r5;
    *unaff_r4 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (uVar3 == 0) {
        uVar6 = 1;
        goto LAB_0c43baae;
      }
      iVar10 = *(int *)(uVar2 + 0x2c);
LAB_0c43ba3a:
      piVar9 = *(int **)(iVar10 + iVar4);
      if (piVar9 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar8 = *(int *)(uVar2 + 0x34);
      *(undefined4 *)(uVar2 + 0x34) = unaff_r4;
      *unaff_r4 = iVar8;
      *(undefined4 **)(iVar10 + iVar4) = (undefined4 *)(uVar2 + 0x34);
      if (*unaff_r4 != 0) {
        uVar6 = *(uint *)(*unaff_r4 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar6 = uVar6 & uVar3 - 1;
        }
        else if (uVar3 <= uVar6) {
          uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
        }
        *(int **)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) = unaff_r4;
      }
    }
    else {
      uVar6 = uVar3 * 2;
      if (uVar3 < 3) {
        uVar6 = uVar6 + 1;
      }
      else if ((uVar3 - 1 & uVar3) != 0) {
        uVar6 = uVar6 + 1;
      }
LAB_0c43baae:
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      unaff_r6 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (unaff_r6 < uVar6) {
        unaff_r6 = uVar6;
      }
      if (unaff_r6 == 1) {
        uVar3 = *(uint *)(uVar2 + 0x30);
        if (1 < uVar3) {
          unaff_r6 = 2;
          goto LAB_0c43bc28;
        }
        puVar1 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar4 = *(int *)(uVar2 + 0x2c);
        *(undefined4 **)(uVar2 + 0x2c) = puVar1;
        if (iVar4 != 0) {
          unaff_r6 = 2;
          goto LAB_0c43baf8;
        }
        unaff_r6 = 2;
        *puVar1 = 0;
        *(undefined4 *)(uVar2 + 0x30) = 2;
LAB_0c43bb18:
        iVar4 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar1 + iVar4) = 0;
          iVar4 = iVar4 + 4;
          if (iVar4 == unaff_r6 * 4) break;
          puVar1 = *(undefined4 **)(uVar2 + 0x2c);
        }
        piVar9 = *(int **)(uVar2 + 0x34);
        if (piVar9 != (int *)0x0) {
          uVar3 = unaff_r6 - 1;
          uVar6 = piVar9[1];
          if ((unaff_r6 & uVar3) != 0) {
            if (unaff_r6 <= uVar6) {
              uVar6 = uVar6 - unaff_r6 * (uVar6 / unaff_r6);
            }
            *(uint *)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) = uVar2 + 0x34;
            piVar15 = (int *)*piVar9;
joined_r0x0c43bb5e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar7 = piVar15;
                uVar3 = piVar7[1];
                if (unaff_r6 <= uVar3) {
                  uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
                }
                if (uVar3 != uVar6) {
                  if (*(int *)(*(int *)(uVar2 + 0x2c) + uVar3 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(uVar2 + 0x2c) + uVar3 * 4) = piVar9;
                }
                piVar15 = (int *)*piVar7;
                uVar6 = uVar3;
                piVar9 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(uint *)(*(int *)(uVar2 + 0x2c) + (uVar6 & uVar3) * 4) = uVar2 + 0x34;
          uVar6 = uVar6 & uVar3;
          piVar15 = (int *)*piVar9;
          while (piVar7 = piVar15, piVar7 != (int *)0x0) {
            uVar11 = piVar7[1] & uVar3;
            if (uVar11 != uVar6) {
              if (*(int *)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) == 0) {
                *(int **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar7;
                *piVar7 = **(int **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4);
                **(undefined4 **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) = piVar7;
                piVar7 = piVar9;
                uVar11 = uVar6;
              }
            }
            uVar6 = uVar11;
            piVar9 = piVar7;
            piVar15 = (int *)*piVar7;
          }
        }
LAB_0c43bbbc:
        uVar3 = *(uint *)(uVar2 + 0x30);
      }
      else {
        if ((unaff_r6 - 1 & unaff_r6) != 0) {
          unaff_r6 = FUN_0c9b1a94(unaff_r6);
        }
        uVar3 = *(uint *)(uVar2 + 0x30);
        if (uVar3 < unaff_r6) {
          if (unaff_r6 < 0x40000000) {
            puVar1 = (undefined4 *)FUN_0c9c1e5c(unaff_r6 << 2);
            iVar4 = *(int *)(uVar2 + 0x2c);
            *(undefined4 **)(uVar2 + 0x2c) = puVar1;
            if (iVar4 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar4,*(int *)(uVar2 + 0x30) << 2);
              puVar1 = *(undefined4 **)(uVar2 + 0x2c);
            }
            uVar3 = 0;
            *(uint *)(uVar2 + 0x30) = unaff_r6;
            *puVar1 = 0;
            if (unaff_r6 != 1) {
              puVar1 = *(undefined4 **)(uVar2 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar9 = *(int **)(uVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar6 = piVar9[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (unaff_r6 < uVar3) {
          fVar18 = (float)FPRoundInt((float)*(uint *)(uVar2 + 0x38) / *(float *)(uVar2 + 0x3c),0x20,
                                     1,0);
          uVar11 = (uint)(0.0 < fVar18) * (int)fVar18;
          uVar6 = unaff_r6;
          if ((uVar3 < 3) || ((uVar3 - 1 & uVar3) != 0)) {
            puVar16[-0xd] = uVar3;
            uVar11 = FUN_0c9b1a94();
            if (unaff_r6 < uVar11) {
              uVar3 = puVar16[-0xd];
LAB_0c43bc5e:
              uVar6 = uVar11;
              if (uVar3 <= uVar11) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (unaff_r6 == 0) {
                iVar4 = *(int *)(uVar2 + 0x2c);
                *(undefined4 *)(uVar2 + 0x2c) = 0;
                if (iVar4 == 0) {
                  *(undefined4 *)(uVar2 + 0x30) = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar4,*(int *)(uVar2 + 0x30) << 2);
                  iVar10 = *(int *)(uVar2 + 0x2c);
                  *(undefined4 *)(uVar2 + 0x30) = 0;
                }
                uVar3 = 0;
                iVar4 = unaff_r5 << 2;
                goto LAB_0c43ba3a;
              }
            }
LAB_0c43bc62:
            if (0x3fffffff < uVar6) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar11) {
              uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
              if (unaff_r6 < uVar11) goto LAB_0c43bc5e;
              goto LAB_0c43bc62;
            }
            if (uVar11 <= unaff_r6) goto LAB_0c43bea4;
            uVar6 = 1;
          }
          puVar16[-0xd] = uVar6;
          puVar1 = (undefined4 *)FUN_0c9c1e5c(uVar6 * 4);
          iVar4 = *(int *)(uVar2 + 0x2c);
          uVar3 = puVar16[-0xd];
          *(undefined4 **)(uVar2 + 0x2c) = puVar1;
          if (iVar4 == 0) {
            *(uint *)(uVar2 + 0x30) = uVar3;
          }
          else {
            iVar10 = *(int *)(uVar2 + 0x30);
            puVar16[-0xd] = uVar3;
            FUN_0c9c1eac(iVar4,iVar10 << 2);
            uVar3 = puVar16[-0xd];
            puVar1 = *(undefined4 **)(uVar2 + 0x2c);
            *(uint *)(uVar2 + 0x30) = uVar3;
          }
          *puVar1 = 0;
          if (uVar3 == 1) {
            piVar9 = *(int **)(uVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar11 = 0;
              uVar6 = piVar9[1];
LAB_0c43bf3c:
              *(uint *)(*(int *)(uVar2 + 0x2c) + (uVar6 & uVar11) * 4) = uVar2 + 0x34;
              uVar3 = uVar6 & uVar11;
              piVar15 = (int *)*piVar9;
              while (piVar7 = piVar15, piVar7 != (int *)0x0) {
                uVar6 = piVar7[1] & uVar11;
                if (uVar3 != uVar6) {
                  if (*(int *)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) == 0) {
                    *(int **)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar7;
                    *piVar7 = **(undefined4 **)(*(int *)(uVar2 + 0x2c) + uVar6 * 4);
                    **(int **)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) = (int)piVar7;
                    uVar6 = uVar3;
                    piVar7 = piVar9;
                  }
                }
                uVar3 = uVar6;
                piVar9 = piVar7;
                piVar15 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)(uVar2 + 0x2c) + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != uVar6 * 4);
            piVar9 = *(int **)(uVar2 + 0x34);
            if (piVar9 != (int *)0x0) {
              uVar11 = uVar3 - 1;
              uVar6 = piVar9[1];
              if ((uVar3 & uVar11) == 0) goto LAB_0c43bf3c;
              if (uVar3 <= uVar6) {
                uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
              }
              *(uint *)(*(int *)(uVar2 + 0x2c) + uVar6 * 4) = uVar2 + 0x34;
              for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                uVar11 = piVar15[1];
                if (uVar3 <= uVar11) {
                  uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
                }
                if (uVar11 != uVar6) {
                  if (*(int *)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) == 0) {
                    *(int **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar15;
                    *piVar15 = **(int **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4);
                    **(undefined4 **)(*(int *)(uVar2 + 0x2c) + uVar11 * 4) = piVar15;
                    piVar15 = piVar9;
                    uVar11 = uVar6;
                  }
                }
                piVar9 = piVar15;
                uVar6 = uVar11;
              }
            }
          }
          goto LAB_0c43bbbc;
        }
      }
      iVar10 = *(int *)(uVar2 + 0x2c);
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
    *(int *)(uVar2 + 0x38) = *(int *)(uVar2 + 0x38) + 1;
LAB_0c43ba52:
    uVar3 = puVar16[-0xc];
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == uVar3) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(unaff_r8);
      }
    }
    else {
      iVar4 = *unaff_r8;
      if (*(code **)(iVar4 + 0x168) == (code *)0xc433185) {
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
    uVar3 = *(uint *)(puVar16[-0xb] + 4);
    puVar16[-0xb] = uVar3;
    if (puVar16[-0xe] == uVar3) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar9 = *piVar7;
  *piVar7 = **(int **)(*(int *)(uVar2 + 0x2c) + uVar3 * 4);
  **(undefined4 **)(*(int *)(uVar2 + 0x2c) + uVar3 * 4) = piVar7;
  piVar15 = (int *)*piVar9;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  in_lr = 0xc43bfa3;
  uVar21 = FUN_0ca47fd4();
  param_2 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar3 = (uint)uVar21;
  unaff_r9 = uVar2;
  puVar16 = puVar16 + -0xe;
  goto FUN_0c43bfa4;
}


