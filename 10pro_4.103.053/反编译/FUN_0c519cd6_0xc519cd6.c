// FUN_0c519cd6 @ 0xc519cd6  (thumb)

undefined4 FUN_0c519cd6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte bVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_r4;
  int iVar15;
  int *piVar16;
  int *unaff_r5;
  int iVar17;
  int iVar18;
  int *unaff_r7;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *unaff_r8;
  int iVar22;
  undefined4 uVar23;
  int *unaff_r9;
  int iVar24;
  uint uVar25;
  int *unaff_r10;
  int iVar26;
  int unaff_r11;
  int *in_r12;
  int *piVar27;
  uint uVar28;
  uint *puVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  
code_r0x0c519cd6:
  iVar6 = unaff_r7[5];
  unaff_r5[2] = unaff_r7[4];
  unaff_r5[3] = iVar6;
  unaff_r9[2] = 0;
  iVar6 = unaff_r11;
  piVar8 = (int *)register0x00000054;
LAB_0c519ce4:
  fVar30 = *(float *)(iVar6 + 0x28);
  fVar32 = (float)(*(int *)(iVar6 + 0x24) + 1);
  fVar31 = (float)unaff_r8 * fVar30;
  unaff_r5[1] = (int)unaff_r4;
  *unaff_r5 = 0;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    iVar4 = *(int *)(iVar6 + 0x18);
    goto LAB_0c519d16;
  }
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  piVar16 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    if (piVar11 < (int *)((int)piVar16 + 1)) {
      piVar11 = (int *)((int)piVar16 + 1);
    }
LAB_0c519d54:
    piVar16 = (int *)((int)piVar11 + -1);
    if (((uint)piVar16 & (uint)piVar11) != 0) {
      piVar11 = (int *)FUN_0c9b1a94(piVar11);
    }
    unaff_r8 = *(int **)(iVar6 + 0x1c);
    if (piVar11 <= unaff_r8) goto LAB_0c519e6a;
    if ((int *)0x3fffffff < piVar11) {
LAB_0c51a328:
      iVar14 = 0xc51a32d;
      iVar4 = FUN_0ca47fd4();
      piVar8[-1] = iVar14;
      piVar8[-2] = (int)unaff_r10;
      piVar8[-3] = (int)unaff_r9;
      piVar8[-4] = (int)unaff_r8;
      piVar8[-5] = (int)unaff_r7;
      piVar8[-6] = (int)piVar11;
      piVar8[-7] = (int)unaff_r5;
      piVar11 = piVar8 + -8;
      *piVar11 = (int)unaff_r4;
      iVar14 = *piVar8;
      puVar7 = (undefined4 *)piVar8[1];
      unaff_r11 = FUN_0c4c1a00(param_3,piVar16,uRam20103f3c);
      if (iVar14 < 1) {
        FUN_0c518268(iVar4,0x2cc21770);
        return 0;
      }
      iVar15 = *piVar11;
      iVar17 = piVar8[-7];
      iVar18 = piVar8[-6];
      iVar19 = piVar8[-5];
      iVar22 = piVar8[-4];
      iVar24 = piVar8[-3];
      iVar26 = piVar8[-2];
      piVar8[-1] = piVar8[-1];
      piVar8[-2] = iVar6;
      piVar8[-3] = iVar26;
      piVar8[-4] = iVar24;
      piVar8[-5] = iVar22;
      piVar8[-6] = iVar19;
      piVar8[-7] = iVar18;
      *piVar11 = iVar17;
      piVar8[-9] = iVar15;
      piVar11 = piVar8 + -0x16;
      register0x00000054 = (BADSPACEBASE *)(piVar8 + -0x16);
      unaff_r7 = piVar8 + -0x10;
      piVar8[-0xc] = 0;
      piVar8[-0xb] = 0;
      piVar8[-0xd] = iVar4;
      piVar8[-0xe] = iVar14;
      if ((iVar14 < 1) || (iVar6 = FUN_0c4c1948(iVar4,piVar8 + -0xc,*puVar7,puVar7[1]), iVar6 == 0))
      goto LAB_0c519cbc;
      in_r12 = (int *)piVar8[-0xc];
      iVar6 = piVar8[-0xb];
      if (in_r12 == (int *)0x0 && iVar6 == 0) goto LAB_0c519cbc;
      uVar20 = (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               (((int)in_r12 * 0x5bd1e995 ^ (uint)((int)in_r12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
               0xde8f4ca8) * 0x5bd1e995;
      uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      unaff_r8 = *(int **)(unaff_r11 + 0x1c);
      unaff_r4 = (int *)(uVar20 ^ uVar20 >> 0xf);
      if (unaff_r8 != (int *)0x0) {
        uVar20 = (int)unaff_r8 - 1;
        piVar8[-0xf] = (uint)unaff_r8 & uVar20;
        if (((uint)unaff_r8 & uVar20) == 0) {
          piVar16 = (int *)((uint)unaff_r4 & uVar20);
        }
        else {
          piVar16 = unaff_r4;
          if (unaff_r8 <= unaff_r4) {
            piVar16 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
          }
        }
        param_3 = *(int **)(unaff_r11 + 0x18);
        if (((int *)param_3[(int)piVar16] != (int *)0x0) &&
           (piVar10 = *(int **)param_3[(int)piVar16], piVar10 != (int *)0x0)) {
          if (piVar8[-0xf] == 0) {
            do {
              if (unaff_r4 == (int *)piVar10[1]) {
                if (iVar6 == piVar10[3] && in_r12 == (int *)piVar10[2]) goto code_r0x0c519ac6;
              }
              else if (piVar16 != (int *)((uint)piVar10[1] & uVar20)) goto LAB_0c519864;
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c519864;
            } while( true );
          }
          do {
            piVar27 = (int *)piVar10[1];
            if (unaff_r4 == piVar27) {
              if (iVar6 == piVar10[3] && in_r12 == (int *)piVar10[2]) goto code_r0x0c519996;
            }
            else {
              if (unaff_r8 <= piVar27) {
                piVar27 = (int *)((int)piVar27 - (int)unaff_r8 * ((uint)piVar27 / (uint)unaff_r8));
              }
              if (piVar16 != piVar27) break;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c519864:
      piVar16 = *(int **)(unaff_r11 + 0x34);
      piVar11 = *(int **)(unaff_r11 + 0x30);
      goto LAB_0c519868;
    }
    puVar7 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 << 2);
    iVar4 = *(int *)(iVar6 + 0x18);
    *(undefined4 **)(iVar6 + 0x18) = puVar7;
    if (iVar4 != 0) {
LAB_0c519d80:
      FUN_0c9c1eac(iVar4,*(int *)(iVar6 + 0x1c) << 2);
      puVar7 = *(undefined4 **)(iVar6 + 0x18);
    }
    uVar20 = 0;
    *(int **)(iVar6 + 0x1c) = piVar11;
    *puVar7 = 0;
    if (piVar11 == (int *)0x1) {
      piVar16 = *(int **)(iVar6 + 0x20);
      if (piVar16 == (int *)0x0) goto LAB_0c519f9a;
      piVar10 = (int *)piVar16[1];
      goto LAB_0c51a0c8;
    }
    puVar7 = *(undefined4 **)(iVar6 + 0x18);
LAB_0c519da0:
    iVar4 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar7 + iVar4) = 0;
      iVar4 = iVar4 + 4;
      if (iVar4 == (int)piVar11 * 4) break;
      puVar7 = *(undefined4 **)(iVar6 + 0x18);
    }
    piVar16 = *(int **)(iVar6 + 0x20);
    if (piVar16 != (int *)0x0) {
      uVar20 = (int)piVar11 - 1;
      piVar10 = (int *)piVar16[1];
      if ((uVar20 & (uint)piVar11) == 0) {
LAB_0c51a0c8:
        *(int *)(*(int *)(iVar6 + 0x18) + ((uint)piVar10 & uVar20) * 4) = iVar6 + 0x20;
        in_r12 = (int *)*piVar16;
        uVar21 = (uint)piVar10 & uVar20;
        piVar11 = in_r12;
        while (piVar10 = piVar11, piVar10 != (int *)0x0) {
          uVar25 = piVar10[1] & uVar20;
          if (uVar25 != uVar21) {
            in_r12 = *(int **)(iVar6 + 0x18);
            if (in_r12[uVar25] == 0) {
              in_r12[uVar25] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar10;
              in_r12 = *(int **)(*(int *)(iVar6 + 0x18) + uVar25 * 4);
              *piVar10 = *in_r12;
              **(undefined4 **)(*(int *)(iVar6 + 0x18) + uVar25 * 4) = piVar10;
              uVar25 = uVar21;
              piVar10 = piVar16;
            }
          }
          uVar21 = uVar25;
          piVar16 = piVar10;
          piVar11 = (int *)*piVar10;
        }
      }
      else {
        if (piVar11 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar11 * ((uint)piVar10 / (uint)piVar11));
        }
        *(int *)(*(int *)(iVar6 + 0x18) + (int)piVar10 * 4) = iVar6 + 0x20;
        in_r12 = (int *)*piVar16;
        for (piVar27 = in_r12; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
          piVar12 = (int *)piVar27[1];
          if (piVar11 <= piVar12) {
            in_r12 = (int *)((uint)piVar12 / (uint)piVar11);
            piVar12 = (int *)((int)piVar12 - (int)piVar11 * (int)in_r12);
          }
          if (piVar12 != piVar10) {
            in_r12 = *(int **)(iVar6 + 0x18);
            if (in_r12[(int)piVar12] == 0) {
              in_r12[(int)piVar12] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar27;
              in_r12 = *(int **)(*(int *)(iVar6 + 0x18) + (int)piVar12 * 4);
              *piVar27 = *in_r12;
              **(undefined4 **)(*(int *)(iVar6 + 0x18) + (int)piVar12 * 4) = piVar27;
              piVar12 = piVar10;
              piVar27 = piVar16;
            }
          }
          piVar16 = piVar27;
          piVar10 = piVar12;
        }
      }
    }
  }
  else {
    param_3 = (int *)unaff_r7[1];
    if (param_3 != (int *)0x0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    if (piVar11 < piVar16) {
      piVar11 = piVar16;
    }
    if (piVar11 != (int *)0x1) goto LAB_0c519d54;
    unaff_r8 = *(int **)(iVar6 + 0x1c);
    if (unaff_r8 < (int *)0x2) {
      puVar7 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar4 = *(int *)(iVar6 + 0x18);
      *(undefined4 **)(iVar6 + 0x18) = puVar7;
      if (iVar4 != 0) {
        piVar11 = (int *)0x2;
        goto LAB_0c519d80;
      }
      piVar11 = (int *)0x2;
      *puVar7 = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 2;
      goto LAB_0c519da0;
    }
    piVar11 = (int *)0x2;
LAB_0c519e6a:
    if (unaff_r8 <= piVar11) goto LAB_0c519f9e;
    fVar30 = (float)FPRoundInt((float)*(uint *)(iVar6 + 0x24) / *(float *)(iVar6 + 0x28),0x20,1,0);
    piVar10 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
    unaff_r10 = piVar11;
    if ((unaff_r8 < (int *)0x3) ||
       (piVar16 = (int *)((int)unaff_r8 + -1), ((uint)piVar16 & (uint)unaff_r8) != 0)) {
      piVar10 = (int *)FUN_0c9b1a94();
      if (piVar11 < piVar10) {
LAB_0c519ec8:
        unaff_r10 = piVar10;
        if (unaff_r8 <= piVar10) goto LAB_0c519f9a;
      }
      else {
LAB_0c51a090:
        if (piVar11 == (int *)0x0) {
          iVar4 = *(int *)(iVar6 + 0x18);
          *(undefined4 *)(iVar6 + 0x18) = 0;
          if (iVar4 != 0) {
            FUN_0c9c1eac(iVar4,*(int *)(iVar6 + 0x1c) << 2);
            iVar4 = *(int *)(iVar6 + 0x18);
          }
          unaff_r8 = (int *)0x0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          goto LAB_0c519fc0;
        }
      }
LAB_0c519ecc:
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c51a328;
    }
    else {
      if ((int *)0x1 < piVar10) {
        piVar16 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
        piVar10 = (int *)(1 << ((uint)piVar16 & 0xff));
        if (piVar11 < piVar10) goto LAB_0c519ec8;
        goto LAB_0c519ecc;
      }
      if (piVar10 <= piVar11) goto LAB_0c51a090;
      unaff_r10 = (int *)0x1;
    }
    puVar7 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r10 * 4);
    iVar4 = *(int *)(iVar6 + 0x18);
    *(undefined4 **)(iVar6 + 0x18) = puVar7;
    if (iVar4 == 0) {
      *(int **)(iVar6 + 0x1c) = unaff_r10;
    }
    else {
      FUN_0c9c1eac(iVar4,*(int *)(iVar6 + 0x1c) << 2);
      puVar7 = *(undefined4 **)(iVar6 + 0x18);
      *(int **)(iVar6 + 0x1c) = unaff_r10;
    }
    uVar20 = 0;
    *puVar7 = 0;
    if (unaff_r10 == (int *)0x1) {
      puVar7 = *(undefined4 **)(iVar6 + 0x20);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c519f9a;
      piVar11 = (int *)puVar7[1];
      goto LAB_0c51a284;
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)(iVar6 + 0x18) + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)unaff_r10 * 4 != iVar4);
    puVar7 = *(undefined4 **)(iVar6 + 0x20);
    if (puVar7 != (undefined4 *)0x0) {
      uVar20 = (int)unaff_r10 - 1;
      piVar11 = (int *)puVar7[1];
      if ((uVar20 & (uint)unaff_r10) == 0) {
LAB_0c51a284:
        *(int *)(*(int *)(iVar6 + 0x18) + ((uint)piVar11 & uVar20) * 4) = iVar6 + 0x20;
        in_r12 = (int *)*puVar7;
        uVar21 = (uint)piVar11 & uVar20;
        piVar11 = in_r12;
        while (piVar16 = piVar11, piVar16 != (int *)0x0) {
          uVar25 = piVar16[1] & uVar20;
          if (uVar21 != uVar25) {
            in_r12 = *(int **)(iVar6 + 0x18);
            if (in_r12[uVar25] == 0) {
              in_r12[uVar25] = (int)puVar7;
            }
            else {
              *puVar7 = *piVar16;
              in_r12 = *(int **)(*(int *)(iVar6 + 0x18) + uVar25 * 4);
              *piVar16 = *in_r12;
              **(int **)(*(int *)(iVar6 + 0x18) + uVar25 * 4) = (int)piVar16;
              uVar25 = uVar21;
              piVar16 = puVar7;
            }
          }
          uVar21 = uVar25;
          puVar7 = piVar16;
          piVar11 = (int *)*piVar16;
        }
      }
      else {
        if (unaff_r10 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r10 * ((uint)piVar11 / (uint)unaff_r10));
        }
        *(int *)(*(int *)(iVar6 + 0x18) + (int)piVar11 * 4) = iVar6 + 0x20;
        for (puVar13 = (undefined4 *)*puVar7; in_r12 = unaff_r4, puVar13 != (undefined4 *)0x0;
            puVar13 = (undefined4 *)*puVar13) {
          piVar16 = (int *)puVar13[1];
          if (unaff_r10 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r10 * ((uint)piVar16 / (uint)unaff_r10));
          }
          if (piVar16 != piVar11) {
            if (*(int *)(*(int *)(iVar6 + 0x18) + (int)piVar16 * 4) == 0) {
              *(undefined4 **)(*(int *)(iVar6 + 0x18) + (int)piVar16 * 4) = puVar7;
            }
            else {
              *puVar7 = *puVar13;
              *puVar13 = **(undefined4 **)(*(int *)(iVar6 + 0x18) + (int)piVar16 * 4);
              **(undefined4 **)(*(int *)(iVar6 + 0x18) + (int)piVar16 * 4) = puVar13;
              piVar16 = piVar11;
              puVar13 = puVar7;
            }
          }
          puVar7 = puVar13;
          piVar11 = piVar16;
        }
      }
    }
  }
LAB_0c519f9a:
  unaff_r8 = *(int **)(iVar6 + 0x1c);
LAB_0c519f9e:
  iVar4 = *(int *)(iVar6 + 0x18);
  if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
    unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r8 - 1U);
LAB_0c519fc0:
    unaff_r10 = (int *)((int)unaff_r4 << 2);
  }
  else {
    if (unaff_r4 < unaff_r8) goto LAB_0c519fc0;
    unaff_r10 = (int *)(((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4);
  }
LAB_0c519d16:
  piVar11 = *(int **)(iVar4 + (int)unaff_r10);
  if (piVar11 == (int *)0x0) {
    iVar14 = *(int *)(iVar6 + 0x20);
    *(undefined4 *)(iVar6 + 0x20) = unaff_r5;
    *unaff_r5 = iVar14;
    *(undefined4 **)(iVar4 + (int)unaff_r10) = (undefined4 *)(iVar6 + 0x20);
    if (*unaff_r5 != 0) {
      piVar11 = *(int **)(*unaff_r5 + 4);
      if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)unaff_r8 - 1U);
      }
      else if (unaff_r8 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)unaff_r8 * ((uint)piVar11 / (uint)unaff_r8));
      }
      *(int **)(*(int *)(iVar6 + 0x18) + (int)piVar11 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar11;
    *piVar11 = (int)unaff_r5;
  }
  *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
  unaff_r11 = iVar6;
  piVar11 = piVar8;
LAB_0c519b16:
  piVar16 = (int *)unaff_r9[2];
  bVar9 = *(byte *)(piVar16 + 0x1a);
  uVar20 = ((uint)bVar9 << 0x1e) >> 0x1f;
  if ((int)((uint)bVar9 << 0x1e) < 0) {
LAB_0c519ff6:
    *(byte *)(piVar16 + 0x1a) = bVar9 | 4;
    goto LAB_0c519cbc;
  }
  piVar8 = piVar16 + 2;
  iVar6 = FUN_0c280a18(piVar8);
  if (iVar6 == 0) {
    in_r12 = *(int **)(unaff_r11 + 0x1c);
    iVar6 = 0;
    if (in_r12 != (int *)0x0) {
      uVar28 = unaff_r7[4];
      uVar21 = unaff_r7[5];
      uVar20 = (uVar21 * 0x5bd1e995 ^ uVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
               ((uVar28 * 0x5bd1e995 ^ uVar28 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
               0x5bd1e995;
      uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      uVar25 = (int)in_r12 - 1;
      piVar10 = (int *)(uVar20 ^ uVar20 >> 0xf);
      unaff_r7[2] = (uint)in_r12 & uVar25;
      if (((uint)in_r12 & uVar25) == 0) {
        piVar11 = (int *)((uint)piVar10 & uVar25);
      }
      else {
        piVar11 = piVar10;
        if (in_r12 <= piVar10) {
          piVar11 = (int *)((int)piVar10 - (int)in_r12 * ((uint)piVar10 / (uint)in_r12));
        }
      }
      iVar4 = *(int *)(unaff_r11 + 0x18);
      puVar7 = *(undefined4 **)(iVar4 + (int)piVar11 * 4);
      if ((puVar7 != (undefined4 *)0x0) && (puVar3 = (uint *)*puVar7, puVar3 != (uint *)0x0)) {
        if (unaff_r7[2] == 0) {
          unaff_r7[3] = iVar4;
          do {
            if (piVar10 == (int *)puVar3[1]) {
              if (uVar21 == puVar3[3] && uVar28 == puVar3[2]) {
                iVar4 = unaff_r7[3];
                uVar20 = *puVar3;
                piVar10 = (int *)(uVar25 & (uint)piVar10);
                goto LAB_0c519bee;
              }
            }
            else if (piVar11 != (int *)(uVar25 & puVar3[1])) break;
            puVar3 = (uint *)*puVar3;
          } while (puVar3 != (uint *)0x0);
          goto LAB_0c519c72;
        }
        unaff_r7[3] = (int)piVar8;
        do {
          piVar8 = (int *)puVar3[1];
          if (piVar8 == piVar10) {
            if (uVar21 != puVar3[3] || uVar28 != puVar3[2]) goto LAB_0c519bc2;
            piVar8 = (int *)unaff_r7[3];
            uVar20 = *puVar3;
            if (in_r12 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)in_r12 * ((uint)piVar10 / (uint)in_r12));
            }
LAB_0c519bee:
            uVar33 = CONCAT44(iVar4,puVar3);
            unaff_r9 = (int *)((int)piVar10 * 4);
            puVar1 = *(uint **)(iVar4 + (int)piVar10 * 4);
            do {
              puVar29 = puVar1;
              puVar1 = (uint *)*puVar29;
            } while (puVar3 != (uint *)*puVar29);
            if (puVar29 != (uint *)(unaff_r11 + 0x20)) {
              unaff_r7[3] = puVar29[1];
              if (unaff_r7[2] != 0) goto LAB_0c51a1aa;
              if (piVar10 == (int *)(uVar25 & unaff_r7[3])) {
                if (uVar20 != 0) {
                  piVar11 = *(int **)(uVar20 + 4);
                  goto LAB_0c519c48;
                }
              }
              else {
                if (uVar20 != 0) {
                  unaff_r7[3] = *(int *)(uVar20 + 4);
                  goto LAB_0c519c2e;
                }
LAB_0c519c38:
                *(undefined4 *)(iVar4 + (int)unaff_r9) = 0;
                if (*puVar3 != 0) {
                  piVar11 = *(int **)(*puVar3 + 4);
                  goto LAB_0c519c48;
                }
              }
              goto LAB_0c51a324;
            }
            if (uVar20 == 0) {
              *(undefined4 *)(iVar4 + (int)unaff_r9) = 0;
              if (*puVar3 == 0) goto LAB_0c51a324;
              piVar11 = *(int **)(*puVar3 + 4);
              if (unaff_r7[2] == 0) goto LAB_0c519c48;
              goto LAB_0c51a1e0;
            }
            unaff_r7[3] = *(int *)(uVar20 + 4);
            if (unaff_r7[2] != 0) {
              piVar11 = (int *)unaff_r7[3];
              if (in_r12 <= piVar11) goto LAB_0c51a248;
              if (piVar10 == piVar11) goto LAB_0c51a1e0;
              goto LAB_0c51a1d0;
            }
LAB_0c519c2e:
            piVar11 = (int *)unaff_r7[3];
            if ((int *)((uint)piVar11 & uVar25) != piVar10) goto LAB_0c519c38;
LAB_0c519c48:
            piVar11 = (int *)((uint)piVar11 & uVar25);
            goto LAB_0c519c4c;
          }
          if (piVar8 < in_r12) {
            if (piVar8 == piVar11) goto LAB_0c519bc2;
            break;
          }
          if ((int *)((int)piVar8 - (int)in_r12 * ((uint)piVar8 / (uint)in_r12)) != piVar11) break;
LAB_0c519bc2:
          puVar3 = (uint *)*puVar3;
        } while (puVar3 != (uint *)0x0);
        piVar8 = (int *)unaff_r7[3];
      }
    }
  }
  else {
    iVar6 = 0xaa;
    piVar16 = (int *)0x2cc283e8;
    piVar11[3] = 0x2cd054b0;
    piVar11[4] = 0x2cc281bc;
    piVar11[1] = 0x2cc28488;
    piVar11[2] = 0x2cc283e8;
    piVar10 = (int *)0x2cc282b8;
    *piVar11 = 0xaa;
    FUN_0ca4ef40(3,0,0x2cc1ec64);
    puVar29 = (uint *)0xc51a1ab;
    uVar33 = FUN_0ca3dfe4(0x2cc28168,0xaa,uVar20);
LAB_0c51a1aa:
    puVar3 = (uint *)uVar33;
    piVar11 = (int *)unaff_r7[3];
    if (piVar11 < in_r12) {
      if (piVar10 != piVar11) goto LAB_0c51a1bc;
LAB_0c51a1f2:
      if (uVar20 == 0) goto LAB_0c51a324;
      piVar11 = *(int **)(uVar20 + 4);
LAB_0c51a1e0:
      if (in_r12 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)in_r12 * ((uint)piVar11 / (uint)in_r12));
      }
LAB_0c519c4c:
      if (piVar10 != piVar11) {
        *(uint **)(*(int *)(unaff_r11 + 0x18) + (int)piVar11 * 4) = puVar29;
      }
      uVar20 = *puVar3;
    }
    else {
      if (piVar10 == (int *)((int)piVar11 - (int)in_r12 * ((uint)piVar11 / (uint)in_r12)))
      goto LAB_0c51a1f2;
LAB_0c51a1bc:
      if (uVar20 != 0) {
        piVar11 = *(int **)(uVar20 + 4);
        unaff_r7[3] = (int)piVar11;
        if (piVar11 < in_r12) {
          if (piVar11 != piVar10) goto LAB_0c51a1d0;
        }
        else {
LAB_0c51a248:
          puVar3 = (uint *)uVar33;
          if (piVar10 != (int *)((int)piVar11 - (int)in_r12 * ((uint)piVar11 / (uint)in_r12)))
          goto LAB_0c51a1d0;
        }
        goto LAB_0c51a1e0;
      }
LAB_0c51a1d0:
      puVar3 = (uint *)uVar33;
      *(undefined4 *)((int)((ulonglong)uVar33 >> 0x20) + (int)unaff_r9) = 0;
      if (*puVar3 != 0) {
        piVar11 = *(int **)(*puVar3 + 4);
        goto LAB_0c51a1e0;
      }
LAB_0c51a324:
      uVar20 = 0;
    }
    *puVar29 = uVar20;
    *puVar3 = 0;
    *(int *)(unaff_r11 + 0x24) = *(int *)(unaff_r11 + 0x24) + -1;
    FUN_0c9c1eac(puVar3,0x18);
  }
LAB_0c519c72:
  uVar23 = *(undefined4 *)(*piVar16 + 0x10);
  FUN_0c4c1044(uVar23,*piVar16,piVar16[0x20],piVar16[0x21]);
  piVar16[0x20] = 0;
  piVar16[0x21] = 3;
  if (0 < piVar16[0x22]) {
    uVar5 = extraout_r1;
    piVar11 = piVar16 + 0x22;
    do {
      piVar10 = piVar11 + 2;
      FUN_0c4c1044(uVar23,uVar5,*piVar10,piVar11[3]);
      *piVar10 = 0;
      piVar11[3] = 3;
      iVar6 = iVar6 + 1;
      uVar5 = extraout_r1_00;
      piVar11 = piVar10;
    } while (iVar6 < piVar16[0x22]);
  }
  FUN_0c278508(piVar8,0xc518259);
  goto LAB_0c519cbc;
code_r0x0c519ac6:
  if (iVar6 == -1 && in_r12 == (int *)0xffffffff) goto LAB_0c519cbc;
  piVar16 = (int *)((uint)unaff_r4 & uVar20);
  goto LAB_0c5199b4;
code_r0x0c519996:
  if (iVar6 == -1 && in_r12 == (int *)0xffffffff) goto LAB_0c519cbc;
  piVar16 = unaff_r4;
  if (unaff_r8 <= unaff_r4) {
    piVar16 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
  }
LAB_0c5199b4:
  if (((int *)param_3[(int)piVar16] != (int *)0x0) &&
     (piVar10 = *(int **)param_3[(int)piVar16], piVar10 != (int *)0x0)) {
    if (piVar8[-0xf] == 0) {
      do {
        if (unaff_r4 == (int *)piVar10[1]) {
          if (iVar6 == piVar10[3] && in_r12 == (int *)piVar10[2]) goto code_r0x0c51a064;
        }
        else if (piVar16 != (int *)((uint)piVar10[1] & uVar20)) goto LAB_0c519fcc;
        piVar10 = (int *)*piVar10;
        if (piVar10 == (int *)0x0) goto LAB_0c519fcc;
      } while( true );
    }
    do {
      piVar27 = (int *)piVar10[1];
      if (unaff_r4 == piVar27) {
        if (iVar6 == piVar10[3] && in_r12 == (int *)piVar10[2]) goto code_r0x0c519a00;
      }
      else {
        if (unaff_r8 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)unaff_r8 * ((uint)piVar27 / (uint)unaff_r8));
        }
        if (piVar16 != piVar27) break;
      }
      piVar10 = (int *)*piVar10;
      if (piVar10 == (int *)0x0) break;
    } while( true );
  }
LAB_0c519fcc:
  piVar16 = (int *)0x2cc28440;
  piVar8[-0x13] = 0x2cd054b0;
  piVar8[-0x12] = 0x2cc283c4;
  piVar8[-0x15] = 0x2cc28440;
  piVar8[-0x14] = 0x2cc283e8;
  bVar9 = 0xb8;
  piVar8[-0x16] = 0xa1;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  FUN_0ca3dfe4(0x2cc28168,0xa1,0);
  goto LAB_0c519ff6;
code_r0x0c51a064:
  piVar16 = (int *)((uint)unaff_r4 & uVar20);
  goto LAB_0c519a0a;
code_r0x0c519a00:
  piVar16 = unaff_r4;
  if (unaff_r8 <= unaff_r4) {
    piVar16 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
  }
LAB_0c519a0a:
  unaff_r10 = (int *)((int)piVar16 << 2);
  if (((int *)param_3[(int)piVar16] != (int *)0x0) &&
     (piVar10 = *(int **)param_3[(int)piVar16], piVar10 != (int *)0x0)) {
    if (piVar8[-0xf] == 0) {
      do {
        if (unaff_r4 == (int *)piVar10[1]) {
          param_3 = (int *)piVar10[2];
          unaff_r9 = piVar10 + 2;
          piVar11 = piVar8 + -0x16;
          if (iVar6 == piVar10[3] && in_r12 == param_3) goto LAB_0c519b16;
        }
        else if (piVar16 != (int *)((uint)piVar10[1] & uVar20)) break;
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    else {
      do {
        piVar27 = (int *)piVar10[1];
        if (unaff_r4 == piVar27) {
          param_3 = (int *)piVar10[2];
          unaff_r9 = piVar10 + 2;
          if (iVar6 == piVar10[3] && in_r12 == param_3) goto LAB_0c519b16;
        }
        else {
          if (unaff_r8 <= piVar27) {
            param_3 = (int *)((uint)piVar27 / (uint)unaff_r8);
            piVar27 = (int *)((int)piVar27 - (int)unaff_r8 * (int)param_3);
          }
          if (piVar16 != piVar27) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
  unaff_r5 = (int *)FUN_0c9c1e5c(0x18);
  unaff_r9 = unaff_r5 + 2;
  iVar6 = unaff_r11;
  piVar8 = piVar8 + -0x16;
  if (unaff_r9 != (int *)0x0) goto code_r0x0c519cd6;
  goto LAB_0c519ce4;
LAB_0c519868:
  if (piVar16 == piVar11) {
    if (*(int *)(unaff_r11 + 0x2c) == 0) {
      piVar8[-0x14] = (int)in_r12;
      piVar8[-0x13] = iVar6;
      piVar8[-0x16] = 0x99;
      FUN_0ca4ef40(6,0,0x2cc28384,0x2cc282b8);
LAB_0c519cbc:
      uVar23 = 0;
    }
    else {
      piVar8[-0x12] = *(int *)(unaff_r11 + 0x2c);
      piVar8[-0x16] = 0x96;
      piVar8[-0x14] = (int)in_r12;
      piVar8[-0x13] = iVar6;
      FUN_0ca4ef40(6,0,0x2cc28324,0x2cc282b8);
      uVar23 = FUN_0c5197ec(*(undefined4 *)(unaff_r11 + 0x2c),piVar8[-0xd],piVar8[-0xe],puVar7);
    }
    return uVar23;
  }
  piVar10 = piVar11 + 1;
  iVar4 = *piVar11;
  piVar27 = *(int **)(iVar4 + 0x1c);
  piVar11 = piVar10;
  if (piVar27 != (int *)0x0) {
    uVar20 = (int)piVar27 - 1;
    if (((uint)piVar27 & uVar20) == 0) {
      piVar10 = (int *)((uint)unaff_r4 & uVar20);
    }
    else {
      piVar10 = unaff_r4;
      if (piVar27 <= unaff_r4) {
        piVar10 = (int *)((int)unaff_r4 - (int)piVar27 * ((uint)unaff_r4 / (uint)piVar27));
      }
    }
    piVar12 = *(int **)(*(int *)(iVar4 + 0x18) + (int)piVar10 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      if (((uint)piVar27 & uVar20) == 0) {
        do {
          if (unaff_r4 == (int *)piVar12[1]) {
            if (iVar6 == piVar12[3] && in_r12 == (int *)piVar12[2]) goto LAB_0c5198cc;
          }
          else if (piVar10 != (int *)(uVar20 & (uint)piVar12[1])) break;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        piVar8[-0xf] = iVar4;
        do {
          piVar2 = (int *)piVar12[1];
          if (unaff_r4 == piVar2) {
            if (iVar6 == piVar12[3] && in_r12 == (int *)piVar12[2]) {
              iVar4 = piVar8[-0xf];
LAB_0c5198cc:
              piVar8[-0x16] = 0x91;
              piVar8[-0x12] = iVar4;
              piVar8[-0x14] = (int)in_r12;
              piVar8[-0x13] = iVar6;
              FUN_0ca4ef40(6,0,0x2cc282c8,0x2cc282b8);
              uVar23 = FUN_0c5197ec(iVar4,piVar8[-0xd],piVar8[-0xe],puVar7);
              return uVar23;
            }
          }
          else {
            if (piVar27 <= piVar2) {
              piVar2 = (int *)((int)piVar2 - (int)piVar27 * ((uint)piVar2 / (uint)piVar27));
            }
            if (piVar10 != piVar2) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
  }
  goto LAB_0c519868;
}


