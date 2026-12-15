// FUN_0c490274 @ 0xc490274  (thumb)

void FUN_0c490274(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *unaff_r4;
  undefined4 uVar14;
  uint unaff_r5;
  undefined4 uVar15;
  uint unaff_r6;
  undefined4 uVar16;
  undefined4 *unaff_r7;
  undefined4 uVar17;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 in_lr;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 uStack_14;
  
  uVar4 = param_2 >> 0x11;
  uStack_14 = param_1;
  iVar5 = func_0x0c596998(param_2);
  if (iVar5 == 0x21) {
    uVar13 = *(undefined4 *)(uVar4 + 0xc0);
    iVar12 = func_0x0c5970b8(uVar13);
    iVar9 = func_0x0c595b90(uVar13);
    iVar6 = func_0x0c597868(uVar13);
    iVar5 = *(int *)(uVar4 + 0xb4);
    if (iVar12 < 0) {
      iVar12 = (iVar12 - iVar5) + 1;
    }
    else {
      iVar12 = iVar12 + iVar5 + -1;
    }
    iVar5 = iVar5 * (iVar12 / iVar5);
    if (iVar6 <= iVar5) {
      iVar5 = iVar6;
    }
    if (iVar5 < iVar9) {
      iVar5 = iVar9;
    }
    iVar12 = *(int *)(uVar4 + 0xb8);
    if (iVar5 != iVar12) {
      *(int *)(uVar4 + 0xb8) = iVar5;
      func_0x0c596680(uVar13,iVar5,0,iVar12,param_4);
      FUN_0c48c3c8(uVar4,1);
      puVar19 = &uStack_14;
      goto FUN_0c43bfa4;
    }
    func_0x0c596680(uVar13,iVar5,0,iVar12,param_4);
  }
  else if (iVar5 == 0x19) {
    piVar11 = (int *)func_0x0c596908(param_2);
    iVar5 = *piVar11;
    if (*piVar11 < *(int *)(uVar4 + 0xc4)) {
      iVar5 = *(int *)(uVar4 + 0xc4);
    }
    *piVar11 = iVar5;
    return;
  }
  puVar19 = &uStack_14;
FUN_0c43bfa4:
  uVar3 = uVar4;
  puVar19[-1] = in_lr;
  puVar19[-2] = unaff_r8;
  puVar19[-3] = unaff_r7;
  puVar19[-4] = unaff_r6;
  puVar19[-5] = unaff_r5;
  puVar2 = puVar19 + -6;
  *puVar2 = unaff_r4;
  uVar4 = func_0x0c596998(param_2);
  if (uRam201037c8 != 0) {
    uVar7 = uRam201037c8 - 1;
    if ((uRam201037c8 & uVar7) == 0) {
      uVar1 = uVar4 & uVar7;
    }
    else {
      uVar1 = uVar4;
      if (uRam201037c8 <= uVar4) {
        uVar1 = uVar4 - uRam201037c8 * (uVar4 / uRam201037c8);
      }
    }
    piVar11 = *(int **)(iRam201037c4 + uVar1 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      if ((uRam201037c8 & uVar7) == 0) {
        do {
          if (uVar4 == piVar11[1]) {
            if (*(ushort *)(piVar11 + 2) == uVar4) goto LAB_0c43c00a;
          }
          else if ((uVar7 & piVar11[1]) != uVar1) break;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
      else {
        uVar7 = piVar11[1];
        if (uVar4 == uVar7) goto LAB_0c43c000;
        while( true ) {
          if (uRam201037c8 <= uVar7) {
            uVar7 = uVar7 - uRam201037c8 * (uVar7 / uRam201037c8);
          }
          if (uVar1 != uVar7) break;
          while( true ) {
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c43c012;
            uVar7 = piVar11[1];
            if (uVar4 != uVar7) break;
LAB_0c43c000:
            if (*(ushort *)(piVar11 + 2) == uVar4) goto LAB_0c43c00a;
          }
        }
      }
    }
  }
  goto LAB_0c43c012;
LAB_0c43c00a:
  (*(code *)piVar11[3])(uVar3,param_2);
LAB_0c43c012:
  iVar5 = func_0x0c596490(*(undefined4 *)(uVar3 + 8),0x10);
  if ((iVar5 == 0) || (1 < (uVar4 - 0xd & 0xffff))) {
    return;
  }
  uVar13 = *puVar2;
  uVar14 = puVar19[-5];
  uVar15 = puVar19[-4];
  uVar16 = puVar19[-3];
  uVar17 = puVar19[-2];
  puVar19[-1] = puVar19[-1];
  puVar19[-2] = unaff_r11;
  puVar19[-3] = unaff_r10;
  puVar19[-4] = unaff_r9;
  puVar19[-5] = uVar17;
  *puVar2 = uVar16;
  puVar19[-7] = uVar15;
  puVar19[-8] = uVar14;
  puVar19[-9] = uVar13;
  unaff_r7 = puVar19 + -0xe;
  iVar5 = *(int *)(uVar3 + 0x20);
  if (uVar3 + 0x1c == iVar5) {
    return;
  }
  puVar19[-0xe] = uVar3 + 0x1c;
  puVar19[-0xb] = iVar5;
  do {
    unaff_r8 = *(int **)(puVar19[-0xb] + 8);
    unaff_r11 = func_0x0c597138(unaff_r8[2]);
    uVar4 = *(uint *)(uVar3 + 0x30);
    uVar7 = ((int)unaff_r8 * 0x5bd1e995 ^ (uint)((int)unaff_r8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar7 = (uVar7 ^ 0x6f47a654 ^ (uVar7 ^ 0x6f47a640) >> 0xd) * 0x5bd1e995;
    unaff_r5 = uVar7 ^ uVar7 >> 0xf;
    if (uVar4 == 0) {
      iVar5 = 0;
LAB_0c43b9e2:
      puVar19[-0xc] = 1;
    }
    else {
      uVar7 = uVar4 - 1;
      iVar12 = *(int *)(uVar3 + 0x2c);
      if ((uVar4 & uVar7) == 0) {
        uVar1 = unaff_r5 & uVar7;
        piVar11 = *(int **)(iVar12 + uVar1 * 4);
        iVar5 = uVar1 << 2;
        if (piVar11 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          if (unaff_r5 == piVar11[1]) {
            if (unaff_r8 == (int *)piVar11[2]) {
              iVar5 = uVar1 << 2;
              puVar19[-0xc] = (uint)*(byte *)(piVar11 + 3);
              piVar11 = *(int **)(iVar12 + uVar1 * 4);
              goto LAB_0c43b992;
            }
          }
          else if (uVar1 != (piVar11[1] & uVar7)) break;
        }
        puVar19[-0xc] = 1;
LAB_0c43bd44:
        piVar11 = *(int **)(iVar12 + uVar1 * 4);
        iVar5 = uVar1 << 2;
      }
      else {
        if (unaff_r5 < uVar4) {
          piVar11 = *(int **)(iVar12 + unaff_r5 * 4);
          iVar5 = unaff_r5 << 2;
          uVar1 = unaff_r5;
        }
        else {
          uVar1 = unaff_r5 - uVar4 * (unaff_r5 / uVar4);
          piVar11 = *(int **)(iVar12 + uVar1 * 4);
          iVar5 = uVar1 * 4;
        }
        if (piVar11 == (int *)0x0) goto LAB_0c43b9e2;
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar10 = piVar11[1];
          if (unaff_r5 == uVar10) {
            if (unaff_r8 == (int *)piVar11[2]) {
              puVar19[-0xc] = (uint)*(byte *)(piVar11 + 3);
              goto joined_r0x0c43bd38;
            }
          }
          else {
            if (uVar4 <= uVar10) {
              uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
            }
            if (uVar1 != uVar10) break;
          }
        }
        puVar19[-0xc] = 1;
joined_r0x0c43bd38:
        if (uVar4 <= unaff_r5) {
          uVar1 = unaff_r5 - uVar4 * (unaff_r5 / uVar4);
          goto LAB_0c43bd44;
        }
        piVar11 = *(int **)(iVar12 + unaff_r5 * 4);
        iVar5 = unaff_r5 << 2;
        uVar1 = unaff_r5;
      }
LAB_0c43b992:
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if ((uVar4 & uVar7) == 0) {
          do {
            if (unaff_r5 == piVar11[1]) {
              unaff_r10 = piVar11 + 2;
              if (unaff_r8 == (int *)piVar11[2]) goto LAB_0c43ba52;
            }
            else if ((piVar11[1] & uVar7) != uVar1) break;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            uVar7 = piVar11[1];
            if (unaff_r5 == uVar7) {
              if (unaff_r8 == (int *)piVar11[2]) {
                iVar5 = puVar19[-0xc];
                *(char *)(piVar11 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar4 <= uVar7) {
                uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
              }
              if (uVar1 != uVar7) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    puVar19[-0xd] = uVar4;
    unaff_r4 = (int *)FUN_0c9c1e5c(0x10);
    unaff_r10 = unaff_r4 + 2;
    uVar4 = puVar19[-0xd];
    if (unaff_r10 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r8;
      *(undefined1 *)(unaff_r4 + 3) = 0;
    }
    fVar20 = *(float *)(uVar3 + 0x3c);
    fVar22 = (float)(*(int *)(uVar3 + 0x38) + 1);
    fVar21 = (float)uVar4 * fVar20;
    unaff_r4[1] = unaff_r5;
    *unaff_r4 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (uVar4 == 0) {
        uVar7 = 1;
        goto LAB_0c43baae;
      }
      iVar12 = *(int *)(uVar3 + 0x2c);
LAB_0c43ba3a:
      piVar11 = *(int **)(iVar12 + iVar5);
      if (piVar11 != (int *)0x0) goto LAB_0c43ba42;
LAB_0c43bbe0:
      iVar9 = *(int *)(uVar3 + 0x34);
      *(undefined4 *)(uVar3 + 0x34) = unaff_r4;
      *unaff_r4 = iVar9;
      *(undefined4 **)(iVar12 + iVar5) = (undefined4 *)(uVar3 + 0x34);
      if (*unaff_r4 != 0) {
        uVar7 = *(uint *)(*unaff_r4 + 4);
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar7 = uVar7 & uVar4 - 1;
        }
        else if (uVar4 <= uVar7) {
          uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
        }
        *(int **)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) = unaff_r4;
      }
    }
    else {
      uVar7 = uVar4 * 2;
      if (uVar4 < 3) {
        uVar7 = uVar7 + 1;
      }
      else if ((uVar4 - 1 & uVar4) != 0) {
        uVar7 = uVar7 + 1;
      }
LAB_0c43baae:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      unaff_r6 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (unaff_r6 < uVar7) {
        unaff_r6 = uVar7;
      }
      if (unaff_r6 == 1) {
        uVar4 = *(uint *)(uVar3 + 0x30);
        if (1 < uVar4) {
          unaff_r6 = 2;
          goto LAB_0c43bc28;
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar5 = *(int *)(uVar3 + 0x2c);
        *(undefined4 **)(uVar3 + 0x2c) = puVar2;
        if (iVar5 != 0) {
          unaff_r6 = 2;
          goto LAB_0c43baf8;
        }
        unaff_r6 = 2;
        *puVar2 = 0;
        *(undefined4 *)(uVar3 + 0x30) = 2;
LAB_0c43bb18:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar2 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if (iVar5 == unaff_r6 * 4) break;
          puVar2 = *(undefined4 **)(uVar3 + 0x2c);
        }
        piVar11 = *(int **)(uVar3 + 0x34);
        if (piVar11 != (int *)0x0) {
          uVar4 = unaff_r6 - 1;
          uVar7 = piVar11[1];
          if ((unaff_r6 & uVar4) != 0) {
            if (unaff_r6 <= uVar7) {
              uVar7 = uVar7 - unaff_r6 * (uVar7 / unaff_r6);
            }
            *(uint *)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) = uVar3 + 0x34;
            piVar18 = (int *)*piVar11;
joined_r0x0c43bb5e:
            if (piVar18 != (int *)0x0) {
              do {
                piVar8 = piVar18;
                uVar4 = piVar8[1];
                if (unaff_r6 <= uVar4) {
                  uVar4 = uVar4 - unaff_r6 * (uVar4 / unaff_r6);
                }
                if (uVar4 != uVar7) {
                  if (*(int *)(*(int *)(uVar3 + 0x2c) + uVar4 * 4) != 0) goto code_r0x0c43bb7e;
                  *(int **)(*(int *)(uVar3 + 0x2c) + uVar4 * 4) = piVar11;
                }
                piVar18 = (int *)*piVar8;
                uVar7 = uVar4;
                piVar11 = piVar8;
                if ((int *)*piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43bbbc;
          }
LAB_0c43bdda:
          *(uint *)(*(int *)(uVar3 + 0x2c) + (uVar7 & uVar4) * 4) = uVar3 + 0x34;
          uVar7 = uVar7 & uVar4;
          piVar18 = (int *)*piVar11;
          while (piVar8 = piVar18, piVar8 != (int *)0x0) {
            uVar1 = piVar8[1] & uVar4;
            if (uVar1 != uVar7) {
              if (*(int *)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) == 0) {
                *(int **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar8;
                *piVar8 = **(int **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4);
                **(undefined4 **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) = piVar8;
                piVar8 = piVar11;
                uVar1 = uVar7;
              }
            }
            uVar7 = uVar1;
            piVar11 = piVar8;
            piVar18 = (int *)*piVar8;
          }
        }
LAB_0c43bbbc:
        uVar4 = *(uint *)(uVar3 + 0x30);
      }
      else {
        if ((unaff_r6 - 1 & unaff_r6) != 0) {
          unaff_r6 = FUN_0c9b1a94(unaff_r6);
        }
        uVar4 = *(uint *)(uVar3 + 0x30);
        if (uVar4 < unaff_r6) {
          if (unaff_r6 < 0x40000000) {
            puVar2 = (undefined4 *)FUN_0c9c1e5c(unaff_r6 << 2);
            iVar5 = *(int *)(uVar3 + 0x2c);
            *(undefined4 **)(uVar3 + 0x2c) = puVar2;
            if (iVar5 != 0) {
LAB_0c43baf8:
              FUN_0c9c1eac(iVar5,*(int *)(uVar3 + 0x30) << 2);
              puVar2 = *(undefined4 **)(uVar3 + 0x2c);
            }
            uVar4 = 0;
            *(uint *)(uVar3 + 0x30) = unaff_r6;
            *puVar2 = 0;
            if (unaff_r6 != 1) {
              puVar2 = *(undefined4 **)(uVar3 + 0x2c);
              goto LAB_0c43bb18;
            }
            piVar11 = *(int **)(uVar3 + 0x34);
            if (piVar11 != (int *)0x0) {
              uVar7 = piVar11[1];
              goto LAB_0c43bdda;
            }
            goto LAB_0c43bbbc;
          }
          goto LAB_0c43bf9e;
        }
LAB_0c43bc28:
        if (unaff_r6 < uVar4) {
          fVar20 = (float)FPRoundInt((float)*(uint *)(uVar3 + 0x38) / *(float *)(uVar3 + 0x3c),0x20,
                                     1,0);
          uVar1 = (uint)(0.0 < fVar20) * (int)fVar20;
          uVar7 = unaff_r6;
          if ((uVar4 < 3) || ((uVar4 - 1 & uVar4) != 0)) {
            puVar19[-0xd] = uVar4;
            uVar1 = FUN_0c9b1a94();
            if (unaff_r6 < uVar1) {
              uVar4 = puVar19[-0xd];
LAB_0c43bc5e:
              uVar7 = uVar1;
              if (uVar4 <= uVar1) goto LAB_0c43bbbc;
            }
            else {
LAB_0c43bea4:
              if (unaff_r6 == 0) {
                iVar5 = *(int *)(uVar3 + 0x2c);
                *(undefined4 *)(uVar3 + 0x2c) = 0;
                if (iVar5 == 0) {
                  *(undefined4 *)(uVar3 + 0x30) = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar5,*(int *)(uVar3 + 0x30) << 2);
                  iVar12 = *(int *)(uVar3 + 0x2c);
                  *(undefined4 *)(uVar3 + 0x30) = 0;
                }
                uVar4 = 0;
                iVar5 = unaff_r5 << 2;
                goto LAB_0c43ba3a;
              }
            }
LAB_0c43bc62:
            if (0x3fffffff < uVar7) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar1) {
              uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
              if (unaff_r6 < uVar1) goto LAB_0c43bc5e;
              goto LAB_0c43bc62;
            }
            if (uVar1 <= unaff_r6) goto LAB_0c43bea4;
            uVar7 = 1;
          }
          puVar19[-0xd] = uVar7;
          puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar7 * 4);
          iVar5 = *(int *)(uVar3 + 0x2c);
          uVar4 = puVar19[-0xd];
          *(undefined4 **)(uVar3 + 0x2c) = puVar2;
          if (iVar5 == 0) {
            *(uint *)(uVar3 + 0x30) = uVar4;
          }
          else {
            iVar12 = *(int *)(uVar3 + 0x30);
            puVar19[-0xd] = uVar4;
            FUN_0c9c1eac(iVar5,iVar12 << 2);
            uVar4 = puVar19[-0xd];
            puVar2 = *(undefined4 **)(uVar3 + 0x2c);
            *(uint *)(uVar3 + 0x30) = uVar4;
          }
          *puVar2 = 0;
          if (uVar4 == 1) {
            piVar11 = *(int **)(uVar3 + 0x34);
            if (piVar11 != (int *)0x0) {
              uVar1 = 0;
              uVar7 = piVar11[1];
LAB_0c43bf3c:
              *(uint *)(*(int *)(uVar3 + 0x2c) + (uVar7 & uVar1) * 4) = uVar3 + 0x34;
              uVar4 = uVar7 & uVar1;
              piVar18 = (int *)*piVar11;
              while (piVar8 = piVar18, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & uVar1;
                if (uVar4 != uVar7) {
                  if (*(int *)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) == 0) {
                    *(int **)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar8;
                    *piVar8 = **(undefined4 **)(*(int *)(uVar3 + 0x2c) + uVar7 * 4);
                    **(int **)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) = (int)piVar8;
                    uVar7 = uVar4;
                    piVar8 = piVar11;
                  }
                }
                uVar4 = uVar7;
                piVar11 = piVar8;
                piVar18 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*(int *)(uVar3 + 0x2c) + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != uVar7 * 4);
            piVar11 = *(int **)(uVar3 + 0x34);
            if (piVar11 != (int *)0x0) {
              uVar1 = uVar4 - 1;
              uVar7 = piVar11[1];
              if ((uVar4 & uVar1) == 0) goto LAB_0c43bf3c;
              if (uVar4 <= uVar7) {
                uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
              }
              *(uint *)(*(int *)(uVar3 + 0x2c) + uVar7 * 4) = uVar3 + 0x34;
              for (piVar18 = (int *)*piVar11; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
                uVar1 = piVar18[1];
                if (uVar4 <= uVar1) {
                  uVar1 = uVar1 - uVar4 * (uVar1 / uVar4);
                }
                if (uVar1 != uVar7) {
                  if (*(int *)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) == 0) {
                    *(int **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar18;
                    *piVar18 = **(int **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4);
                    **(undefined4 **)(*(int *)(uVar3 + 0x2c) + uVar1 * 4) = piVar18;
                    piVar18 = piVar11;
                    uVar1 = uVar7;
                  }
                }
                piVar11 = piVar18;
                uVar7 = uVar1;
              }
            }
          }
          goto LAB_0c43bbbc;
        }
      }
      iVar12 = *(int *)(uVar3 + 0x2c);
      if ((uVar4 - 1 & uVar4) == 0) {
        unaff_r5 = unaff_r5 & uVar4 - 1;
LAB_0c43bc18:
        iVar5 = unaff_r5 << 2;
        goto LAB_0c43ba3a;
      }
      if (unaff_r5 < uVar4) goto LAB_0c43bc18;
      iVar5 = (unaff_r5 - uVar4 * (unaff_r5 / uVar4)) * 4;
      piVar11 = *(int **)(iVar12 + iVar5);
      if (piVar11 == (int *)0x0) goto LAB_0c43bbe0;
LAB_0c43ba42:
      *unaff_r4 = *piVar11;
      *piVar11 = (int)unaff_r4;
    }
    *(int *)(uVar3 + 0x38) = *(int *)(uVar3 + 0x38) + 1;
LAB_0c43ba52:
    iVar5 = puVar19[-0xc];
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar5) {
      if (unaff_r11 != 0) {
        FUN_0c43b8e4(unaff_r8);
      }
    }
    else {
      iVar5 = *unaff_r8;
      if (*(code **)(iVar5 + 0x168) == (code *)0xc433185) {
        if (unaff_r8[0x1a] != 0) {
          if (unaff_r11 == 0) {
            FUN_0c3f1474();
            iVar5 = *unaff_r8;
          }
          else {
            FUN_0c3f32e8();
            iVar5 = *unaff_r8;
          }
        }
      }
      else {
        (**(code **)(iVar5 + 0x168))(unaff_r8,unaff_r11);
        iVar5 = *unaff_r8;
      }
      (**(code **)(iVar5 + 0x16c))(unaff_r8,unaff_r11);
    }
    iVar5 = *(int *)(puVar19[-0xb] + 4);
    puVar19[-0xb] = iVar5;
    if (puVar19[-0xe] == iVar5) {
      return;
    }
  } while( true );
code_r0x0c43bb7e:
  *piVar11 = *piVar8;
  *piVar8 = **(int **)(*(int *)(uVar3 + 0x2c) + uVar4 * 4);
  **(undefined4 **)(*(int *)(uVar3 + 0x2c) + uVar4 * 4) = piVar8;
  piVar18 = (int *)*piVar11;
  goto joined_r0x0c43bb5e;
LAB_0c43bf9e:
  in_lr = 0xc43bfa3;
  uVar23 = FUN_0ca47fd4();
  param_2 = (uint)((ulonglong)uVar23 >> 0x20);
  uVar4 = (uint)uVar23;
  unaff_r9 = uVar3;
  puVar19 = puVar19 + -0xe;
  goto FUN_0c43bfa4;
}


