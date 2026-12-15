// FUN_0c51a32c @ 0xc51a32c  (thumb)

undefined4 FUN_0c51a32c(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  byte bVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *unaff_r4;
  int iVar11;
  int *piVar12;
  int *unaff_r5;
  int iVar13;
  int iVar14;
  int *unaff_r6;
  undefined4 *puVar15;
  int iVar16;
  int *unaff_r7;
  int iVar17;
  uint uVar18;
  int *unaff_r8;
  int iVar19;
  int *piVar20;
  int *unaff_r9;
  int iVar21;
  uint uVar22;
  int *unaff_r10;
  int iVar23;
  int unaff_r11;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  uint *puVar27;
  int in_lr;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  
code_r0x0c51a32c:
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r10;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r8;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r5;
  piVar24 = (int *)((int)register0x00000054 + -0x20);
  *piVar24 = (int)unaff_r4;
  iVar13 = *(int *)register0x00000054;
  puVar15 = *(undefined4 **)((int)register0x00000054 + 4);
  iVar5 = FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  if (iVar13 < 1) {
    FUN_0c518268(param_1,0x2cc21770);
    return 0;
  }
  iVar11 = *piVar24;
  iVar14 = *(int *)((int)register0x00000054 + -0x1c);
  iVar16 = *(int *)((int)register0x00000054 + -0x18);
  iVar17 = *(int *)((int)register0x00000054 + -0x14);
  iVar19 = *(int *)((int)register0x00000054 + -0x10);
  iVar21 = *(int *)((int)register0x00000054 + -0xc);
  iVar23 = *(int *)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(int *)((int)register0x00000054 + -0xc) = iVar23;
  *(int *)((int)register0x00000054 + -0x10) = iVar21;
  *(int *)((int)register0x00000054 + -0x14) = iVar19;
  *(int *)((int)register0x00000054 + -0x18) = iVar17;
  *(int *)((int)register0x00000054 + -0x1c) = iVar16;
  *piVar24 = iVar14;
  *(int *)((int)register0x00000054 + -0x24) = iVar11;
  unaff_r7 = (int *)((int)register0x00000054 + -0x40);
  *(int *)((int)register0x00000054 + -0x30) = 0;
  *(int *)((int)register0x00000054 + -0x2c) = 0;
  *(int *)((int)register0x00000054 + -0x34) = param_1;
  *(int *)((int)register0x00000054 + -0x38) = iVar13;
  if (iVar13 < 1) {
    return 0;
  }
  iVar13 = FUN_0c4c1948(param_1,(int *)((int)register0x00000054 + -0x30),*puVar15,puVar15[1]);
  if (iVar13 == 0) {
    return 0;
  }
  piVar24 = *(int **)((int)register0x00000054 + -0x30);
  iVar13 = *(int *)((int)register0x00000054 + -0x2c);
  if (piVar24 == (int *)0x0 && iVar13 == 0) {
    return 0;
  }
  uVar10 = (iVar13 * 0x5bd1e995 ^ (uint)(iVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (((int)piVar24 * 0x5bd1e995 ^ (uint)((int)piVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           0xde8f4ca8) * 0x5bd1e995;
  uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  unaff_r8 = *(int **)(iVar5 + 0x1c);
  unaff_r4 = (int *)(uVar10 ^ uVar10 >> 0xf);
  if (unaff_r8 != (int *)0x0) {
    uVar10 = (int)unaff_r8 - 1;
    *(uint *)((int)register0x00000054 + -0x3c) = (uint)unaff_r8 & uVar10;
    if (((uint)unaff_r8 & uVar10) == 0) {
      piVar12 = (int *)((uint)unaff_r4 & uVar10);
    }
    else {
      piVar12 = unaff_r4;
      if (unaff_r8 <= unaff_r4) {
        piVar12 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
      }
    }
    param_3 = *(int **)(iVar5 + 0x18);
    if (((int *)param_3[(int)piVar12] != (int *)0x0) &&
       (piVar20 = *(int **)param_3[(int)piVar12], piVar20 != (int *)0x0)) {
      if (*(int *)((int)register0x00000054 + -0x3c) == 0) {
        do {
          if (unaff_r4 == (int *)piVar20[1]) {
            if (iVar13 == piVar20[3] && piVar24 == (int *)piVar20[2]) goto code_r0x0c519ac6;
          }
          else if (piVar12 != (int *)((uint)piVar20[1] & uVar10)) goto LAB_0c519864;
          piVar20 = (int *)*piVar20;
          if (piVar20 == (int *)0x0) goto LAB_0c519864;
        } while( true );
      }
      do {
        piVar9 = (int *)piVar20[1];
        if (unaff_r4 == piVar9) {
          if (iVar13 == piVar20[3] && piVar24 == (int *)piVar20[2]) goto code_r0x0c519996;
        }
        else {
          if (unaff_r8 <= piVar9) {
            piVar9 = (int *)((int)piVar9 - (int)unaff_r8 * ((uint)piVar9 / (uint)unaff_r8));
          }
          if (piVar12 != piVar9) break;
        }
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c519864:
  piVar20 = *(int **)(iVar5 + 0x34);
  piVar12 = *(int **)(iVar5 + 0x30);
  goto LAB_0c519868;
code_r0x0c519ac6:
  if (iVar13 == -1 && piVar24 == (int *)0xffffffff) {
    return 0;
  }
  piVar12 = (int *)((uint)unaff_r4 & uVar10);
  goto LAB_0c5199b4;
code_r0x0c519996:
  if (iVar13 == -1 && piVar24 == (int *)0xffffffff) {
    return 0;
  }
  piVar12 = unaff_r4;
  if (unaff_r8 <= unaff_r4) {
    piVar12 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
  }
LAB_0c5199b4:
  if (((int *)param_3[(int)piVar12] != (int *)0x0) &&
     (piVar20 = *(int **)param_3[(int)piVar12], piVar20 != (int *)0x0)) {
    if (*(int *)((int)register0x00000054 + -0x3c) == 0) {
      do {
        if (unaff_r4 == (int *)piVar20[1]) {
          if (iVar13 == piVar20[3] && piVar24 == (int *)piVar20[2]) goto code_r0x0c51a064;
        }
        else if (piVar12 != (int *)((uint)piVar20[1] & uVar10)) goto LAB_0c519fcc;
        piVar20 = (int *)*piVar20;
        if (piVar20 == (int *)0x0) goto LAB_0c519fcc;
      } while( true );
    }
    do {
      piVar9 = (int *)piVar20[1];
      if (unaff_r4 == piVar9) {
        if (iVar13 == piVar20[3] && piVar24 == (int *)piVar20[2]) goto code_r0x0c519a00;
      }
      else {
        if (unaff_r8 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r8 * ((uint)piVar9 / (uint)unaff_r8));
        }
        if (piVar12 != piVar9) break;
      }
      piVar20 = (int *)*piVar20;
      if (piVar20 == (int *)0x0) break;
    } while( true );
  }
LAB_0c519fcc:
  piVar12 = (int *)0x2cc28440;
  *(int *)((int)register0x00000054 + -0x4c) = 0x2cd054b0;
  *(int *)((int)register0x00000054 + -0x48) = 0x2cc283c4;
  *(int *)((int)register0x00000054 + -0x54) = 0x2cc28440;
  *(int *)((int)register0x00000054 + -0x50) = 0x2cc283e8;
  bVar7 = 0xb8;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0xa1;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  FUN_0ca3dfe4(0x2cc28168,0xa1,0);
  goto LAB_0c519ff6;
code_r0x0c51a064:
  piVar12 = (int *)((uint)unaff_r4 & uVar10);
  goto LAB_0c519a0a;
LAB_0c519868:
  do {
    do {
      if (piVar20 == piVar12) {
        if (*(int *)(iVar5 + 0x2c) == 0) {
          *(int **)((int)register0x00000054 + -0x50) = piVar24;
          *(int *)((int)register0x00000054 + -0x4c) = iVar13;
          *(undefined4 *)((int)register0x00000054 + -0x58) = 0x99;
          FUN_0ca4ef40(6,0,0x2cc28384,0x2cc282b8);
          return 0;
        }
        *(int *)((int)register0x00000054 + -0x48) = *(int *)(iVar5 + 0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x58) = 0x96;
        *(int **)((int)register0x00000054 + -0x50) = piVar24;
        *(int *)((int)register0x00000054 + -0x4c) = iVar13;
        FUN_0ca4ef40(6,0,0x2cc28324,0x2cc282b8);
        uVar3 = FUN_0c5197ec(*(undefined4 *)(iVar5 + 0x2c),*(int *)((int)register0x00000054 + -0x34)
                             ,*(int *)((int)register0x00000054 + -0x38),puVar15);
        return uVar3;
      }
      piVar9 = piVar12 + 1;
      iVar11 = *piVar12;
      piVar25 = *(int **)(iVar11 + 0x1c);
      piVar12 = piVar9;
    } while (piVar25 == (int *)0x0);
    uVar10 = (int)piVar25 - 1;
    if (((uint)piVar25 & uVar10) == 0) {
      piVar9 = (int *)((uint)unaff_r4 & uVar10);
    }
    else {
      piVar9 = unaff_r4;
      if (piVar25 <= unaff_r4) {
        piVar9 = (int *)((int)unaff_r4 - (int)piVar25 * ((uint)unaff_r4 / (uint)piVar25));
      }
    }
    piVar8 = *(int **)(*(int *)(iVar11 + 0x18) + (int)piVar9 * 4);
  } while ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0));
  if (((uint)piVar25 & uVar10) != 0) {
    *(int *)((int)register0x00000054 + -0x3c) = iVar11;
    do {
      piVar2 = (int *)piVar8[1];
      if (unaff_r4 == piVar2) {
        if (iVar13 == piVar8[3] && piVar24 == (int *)piVar8[2]) {
          iVar11 = *(int *)((int)register0x00000054 + -0x3c);
LAB_0c5198cc:
          *(undefined4 *)((int)register0x00000054 + -0x58) = 0x91;
          *(int *)((int)register0x00000054 + -0x48) = iVar11;
          *(int **)((int)register0x00000054 + -0x50) = piVar24;
          *(int *)((int)register0x00000054 + -0x4c) = iVar13;
          FUN_0ca4ef40(6,0,0x2cc282c8,0x2cc282b8);
          uVar3 = FUN_0c5197ec(iVar11,*(int *)((int)register0x00000054 + -0x34),
                               *(int *)((int)register0x00000054 + -0x38),puVar15);
          return uVar3;
        }
      }
      else {
        if (piVar25 <= piVar2) {
          piVar2 = (int *)((int)piVar2 - (int)piVar25 * ((uint)piVar2 / (uint)piVar25));
        }
        if (piVar9 != piVar2) break;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    goto LAB_0c519868;
  }
  do {
    if (unaff_r4 == (int *)piVar8[1]) {
      if (iVar13 == piVar8[3] && piVar24 == (int *)piVar8[2]) goto LAB_0c5198cc;
    }
    else if (piVar9 != (int *)(uVar10 & (uint)piVar8[1])) break;
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  goto LAB_0c519868;
code_r0x0c519a00:
  piVar12 = unaff_r4;
  if (unaff_r8 <= unaff_r4) {
    piVar12 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
  }
LAB_0c519a0a:
  unaff_r10 = (int *)((int)piVar12 << 2);
  if (((int *)param_3[(int)piVar12] != (int *)0x0) &&
     (piVar20 = *(int **)param_3[(int)piVar12], piVar20 != (int *)0x0)) {
    if (*(int *)((int)register0x00000054 + -0x3c) == 0) {
      do {
        if (unaff_r4 == (int *)piVar20[1]) {
          param_3 = (int *)piVar20[2];
          unaff_r9 = piVar20 + 2;
          if (iVar13 == piVar20[3] && piVar24 == param_3) goto LAB_0c519b16;
        }
        else if (piVar12 != (int *)((uint)piVar20[1] & uVar10)) break;
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
    else {
      do {
        piVar9 = (int *)piVar20[1];
        if (unaff_r4 == piVar9) {
          param_3 = (int *)piVar20[2];
          unaff_r9 = piVar20 + 2;
          if (iVar13 == piVar20[3] && piVar24 == param_3) goto LAB_0c519b16;
        }
        else {
          if (unaff_r8 <= piVar9) {
            param_3 = (int *)((uint)piVar9 / (uint)unaff_r8);
            piVar9 = (int *)((int)piVar9 - (int)unaff_r8 * (int)param_3);
          }
          if (piVar12 != piVar9) break;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
  }
  unaff_r5 = (int *)FUN_0c9c1e5c(0x18);
  unaff_r9 = unaff_r5 + 2;
  if (unaff_r9 != (int *)0x0) {
    iVar13 = *(int *)((int)register0x00000054 + -0x2c);
    unaff_r5[2] = *(int *)((int)register0x00000054 + -0x30);
    unaff_r5[3] = iVar13;
    unaff_r5[4] = 0;
  }
  fVar28 = *(float *)(iVar5 + 0x28);
  fVar30 = (float)(*(int *)(iVar5 + 0x24) + 1);
  fVar29 = (float)unaff_r8 * fVar28;
  unaff_r5[1] = (int)unaff_r4;
  *unaff_r5 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    iVar13 = *(int *)(iVar5 + 0x18);
    goto LAB_0c519d16;
  }
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  unaff_r6 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  param_4 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    if (unaff_r6 < (int *)((int)param_4 + 1)) {
      unaff_r6 = (int *)((int)param_4 + 1);
    }
LAB_0c519d54:
    param_4 = (int *)((int)unaff_r6 + -1);
    if (((uint)param_4 & (uint)unaff_r6) != 0) {
      unaff_r6 = (int *)FUN_0c9b1a94(unaff_r6);
    }
    unaff_r8 = *(int **)(iVar5 + 0x1c);
    if (unaff_r8 < unaff_r6) {
      if ((int *)0x3fffffff < unaff_r6) goto LAB_0c51a328;
      puVar15 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r6 << 2);
      iVar13 = *(int *)(iVar5 + 0x18);
      *(undefined4 **)(iVar5 + 0x18) = puVar15;
      if (iVar13 != 0) {
LAB_0c519d80:
        FUN_0c9c1eac(iVar13,*(int *)(iVar5 + 0x1c) << 2);
        puVar15 = *(undefined4 **)(iVar5 + 0x18);
      }
      uVar10 = 0;
      *(int **)(iVar5 + 0x1c) = unaff_r6;
      *puVar15 = 0;
      if (unaff_r6 == (int *)0x1) {
        piVar12 = *(int **)(iVar5 + 0x20);
        if (piVar12 == (int *)0x0) goto LAB_0c519f9a;
        piVar20 = (int *)piVar12[1];
        goto LAB_0c51a0c8;
      }
      puVar15 = *(undefined4 **)(iVar5 + 0x18);
      goto LAB_0c519da0;
    }
LAB_0c519e6a:
    if (unaff_r8 <= unaff_r6) goto LAB_0c519f9e;
    fVar28 = (float)FPRoundInt((float)*(uint *)(iVar5 + 0x24) / *(float *)(iVar5 + 0x28),0x20,1,0);
    piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r10 = unaff_r6;
    if ((unaff_r8 < (int *)0x3) ||
       (param_4 = (int *)((int)unaff_r8 + -1), ((uint)param_4 & (uint)unaff_r8) != 0)) {
      piVar12 = (int *)FUN_0c9b1a94();
      if (unaff_r6 < piVar12) {
LAB_0c519ec8:
        unaff_r10 = piVar12;
        if (unaff_r8 <= piVar12) goto LAB_0c519f9a;
      }
      else {
LAB_0c51a090:
        if (unaff_r6 == (int *)0x0) {
          iVar13 = *(int *)(iVar5 + 0x18);
          *(undefined4 *)(iVar5 + 0x18) = 0;
          if (iVar13 != 0) {
            FUN_0c9c1eac(iVar13,*(int *)(iVar5 + 0x1c) << 2);
            iVar13 = *(int *)(iVar5 + 0x18);
          }
          unaff_r8 = (int *)0x0;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          goto LAB_0c519fc0;
        }
      }
LAB_0c519ecc:
      if ((int *)0x3fffffff < unaff_r10) {
LAB_0c51a328:
        in_lr = 0xc51a32d;
        param_1 = FUN_0ca47fd4();
        unaff_r11 = iVar5;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x58);
        goto code_r0x0c51a32c;
      }
    }
    else {
      if ((int *)0x1 < piVar12) {
        param_4 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
        piVar12 = (int *)(1 << ((uint)param_4 & 0xff));
        if (unaff_r6 < piVar12) goto LAB_0c519ec8;
        goto LAB_0c519ecc;
      }
      if (piVar12 <= unaff_r6) goto LAB_0c51a090;
      unaff_r10 = (int *)0x1;
    }
    puVar15 = (undefined4 *)FUN_0c9c1e5c((int)unaff_r10 * 4);
    iVar13 = *(int *)(iVar5 + 0x18);
    *(undefined4 **)(iVar5 + 0x18) = puVar15;
    if (iVar13 == 0) {
      *(int **)(iVar5 + 0x1c) = unaff_r10;
    }
    else {
      FUN_0c9c1eac(iVar13,*(int *)(iVar5 + 0x1c) << 2);
      puVar15 = *(undefined4 **)(iVar5 + 0x18);
      *(int **)(iVar5 + 0x1c) = unaff_r10;
    }
    uVar10 = 0;
    *puVar15 = 0;
    if (unaff_r10 == (int *)0x1) {
      piVar12 = *(int **)(iVar5 + 0x20);
      if (piVar12 == (int *)0x0) goto LAB_0c519f9a;
      piVar20 = (int *)piVar12[1];
      goto LAB_0c51a284;
    }
    iVar13 = 4;
    do {
      *(undefined4 *)(*(int *)(iVar5 + 0x18) + iVar13) = 0;
      iVar13 = iVar13 + 4;
    } while ((int)unaff_r10 * 4 != iVar13);
    piVar12 = *(int **)(iVar5 + 0x20);
    if (piVar12 != (int *)0x0) {
      uVar10 = (int)unaff_r10 - 1;
      piVar20 = (int *)piVar12[1];
      if ((uVar10 & (uint)unaff_r10) == 0) {
LAB_0c51a284:
        *(int *)(*(int *)(iVar5 + 0x18) + ((uint)piVar20 & uVar10) * 4) = iVar5 + 0x20;
        piVar24 = (int *)*piVar12;
        uVar18 = (uint)piVar20 & uVar10;
        piVar20 = piVar24;
        while (piVar9 = piVar20, piVar9 != (int *)0x0) {
          uVar22 = piVar9[1] & uVar10;
          if (uVar18 != uVar22) {
            piVar24 = *(int **)(iVar5 + 0x18);
            if (piVar24[uVar22] == 0) {
              piVar24[uVar22] = (int)piVar12;
            }
            else {
              *piVar12 = *piVar9;
              piVar24 = *(int **)(*(int *)(iVar5 + 0x18) + uVar22 * 4);
              *piVar9 = *piVar24;
              **(undefined4 **)(*(int *)(iVar5 + 0x18) + uVar22 * 4) = piVar9;
              uVar22 = uVar18;
              piVar9 = piVar12;
            }
          }
          uVar18 = uVar22;
          piVar12 = piVar9;
          piVar20 = (int *)*piVar9;
        }
      }
      else {
        if (unaff_r10 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10));
        }
        *(int *)(*(int *)(iVar5 + 0x18) + (int)piVar20 * 4) = iVar5 + 0x20;
        for (piVar9 = (int *)*piVar12; piVar24 = unaff_r4, piVar9 != (int *)0x0;
            piVar9 = (int *)*piVar9) {
          piVar24 = (int *)piVar9[1];
          if (unaff_r10 <= piVar24) {
            piVar24 = (int *)((int)piVar24 - (int)unaff_r10 * ((uint)piVar24 / (uint)unaff_r10));
          }
          if (piVar24 != piVar20) {
            if (*(int *)(*(int *)(iVar5 + 0x18) + (int)piVar24 * 4) == 0) {
              *(int **)(*(int *)(iVar5 + 0x18) + (int)piVar24 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar9;
              *piVar9 = **(int **)(*(int *)(iVar5 + 0x18) + (int)piVar24 * 4);
              **(undefined4 **)(*(int *)(iVar5 + 0x18) + (int)piVar24 * 4) = piVar9;
              piVar24 = piVar20;
              piVar9 = piVar12;
            }
          }
          piVar12 = piVar9;
          piVar20 = piVar24;
        }
      }
    }
  }
  else {
    param_3 = *(int **)((int)register0x00000054 + -0x3c);
    if (param_3 != (int *)0x0) {
      param_4 = (int *)((int)param_4 + 1);
    }
    if (unaff_r6 < param_4) {
      unaff_r6 = param_4;
    }
    if (unaff_r6 != (int *)0x1) goto LAB_0c519d54;
    unaff_r8 = *(int **)(iVar5 + 0x1c);
    if ((int *)0x1 < unaff_r8) {
      unaff_r6 = (int *)0x2;
      goto LAB_0c519e6a;
    }
    puVar15 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar13 = *(int *)(iVar5 + 0x18);
    *(undefined4 **)(iVar5 + 0x18) = puVar15;
    if (iVar13 != 0) {
      unaff_r6 = (int *)0x2;
      goto LAB_0c519d80;
    }
    unaff_r6 = (int *)0x2;
    *puVar15 = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 2;
LAB_0c519da0:
    iVar13 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar15 + iVar13) = 0;
      iVar13 = iVar13 + 4;
      if (iVar13 == (int)unaff_r6 * 4) break;
      puVar15 = *(undefined4 **)(iVar5 + 0x18);
    }
    piVar12 = *(int **)(iVar5 + 0x20);
    if (piVar12 != (int *)0x0) {
      uVar10 = (int)unaff_r6 - 1;
      piVar20 = (int *)piVar12[1];
      if ((uVar10 & (uint)unaff_r6) == 0) {
LAB_0c51a0c8:
        *(int *)(*(int *)(iVar5 + 0x18) + ((uint)piVar20 & uVar10) * 4) = iVar5 + 0x20;
        piVar24 = (int *)*piVar12;
        uVar18 = (uint)piVar20 & uVar10;
        piVar20 = piVar24;
        while (piVar9 = piVar20, piVar9 != (int *)0x0) {
          uVar22 = piVar9[1] & uVar10;
          if (uVar22 != uVar18) {
            piVar24 = *(int **)(iVar5 + 0x18);
            if (piVar24[uVar22] == 0) {
              piVar24[uVar22] = (int)piVar12;
            }
            else {
              *piVar12 = *piVar9;
              piVar24 = *(int **)(*(int *)(iVar5 + 0x18) + uVar22 * 4);
              *piVar9 = *piVar24;
              **(int **)(*(int *)(iVar5 + 0x18) + uVar22 * 4) = (int)piVar9;
              uVar22 = uVar18;
              piVar9 = piVar12;
            }
          }
          uVar18 = uVar22;
          piVar12 = piVar9;
          piVar20 = (int *)*piVar9;
        }
      }
      else {
        if (unaff_r6 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)unaff_r6 * ((uint)piVar20 / (uint)unaff_r6));
        }
        *(int *)(*(int *)(iVar5 + 0x18) + (int)piVar20 * 4) = iVar5 + 0x20;
        piVar24 = (int *)*piVar12;
        for (piVar9 = piVar24; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          piVar25 = (int *)piVar9[1];
          if (unaff_r6 <= piVar25) {
            piVar24 = (int *)((uint)piVar25 / (uint)unaff_r6);
            piVar25 = (int *)((int)piVar25 - (int)unaff_r6 * (int)piVar24);
          }
          if (piVar25 != piVar20) {
            piVar24 = *(int **)(iVar5 + 0x18);
            if (piVar24[(int)piVar25] == 0) {
              piVar24[(int)piVar25] = (int)piVar12;
            }
            else {
              *piVar12 = *piVar9;
              piVar24 = *(int **)(*(int *)(iVar5 + 0x18) + (int)piVar25 * 4);
              *piVar9 = *piVar24;
              **(undefined4 **)(*(int *)(iVar5 + 0x18) + (int)piVar25 * 4) = piVar9;
              piVar25 = piVar20;
              piVar9 = piVar12;
            }
          }
          piVar12 = piVar9;
          piVar20 = piVar25;
        }
      }
    }
  }
LAB_0c519f9a:
  unaff_r8 = *(int **)(iVar5 + 0x1c);
LAB_0c519f9e:
  iVar13 = *(int *)(iVar5 + 0x18);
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
  piVar12 = *(int **)(iVar13 + (int)unaff_r10);
  if (piVar12 == (int *)0x0) {
    iVar11 = *(int *)(iVar5 + 0x20);
    *(undefined4 *)(iVar5 + 0x20) = unaff_r5;
    *unaff_r5 = iVar11;
    *(undefined4 **)(iVar13 + (int)unaff_r10) = (undefined4 *)(iVar5 + 0x20);
    if (*unaff_r5 != 0) {
      piVar12 = *(int **)(*unaff_r5 + 4);
      if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)unaff_r8 - 1U);
      }
      else if (unaff_r8 <= piVar12) {
        piVar12 = (int *)((int)piVar12 - (int)unaff_r8 * ((uint)piVar12 / (uint)unaff_r8));
      }
      *(int **)(*(int *)(iVar5 + 0x18) + (int)piVar12 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar12;
    *piVar12 = (int)unaff_r5;
  }
  *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 1;
LAB_0c519b16:
  piVar12 = (int *)unaff_r9[2];
  bVar7 = *(byte *)(piVar12 + 0x1a);
  uVar10 = ((uint)bVar7 << 0x1e) >> 0x1f;
  if ((int)((uint)bVar7 << 0x1e) < 0) {
LAB_0c519ff6:
    *(byte *)(piVar12 + 0x1a) = bVar7 | 4;
    return 0;
  }
  piVar20 = piVar12 + 2;
  iVar13 = FUN_0c280a18(piVar20);
  if (iVar13 == 0) {
    piVar24 = *(int **)(iVar5 + 0x1c);
    iVar13 = 0;
    if (piVar24 != (int *)0x0) {
      uVar26 = *(uint *)((int)register0x00000054 + -0x30);
      uVar18 = *(uint *)((int)register0x00000054 + -0x2c);
      uVar10 = (uVar18 * 0x5bd1e995 ^ uVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
               ((uVar26 * 0x5bd1e995 ^ uVar26 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
               0x5bd1e995;
      uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
      uVar22 = (int)piVar24 - 1;
      piVar9 = (int *)(uVar10 ^ uVar10 >> 0xf);
      *(uint *)((int)register0x00000054 + -0x38) = (uint)piVar24 & uVar22;
      if (((uint)piVar24 & uVar22) == 0) {
        piVar25 = (int *)((uint)piVar9 & uVar22);
      }
      else {
        piVar25 = piVar9;
        if (piVar24 <= piVar9) {
          piVar25 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
        }
      }
      iVar11 = *(int *)(iVar5 + 0x18);
      puVar15 = *(undefined4 **)(iVar11 + (int)piVar25 * 4);
      if ((puVar15 != (undefined4 *)0x0) && (puVar4 = (uint *)*puVar15, puVar4 != (uint *)0x0)) {
        if (*(int *)((int)register0x00000054 + -0x38) == 0) {
          *(int *)((int)register0x00000054 + -0x34) = iVar11;
          do {
            if (piVar9 == (int *)puVar4[1]) {
              if (uVar18 == puVar4[3] && uVar26 == puVar4[2]) {
                iVar11 = *(int *)((int)register0x00000054 + -0x34);
                uVar10 = *puVar4;
                piVar9 = (int *)(uVar22 & (uint)piVar9);
                goto LAB_0c519bee;
              }
            }
            else if (piVar25 != (int *)(uVar22 & puVar4[1])) break;
            puVar4 = (uint *)*puVar4;
          } while (puVar4 != (uint *)0x0);
        }
        else {
          *(int **)((int)register0x00000054 + -0x34) = piVar20;
          do {
            piVar20 = (int *)puVar4[1];
            if (piVar20 == piVar9) {
              if (uVar18 != puVar4[3] || uVar26 != puVar4[2]) goto LAB_0c519bc2;
              piVar20 = *(int **)((int)register0x00000054 + -0x34);
              uVar10 = *puVar4;
              if (piVar24 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
              }
LAB_0c519bee:
              uVar31 = CONCAT44(iVar11,puVar4);
              unaff_r9 = (int *)((int)piVar9 * 4);
              puVar1 = *(uint **)(iVar11 + (int)piVar9 * 4);
              do {
                puVar27 = puVar1;
                puVar1 = (uint *)*puVar27;
              } while (puVar4 != (uint *)*puVar27);
              if (puVar27 != (uint *)(iVar5 + 0x20)) {
                *(uint *)((int)register0x00000054 + -0x34) = puVar27[1];
                if (*(int *)((int)register0x00000054 + -0x38) != 0) goto LAB_0c51a1aa;
                if (piVar9 == (int *)(uVar22 & *(uint *)((int)register0x00000054 + -0x34))) {
                  if (uVar10 != 0) {
                    piVar25 = *(int **)(uVar10 + 4);
                    goto LAB_0c519c48;
                  }
                }
                else {
                  if (uVar10 != 0) {
                    *(int *)((int)register0x00000054 + -0x34) = *(int *)(uVar10 + 4);
                    goto LAB_0c519c2e;
                  }
LAB_0c519c38:
                  *(undefined4 *)(iVar11 + (int)unaff_r9) = 0;
                  if (*puVar4 != 0) {
                    piVar25 = *(int **)(*puVar4 + 4);
                    goto LAB_0c519c48;
                  }
                }
                goto LAB_0c51a324;
              }
              if (uVar10 == 0) {
                *(undefined4 *)(iVar11 + (int)unaff_r9) = 0;
                if (*puVar4 == 0) goto LAB_0c51a324;
                piVar25 = *(int **)(*puVar4 + 4);
                if (*(int *)((int)register0x00000054 + -0x38) == 0) goto LAB_0c519c48;
                goto LAB_0c51a1e0;
              }
              *(int *)((int)register0x00000054 + -0x34) = *(int *)(uVar10 + 4);
              if (*(int *)((int)register0x00000054 + -0x38) != 0) {
                piVar25 = *(int **)((int)register0x00000054 + -0x34);
                if (piVar24 <= piVar25) goto LAB_0c51a248;
                if (piVar9 == piVar25) goto LAB_0c51a1e0;
                goto LAB_0c51a1d0;
              }
LAB_0c519c2e:
              piVar25 = *(int **)((int)register0x00000054 + -0x34);
              if ((int *)((uint)piVar25 & uVar22) != piVar9) goto LAB_0c519c38;
LAB_0c519c48:
              piVar25 = (int *)((uint)piVar25 & uVar22);
              goto LAB_0c519c4c;
            }
            if (piVar24 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
            }
            if (piVar20 != piVar25) break;
LAB_0c519bc2:
            puVar4 = (uint *)*puVar4;
          } while (puVar4 != (uint *)0x0);
          piVar20 = *(int **)((int)register0x00000054 + -0x34);
        }
      }
    }
    goto LAB_0c519c72;
  }
  iVar13 = 0xaa;
  piVar12 = (int *)0x2cc283e8;
  *(int *)((int)register0x00000054 + -0x4c) = 0x2cd054b0;
  *(int *)((int)register0x00000054 + -0x48) = 0x2cc281bc;
  *(int *)((int)register0x00000054 + -0x54) = 0x2cc28488;
  *(int *)((int)register0x00000054 + -0x50) = 0x2cc283e8;
  piVar9 = (int *)0x2cc282b8;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0xaa;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  puVar27 = (uint *)0xc51a1ab;
  uVar31 = FUN_0ca3dfe4(0x2cc28168,0xaa,uVar10);
LAB_0c51a1aa:
  puVar4 = (uint *)uVar31;
  piVar25 = *(int **)((int)register0x00000054 + -0x34);
  if (piVar25 < piVar24) {
    if (piVar9 == piVar25) goto LAB_0c51a1f2;
LAB_0c51a1bc:
    if (uVar10 == 0) {
LAB_0c51a1d0:
      puVar4 = (uint *)uVar31;
      *(undefined4 *)((int)((ulonglong)uVar31 >> 0x20) + (int)unaff_r9) = 0;
      if (*puVar4 == 0) goto LAB_0c51a324;
      piVar25 = *(int **)(*puVar4 + 4);
    }
    else {
      piVar25 = *(int **)(uVar10 + 4);
      *(int **)((int)register0x00000054 + -0x34) = piVar25;
      if (piVar25 < piVar24) {
        if (piVar25 != piVar9) goto LAB_0c51a1d0;
      }
      else {
LAB_0c51a248:
        puVar4 = (uint *)uVar31;
        if (piVar9 != (int *)((int)piVar25 - (int)piVar24 * ((uint)piVar25 / (uint)piVar24)))
        goto LAB_0c51a1d0;
      }
    }
LAB_0c51a1e0:
    if (piVar24 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar24 * ((uint)piVar25 / (uint)piVar24));
    }
LAB_0c519c4c:
    if (piVar9 != piVar25) {
      *(uint **)(*(int *)(iVar5 + 0x18) + (int)piVar25 * 4) = puVar27;
    }
    uVar10 = *puVar4;
  }
  else {
    if (piVar9 != (int *)((int)piVar25 - (int)piVar24 * ((uint)piVar25 / (uint)piVar24)))
    goto LAB_0c51a1bc;
LAB_0c51a1f2:
    if (uVar10 != 0) {
      piVar25 = *(int **)(uVar10 + 4);
      goto LAB_0c51a1e0;
    }
LAB_0c51a324:
    uVar10 = 0;
  }
  *puVar27 = uVar10;
  *puVar4 = 0;
  *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
  FUN_0c9c1eac(puVar4,0x18);
LAB_0c519c72:
  uVar3 = *(undefined4 *)(*piVar12 + 0x10);
  FUN_0c4c1044(uVar3,*piVar12,piVar12[0x20],piVar12[0x21]);
  piVar12[0x20] = 0;
  piVar12[0x21] = 3;
  if (0 < piVar12[0x22]) {
    uVar6 = extraout_r1;
    piVar24 = piVar12 + 0x22;
    do {
      piVar9 = piVar24 + 2;
      FUN_0c4c1044(uVar3,uVar6,*piVar9,piVar24[3]);
      *piVar9 = 0;
      piVar24[3] = 3;
      iVar13 = iVar13 + 1;
      uVar6 = extraout_r1_00;
      piVar24 = piVar9;
    } while (iVar13 < piVar12[0x22]);
  }
  FUN_0c278508(piVar20,0xc518259);
  return 0;
}


