// FUN_0c48ea4e @ 0xc48ea4e  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48ea4e(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *extraout_r1;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *unaff_r4;
  int *piVar18;
  int *unaff_r5;
  int *piVar19;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r11;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
code_r0x0c48ea4e:
  *(int **)(param_3 + (int)param_4 * 4) = unaff_r11;
LAB_0c48e920:
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar19 = unaff_r9;
joined_r0x0c48e928:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (int *)0x0) {
    piVar19 = *(int **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c48dd42;
    goto LAB_0c48db8e;
  }
  unaff_r9 = piVar19 + 7;
  if ((int *)(unaff_r7 + 0x194) == unaff_r9) {
    piVar7 = (int *)*unaff_r11;
    piVar19 = *(int **)(unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) goto LAB_0c48db6a;
    goto LAB_0c48db52;
  }
  piVar11 = unaff_r11 + 2;
  unaff_r11[2] = *piVar19;
  unaff_r11[3] = piVar19[1];
  unaff_r11[4] = piVar19[2];
  *(int **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c9c2ef4(unaff_r11 + 5,piVar19 + 3);
  piVar7 = (int *)*piVar11;
  *(char *)(unaff_r11 + 8) = (char)piVar19[6];
  unaff_r5 = (int *)*unaff_r11;
  unaff_r11[1] = (int)piVar7;
  piVar15 = (int *)unaff_r4[1];
  if (piVar15 != (int *)0x0) {
    uVar8 = (int)piVar15 - 1;
    uVar14 = (uint)piVar15 & uVar8;
    if (uVar14 == 0) {
      iVar13 = *unaff_r4;
      piVar18 = (int *)((uint)piVar7 & uVar8);
      puVar4 = *(undefined4 **)(iVar13 + (int)piVar18 * 4);
    }
    else {
      piVar18 = piVar7;
      if (piVar15 <= piVar7) {
        piVar18 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
      }
      iVar13 = *unaff_r4;
      puVar4 = *(undefined4 **)(iVar13 + (int)piVar18 * 4);
    }
    if ((puVar4 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar4, piVar5 != (int *)0x0)) {
      piVar19 = unaff_r9;
      if (uVar14 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar14;
LAB_0c48db22:
        piVar10 = (int *)piVar5[1];
        if (piVar7 != piVar10) {
          if (piVar15 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar15 * ((uint)piVar10 / (uint)piVar15));
          }
          if (piVar18 == piVar10) goto LAB_0c48db1a;
          goto LAB_0c48e944;
        }
        if (*piVar11 != piVar5[2]) goto LAB_0c48db1a;
        goto joined_r0x0c48e928;
      }
      do {
        if (piVar7 == (int *)piVar5[1]) {
          if (piVar5[2] == *piVar11) goto joined_r0x0c48e928;
          piVar5 = (int *)*piVar5;
        }
        else {
          if (piVar18 != (int *)(uVar8 & (uint)piVar5[1])) goto LAB_0c48e946;
          piVar5 = (int *)*piVar5;
        }
        if (piVar5 == (int *)0x0) goto LAB_0c48e946;
      } while( true );
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)piVar15 * fVar21;
    if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c48e96e;
    goto LAB_0c48e8fa;
  }
  fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((int *)0x1 < piVar19) {
    if (piVar19 == (int *)0x0) {
      piVar19 = (int *)0x1;
    }
    uVar14 = (int)piVar19 - 1U & (uint)piVar19;
    goto joined_r0x0c48e82a;
  }
  puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
  iVar13 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar13 != 0) {
    piVar19 = (int *)0x2;
    goto LAB_0c48e844;
  }
  piVar19 = (int *)0x2;
  *puVar4 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c48e85a;
LAB_0c48db52:
  FUN_0c9c1eac(unaff_r11,0x24);
  unaff_r11 = piVar7;
  while (unaff_r11 != (int *)0x0) {
    piVar7 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) goto LAB_0c48db52;
LAB_0c48db6a:
    FUN_0c9c1eac(*(undefined4 *)((int)unaff_r11 + 0x1c),
                 *(uint *)((int)unaff_r11 + 0x14) & 0xfffffffe);
    FUN_0c9c1eac(unaff_r11,0x24);
    unaff_r11 = piVar7;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c48db8e;
LAB_0c48dd42:
  *(int **)(unaff_r7 + 0xc) = piVar19;
  iVar13 = *(int *)(unaff_r7 + 0x14) + 0x1c;
LAB_0c48dd4a:
  do {
    unaff_r5 = (int *)unaff_r4[1];
    piVar19 = *(int **)(iVar13 + -0x1c);
    if (unaff_r5 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar14 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar14) == 0) {
        piVar7 = (int *)((uint)piVar19 & uVar14);
      }
      else {
        piVar7 = piVar19;
        if (unaff_r5 <= piVar19) {
          piVar7 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
      }
      iVar2 = (int)piVar7 << 2;
      piVar15 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar14) == 0) {
          do {
            while (piVar19 != (int *)piVar15[1]) {
              if ((piVar7 != (int *)((uint)piVar15[1] & uVar14)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c48de5c;
            }
            if (piVar19 == (int *)piVar15[2]) goto LAB_0c48dda4;
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar11 = (int *)piVar15[1];
            if (piVar19 == piVar11) {
              if (piVar19 == (int *)piVar15[2]) goto LAB_0c48dda4;
            }
            else {
              if (unaff_r5 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
              }
              if (piVar7 != piVar11) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
LAB_0c48de5c:
    piVar7 = (int *)FUN_0c9c1e5c(0x24);
    piVar15 = piVar7 + 2;
    if (piVar15 != (int *)0x0) {
      iVar12 = *(int *)(iVar13 + -0x18);
      piVar7[2] = *(int *)(iVar13 + -0x1c);
      iVar17 = *(int *)(iVar13 + -0x14);
      piVar7[3] = iVar12;
      piVar7[4] = iVar17;
      if ((int)((uint)*(byte *)(iVar13 + -0x10) << 0x1f) < 0) {
        uVar14 = *(uint *)(iVar13 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar13 + -8);
        if (uVar14 < 0xb) {
          *(char *)(piVar7 + 5) = (char)(uVar14 << 1);
          iVar12 = (int)piVar7 + 0x15;
        }
        else {
          *(int **)(unaff_r7 + 4) = piVar15;
          if (0xffffffef < uVar14) goto LAB_0c48f28c;
          uVar8 = uVar14 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 8) = uVar14;
          *(uint *)(unaff_r7 + 0x10) = uVar8;
          iVar12 = FUN_0c9c1e5c(uVar8);
          uVar8 = *(uint *)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 4);
          uVar14 = *(uint *)(unaff_r7 + 8);
          piVar15[4] = uVar14;
          piVar15[5] = iVar12;
          piVar15[3] = uVar8 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar15;
        func_0x0c595c58(iVar12,*(undefined4 *)(unaff_r7 + 0x14),uVar14 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        iVar12 = *(int *)(iVar13 + -0xc);
        iVar17 = *(int *)(iVar13 + -8);
        piVar7[5] = *(int *)(iVar13 + -0x10);
        piVar7[6] = iVar12;
        piVar7[7] = iVar17;
      }
      *(undefined1 *)(piVar15 + 6) = *(undefined1 *)(iVar13 + -4);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    piVar7[1] = (int)piVar19;
    *piVar7 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c48df1a;
      }
      iVar12 = *unaff_r4;
LAB_0c48ded2:
      piVar19 = *(int **)(iVar12 + iVar2);
      if (piVar19 != (int *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
      iVar17 = unaff_r4[2];
      unaff_r4[2] = (int)piVar7;
      *piVar7 = iVar17;
      *(undefined4 *)(iVar12 + iVar2) = 0x20103cfc;
      if (*piVar7 != 0) {
        piVar19 = *(int **)(*piVar7 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar7;
      }
    }
    else {
      piVar15 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c48df1a:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar11 < piVar15) {
        piVar11 = piVar15;
      }
      if (piVar11 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar11 = (int *)0x2;
          goto LAB_0c48e1c2;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar4;
        if (iVar2 != 0) {
          piVar11 = (int *)0x2;
          goto LAB_0c48df62;
        }
        *puVar4 = 0;
        piVar11 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c48df7c:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)piVar11 * 4 != iVar2);
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          uVar14 = (int)piVar11 - 1;
          piVar18 = (int *)piVar15[1];
          if (((uint)piVar11 & uVar14) != 0) {
            if (piVar11 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x20103cfc;
            piVar5 = (int *)*piVar15;
joined_r0x0c48dfb4:
            if (piVar5 != (int *)0x0) {
              do {
                piVar10 = piVar5;
                piVar16 = (int *)piVar10[1];
                if (piVar11 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
                }
                if (piVar16 != piVar18) {
                  if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c48dfc4;
                  *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar15;
                }
                piVar5 = (int *)*piVar10;
                piVar15 = piVar10;
                piVar18 = piVar16;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48dffc;
          }
LAB_0c48e54c:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & uVar14) * 4) = 0x20103cfc;
          uVar8 = (uint)piVar18 & uVar14;
          piVar11 = (int *)*piVar15;
          while (piVar18 = piVar11, piVar18 != (int *)0x0) {
            uVar9 = piVar18[1] & uVar14;
            if (uVar9 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar18;
                *piVar18 = **(int **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar18;
                piVar18 = piVar15;
                uVar9 = uVar8;
              }
            }
            uVar8 = uVar9;
            piVar15 = piVar18;
            piVar11 = (int *)*piVar18;
          }
        }
LAB_0c48dffc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
          piVar11 = (int *)FUN_0c9b1a94(piVar11);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar11) {
          if (piVar11 < (int *)0x40000000) {
            puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 << 2);
            iVar2 = *unaff_r4;
            *unaff_r4 = (int)puVar4;
            if (iVar2 != 0) {
LAB_0c48df62:
              FUN_0c9c1eac(iVar2,unaff_r4[1] << 2);
              puVar4 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)piVar11;
            *puVar4 = 0;
            if (piVar11 != (int *)0x1) goto LAB_0c48df7c;
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar14 = 0;
              piVar18 = (int *)piVar15[1];
              goto LAB_0c48e54c;
            }
            goto LAB_0c48dffc;
          }
          goto LAB_0c48f28c;
        }
LAB_0c48e1c2:
        if (piVar11 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar15 = (int *)FUN_0c9b1a94();
            if (piVar11 < piVar15) {
LAB_0c48e2dc:
              piVar11 = piVar15;
              if (unaff_r5 <= piVar15) goto LAB_0c48dffc;
            }
            else {
LAB_0c48e67e:
              if (piVar11 == (int *)0x0) {
                iVar2 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar2 == 0) {
                  unaff_r4[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar2,unaff_r4[1] << 2);
                  iVar12 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                iVar2 = (int)piVar19 << 2;
                goto LAB_0c48ded2;
              }
            }
LAB_0c48e208:
            if ((int *)0x3fffffff < piVar11) goto LAB_0c48f28c;
          }
          else {
            if ((int *)0x1 < piVar15) {
              piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
              if (piVar11 < piVar15) goto LAB_0c48e2dc;
              goto LAB_0c48e208;
            }
            if (piVar15 <= piVar11) goto LAB_0c48e67e;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar11;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 * 4);
          iVar2 = *unaff_r4;
          uVar14 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar4;
          if (iVar2 == 0) {
            unaff_r4[1] = uVar14;
          }
          else {
            iVar12 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar14;
            FUN_0c9c1eac(iVar2,iVar12 << 2);
            uVar14 = *(uint *)(unaff_r7 + 0x14);
            puVar4 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar14;
          }
          uVar8 = 0;
          *puVar4 = 0;
          if (uVar14 == 1) {
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar9 = piVar15[1];
              goto LAB_0c48f12c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar11 * 4 - iVar2 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar8 = uVar14 - 1;
              uVar9 = piVar15[1];
              if ((uVar8 & uVar14) != 0) {
                if (uVar14 <= uVar9) {
                  uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
                }
                *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x20103cfc;
                piVar11 = (int *)*piVar15;
joined_r0x0c48e27c:
                if (piVar11 != (int *)0x0) {
                  do {
                    piVar18 = piVar11;
                    uVar8 = piVar18[1];
                    if (uVar14 <= uVar8) {
                      uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
                    }
                    if (uVar8 != uVar9) {
                      if (*(int *)(*unaff_r4 + uVar8 * 4) != 0) goto code_r0x0c48e294;
                      *(int **)(*unaff_r4 + uVar8 * 4) = piVar15;
                    }
                    piVar11 = (int *)*piVar18;
                    piVar15 = piVar18;
                    uVar9 = uVar8;
                    if ((int *)*piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48dffc;
              }
LAB_0c48f12c:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar8) * 4) = 0x20103cfc;
              uVar14 = uVar9 & uVar8;
              piVar11 = (int *)*piVar15;
              while (piVar18 = piVar11, piVar18 != (int *)0x0) {
                uVar9 = piVar18[1] & uVar8;
                if (uVar9 != uVar14) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar18;
                    *piVar18 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
                    **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar18;
                    piVar18 = piVar15;
                    uVar9 = uVar14;
                  }
                }
                uVar14 = uVar9;
                piVar15 = piVar18;
                piVar11 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c48dffc;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
LAB_0c48e1b0:
        iVar2 = (int)piVar19 << 2;
        goto LAB_0c48ded2;
      }
      if (piVar19 < unaff_r5) goto LAB_0c48e1b0;
      iVar2 = ((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5)) * 4;
      piVar19 = *(int **)(iVar12 + iVar2);
      if (piVar19 == (int *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
      *piVar7 = *piVar19;
      *piVar19 = (int)piVar7;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar20 = iVar13 != unaff_r7 + 0x178;
    iVar13 = iVar13 + 0x1c;
  } while (bVar20);
  goto LAB_0c48ddb0;
LAB_0c48dda4:
  bVar20 = iVar13 == unaff_r7 + 0x178;
  iVar13 = iVar13 + 0x1c;
  if (bVar20) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48dfc4:
  *piVar15 = *piVar10;
  *piVar10 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar10;
  piVar5 = (int *)*piVar15;
  goto joined_r0x0c48dfb4;
code_r0x0c48e294:
  *piVar15 = *piVar18;
  *piVar18 = **(int **)(*unaff_r4 + uVar8 * 4);
  **(undefined4 **)(*unaff_r4 + uVar8 * 4) = piVar18;
  piVar11 = (int *)*piVar15;
  goto joined_r0x0c48e27c;
LAB_0c48db1a:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c48e944:
    uVar14 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c48e946;
  }
  goto LAB_0c48db22;
LAB_0c48e946:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)piVar15 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    iVar13 = *unaff_r4;
    uVar14 = (uint)piVar15 & uVar8;
LAB_0c48e8fa:
    if (uVar14 != 0) {
      if (piVar15 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
      }
      piVar19 = *(int **)(iVar13 + (int)piVar7 * 4);
      goto joined_r0x0c48e912;
    }
  }
  else {
LAB_0c48e96e:
    piVar7 = (int *)((int)piVar15 * 2);
    if (piVar15 < (int *)0x3) {
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar19 < (int *)((int)piVar7 + 1)) {
        piVar19 = (int *)((int)piVar7 + 1);
      }
      uVar14 = (int)piVar19 - 1U & (uint)piVar19;
joined_r0x0c48e82a:
      if (uVar14 != 0) {
LAB_0c48ec5a:
        piVar19 = (int *)FUN_0c9b1a94(piVar19);
        piVar15 = (int *)unaff_r4[1];
        goto LAB_0c48e9a4;
      }
LAB_0c48e82e:
      if ((int *)0x3fffffff < piVar19) goto LAB_0c48f28c;
      puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar19 << 2);
      iVar13 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar13 != 0) {
LAB_0c48e844:
        FUN_0c9c1eac(iVar13,unaff_r4[1] << 2);
        puVar4 = (undefined4 *)*unaff_r4;
      }
      unaff_r4[1] = (int)piVar19;
      *puVar4 = 0;
      if (piVar19 == (int *)0x1) {
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar14 = 0;
          piVar15 = (int *)piVar7[1];
LAB_0c48ee4c:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar14) * 4) = 0x20103cfc;
          uVar8 = (uint)piVar15 & uVar14;
          piVar19 = (int *)*piVar7;
          while (piVar15 = piVar19, piVar15 != (int *)0x0) {
            uVar9 = piVar15[1] & uVar14;
            if (uVar9 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar15;
                *piVar15 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
                **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar15;
                piVar15 = piVar7;
                uVar9 = uVar8;
              }
            }
            uVar8 = uVar9;
            piVar7 = piVar15;
            piVar19 = (int *)*piVar15;
          }
        }
      }
      else {
LAB_0c48e85a:
        iVar13 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while ((int)piVar19 * 4 - iVar13 != 0);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar14 = (int)piVar19 - 1;
          piVar15 = (int *)piVar7[1];
          if ((uVar14 & (uint)piVar19) == 0) goto LAB_0c48ee4c;
          if (piVar19 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar19 * ((uint)piVar15 / (uint)piVar19));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x20103cfc;
          piVar11 = (int *)*piVar7;
          while (piVar11 != (int *)0x0) {
            piVar18 = (int *)piVar11[1];
            if (piVar19 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar19 * ((uint)piVar18 / (uint)piVar19));
            }
            if (piVar18 == piVar15) {
LAB_0c48e8de:
              piVar7 = piVar11;
              piVar11 = (int *)*piVar11;
              piVar15 = piVar18;
            }
            else {
              if (*(int *)(*unaff_r4 + (int)piVar18 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar7;
                goto LAB_0c48e8de;
              }
              *piVar7 = *piVar11;
              *piVar11 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar11;
              piVar11 = (int *)*piVar7;
            }
          }
        }
      }
      goto LAB_0c48e8e6;
    }
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar14 != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar19 = piVar7;
    if (piVar7 < piVar11) {
      piVar19 = piVar11;
    }
    if (piVar19 != (int *)0x1) {
      if (((int)piVar19 - 1U & (uint)piVar19) != 0) goto LAB_0c48ec5a;
LAB_0c48e9a4:
      if (piVar15 < piVar19) goto LAB_0c48e82e;
      if (piVar19 < piVar15) goto LAB_0c48e9ac;
LAB_0c48e8ea:
      uVar8 = (int)piVar15 - 1;
      piVar7 = (int *)unaff_r11[1];
      iVar13 = *unaff_r4;
      uVar14 = (uint)piVar15 & uVar8;
      goto LAB_0c48e8fa;
    }
    piVar19 = (int *)0x2;
LAB_0c48e9ac:
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    piVar7 = piVar19;
    if (((int *)0x2 < piVar15) && (((int)piVar15 - 1U & (uint)piVar15) == 0)) {
      if ((int *)0x1 < piVar11) {
        piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
        if (piVar19 < piVar11) goto LAB_0c48ecc8;
        goto LAB_0c48ecce;
      }
      if (piVar11 <= piVar19) goto LAB_0c48e9e8;
      piVar7 = (int *)0x1;
LAB_0c48ecd6:
      puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar7 * 4);
      iVar13 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar13 == 0) {
        unaff_r4[1] = (int)piVar7;
      }
      else {
        FUN_0c9c1eac(iVar13,unaff_r4[1] << 2);
        puVar4 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = (int)piVar7;
      }
      uVar14 = 0;
      *puVar4 = 0;
      if (piVar7 == (int *)0x1) {
        piVar19 = (int *)unaff_r4[2];
        if (piVar19 != (int *)0x0) {
          piVar15 = (int *)piVar19[1];
LAB_0c48f1aa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar14) * 4) = 0x20103cfc;
          uVar8 = (uint)piVar15 & uVar14;
          piVar7 = (int *)*piVar19;
          while (piVar15 = piVar7, piVar15 != (int *)0x0) {
            uVar9 = piVar15[1] & uVar14;
            if (uVar9 != uVar8) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar15;
                piVar15 = piVar19;
                uVar9 = uVar8;
              }
            }
            uVar8 = uVar9;
            piVar19 = piVar15;
            piVar7 = (int *)*piVar15;
          }
        }
      }
      else {
        iVar13 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar13) = 0;
          iVar13 = iVar13 + 4;
        } while ((int)piVar7 * 4 != iVar13);
        piVar19 = (int *)unaff_r4[2];
        if (piVar19 != (int *)0x0) {
          uVar14 = (int)piVar7 - 1;
          piVar15 = (int *)piVar19[1];
          if ((uVar14 & (uint)piVar7) == 0) goto LAB_0c48f1aa;
          if (piVar7 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar7 * ((uint)piVar15 / (uint)piVar7));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x20103cfc;
          for (piVar11 = (int *)*piVar19; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            piVar18 = (int *)piVar11[1];
            if (piVar7 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar7 * ((uint)piVar18 / (uint)piVar7));
            }
            if (piVar18 != piVar15) {
              if (*(int *)(*unaff_r4 + (int)piVar18 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4);
                **(int **)(*unaff_r4 + (int)piVar18 * 4) = (int)piVar11;
                piVar11 = piVar19;
                piVar18 = piVar15;
              }
            }
            piVar19 = piVar11;
            piVar15 = piVar18;
          }
        }
      }
LAB_0c48e8e6:
      piVar15 = (int *)unaff_r4[1];
      goto LAB_0c48e8ea;
    }
    piVar11 = (int *)FUN_0c9b1a94();
    if (piVar19 < piVar11) {
LAB_0c48ecc8:
      piVar7 = piVar11;
      if (piVar11 < piVar15) goto LAB_0c48ecce;
      goto LAB_0c48e8e6;
    }
LAB_0c48e9e8:
    if (piVar19 != (int *)0x0) {
LAB_0c48ecce:
      if ((int *)0x3fffffff < piVar7) goto LAB_0c48f28c;
      goto LAB_0c48ecd6;
    }
    iVar13 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar13 == 0) {
      unaff_r4[1] = 0;
      iVar13 = 0;
    }
    else {
      FUN_0c9c1eac(iVar13,unaff_r4[1] << 2);
      iVar13 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    piVar15 = (int *)0x0;
    uVar8 = 0xffffffff;
    piVar7 = (int *)unaff_r11[1];
  }
  piVar7 = (int *)((uint)piVar7 & uVar8);
  piVar19 = *(int **)(iVar13 + (int)piVar7 * 4);
  uVar14 = 0;
joined_r0x0c48e912:
  if (piVar19 != (int *)0x0) {
    *unaff_r11 = *piVar19;
    *piVar19 = (int)unaff_r11;
    goto LAB_0c48e920;
  }
  *unaff_r11 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r11;
  *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x20103cfc;
  if (*unaff_r11 != 0) goto code_r0x0c48ea42;
  goto LAB_0c48e920;
code_r0x0c48ea42:
  param_4 = *(int **)(*unaff_r11 + 4);
  if (uVar14 == 0) {
    param_4 = (int *)((uint)param_4 & uVar8);
  }
  else if (piVar15 <= param_4) {
    param_4 = (int *)((int)param_4 - (int)piVar15 * ((uint)param_4 / (uint)piVar15));
  }
  param_3 = *unaff_r4;
  goto code_r0x0c48ea4e;
LAB_0c48db8e:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c48ddbc;
LAB_0c48db98:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f) < 0) goto LAB_0c48dbb2;
LAB_0c48ddc6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c48ddd0;
LAB_0c48dbcc:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c48dbe6;
LAB_0c48ddda:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c48dde4;
LAB_0c48dc00:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  if (iRam20103ce8 << 0x1f < 0) goto LAB_0c48dc1a;
LAB_0c48ddee:
  iVar13 = iRam20103cf0;
  piVar7 = piRam20103cec;
  *piVar19 = iRam20103ce8;
  piVar19[1] = (int)piVar7;
  piVar19[2] = iVar13;
LAB_0c48ddf6:
  unaff_r4 = (int *)0x20103ce8;
  uVar3 = FUN_0c439b3c();
  FUN_0c48c51c(piVar19,0x20103d08,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  iVar13 = iRam20103cf0;
  piVar7 = piRam20103cec;
  if (-1 < iRam20103ce8 << 0x1f) {
    *piVar19 = iRam20103ce8;
    piVar19[1] = (int)piVar7;
    piVar19[2] = iVar13;
    goto LAB_0c48de1e;
  }
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
  }
  else {
    unaff_r5 = piRam20103cec;
    if ((int *)0xffffffef < piRam20103cec) goto LAB_0c48f28c;
    piVar15 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar15 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar7;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
  }
  func_0x0c595c58(iVar2,iVar13,(int)piVar7 + 1);
LAB_0c48de1e:
  uVar3 = FUN_0c439b3c();
  FUN_0c48cd90(piVar19,0x20103cf4,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x19c) = *(undefined4 *)(unaff_r7 + 0x19c);
  *(undefined4 *)(unaff_r7 + 0x198) = *(undefined4 *)(unaff_r7 + 0x188);
  FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
LAB_0c48ddb0:
  piVar19 = *(int **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c48db98;
LAB_0c48ddbc:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f)) goto LAB_0c48ddc6;
LAB_0c48dbb2:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c48dbcc;
LAB_0c48ddd0:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c48ddda;
LAB_0c48dbe6:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c48dc00;
LAB_0c48dde4:
  if (-1 < iRam20103ce8 << 0x1f) goto LAB_0c48ddee;
LAB_0c48dc1a:
  iVar13 = iRam20103cf0;
  piVar7 = piRam20103cec;
  unaff_r4 = (int *)0x20103ce8;
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
LAB_0c48dc46:
    func_0x0c595c58(iVar2,iVar13,(int)piVar7 + 1);
    goto LAB_0c48ddf6;
  }
  unaff_r5 = piRam20103cec;
  if (piRam20103cec < (int *)0xfffffff0) {
    piVar15 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar15 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar7;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  FUN_0ca47fd4();
  piStack_20 = unaff_r5 + -4;
  piStack_24 = unaff_r4 + -0x3f;
  piStack_1c = piVar19;
  uStack_b8 = func_0x0c596100(uRam000000d0,0x20000,0x1c);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uVar1 = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(uRam000000d0,0x20000,0x1d);
  uStack_dc = CONCAT13((char)uStack_b8,uVar1);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uStack_b8 = 0x2cda9d40;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b4 = 0;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    iStack_e4 = iStack_c8;
    uStack_e8 = uStack_cc;
  }
  else {
    uStack_e8 = uStack_d0 >> 1 & 0x7f;
    iStack_e4 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] == '\0') goto LAB_0c48f36a;
  iVar2 = *(int *)(aiStack_b0[0] + -0xc);
  iVar13 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20) {
    iVar13 = iStack_e4;
  }
  piVar19 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar2);
    piVar7 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar2) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
  }
  if (piVar19 != (int *)0x0) {
    iVar17 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
    iVar12 = iVar13 - iStack_e4;
    if ((int)uStack_e8 < iVar17) {
      if ((iVar12 < 1) ||
         (iVar6 = (**(code **)(*piVar19 + 0x30))(piVar19,iStack_e4), iVar6 == iVar12)) {
        uVar14 = iVar17 - uStack_e8;
        if ((int)uVar14 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar14 * '\x02');
          uVar8 = (int)&uStack_c4 + 1;
        }
        else {
          uVar9 = uVar14 + 0x10 & 0xfffffff0;
          uVar8 = FUN_0c9c1e5c(uVar9);
          uStack_c4 = uVar9 | 1;
          uStack_c0 = uVar14;
          uStack_bc = uVar8;
        }
        iVar12 = func_0x0c596e18(uVar8,uStack_f4);
        *(undefined1 *)(iVar12 + uVar14) = 0;
        uVar9 = uStack_c4 << 0x1f;
        uVar8 = uVar9;
        if ((int)uVar9 < 0) {
          uVar8 = uStack_bc;
        }
        if ((int)uVar9 >= 0) {
          uVar8 = (int)&uStack_c4 + 1;
        }
        uVar8 = (**(code **)(*piVar19 + 0x30))(piVar19,uVar8);
        if (uVar14 == uVar8) {
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c48f4a4;
        }
        if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar12 < 1) ||
            (iVar17 = (**(code **)(*piVar19 + 0x30))(piVar19,iStack_e4), iVar17 == iVar12)) {
LAB_0c48f4a4:
      iVar13 = (iStack_e4 + uStack_e8) - iVar13;
      if ((iVar13 < 1) || (iVar12 = (**(code **)(*piVar19 + 0x30))(), iVar13 == iVar12)) {
        *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
        goto LAB_0c48f36a;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
               *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
LAB_0c48f36a:
  FUN_0c9b27e8(acStack_d8);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
    FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
  }
  *extraout_r1 = uStack_c4;
  extraout_r1[1] = uStack_c0;
  extraout_r1[2] = uStack_bc;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
  return;
}


