// FUN_0c48f1a2 @ 0xc48f1a2  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48f1a2(uint param_1,undefined4 param_2,int *param_3)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *extraout_r1;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int *unaff_r4;
  int *piVar17;
  int *unaff_r5;
  int *piVar18;
  int unaff_r7;
  int *unaff_r9;
  int iVar19;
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
  
code_r0x0c48f1a2:
  if (param_3 == (int *)0x0) goto LAB_0c48e8e6;
  piVar18 = (int *)param_3[1];
LAB_0c48f1aa:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & param_1) * 4) = 0x20103cfc;
  uVar8 = (uint)piVar18 & param_1;
  piVar18 = (int *)*param_3;
  while (piVar6 = piVar18, piVar6 != (int *)0x0) {
    uVar15 = piVar6[1] & param_1;
    if (uVar15 != uVar8) {
      if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar15 * 4) = param_3;
      }
      else {
        *param_3 = *piVar6;
        *piVar6 = **(int **)(*unaff_r4 + uVar15 * 4);
        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar6;
        piVar6 = param_3;
        uVar15 = uVar8;
      }
    }
    uVar8 = uVar15;
    param_3 = piVar6;
    piVar18 = (int *)*piVar6;
  }
LAB_0c48e8e6:
  piVar18 = (int *)unaff_r4[1];
LAB_0c48e8ea:
  uVar15 = (int)piVar18 - 1;
  piVar6 = (int *)unaff_r11[1];
  iVar19 = *unaff_r4;
  uVar8 = (uint)piVar18 & uVar15;
LAB_0c48e8fa:
  if (uVar8 == 0) goto LAB_0c48ea18;
  if (piVar18 <= piVar6) {
    piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
  }
  piVar14 = *(int **)(iVar19 + (int)piVar6 * 4);
joined_r0x0c48e912:
  if (piVar14 == (int *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x20103cfc;
    if (*unaff_r11 != 0) {
      piVar6 = *(int **)(*unaff_r11 + 4);
      if (uVar8 == 0) {
        piVar6 = (int *)((uint)piVar6 & uVar15);
      }
      else if (piVar18 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
      }
      *(int **)(*unaff_r4 + (int)piVar6 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar14;
    *piVar14 = (int)unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar14 = unaff_r9;
joined_r0x0c48e928:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (int *)0x0) {
    piVar6 = *(int **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c48dd42;
    goto LAB_0c48db8e;
  }
  unaff_r9 = piVar14 + 7;
  if ((int *)(unaff_r7 + 0x194) == unaff_r9) {
    piVar18 = (int *)*unaff_r11;
    piVar6 = *(int **)(unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) goto LAB_0c48db6a;
    goto LAB_0c48db52;
  }
  piVar11 = unaff_r11 + 2;
  unaff_r11[2] = *piVar14;
  unaff_r11[3] = piVar14[1];
  unaff_r11[4] = piVar14[2];
  *(int **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c9c2ef4(unaff_r11 + 5,piVar14 + 3);
  piVar6 = (int *)*piVar11;
  *(char *)(unaff_r11 + 8) = (char)piVar14[6];
  unaff_r5 = (int *)*unaff_r11;
  unaff_r11[1] = (int)piVar6;
  piVar18 = (int *)unaff_r4[1];
  if (piVar18 != (int *)0x0) {
    uVar15 = (int)piVar18 - 1;
    uVar8 = (uint)piVar18 & uVar15;
    if (uVar8 == 0) {
      iVar19 = *unaff_r4;
      piVar17 = (int *)((uint)piVar6 & uVar15);
      puVar4 = *(undefined4 **)(iVar19 + (int)piVar17 * 4);
    }
    else {
      piVar17 = piVar6;
      if (piVar18 <= piVar6) {
        piVar17 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
      }
      iVar19 = *unaff_r4;
      puVar4 = *(undefined4 **)(iVar19 + (int)piVar17 * 4);
    }
    if ((puVar4 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar4, piVar5 != (int *)0x0)) {
      piVar14 = unaff_r9;
      if (uVar8 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar8;
LAB_0c48db22:
        piVar10 = (int *)piVar5[1];
        if (piVar6 != piVar10) {
          if (piVar18 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar18 * ((uint)piVar10 / (uint)piVar18));
          }
          if (piVar17 == piVar10) goto LAB_0c48db1a;
          goto LAB_0c48e944;
        }
        if (*piVar11 != piVar5[2]) goto LAB_0c48db1a;
        goto joined_r0x0c48e928;
      }
      do {
        if (piVar6 == (int *)piVar5[1]) {
          if (piVar5[2] == *piVar11) goto joined_r0x0c48e928;
          piVar5 = (int *)*piVar5;
        }
        else {
          if (piVar17 != (int *)(uVar15 & (uint)piVar5[1])) goto LAB_0c48e946;
          piVar5 = (int *)*piVar5;
        }
        if (piVar5 == (int *)0x0) goto LAB_0c48e946;
      } while( true );
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)piVar18 * fVar21;
    if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) goto LAB_0c48e96e;
    goto LAB_0c48e8fa;
  }
  fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((int *)0x1 < piVar6) {
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x1;
    }
    if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c48ec5a;
    goto LAB_0c48e82e;
  }
  puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
  iVar19 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar19 != 0) {
    piVar6 = (int *)0x2;
    goto LAB_0c48e844;
  }
  piVar6 = (int *)0x2;
  *puVar4 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c48e85a;
LAB_0c48dd42:
  *(int **)(unaff_r7 + 0xc) = piVar6;
  iVar19 = *(int *)(unaff_r7 + 0x14) + 0x1c;
LAB_0c48dd4a:
  do {
    unaff_r5 = (int *)unaff_r4[1];
    piVar6 = *(int **)(iVar19 + -0x1c);
    if (unaff_r5 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar8 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar8) == 0) {
        piVar18 = (int *)((uint)piVar6 & uVar8);
      }
      else {
        piVar18 = piVar6;
        if (unaff_r5 <= piVar6) {
          piVar18 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
        }
      }
      iVar2 = (int)piVar18 << 2;
      piVar14 = *(int **)(*unaff_r4 + (int)piVar18 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar8) == 0) {
          do {
            while (piVar6 != (int *)piVar14[1]) {
              if ((piVar18 != (int *)((uint)piVar14[1] & uVar8)) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c48de5c;
            }
            if (piVar6 == (int *)piVar14[2]) goto LAB_0c48dda4;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar11 = (int *)piVar14[1];
            if (piVar6 == piVar11) {
              if (piVar6 == (int *)piVar14[2]) goto LAB_0c48dda4;
            }
            else {
              if (unaff_r5 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
              }
              if (piVar18 != piVar11) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
LAB_0c48de5c:
    piVar18 = (int *)FUN_0c9c1e5c(0x24);
    piVar14 = piVar18 + 2;
    if (piVar14 != (int *)0x0) {
      iVar12 = *(int *)(iVar19 + -0x18);
      piVar18[2] = *(int *)(iVar19 + -0x1c);
      iVar16 = *(int *)(iVar19 + -0x14);
      piVar18[3] = iVar12;
      piVar18[4] = iVar16;
      if ((int)((uint)*(byte *)(iVar19 + -0x10) << 0x1f) < 0) {
        uVar8 = *(uint *)(iVar19 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar19 + -8);
        if (uVar8 < 0xb) {
          *(char *)(piVar18 + 5) = (char)(uVar8 << 1);
          iVar12 = (int)piVar18 + 0x15;
        }
        else {
          *(int **)(unaff_r7 + 4) = piVar14;
          if (0xffffffef < uVar8) goto LAB_0c48f28c;
          uVar15 = uVar8 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 8) = uVar8;
          *(uint *)(unaff_r7 + 0x10) = uVar15;
          iVar12 = FUN_0c9c1e5c(uVar15);
          uVar15 = *(uint *)(unaff_r7 + 0x10);
          piVar14 = *(int **)(unaff_r7 + 4);
          uVar8 = *(uint *)(unaff_r7 + 8);
          piVar14[4] = uVar8;
          piVar14[5] = iVar12;
          piVar14[3] = uVar15 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar14;
        func_0x0c595c58(iVar12,*(undefined4 *)(unaff_r7 + 0x14),uVar8 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        iVar12 = *(int *)(iVar19 + -0xc);
        iVar16 = *(int *)(iVar19 + -8);
        piVar18[5] = *(int *)(iVar19 + -0x10);
        piVar18[6] = iVar12;
        piVar18[7] = iVar16;
      }
      *(undefined1 *)(piVar14 + 6) = *(undefined1 *)(iVar19 + -4);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    piVar18[1] = (int)piVar6;
    *piVar18 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c48df1a;
      }
      iVar12 = *unaff_r4;
LAB_0c48ded2:
      piVar6 = *(int **)(iVar12 + iVar2);
      if (piVar6 == (int *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
      *piVar18 = *piVar6;
      *piVar6 = (int)piVar18;
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c48df1a:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar11 < piVar14) {
        piVar11 = piVar14;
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
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          uVar8 = (int)piVar11 - 1;
          piVar17 = (int *)piVar14[1];
          if (((uint)piVar11 & uVar8) != 0) {
            if (piVar11 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar11 * ((uint)piVar17 / (uint)piVar11));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x20103cfc;
            piVar5 = (int *)*piVar14;
joined_r0x0c48dfb4:
            if (piVar5 != (int *)0x0) {
              do {
                piVar10 = piVar5;
                piVar13 = (int *)piVar10[1];
                if (piVar11 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
                }
                if (piVar13 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar13 * 4) != 0) goto code_r0x0c48dfc4;
                  *(int **)(*unaff_r4 + (int)piVar13 * 4) = piVar14;
                }
                piVar5 = (int *)*piVar10;
                piVar14 = piVar10;
                piVar17 = piVar13;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48dffc;
          }
LAB_0c48e54c:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar8) * 4) = 0x20103cfc;
          uVar15 = (uint)piVar17 & uVar8;
          piVar11 = (int *)*piVar14;
          while (piVar17 = piVar11, piVar17 != (int *)0x0) {
            uVar9 = piVar17[1] & uVar8;
            if (uVar9 != uVar15) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar17;
                *piVar17 = **(int **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar17;
                piVar17 = piVar14;
                uVar9 = uVar15;
              }
            }
            uVar15 = uVar9;
            piVar14 = piVar17;
            piVar11 = (int *)*piVar17;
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
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              uVar8 = 0;
              piVar17 = (int *)piVar14[1];
              goto LAB_0c48e54c;
            }
            goto LAB_0c48dffc;
          }
          goto LAB_0c48f28c;
        }
LAB_0c48e1c2:
        if (piVar11 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar14 = (int *)FUN_0c9b1a94();
            if (piVar11 < piVar14) {
LAB_0c48e2dc:
              piVar11 = piVar14;
              if (unaff_r5 <= piVar14) goto LAB_0c48dffc;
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
                iVar2 = (int)piVar6 << 2;
                goto LAB_0c48ded2;
              }
            }
LAB_0c48e208:
            if ((int *)0x3fffffff < piVar11) goto LAB_0c48f28c;
          }
          else {
            if ((int *)0x1 < piVar14) {
              piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
              if (piVar11 < piVar14) goto LAB_0c48e2dc;
              goto LAB_0c48e208;
            }
            if (piVar14 <= piVar11) goto LAB_0c48e67e;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar11;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 * 4);
          iVar2 = *unaff_r4;
          uVar8 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar4;
          if (iVar2 == 0) {
            unaff_r4[1] = uVar8;
          }
          else {
            iVar12 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar8;
            FUN_0c9c1eac(iVar2,iVar12 << 2);
            uVar8 = *(uint *)(unaff_r7 + 0x14);
            puVar4 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar8;
          }
          uVar15 = 0;
          *puVar4 = 0;
          if (uVar8 == 1) {
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              uVar9 = piVar14[1];
              goto LAB_0c48f12c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar11 * 4 - iVar2 != 0);
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              uVar15 = uVar8 - 1;
              uVar9 = piVar14[1];
              if ((uVar15 & uVar8) != 0) {
                if (uVar8 <= uVar9) {
                  uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
                }
                *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x20103cfc;
                piVar11 = (int *)*piVar14;
joined_r0x0c48e27c:
                if (piVar11 != (int *)0x0) {
                  do {
                    piVar17 = piVar11;
                    uVar15 = piVar17[1];
                    if (uVar8 <= uVar15) {
                      uVar15 = uVar15 - uVar8 * (uVar15 / uVar8);
                    }
                    if (uVar15 != uVar9) {
                      if (*(int *)(*unaff_r4 + uVar15 * 4) != 0) goto code_r0x0c48e294;
                      *(int **)(*unaff_r4 + uVar15 * 4) = piVar14;
                    }
                    piVar11 = (int *)*piVar17;
                    piVar14 = piVar17;
                    uVar9 = uVar15;
                    if ((int *)*piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48dffc;
              }
LAB_0c48f12c:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar15) * 4) = 0x20103cfc;
              uVar8 = uVar9 & uVar15;
              piVar11 = (int *)*piVar14;
              while (piVar17 = piVar11, piVar17 != (int *)0x0) {
                uVar9 = piVar17[1] & uVar15;
                if (uVar9 != uVar8) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar17;
                    *piVar17 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
                    **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar17;
                    piVar17 = piVar14;
                    uVar9 = uVar8;
                  }
                }
                uVar8 = uVar9;
                piVar14 = piVar17;
                piVar11 = (int *)*piVar17;
              }
            }
          }
          goto LAB_0c48dffc;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar6 = (int *)((uint)piVar6 & (int)unaff_r5 - 1U);
LAB_0c48e1b0:
        iVar2 = (int)piVar6 << 2;
        goto LAB_0c48ded2;
      }
      if (piVar6 < unaff_r5) goto LAB_0c48e1b0;
      iVar2 = ((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5)) * 4;
      piVar6 = *(int **)(iVar12 + iVar2);
      if (piVar6 != (int *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
      iVar16 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar16;
      *(undefined4 *)(iVar12 + iVar2) = 0x20103cfc;
      if (*piVar18 != 0) {
        piVar6 = *(int **)(*piVar18 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar6 * 4) = piVar18;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar20 = iVar19 != unaff_r7 + 0x178;
    iVar19 = iVar19 + 0x1c;
  } while (bVar20);
  goto LAB_0c48ddb0;
LAB_0c48dda4:
  bVar20 = iVar19 == unaff_r7 + 0x178;
  iVar19 = iVar19 + 0x1c;
  if (bVar20) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48dfc4:
  *piVar14 = *piVar10;
  *piVar10 = **(int **)(*unaff_r4 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar13 * 4) = piVar10;
  piVar5 = (int *)*piVar14;
  goto joined_r0x0c48dfb4;
code_r0x0c48e294:
  *piVar14 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + uVar15 * 4);
  **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar17;
  piVar11 = (int *)*piVar14;
  goto joined_r0x0c48e27c;
LAB_0c48db1a:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c48e944:
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c48e946;
  }
  goto LAB_0c48db22;
LAB_0c48e946:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)piVar18 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c48efe8;
LAB_0c48e96e:
  piVar14 = (int *)((int)piVar18 * 2);
  if (piVar18 < (int *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar6 < (int *)((int)piVar14 + 1)) {
      piVar6 = (int *)((int)piVar14 + 1);
    }
    if (((int)piVar6 - 1U & (uint)piVar6) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
    piVar6 = (int *)FUN_0c9b1a94(piVar6);
    piVar18 = (int *)unaff_r4[1];
LAB_0c48e9a4:
    if (piVar18 < piVar6) goto LAB_0c48e82e;
    if (piVar18 <= piVar6) goto LAB_0c48e8ea;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar8 != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    piVar6 = piVar14;
    if (piVar14 < piVar11) {
      piVar6 = piVar11;
    }
    if (piVar6 != (int *)0x1) {
      if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c48ec5a;
      goto LAB_0c48e9a4;
    }
    piVar6 = (int *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  piVar14 = piVar6;
  if ((piVar18 < (int *)0x3) || (((int)piVar18 - 1U & (uint)piVar18) != 0)) {
    piVar11 = (int *)FUN_0c9b1a94();
    if (piVar11 <= piVar6) goto LAB_0c48e9e8;
LAB_0c48ecc8:
    piVar14 = piVar11;
    if (piVar18 <= piVar11) goto LAB_0c48e8e6;
  }
  else if (piVar11 < (int *)0x2) {
    if (piVar6 < piVar11) {
      piVar14 = (int *)0x1;
      goto LAB_0c48ecd6;
    }
LAB_0c48e9e8:
    if (piVar6 == (int *)0x0) {
      iVar19 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar19 == 0) {
        unaff_r4[1] = 0;
        iVar19 = 0;
      }
      else {
        FUN_0c9c1eac(iVar19,unaff_r4[1] << 2);
        iVar19 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      piVar18 = (int *)0x0;
      uVar15 = 0xffffffff;
      piVar6 = (int *)unaff_r11[1];
LAB_0c48ea18:
      piVar6 = (int *)((uint)piVar6 & uVar15);
      piVar14 = *(int **)(iVar19 + (int)piVar6 * 4);
      uVar8 = 0;
      goto joined_r0x0c48e912;
    }
  }
  else {
    piVar11 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
    if (piVar6 < piVar11) goto LAB_0c48ecc8;
  }
  if ((int *)0x3fffffff < piVar14) goto LAB_0c48f28c;
LAB_0c48ecd6:
  puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar14 * 4);
  iVar19 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar19 == 0) {
    unaff_r4[1] = (int)piVar14;
  }
  else {
    FUN_0c9c1eac(iVar19,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)piVar14;
  }
  param_1 = 0;
  *puVar4 = 0;
  if (piVar14 == (int *)0x1) {
    param_3 = (int *)unaff_r4[2];
    goto code_r0x0c48f1a2;
  }
  iVar19 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar19) = 0;
    iVar19 = iVar19 + 4;
  } while ((int)piVar14 * 4 != iVar19);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c48e8e6;
  param_1 = (int)piVar14 - 1;
  piVar18 = (int *)param_3[1];
  if ((param_1 & (uint)piVar14) != 0) {
    if (piVar14 <= piVar18) {
      piVar18 = (int *)((int)piVar18 - (int)piVar14 * ((uint)piVar18 / (uint)piVar14));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x20103cfc;
    for (piVar6 = (int *)*param_3; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      piVar11 = (int *)piVar6[1];
      if (piVar14 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar14 * ((uint)piVar11 / (uint)piVar14));
      }
      if (piVar11 != piVar18) {
        if (*(int *)(*unaff_r4 + (int)piVar11 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)piVar11 * 4) = param_3;
        }
        else {
          *param_3 = *piVar6;
          *piVar6 = **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4);
          **(int **)(*unaff_r4 + (int)piVar11 * 4) = (int)piVar6;
          piVar6 = param_3;
          piVar11 = piVar18;
        }
      }
      param_3 = piVar6;
      piVar18 = piVar11;
    }
    goto LAB_0c48e8e6;
  }
  goto LAB_0c48f1aa;
LAB_0c48efe8:
  iVar19 = *unaff_r4;
  uVar8 = (uint)piVar18 & uVar15;
  goto LAB_0c48e8fa;
LAB_0c48e82e:
  if ((int *)0x3fffffff < piVar6) goto LAB_0c48f28c;
  puVar4 = (undefined4 *)FUN_0c9c1e5c((int)piVar6 << 2);
  iVar19 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar19 != 0) {
LAB_0c48e844:
    FUN_0c9c1eac(iVar19,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar6;
  *puVar4 = 0;
  if (piVar6 == (int *)0x1) {
    piVar18 = (int *)unaff_r4[2];
    if (piVar18 == (int *)0x0) goto LAB_0c48e8e6;
    uVar8 = 0;
    piVar14 = (int *)piVar18[1];
    goto LAB_0c48ee4c;
  }
LAB_0c48e85a:
  iVar19 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar19) = 0;
    iVar19 = iVar19 + 4;
  } while ((int)piVar6 * 4 - iVar19 != 0);
  piVar18 = (int *)unaff_r4[2];
  if (piVar18 == (int *)0x0) goto LAB_0c48e8e6;
  uVar8 = (int)piVar6 - 1;
  piVar14 = (int *)piVar18[1];
  if ((uVar8 & (uint)piVar6) != 0) {
    if (piVar6 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar6 * ((uint)piVar14 / (uint)piVar6));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x20103cfc;
    piVar11 = (int *)*piVar18;
joined_r0x0c48e896:
    do {
      if (piVar11 == (int *)0x0) goto LAB_0c48e8e6;
      piVar17 = (int *)piVar11[1];
      if (piVar6 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piVar6 * ((uint)piVar17 / (uint)piVar6));
      }
      if (piVar17 != piVar14) {
        if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) {
          *piVar18 = *piVar11;
          *piVar11 = **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4);
          **(int **)(*unaff_r4 + (int)piVar17 * 4) = (int)piVar11;
          piVar11 = (int *)*piVar18;
          goto joined_r0x0c48e896;
        }
        *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar18;
      }
      piVar18 = piVar11;
      piVar11 = (int *)*piVar11;
      piVar14 = piVar17;
    } while( true );
  }
LAB_0c48ee4c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar8) * 4) = 0x20103cfc;
  uVar15 = (uint)piVar14 & uVar8;
  piVar6 = (int *)*piVar18;
  while (piVar14 = piVar6, piVar14 != (int *)0x0) {
    uVar9 = piVar14[1] & uVar8;
    if (uVar9 != uVar15) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar18;
      }
      else {
        *piVar18 = *piVar14;
        *piVar14 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar14;
        piVar14 = piVar18;
        uVar9 = uVar15;
      }
    }
    uVar15 = uVar9;
    piVar18 = piVar14;
    piVar6 = (int *)*piVar14;
  }
  goto LAB_0c48e8e6;
LAB_0c48db52:
  FUN_0c9c1eac(unaff_r11,0x24);
  unaff_r11 = piVar18;
  while (unaff_r11 != (int *)0x0) {
    piVar18 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) goto LAB_0c48db52;
LAB_0c48db6a:
    FUN_0c9c1eac(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c9c1eac(unaff_r11,0x24);
    unaff_r11 = piVar18;
  }
  if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c48dd42;
LAB_0c48db8e:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c48db98;
LAB_0c48ddbc:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f) < 0) goto LAB_0c48dbb2;
LAB_0c48ddc6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c48dbcc;
LAB_0c48ddd0:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c48dbe6;
LAB_0c48ddda:
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c48dc00;
LAB_0c48dde4:
  if (iRam20103ce8 << 0x1f < 0) goto LAB_0c48dc1a;
LAB_0c48ddee:
  iVar19 = iRam20103cf0;
  piVar18 = piRam20103cec;
  *piVar6 = iRam20103ce8;
  piVar6[1] = (int)piVar18;
  piVar6[2] = iVar19;
LAB_0c48ddf6:
  unaff_r4 = (int *)0x20103ce8;
  uVar3 = FUN_0c439b3c();
  FUN_0c48c51c(piVar6,0x20103d08,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  iVar19 = iRam20103cf0;
  piVar18 = piRam20103cec;
  if (-1 < iRam20103ce8 << 0x1f) {
    *piVar6 = iRam20103ce8;
    piVar6[1] = (int)piVar18;
    piVar6[2] = iVar19;
    goto LAB_0c48de1e;
  }
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
  }
  else {
    unaff_r5 = piRam20103cec;
    if ((int *)0xffffffef < piRam20103cec) goto LAB_0c48f28c;
    piVar14 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar14 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar14 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar18;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
  }
  func_0x0c595c58(iVar2,iVar19,(int)piVar18 + 1);
LAB_0c48de1e:
  uVar3 = FUN_0c439b3c();
  FUN_0c48cd90(piVar6,0x20103cf4,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    *(undefined4 *)(unaff_r7 + 0x19c) = *(undefined4 *)(unaff_r7 + 0x19c);
    *(undefined4 *)(unaff_r7 + 0x198) = *(undefined4 *)(unaff_r7 + 0x188);
    FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    return;
  }
  return;
LAB_0c48ddb0:
  piVar6 = *(int **)(unaff_r7 + 0xc);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c48ddbc;
LAB_0c48db98:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f)) goto LAB_0c48ddc6;
LAB_0c48dbb2:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c48ddd0;
LAB_0c48dbcc:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c48ddda;
LAB_0c48dbe6:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c48dde4;
LAB_0c48dc00:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  if (-1 < iRam20103ce8 << 0x1f) goto LAB_0c48ddee;
LAB_0c48dc1a:
  iVar19 = iRam20103cf0;
  piVar18 = piRam20103cec;
  unaff_r4 = (int *)0x20103ce8;
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
LAB_0c48dc46:
    func_0x0c595c58(iVar2,iVar19,(int)piVar18 + 1);
    goto LAB_0c48ddf6;
  }
  unaff_r5 = piRam20103cec;
  if (piRam20103cec < (int *)0xfffffff0) {
    piVar14 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar14 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar14 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar18;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  FUN_0ca47fd4();
  piStack_20 = unaff_r5 + -4;
  piStack_24 = unaff_r4 + -0x3f;
  piStack_1c = piVar6;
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
  iVar19 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20) {
    iVar19 = iStack_e4;
  }
  piVar18 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar2);
    piVar6 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar2) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
  }
  if (piVar18 != (int *)0x0) {
    iVar16 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
    iVar12 = iVar19 - iStack_e4;
    if ((int)uStack_e8 < iVar16) {
      if ((iVar12 < 1) ||
         (iVar7 = (**(code **)(*piVar18 + 0x30))(piVar18,iStack_e4), iVar7 == iVar12)) {
        uVar8 = iVar16 - uStack_e8;
        if ((int)uVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar8 * '\x02');
          uVar15 = (int)&uStack_c4 + 1;
        }
        else {
          uVar9 = uVar8 + 0x10 & 0xfffffff0;
          uVar15 = FUN_0c9c1e5c(uVar9);
          uStack_c4 = uVar9 | 1;
          uStack_c0 = uVar8;
          uStack_bc = uVar15;
        }
        iVar12 = func_0x0c596e18(uVar15,uStack_f4);
        *(undefined1 *)(iVar12 + uVar8) = 0;
        uVar9 = uStack_c4 << 0x1f;
        uVar15 = uVar9;
        if ((int)uVar9 < 0) {
          uVar15 = uStack_bc;
        }
        if ((int)uVar9 >= 0) {
          uVar15 = (int)&uStack_c4 + 1;
        }
        uVar15 = (**(code **)(*piVar18 + 0x30))(piVar18,uVar15);
        if (uVar8 == uVar15) {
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
            (iVar16 = (**(code **)(*piVar18 + 0x30))(piVar18,iStack_e4), iVar16 == iVar12)) {
LAB_0c48f4a4:
      iVar19 = (iStack_e4 + uStack_e8) - iVar19;
      if ((iVar19 < 1) || (iVar12 = (**(code **)(*piVar18 + 0x30))(), iVar19 == iVar12)) {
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
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
    return;
  }
  return;
}


