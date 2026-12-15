// FUN_0c48f04e @ 0xc48f04e  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48f04e(void)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *extraout_r1;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint in_r3;
  int iVar15;
  int *unaff_r4;
  int *piVar16;
  int *unaff_r5;
  int *piVar17;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *piVar18;
  int *unaff_r11;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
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
  
code_r0x0c48f04e:
  piVar18 = (int *)(unaff_r10 << (in_r3 & 0xff));
  piVar5 = unaff_r6;
  if (unaff_r6 < piVar18) goto LAB_0c48ecc8;
LAB_0c48ecce:
  if (piVar5 < (int *)0x40000000) {
LAB_0c48ecd6:
    puVar6 = (undefined4 *)FUN_0c9c1e5c((int)piVar5 * 4);
    iVar7 = *unaff_r4;
    *unaff_r4 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r4[1] = (int)piVar5;
    }
    else {
      FUN_0c9c1eac(iVar7,unaff_r4[1] << 2);
      puVar6 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = (int)piVar5;
    }
    uVar8 = 0;
    *puVar6 = 0;
    if (piVar5 == (int *)0x1) {
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 == (int *)0x0) goto LAB_0c48e8e6;
      piVar17 = (int *)piVar18[1];
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)piVar5 * 4 != iVar7);
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 == (int *)0x0) goto LAB_0c48e8e6;
      uVar8 = (int)piVar5 - 1;
      piVar17 = (int *)piVar18[1];
      if ((uVar8 & (uint)piVar5) != 0) {
        if (piVar5 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar5 * ((uint)piVar17 / (uint)piVar5));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x20103cfc;
        for (piVar16 = (int *)*piVar18; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          piVar4 = (int *)piVar16[1];
          if (piVar5 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
          }
          if (piVar4 != piVar17) {
            if (*(int *)(*unaff_r4 + (int)piVar4 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar16;
              *piVar16 = **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4);
              **(int **)(*unaff_r4 + (int)piVar4 * 4) = (int)piVar16;
              piVar16 = piVar18;
              piVar4 = piVar17;
            }
          }
          piVar18 = piVar16;
          piVar17 = piVar4;
        }
        goto LAB_0c48e8e6;
      }
    }
    *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar8) * 4) = 0x20103cfc;
    uVar12 = (uint)piVar17 & uVar8;
    piVar5 = (int *)*piVar18;
    while (piVar17 = piVar5, piVar17 != (int *)0x0) {
      uVar10 = piVar17[1] & uVar8;
      if (uVar10 != uVar12) {
        if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar10 * 4) = piVar18;
        }
        else {
          *piVar18 = *piVar17;
          *piVar17 = **(int **)(*unaff_r4 + uVar10 * 4);
          **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar17;
          piVar17 = piVar18;
          uVar10 = uVar12;
        }
      }
      uVar12 = uVar10;
      piVar18 = piVar17;
      piVar5 = (int *)*piVar17;
    }
LAB_0c48e8e6:
    unaff_r8 = (int *)unaff_r4[1];
LAB_0c48e8ea:
    uVar12 = (int)unaff_r8 - 1;
    piVar5 = (int *)unaff_r11[1];
    iVar7 = *unaff_r4;
    uVar8 = (uint)unaff_r8 & uVar12;
LAB_0c48e8fa:
    if (uVar8 == 0) goto LAB_0c48ea18;
    if (unaff_r8 <= piVar5) {
      piVar5 = (int *)((int)piVar5 - (int)unaff_r8 * ((uint)piVar5 / (uint)unaff_r8));
    }
    piVar18 = *(int **)(iVar7 + (int)piVar5 * 4);
joined_r0x0c48e912:
    if (piVar18 == (int *)0x0) {
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x20103cfc;
      if (*unaff_r11 != 0) {
        piVar5 = *(int **)(*unaff_r11 + 4);
        if (uVar8 == 0) {
          piVar5 = (int *)((uint)piVar5 & uVar12);
        }
        else if (unaff_r8 <= piVar5) {
          piVar5 = (int *)((int)piVar5 - (int)unaff_r8 * ((uint)piVar5 / (uint)unaff_r8));
        }
        *(int **)(*unaff_r4 + (int)piVar5 * 4) = unaff_r11;
      }
    }
    else {
      *unaff_r11 = *piVar18;
      *piVar18 = (int)unaff_r11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar18 = unaff_r9;
joined_r0x0c48e928:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (int *)0x0) {
      unaff_r6 = *(int **)(unaff_r7 + 0xc);
      if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c48dd42;
      goto LAB_0c48db8e;
    }
    unaff_r9 = piVar18 + 7;
    if ((int *)(unaff_r7 + 0x194) == unaff_r9) {
      piVar5 = (int *)*unaff_r11;
      unaff_r6 = *(int **)(unaff_r7 + 0xc);
      if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) goto LAB_0c48db6a;
      goto LAB_0c48db52;
    }
    piVar17 = unaff_r11 + 2;
    unaff_r11[2] = *piVar18;
    unaff_r11[3] = piVar18[1];
    unaff_r11[4] = piVar18[2];
    *(int **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c9c2ef4(unaff_r11 + 5,piVar18 + 3);
    piVar5 = (int *)*piVar17;
    *(char *)(unaff_r11 + 8) = (char)piVar18[6];
    unaff_r5 = (int *)*unaff_r11;
    unaff_r11[1] = (int)piVar5;
    unaff_r8 = (int *)unaff_r4[1];
    if (unaff_r8 != (int *)0x0) {
      uVar12 = (int)unaff_r8 - 1;
      uVar8 = (uint)unaff_r8 & uVar12;
      if (uVar8 == 0) {
        iVar7 = *unaff_r4;
        piVar16 = (int *)((uint)piVar5 & uVar12);
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar16 * 4);
      }
      else {
        piVar16 = piVar5;
        if (unaff_r8 <= piVar5) {
          piVar16 = (int *)((int)piVar5 - (int)unaff_r8 * ((uint)piVar5 / (uint)unaff_r8));
        }
        iVar7 = *unaff_r4;
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar16 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar6, piVar4 != (int *)0x0)) {
        piVar18 = unaff_r9;
        if (uVar8 != 0) {
          *(uint *)(unaff_r7 + 0x10) = uVar8;
LAB_0c48db22:
          piVar11 = (int *)piVar4[1];
          if (piVar5 != piVar11) {
            if (unaff_r8 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r8 * ((uint)piVar11 / (uint)unaff_r8));
            }
            if (piVar16 == piVar11) goto LAB_0c48db1a;
            goto LAB_0c48e944;
          }
          if (*piVar17 != piVar4[2]) goto LAB_0c48db1a;
          goto joined_r0x0c48e928;
        }
        do {
          if (piVar5 == (int *)piVar4[1]) {
            if (piVar4[2] == *piVar17) goto joined_r0x0c48e928;
            piVar4 = (int *)*piVar4;
          }
          else {
            if (piVar16 != (int *)(uVar12 & (uint)piVar4[1])) goto LAB_0c48e946;
            piVar4 = (int *)*piVar4;
          }
          if (piVar4 == (int *)0x0) goto LAB_0c48e946;
        } while( true );
      }
      fVar20 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar21 = (float)unaff_r8 * fVar20;
      if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) goto LAB_0c48e96e;
      goto LAB_0c48e8fa;
    }
    fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if ((int *)0x1 < unaff_r6) {
      if (unaff_r6 == (int *)0x0) {
        unaff_r6 = (int *)0x1;
      }
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c48ec5a;
      goto LAB_0c48e82e;
    }
    puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar7 = *unaff_r4;
    *unaff_r4 = (int)puVar6;
    if (iVar7 != 0) {
      unaff_r6 = (int *)0x2;
      goto LAB_0c48e844;
    }
    unaff_r6 = (int *)0x2;
    *puVar6 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c48e85a;
  }
  goto LAB_0c48f28c;
LAB_0c48db52:
  FUN_0c9c1eac(unaff_r11,0x24);
  unaff_r11 = piVar5;
  while (unaff_r11 != (int *)0x0) {
    piVar5 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) goto LAB_0c48db52;
LAB_0c48db6a:
    FUN_0c9c1eac(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c9c1eac(unaff_r11,0x24);
    unaff_r11 = piVar5;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c48db8e;
LAB_0c48dd42:
  *(int **)(unaff_r7 + 0xc) = unaff_r6;
  iVar7 = *(int *)(unaff_r7 + 0x14) + 0x1c;
LAB_0c48dd4a:
  do {
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = *(int **)(iVar7 + -0x1c);
    if (unaff_r5 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar8 = (int)unaff_r5 - 1;
      if (((uint)unaff_r5 & uVar8) == 0) {
        piVar5 = (int *)((uint)unaff_r6 & uVar8);
      }
      else {
        piVar5 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar5 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar2 = (int)piVar5 << 2;
      piVar18 = *(int **)(*unaff_r4 + (int)piVar5 * 4);
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        if (((uint)unaff_r5 & uVar8) == 0) {
          do {
            while (unaff_r6 != (int *)piVar18[1]) {
              if ((piVar5 != (int *)((uint)piVar18[1] & uVar8)) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c48de5c;
            }
            if (unaff_r6 == (int *)piVar18[2]) goto LAB_0c48dda4;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            piVar17 = (int *)piVar18[1];
            if (unaff_r6 == piVar17) {
              if (unaff_r6 == (int *)piVar18[2]) goto LAB_0c48dda4;
            }
            else {
              if (unaff_r5 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
              }
              if (piVar5 != piVar17) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
LAB_0c48de5c:
    piVar5 = (int *)FUN_0c9c1e5c(0x24);
    piVar18 = piVar5 + 2;
    if (piVar18 != (int *)0x0) {
      iVar13 = *(int *)(iVar7 + -0x18);
      piVar5[2] = *(int *)(iVar7 + -0x1c);
      iVar15 = *(int *)(iVar7 + -0x14);
      piVar5[3] = iVar13;
      piVar5[4] = iVar15;
      if ((int)((uint)*(byte *)(iVar7 + -0x10) << 0x1f) < 0) {
        uVar8 = *(uint *)(iVar7 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar7 + -8);
        if (uVar8 < 0xb) {
          *(char *)(piVar5 + 5) = (char)(uVar8 << 1);
          iVar13 = (int)piVar5 + 0x15;
        }
        else {
          *(int **)(unaff_r7 + 4) = piVar18;
          if (0xffffffef < uVar8) goto LAB_0c48f28c;
          uVar12 = uVar8 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 8) = uVar8;
          *(uint *)(unaff_r7 + 0x10) = uVar12;
          iVar13 = FUN_0c9c1e5c(uVar12);
          uVar12 = *(uint *)(unaff_r7 + 0x10);
          piVar18 = *(int **)(unaff_r7 + 4);
          uVar8 = *(uint *)(unaff_r7 + 8);
          piVar18[4] = uVar8;
          piVar18[5] = iVar13;
          piVar18[3] = uVar12 | 1;
        }
        *(int **)(unaff_r7 + 0x10) = piVar18;
        func_0x0c595c58(iVar13,*(undefined4 *)(unaff_r7 + 0x14),uVar8 + 1);
        piVar18 = *(int **)(unaff_r7 + 0x10);
      }
      else {
        iVar13 = *(int *)(iVar7 + -0xc);
        iVar15 = *(int *)(iVar7 + -8);
        piVar5[5] = *(int *)(iVar7 + -0x10);
        piVar5[6] = iVar13;
        piVar5[7] = iVar15;
      }
      *(undefined1 *)(piVar18 + 6) = *(undefined1 *)(iVar7 + -4);
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    piVar5[1] = (int)unaff_r6;
    *piVar5 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (int *)0x0) {
        piVar18 = (int *)0x1;
        goto LAB_0c48df1a;
      }
      iVar13 = *unaff_r4;
LAB_0c48ded2:
      piVar18 = *(int **)(iVar13 + iVar2);
      if (piVar18 != (int *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)piVar5;
      *piVar5 = iVar15;
      *(undefined4 *)(iVar13 + iVar2) = 0x20103cfc;
      if (*piVar5 != 0) {
        piVar18 = *(int **)(*piVar5 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar18 = (int *)((uint)piVar18 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar5;
      }
    }
    else {
      piVar18 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
LAB_0c48df1a:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (piVar17 < piVar18) {
        piVar17 = piVar18;
      }
      if (piVar17 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar17 = (int *)0x2;
          goto LAB_0c48e1c2;
        }
        puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar2 = *unaff_r4;
        *unaff_r4 = (int)puVar6;
        if (iVar2 != 0) {
          piVar17 = (int *)0x2;
          goto LAB_0c48df62;
        }
        *puVar6 = 0;
        piVar17 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c48df7c:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)piVar17 * 4 != iVar2);
        piVar18 = (int *)unaff_r4[2];
        if (piVar18 != (int *)0x0) {
          uVar8 = (int)piVar17 - 1;
          piVar16 = (int *)piVar18[1];
          if (((uint)piVar17 & uVar8) != 0) {
            if (piVar17 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x20103cfc;
            piVar4 = (int *)*piVar18;
joined_r0x0c48dfb4:
            if (piVar4 != (int *)0x0) {
              do {
                piVar11 = piVar4;
                piVar14 = (int *)piVar11[1];
                if (piVar17 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
                }
                if (piVar14 != piVar16) {
                  if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c48dfc4;
                  *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar18;
                }
                piVar4 = (int *)*piVar11;
                piVar18 = piVar11;
                piVar16 = piVar14;
                if ((int *)*piVar11 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48dffc;
          }
LAB_0c48e54c:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar8) * 4) = 0x20103cfc;
          uVar12 = (uint)piVar16 & uVar8;
          piVar17 = (int *)*piVar18;
          while (piVar16 = piVar17, piVar16 != (int *)0x0) {
            uVar10 = piVar16[1] & uVar8;
            if (uVar10 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar10 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar16;
                *piVar16 = **(int **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar16;
                piVar16 = piVar18;
                uVar10 = uVar12;
              }
            }
            uVar12 = uVar10;
            piVar18 = piVar16;
            piVar17 = (int *)*piVar16;
          }
        }
LAB_0c48dffc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
          piVar17 = (int *)FUN_0c9b1a94(piVar17);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar17) {
          if (piVar17 < (int *)0x40000000) {
            puVar6 = (undefined4 *)FUN_0c9c1e5c((int)piVar17 << 2);
            iVar2 = *unaff_r4;
            *unaff_r4 = (int)puVar6;
            if (iVar2 != 0) {
LAB_0c48df62:
              FUN_0c9c1eac(iVar2,unaff_r4[1] << 2);
              puVar6 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)piVar17;
            *puVar6 = 0;
            if (piVar17 != (int *)0x1) goto LAB_0c48df7c;
            piVar18 = (int *)unaff_r4[2];
            if (piVar18 != (int *)0x0) {
              uVar8 = 0;
              piVar16 = (int *)piVar18[1];
              goto LAB_0c48e54c;
            }
            goto LAB_0c48dffc;
          }
          goto LAB_0c48f28c;
        }
LAB_0c48e1c2:
        if (piVar17 < unaff_r5) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar18 = (int *)FUN_0c9b1a94();
            if (piVar17 < piVar18) {
LAB_0c48e2dc:
              piVar17 = piVar18;
              if (unaff_r5 <= piVar18) goto LAB_0c48dffc;
            }
            else {
LAB_0c48e67e:
              if (piVar17 == (int *)0x0) {
                iVar2 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar2 == 0) {
                  unaff_r4[1] = 0;
                  iVar13 = 0;
                }
                else {
                  FUN_0c9c1eac(iVar2,unaff_r4[1] << 2);
                  iVar13 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                iVar2 = (int)unaff_r6 << 2;
                goto LAB_0c48ded2;
              }
            }
LAB_0c48e208:
            if ((int *)0x3fffffff < piVar17) goto LAB_0c48f28c;
          }
          else {
            if ((int *)0x1 < piVar18) {
              piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
              if (piVar17 < piVar18) goto LAB_0c48e2dc;
              goto LAB_0c48e208;
            }
            if (piVar18 <= piVar17) goto LAB_0c48e67e;
            piVar17 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar17;
          puVar6 = (undefined4 *)FUN_0c9c1e5c((int)piVar17 * 4);
          iVar2 = *unaff_r4;
          uVar8 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar6;
          if (iVar2 == 0) {
            unaff_r4[1] = uVar8;
          }
          else {
            iVar13 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar8;
            FUN_0c9c1eac(iVar2,iVar13 << 2);
            uVar8 = *(uint *)(unaff_r7 + 0x14);
            puVar6 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar8;
          }
          uVar12 = 0;
          *puVar6 = 0;
          if (uVar8 == 1) {
            piVar18 = (int *)unaff_r4[2];
            if (piVar18 != (int *)0x0) {
              uVar10 = piVar18[1];
              goto LAB_0c48f12c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar17 * 4 - iVar2 != 0);
            piVar18 = (int *)unaff_r4[2];
            if (piVar18 != (int *)0x0) {
              uVar12 = uVar8 - 1;
              uVar10 = piVar18[1];
              if ((uVar12 & uVar8) != 0) {
                if (uVar8 <= uVar10) {
                  uVar10 = uVar10 - uVar8 * (uVar10 / uVar8);
                }
                *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x20103cfc;
                piVar17 = (int *)*piVar18;
joined_r0x0c48e27c:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar16 = piVar17;
                    uVar12 = piVar16[1];
                    if (uVar8 <= uVar12) {
                      uVar12 = uVar12 - uVar8 * (uVar12 / uVar8);
                    }
                    if (uVar12 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c48e294;
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar18;
                    }
                    piVar17 = (int *)*piVar16;
                    piVar18 = piVar16;
                    uVar10 = uVar12;
                    if ((int *)*piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48dffc;
              }
LAB_0c48f12c:
              *(undefined4 *)(*unaff_r4 + (uVar10 & uVar12) * 4) = 0x20103cfc;
              uVar8 = uVar10 & uVar12;
              piVar17 = (int *)*piVar18;
              while (piVar16 = piVar17, piVar16 != (int *)0x0) {
                uVar10 = piVar16[1] & uVar12;
                if (uVar10 != uVar8) {
                  if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar10 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r4 + uVar10 * 4);
                    **(int **)(*unaff_r4 + uVar10 * 4) = (int)piVar16;
                    piVar16 = piVar18;
                    uVar10 = uVar8;
                  }
                }
                uVar8 = uVar10;
                piVar18 = piVar16;
                piVar17 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c48dffc;
        }
      }
      iVar13 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c48e1b0:
        iVar2 = (int)unaff_r6 << 2;
        goto LAB_0c48ded2;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c48e1b0;
      iVar2 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
      piVar18 = *(int **)(iVar13 + iVar2);
      if (piVar18 == (int *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
      *piVar5 = *piVar18;
      *piVar18 = (int)piVar5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar19 = iVar7 != unaff_r7 + 0x178;
    iVar7 = iVar7 + 0x1c;
  } while (bVar19);
  goto LAB_0c48ddb0;
LAB_0c48dda4:
  bVar19 = iVar7 == unaff_r7 + 0x178;
  iVar7 = iVar7 + 0x1c;
  if (bVar19) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48dfc4:
  *piVar18 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar11;
  piVar4 = (int *)*piVar18;
  goto joined_r0x0c48dfb4;
code_r0x0c48e294:
  *piVar18 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar16;
  piVar17 = (int *)*piVar18;
  goto joined_r0x0c48e27c;
LAB_0c48db1a:
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
LAB_0c48e944:
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c48e946;
  }
  goto LAB_0c48db22;
LAB_0c48e946:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)unaff_r8 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c48efe8;
LAB_0c48e96e:
  piVar5 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (unaff_r6 < (int *)((int)piVar5 + 1)) {
      unaff_r6 = (int *)((int)piVar5 + 1);
    }
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
    unaff_r6 = (int *)FUN_0c9b1a94(unaff_r6);
    unaff_r8 = (int *)unaff_r4[1];
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar8 != 0) {
      piVar5 = (int *)((int)piVar5 + 1);
    }
    unaff_r6 = piVar5;
    if (piVar5 < piVar18) {
      unaff_r6 = piVar18;
    }
    if (unaff_r6 == (int *)0x1) {
      unaff_r6 = (int *)0x2;
      goto LAB_0c48e9ac;
    }
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c48ec5a;
  }
  if (unaff_r8 < unaff_r6) goto LAB_0c48e82e;
  if (unaff_r8 <= unaff_r6) goto LAB_0c48e8ea;
LAB_0c48e9ac:
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar5 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if ((unaff_r8 < (int *)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
    piVar18 = (int *)FUN_0c9b1a94();
    if (unaff_r6 < piVar18) goto LAB_0c48ecc8;
  }
  else {
    if ((int *)0x1 < piVar5) {
      unaff_r10 = 1;
      in_r3 = 0x20 - LZCOUNT((int)piVar5 + -1);
      goto code_r0x0c48f04e;
    }
    if (unaff_r6 < piVar5) {
      piVar5 = (int *)0x1;
      goto LAB_0c48ecd6;
    }
  }
  piVar5 = unaff_r6;
  if (unaff_r6 != (int *)0x0) goto LAB_0c48ecce;
  iVar7 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar7 == 0) {
    unaff_r4[1] = 0;
    iVar7 = 0;
  }
  else {
    FUN_0c9c1eac(iVar7,unaff_r4[1] << 2);
    iVar7 = *unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r8 = (int *)0x0;
  uVar12 = 0xffffffff;
  piVar5 = (int *)unaff_r11[1];
LAB_0c48ea18:
  piVar5 = (int *)((uint)piVar5 & uVar12);
  piVar18 = *(int **)(iVar7 + (int)piVar5 * 4);
  uVar8 = 0;
  goto joined_r0x0c48e912;
LAB_0c48efe8:
  iVar7 = *unaff_r4;
  uVar8 = (uint)unaff_r8 & uVar12;
  goto LAB_0c48e8fa;
LAB_0c48ecc8:
  piVar5 = piVar18;
  if (piVar18 < unaff_r8) goto LAB_0c48ecce;
  goto LAB_0c48e8e6;
LAB_0c48e82e:
  if ((int *)0x3fffffff < unaff_r6) goto LAB_0c48f28c;
  puVar6 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r6 << 2);
  iVar7 = *unaff_r4;
  *unaff_r4 = (int)puVar6;
  if (iVar7 != 0) {
LAB_0c48e844:
    FUN_0c9c1eac(iVar7,unaff_r4[1] << 2);
    puVar6 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)unaff_r6;
  *puVar6 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar5 = (int *)unaff_r4[2];
    if (piVar5 == (int *)0x0) goto LAB_0c48e8e6;
    uVar8 = 0;
    piVar18 = (int *)piVar5[1];
    goto LAB_0c48ee4c;
  }
LAB_0c48e85a:
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)unaff_r6 * 4 - iVar7 != 0);
  piVar5 = (int *)unaff_r4[2];
  if (piVar5 == (int *)0x0) goto LAB_0c48e8e6;
  uVar8 = (int)unaff_r6 - 1;
  piVar18 = (int *)piVar5[1];
  if ((uVar8 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= piVar18) {
      piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x20103cfc;
    piVar17 = (int *)*piVar5;
joined_r0x0c48e896:
    if (piVar17 != (int *)0x0) {
      do {
        piVar16 = piVar17;
        piVar4 = (int *)piVar16[1];
        if (unaff_r6 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
        }
        if (piVar4 != piVar18) {
          if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c48e8ac;
          *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar5;
        }
        piVar17 = (int *)*piVar16;
        piVar18 = piVar4;
        piVar5 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c48e8e6;
  }
LAB_0c48ee4c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & uVar8) * 4) = 0x20103cfc;
  uVar12 = (uint)piVar18 & uVar8;
  piVar18 = (int *)*piVar5;
  while (piVar17 = piVar18, piVar17 != (int *)0x0) {
    uVar10 = piVar17[1] & uVar8;
    if (uVar10 != uVar12) {
      if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar10 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar10 * 4);
        **(int **)(*unaff_r4 + uVar10 * 4) = (int)piVar17;
        piVar17 = piVar5;
        uVar10 = uVar12;
      }
    }
    uVar12 = uVar10;
    piVar5 = piVar17;
    piVar18 = (int *)*piVar17;
  }
  goto LAB_0c48e8e6;
code_r0x0c48e8ac:
  *piVar5 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = piVar16;
  piVar17 = (int *)*piVar5;
  goto joined_r0x0c48e896;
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
  iVar7 = iRam20103cf0;
  piVar5 = piRam20103cec;
  *unaff_r6 = iRam20103ce8;
  unaff_r6[1] = (int)piVar5;
  unaff_r6[2] = iVar7;
LAB_0c48ddf6:
  unaff_r4 = (int *)0x20103ce8;
  uVar3 = FUN_0c439b3c();
  FUN_0c48c51c(unaff_r6,0x20103d08,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  iVar7 = iRam20103cf0;
  piVar5 = piRam20103cec;
  if (-1 < iRam20103ce8 << 0x1f) {
    *unaff_r6 = iRam20103ce8;
    unaff_r6[1] = (int)piVar5;
    unaff_r6[2] = iVar7;
    goto LAB_0c48de1e;
  }
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
  }
  else {
    unaff_r5 = piRam20103cec;
    if ((int *)0xffffffef < piRam20103cec) goto LAB_0c48f28c;
    piVar18 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar18 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar18 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar5;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
  }
  func_0x0c595c58(iVar2,iVar7,(int)piVar5 + 1);
LAB_0c48de1e:
  uVar3 = FUN_0c439b3c();
  FUN_0c48cd90(unaff_r6,0x20103cf4,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x19c) = *(undefined4 *)(unaff_r7 + 0x19c);
  *(undefined4 *)(unaff_r7 + 0x198) = *(undefined4 *)(unaff_r7 + 0x188);
  FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
LAB_0c48ddb0:
  unaff_r6 = *(int **)(unaff_r7 + 0xc);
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
  iVar7 = iRam20103cf0;
  piVar5 = piRam20103cec;
  unaff_r4 = (int *)0x20103ce8;
  if (piRam20103cec < (int *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)piRam20103cec << 1);
    iVar2 = unaff_r7 + 0xed;
LAB_0c48dc46:
    func_0x0c595c58(iVar2,iVar7,(int)piVar5 + 1);
    goto LAB_0c48ddf6;
  }
  unaff_r5 = piRam20103cec;
  if (piRam20103cec < (int *)0xfffffff0) {
    piVar18 = piRam20103cec + 4;
    iVar2 = FUN_0c9c1e5c((uint)piVar18 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)piVar18 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xf0) = piVar5;
    *(int *)(unaff_r7 + 0xf4) = iVar2;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  FUN_0ca47fd4();
  piStack_20 = unaff_r5 + -4;
  piStack_24 = unaff_r4 + -0x3f;
  piStack_1c = unaff_r6;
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
  iVar7 = iStack_e4 + uStack_e8;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20) {
    iVar7 = iStack_e4;
  }
  piVar5 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar2);
    piVar18 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
    uStack_f4 = (**(code **)(*piVar18 + 0x1c))(piVar18,0x20);
    FUN_0c9b60ec(&uStack_c4);
    *(uint *)((int)auStack_64 + iVar2) = uStack_f4;
  }
  else {
    uStack_f4 = *(uint *)((int)auStack_64 + iVar2) & 0xff;
  }
  if (piVar5 != (int *)0x0) {
    iVar15 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
    iVar13 = iVar7 - iStack_e4;
    if ((int)uStack_e8 < iVar15) {
      if ((iVar13 < 1) || (iVar9 = (**(code **)(*piVar5 + 0x30))(piVar5,iStack_e4), iVar9 == iVar13)
         ) {
        uVar8 = iVar15 - uStack_e8;
        if ((int)uVar8 < 0xb) {
          uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)uVar8 * '\x02');
          uVar12 = (int)&uStack_c4 + 1;
        }
        else {
          uVar10 = uVar8 + 0x10 & 0xfffffff0;
          uVar12 = FUN_0c9c1e5c(uVar10);
          uStack_c4 = uVar10 | 1;
          uStack_c0 = uVar8;
          uStack_bc = uVar12;
        }
        iVar13 = func_0x0c596e18(uVar12,uStack_f4);
        *(undefined1 *)(iVar13 + uVar8) = 0;
        uVar10 = uStack_c4 << 0x1f;
        uVar12 = uVar10;
        if ((int)uVar10 < 0) {
          uVar12 = uStack_bc;
        }
        if ((int)uVar10 >= 0) {
          uVar12 = (int)&uStack_c4 + 1;
        }
        uVar12 = (**(code **)(*piVar5 + 0x30))(piVar5,uVar12);
        if (uVar8 == uVar12) {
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
    else if ((iVar13 < 1) ||
            (iVar15 = (**(code **)(*piVar5 + 0x30))(piVar5,iStack_e4), iVar15 == iVar13)) {
LAB_0c48f4a4:
      iVar7 = (iStack_e4 + uStack_e8) - iVar7;
      if ((iVar7 < 1) || (iVar13 = (**(code **)(*piVar5 + 0x30))(), iVar7 == iVar13)) {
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


