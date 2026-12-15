// FUN_0c51a374 @ 0xc51a374  (thumb)

undefined4
FUN_0c51a374(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  int *piVar8;
  undefined4 *puVar9;
  byte bVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined4 unaff_r4;
  int iVar15;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar16;
  uint uVar17;
  undefined4 unaff_r8;
  int *piVar18;
  undefined4 unaff_r9;
  uint uVar19;
  undefined4 unaff_r10;
  int unaff_r11;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 in_lr;
  undefined4 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int *piVar28;
  undefined8 uVar29;
  
  puVar24 = (undefined4 *)&stack0xffffffe0;
  iVar6 = FUN_0c4c1a00(param_3,param_4,uRam20103f3c);
  if (param_5 < 1) {
    FUN_0c518268(param_1,0x2cc21754);
    return 0;
  }
code_r0x0c5197ec:
  iVar2 = iVar6;
  puVar24[7] = in_lr;
  puVar24[6] = unaff_r11;
  puVar24[5] = unaff_r10;
  puVar24[4] = unaff_r9;
  puVar24[3] = unaff_r8;
  puVar24[2] = unaff_r7;
  puVar24[1] = unaff_r6;
  *puVar24 = unaff_r5;
  puVar24[-1] = unaff_r4;
  puVar24[-4] = 0;
  puVar24[-3] = 0;
  puVar24[-5] = param_1;
  puVar24[-6] = param_5;
  if (param_5 < 1) {
    return 0;
  }
  iVar6 = FUN_0c4c1948(param_1,puVar24 + -4,*param_6,param_6[1]);
  if (iVar6 == 0) {
    return 0;
  }
  piVar20 = (int *)puVar24[-4];
  iVar6 = puVar24[-3];
  if (piVar20 == (int *)0x0 && iVar6 == 0) {
    return 0;
  }
  uVar13 = (iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           (((int)piVar20 * 0x5bd1e995 ^ (uint)((int)piVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           0xde8f4ca8) * 0x5bd1e995;
  uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
  piVar16 = *(int **)(iVar2 + 0x1c);
  piVar14 = (int *)(uVar13 ^ uVar13 >> 0xf);
  if (piVar16 != (int *)0x0) {
    uVar13 = (int)piVar16 - 1;
    puVar24[-7] = (uint)piVar16 & uVar13;
    if (((uint)piVar16 & uVar13) == 0) {
      piVar18 = (int *)((uint)piVar14 & uVar13);
    }
    else {
      piVar18 = piVar14;
      if (piVar16 <= piVar14) {
        piVar18 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
      }
    }
    piVar8 = *(int **)(iVar2 + 0x18);
    if (((int *)piVar8[(int)piVar18] != (int *)0x0) &&
       (piVar21 = *(int **)piVar8[(int)piVar18], piVar21 != (int *)0x0)) {
      if (puVar24[-7] == 0) {
        do {
          if (piVar14 == (int *)piVar21[1]) {
            if (iVar6 == piVar21[3] && piVar20 == (int *)piVar21[2]) goto code_r0x0c519ac6;
          }
          else if (piVar18 != (int *)((uint)piVar21[1] & uVar13)) goto LAB_0c519864;
          piVar21 = (int *)*piVar21;
          if (piVar21 == (int *)0x0) goto LAB_0c519864;
        } while( true );
      }
      do {
        piVar11 = (int *)piVar21[1];
        if (piVar14 == piVar11) {
          if (iVar6 == piVar21[3] && piVar20 == (int *)piVar21[2]) goto code_r0x0c519996;
        }
        else {
          if (piVar16 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
          }
          if (piVar18 != piVar11) break;
        }
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c519864:
  piVar18 = *(int **)(iVar2 + 0x34);
  piVar16 = *(int **)(iVar2 + 0x30);
  goto LAB_0c519868;
code_r0x0c519ac6:
  if (iVar6 == -1 && piVar20 == (int *)0xffffffff) {
    return 0;
  }
  piVar18 = (int *)((uint)piVar14 & uVar13);
  goto LAB_0c5199b4;
code_r0x0c519996:
  if (iVar6 == -1 && piVar20 == (int *)0xffffffff) {
    return 0;
  }
  piVar18 = piVar14;
  if (piVar16 <= piVar14) {
    piVar18 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
  }
LAB_0c5199b4:
  if (((int *)piVar8[(int)piVar18] != (int *)0x0) &&
     (piVar21 = *(int **)piVar8[(int)piVar18], piVar21 != (int *)0x0)) {
    if (puVar24[-7] == 0) {
      do {
        if (piVar14 == (int *)piVar21[1]) {
          if (iVar6 == piVar21[3] && piVar20 == (int *)piVar21[2]) goto code_r0x0c51a064;
        }
        else if (piVar18 != (int *)((uint)piVar21[1] & uVar13)) goto LAB_0c519fcc;
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) goto LAB_0c519fcc;
      } while( true );
    }
    do {
      piVar11 = (int *)piVar21[1];
      if (piVar14 == piVar11) {
        if (iVar6 == piVar21[3] && piVar20 == (int *)piVar21[2]) goto code_r0x0c519a00;
      }
      else {
        if (piVar16 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar16 * ((uint)piVar11 / (uint)piVar16));
        }
        if (piVar18 != piVar11) break;
      }
      piVar21 = (int *)*piVar21;
      if (piVar21 == (int *)0x0) break;
    } while( true );
  }
LAB_0c519fcc:
  piVar16 = (int *)0x2cc28440;
  puVar24[-0xb] = 0x2cd054b0;
  puVar24[-10] = 0x2cc283c4;
  puVar24[-0xd] = 0x2cc28440;
  puVar24[-0xc] = 0x2cc283e8;
  bVar10 = 0xb8;
  puVar24[-0xe] = 0xa1;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  FUN_0ca3dfe4(0x2cc28168,0xa1,0);
  goto LAB_0c519ff6;
code_r0x0c51a064:
  piVar18 = (int *)((uint)piVar14 & uVar13);
  goto LAB_0c519a0a;
LAB_0c519868:
  do {
    do {
      if (piVar18 == piVar16) {
        if (*(int *)(iVar2 + 0x2c) == 0) {
          puVar24[-0xc] = piVar20;
          puVar24[-0xb] = iVar6;
          puVar24[-0xe] = 0x99;
          FUN_0ca4ef40(6,0,0x2cc28384,0x2cc282b8);
          return 0;
        }
        puVar24[-10] = *(int *)(iVar2 + 0x2c);
        puVar24[-0xe] = 0x96;
        puVar24[-0xc] = piVar20;
        puVar24[-0xb] = iVar6;
        FUN_0ca4ef40(6,0,0x2cc28324,0x2cc282b8);
        uVar4 = FUN_0c5197ec(*(undefined4 *)(iVar2 + 0x2c),puVar24[-5],puVar24[-6],param_6);
        return uVar4;
      }
      piVar8 = piVar16 + 1;
      iVar15 = *piVar16;
      piVar21 = *(int **)(iVar15 + 0x1c);
      piVar16 = piVar8;
    } while (piVar21 == (int *)0x0);
    uVar13 = (int)piVar21 - 1;
    if (((uint)piVar21 & uVar13) == 0) {
      piVar8 = (int *)((uint)piVar14 & uVar13);
    }
    else {
      piVar8 = piVar14;
      if (piVar21 <= piVar14) {
        piVar8 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
      }
    }
    piVar11 = *(int **)(*(int *)(iVar15 + 0x18) + (int)piVar8 * 4);
  } while ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0));
  if (((uint)piVar21 & uVar13) != 0) {
    puVar24[-7] = iVar15;
    do {
      piVar3 = (int *)piVar11[1];
      if (piVar14 == piVar3) {
        if (iVar6 == piVar11[3] && piVar20 == (int *)piVar11[2]) {
          iVar15 = puVar24[-7];
LAB_0c5198cc:
          puVar24[-0xe] = 0x91;
          puVar24[-10] = iVar15;
          puVar24[-0xc] = piVar20;
          puVar24[-0xb] = iVar6;
          FUN_0ca4ef40(6,0,0x2cc282c8,0x2cc282b8);
          uVar4 = FUN_0c5197ec(iVar15,puVar24[-5],puVar24[-6],param_6);
          return uVar4;
        }
      }
      else {
        if (piVar21 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
        }
        if (piVar8 != piVar3) break;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
    goto LAB_0c519868;
  }
  do {
    if (piVar14 == (int *)piVar11[1]) {
      if (iVar6 == piVar11[3] && piVar20 == (int *)piVar11[2]) goto LAB_0c5198cc;
    }
    else if (piVar8 != (int *)(uVar13 & (uint)piVar11[1])) break;
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)0x0);
  goto LAB_0c519868;
code_r0x0c519a00:
  piVar18 = piVar14;
  if (piVar16 <= piVar14) {
    piVar18 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
  }
LAB_0c519a0a:
  piVar21 = (int *)((int)piVar18 << 2);
  if (((int *)piVar8[(int)piVar18] != (int *)0x0) &&
     (piVar11 = *(int **)piVar8[(int)piVar18], piVar11 != (int *)0x0)) {
    if (puVar24[-7] == 0) {
      do {
        if (piVar14 == (int *)piVar11[1]) {
          piVar8 = (int *)piVar11[2];
          piVar3 = piVar11 + 2;
          if (iVar6 == piVar11[3] && piVar20 == piVar8) goto LAB_0c519b16;
        }
        else if (piVar18 != (int *)((uint)piVar11[1] & uVar13)) break;
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
    else {
      do {
        piVar3 = (int *)piVar11[1];
        if (piVar14 == piVar3) {
          piVar8 = (int *)piVar11[2];
          piVar3 = piVar11 + 2;
          if (iVar6 == piVar11[3] && piVar20 == piVar8) goto LAB_0c519b16;
        }
        else {
          if (piVar16 <= piVar3) {
            piVar8 = (int *)((uint)piVar3 / (uint)piVar16);
            piVar3 = (int *)((int)piVar3 - (int)piVar16 * (int)piVar8);
          }
          if (piVar18 != piVar3) break;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  piVar18 = (int *)FUN_0c9c1e5c(0x18);
  piVar3 = piVar18 + 2;
  if (piVar3 != (int *)0x0) {
    iVar6 = puVar24[-3];
    piVar18[2] = puVar24[-4];
    piVar18[3] = iVar6;
    piVar18[4] = 0;
  }
  fVar25 = *(float *)(iVar2 + 0x28);
  fVar27 = (float)(*(int *)(iVar2 + 0x24) + 1);
  fVar26 = (float)piVar16 * fVar25;
  piVar18[1] = (int)piVar14;
  *piVar18 = 0;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
    iVar6 = *(int *)(iVar2 + 0x18);
    goto LAB_0c519d16;
  }
  fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
  piVar12 = (int *)((int)piVar16 * 2);
  if (piVar16 < (int *)0x3) {
    if (piVar11 < (int *)((int)piVar12 + 1)) {
      piVar11 = (int *)((int)piVar12 + 1);
    }
LAB_0c519d54:
    piVar12 = (int *)((int)piVar11 + -1);
    if (((uint)piVar12 & (uint)piVar11) != 0) {
      piVar11 = (int *)FUN_0c9b1a94(piVar11);
    }
    piVar16 = *(int **)(iVar2 + 0x1c);
    if (piVar16 < piVar11) {
      if ((int *)0x3fffffff < piVar11) goto LAB_0c51a328;
      puVar9 = (undefined4 *)FUN_0c9c1e5c((int)piVar11 << 2);
      iVar6 = *(int *)(iVar2 + 0x18);
      *(undefined4 **)(iVar2 + 0x18) = puVar9;
      if (iVar6 != 0) {
LAB_0c519d80:
        FUN_0c9c1eac(iVar6,*(int *)(iVar2 + 0x1c) << 2);
        puVar9 = *(undefined4 **)(iVar2 + 0x18);
      }
      uVar13 = 0;
      *(int **)(iVar2 + 0x1c) = piVar11;
      *puVar9 = 0;
      if (piVar11 == (int *)0x1) {
        piVar16 = *(int **)(iVar2 + 0x20);
        if (piVar16 == (int *)0x0) goto LAB_0c519f9a;
        piVar8 = (int *)piVar16[1];
        goto LAB_0c51a0c8;
      }
      puVar9 = *(undefined4 **)(iVar2 + 0x18);
      goto LAB_0c519da0;
    }
LAB_0c519e6a:
    if (piVar16 <= piVar11) goto LAB_0c519f9e;
    fVar25 = (float)FPRoundInt((float)*(uint *)(iVar2 + 0x24) / *(float *)(iVar2 + 0x28),0x20,1,0);
    piVar28 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    piVar21 = piVar11;
    if ((piVar16 < (int *)0x3) ||
       (piVar12 = (int *)((int)piVar16 + -1), ((uint)piVar12 & (uint)piVar16) != 0)) {
      piVar28 = (int *)FUN_0c9b1a94();
      if (piVar11 < piVar28) {
LAB_0c519ec8:
        piVar21 = piVar28;
        if (piVar16 <= piVar28) goto LAB_0c519f9a;
      }
      else {
LAB_0c51a090:
        if (piVar11 == (int *)0x0) {
          iVar6 = *(int *)(iVar2 + 0x18);
          *(undefined4 *)(iVar2 + 0x18) = 0;
          if (iVar6 != 0) {
            FUN_0c9c1eac(iVar6,*(int *)(iVar2 + 0x1c) << 2);
            iVar6 = *(int *)(iVar2 + 0x18);
          }
          piVar16 = (int *)0x0;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          goto LAB_0c519fc0;
        }
      }
LAB_0c519ecc:
      if ((int *)0x3fffffff < piVar21) {
LAB_0c51a328:
        uVar4 = 0xc51a32d;
        param_1 = FUN_0ca47fd4();
        puVar24[-0xf] = uVar4;
        puVar24[-0x10] = piVar21;
        puVar24[-0x11] = piVar3;
        puVar24[-0x12] = piVar16;
        puVar24[-0x13] = puVar24 + -8;
        puVar24[-0x14] = piVar11;
        puVar24[-0x15] = piVar18;
        puVar9 = puVar24 + -0x16;
        *puVar9 = piVar14;
        param_5 = puVar24[-0xe];
        param_6 = (undefined4 *)puVar24[-0xd];
        iVar6 = FUN_0c4c1a00(piVar8,piVar12,uRam20103f3c);
        if (param_5 < 1) {
          FUN_0c518268(param_1,0x2cc21770);
          return 0;
        }
        unaff_r4 = *puVar9;
        unaff_r5 = puVar24[-0x15];
        unaff_r6 = puVar24[-0x14];
        unaff_r7 = puVar24[-0x13];
        unaff_r8 = puVar24[-0x12];
        unaff_r9 = puVar24[-0x11];
        unaff_r10 = puVar24[-0x10];
        in_lr = puVar24[-0xf];
        unaff_r11 = iVar2;
        puVar24 = puVar9;
        goto code_r0x0c5197ec;
      }
    }
    else {
      if ((int *)0x1 < piVar28) {
        piVar12 = (int *)(0x20 - LZCOUNT((int)piVar28 + -1));
        piVar28 = (int *)(1 << ((uint)piVar12 & 0xff));
        if (piVar11 < piVar28) goto LAB_0c519ec8;
        goto LAB_0c519ecc;
      }
      if (piVar28 <= piVar11) goto LAB_0c51a090;
      piVar21 = (int *)0x1;
    }
    puVar9 = (undefined4 *)FUN_0c9c1e5c((int)piVar21 * 4);
    iVar6 = *(int *)(iVar2 + 0x18);
    *(undefined4 **)(iVar2 + 0x18) = puVar9;
    if (iVar6 == 0) {
      *(int **)(iVar2 + 0x1c) = piVar21;
    }
    else {
      FUN_0c9c1eac(iVar6,*(int *)(iVar2 + 0x1c) << 2);
      puVar9 = *(undefined4 **)(iVar2 + 0x18);
      *(int **)(iVar2 + 0x1c) = piVar21;
    }
    uVar13 = 0;
    *puVar9 = 0;
    if (piVar21 == (int *)0x1) {
      piVar16 = *(int **)(iVar2 + 0x20);
      if (piVar16 == (int *)0x0) goto LAB_0c519f9a;
      piVar8 = (int *)piVar16[1];
      goto LAB_0c51a284;
    }
    iVar6 = 4;
    do {
      *(undefined4 *)(*(int *)(iVar2 + 0x18) + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)piVar21 * 4 != iVar6);
    piVar16 = *(int **)(iVar2 + 0x20);
    if (piVar16 != (int *)0x0) {
      uVar13 = (int)piVar21 - 1;
      piVar8 = (int *)piVar16[1];
      if ((uVar13 & (uint)piVar21) == 0) {
LAB_0c51a284:
        *(int *)(*(int *)(iVar2 + 0x18) + ((uint)piVar8 & uVar13) * 4) = iVar2 + 0x20;
        piVar20 = (int *)*piVar16;
        uVar17 = (uint)piVar8 & uVar13;
        piVar8 = piVar20;
        while (piVar21 = piVar8, piVar21 != (int *)0x0) {
          uVar19 = piVar21[1] & uVar13;
          if (uVar17 != uVar19) {
            piVar20 = *(int **)(iVar2 + 0x18);
            if (piVar20[uVar19] == 0) {
              piVar20[uVar19] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar21;
              piVar20 = *(int **)(*(int *)(iVar2 + 0x18) + uVar19 * 4);
              *piVar21 = *piVar20;
              **(undefined4 **)(*(int *)(iVar2 + 0x18) + uVar19 * 4) = piVar21;
              uVar19 = uVar17;
              piVar21 = piVar16;
            }
          }
          uVar17 = uVar19;
          piVar16 = piVar21;
          piVar8 = (int *)*piVar21;
        }
      }
      else {
        if (piVar21 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
        }
        *(int *)(*(int *)(iVar2 + 0x18) + (int)piVar8 * 4) = iVar2 + 0x20;
        for (piVar11 = (int *)*piVar16; piVar20 = piVar14, piVar11 != (int *)0x0;
            piVar11 = (int *)*piVar11) {
          piVar20 = (int *)piVar11[1];
          if (piVar21 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar21 * ((uint)piVar20 / (uint)piVar21));
          }
          if (piVar20 != piVar8) {
            if (*(int *)(*(int *)(iVar2 + 0x18) + (int)piVar20 * 4) == 0) {
              *(int **)(*(int *)(iVar2 + 0x18) + (int)piVar20 * 4) = piVar16;
            }
            else {
              *piVar16 = *piVar11;
              *piVar11 = **(int **)(*(int *)(iVar2 + 0x18) + (int)piVar20 * 4);
              **(undefined4 **)(*(int *)(iVar2 + 0x18) + (int)piVar20 * 4) = piVar11;
              piVar20 = piVar8;
              piVar11 = piVar16;
            }
          }
          piVar16 = piVar11;
          piVar8 = piVar20;
        }
      }
    }
  }
  else {
    piVar8 = (int *)puVar24[-7];
    if (piVar8 != (int *)0x0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    if (piVar11 < piVar12) {
      piVar11 = piVar12;
    }
    if (piVar11 != (int *)0x1) goto LAB_0c519d54;
    piVar16 = *(int **)(iVar2 + 0x1c);
    if ((int *)0x1 < piVar16) {
      piVar11 = (int *)0x2;
      goto LAB_0c519e6a;
    }
    puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar6 = *(int *)(iVar2 + 0x18);
    *(undefined4 **)(iVar2 + 0x18) = puVar9;
    if (iVar6 != 0) {
      piVar11 = (int *)0x2;
      goto LAB_0c519d80;
    }
    piVar11 = (int *)0x2;
    *puVar9 = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 2;
LAB_0c519da0:
    iVar6 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar9 + iVar6) = 0;
      iVar6 = iVar6 + 4;
      if (iVar6 == (int)piVar11 * 4) break;
      puVar9 = *(undefined4 **)(iVar2 + 0x18);
    }
    piVar16 = *(int **)(iVar2 + 0x20);
    if (piVar16 != (int *)0x0) {
      uVar13 = (int)piVar11 - 1;
      piVar8 = (int *)piVar16[1];
      if ((uVar13 & (uint)piVar11) == 0) {
LAB_0c51a0c8:
        *(int *)(*(int *)(iVar2 + 0x18) + ((uint)piVar8 & uVar13) * 4) = iVar2 + 0x20;
        piVar20 = (int *)*piVar16;
        uVar17 = (uint)piVar8 & uVar13;
        piVar8 = piVar20;
        while (piVar21 = piVar8, piVar21 != (int *)0x0) {
          uVar19 = piVar21[1] & uVar13;
          if (uVar19 != uVar17) {
            piVar20 = *(int **)(iVar2 + 0x18);
            if (piVar20[uVar19] == 0) {
              piVar20[uVar19] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar21;
              piVar20 = *(int **)(*(int *)(iVar2 + 0x18) + uVar19 * 4);
              *piVar21 = *piVar20;
              **(int **)(*(int *)(iVar2 + 0x18) + uVar19 * 4) = (int)piVar21;
              uVar19 = uVar17;
              piVar21 = piVar16;
            }
          }
          uVar17 = uVar19;
          piVar16 = piVar21;
          piVar8 = (int *)*piVar21;
        }
      }
      else {
        if (piVar11 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
        }
        *(int *)(*(int *)(iVar2 + 0x18) + (int)piVar8 * 4) = iVar2 + 0x20;
        piVar20 = (int *)*piVar16;
        for (piVar21 = piVar20; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          piVar12 = (int *)piVar21[1];
          if (piVar11 <= piVar12) {
            piVar20 = (int *)((uint)piVar12 / (uint)piVar11);
            piVar12 = (int *)((int)piVar12 - (int)piVar11 * (int)piVar20);
          }
          if (piVar12 != piVar8) {
            piVar20 = *(int **)(iVar2 + 0x18);
            if (piVar20[(int)piVar12] == 0) {
              piVar20[(int)piVar12] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar21;
              piVar20 = *(int **)(*(int *)(iVar2 + 0x18) + (int)piVar12 * 4);
              *piVar21 = *piVar20;
              **(undefined4 **)(*(int *)(iVar2 + 0x18) + (int)piVar12 * 4) = piVar21;
              piVar12 = piVar8;
              piVar21 = piVar16;
            }
          }
          piVar16 = piVar21;
          piVar8 = piVar12;
        }
      }
    }
  }
LAB_0c519f9a:
  piVar16 = *(int **)(iVar2 + 0x1c);
LAB_0c519f9e:
  iVar6 = *(int *)(iVar2 + 0x18);
  if (((int)piVar16 - 1U & (uint)piVar16) == 0) {
    piVar14 = (int *)((uint)piVar14 & (int)piVar16 - 1U);
LAB_0c519fc0:
    piVar21 = (int *)((int)piVar14 << 2);
  }
  else {
    if (piVar14 < piVar16) goto LAB_0c519fc0;
    piVar21 = (int *)(((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16)) * 4);
  }
LAB_0c519d16:
  piVar14 = *(int **)(iVar6 + (int)piVar21);
  if (piVar14 == (int *)0x0) {
    iVar15 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x20) = piVar18;
    *piVar18 = iVar15;
    *(undefined4 **)(iVar6 + (int)piVar21) = (undefined4 *)(iVar2 + 0x20);
    if (*piVar18 != 0) {
      piVar14 = *(int **)(*piVar18 + 4);
      if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
        piVar14 = (int *)((uint)piVar14 & (int)piVar16 - 1U);
      }
      else if (piVar16 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
      }
      *(int **)(*(int *)(iVar2 + 0x18) + (int)piVar14 * 4) = piVar18;
    }
  }
  else {
    *piVar18 = *piVar14;
    *piVar14 = (int)piVar18;
  }
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
LAB_0c519b16:
  piVar16 = (int *)piVar3[2];
  bVar10 = *(byte *)(piVar16 + 0x1a);
  uVar13 = ((uint)bVar10 << 0x1e) >> 0x1f;
  if ((int)((uint)bVar10 << 0x1e) < 0) {
LAB_0c519ff6:
    *(byte *)(piVar16 + 0x1a) = bVar10 | 4;
    return 0;
  }
  piVar14 = piVar16 + 2;
  iVar6 = FUN_0c280a18(piVar14);
  if (iVar6 == 0) {
    piVar20 = *(int **)(iVar2 + 0x1c);
    iVar6 = 0;
    if (piVar20 != (int *)0x0) {
      uVar22 = puVar24[-4];
      uVar17 = puVar24[-3];
      uVar13 = (uVar17 * 0x5bd1e995 ^ uVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
               ((uVar22 * 0x5bd1e995 ^ uVar22 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
               0x5bd1e995;
      uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      uVar19 = (int)piVar20 - 1;
      piVar18 = (int *)(uVar13 ^ uVar13 >> 0xf);
      puVar24[-6] = (uint)piVar20 & uVar19;
      if (((uint)piVar20 & uVar19) == 0) {
        piVar8 = (int *)((uint)piVar18 & uVar19);
      }
      else {
        piVar8 = piVar18;
        if (piVar20 <= piVar18) {
          piVar8 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
        }
      }
      iVar15 = *(int *)(iVar2 + 0x18);
      puVar9 = *(undefined4 **)(iVar15 + (int)piVar8 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (puVar5 = (uint *)*puVar9, puVar5 != (uint *)0x0)) {
        if (puVar24[-6] == 0) {
          puVar24[-5] = iVar15;
          do {
            if (piVar18 == (int *)puVar5[1]) {
              if (uVar17 == puVar5[3] && uVar22 == puVar5[2]) {
                iVar15 = puVar24[-5];
                uVar13 = *puVar5;
                piVar18 = (int *)(uVar19 & (uint)piVar18);
                goto LAB_0c519bee;
              }
            }
            else if (piVar8 != (int *)(uVar19 & puVar5[1])) break;
            puVar5 = (uint *)*puVar5;
          } while (puVar5 != (uint *)0x0);
        }
        else {
          puVar24[-5] = piVar14;
          do {
            piVar14 = (int *)puVar5[1];
            if (piVar14 == piVar18) {
              if (uVar17 != puVar5[3] || uVar22 != puVar5[2]) goto LAB_0c519bc2;
              piVar14 = (int *)puVar24[-5];
              uVar13 = *puVar5;
              if (piVar20 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
              }
LAB_0c519bee:
              uVar29 = CONCAT44(iVar15,puVar5);
              piVar3 = (int *)((int)piVar18 * 4);
              puVar1 = *(uint **)(iVar15 + (int)piVar18 * 4);
              do {
                puVar23 = puVar1;
                puVar1 = (uint *)*puVar23;
              } while (puVar5 != (uint *)*puVar23);
              if (puVar23 != (uint *)(iVar2 + 0x20)) {
                puVar24[-5] = puVar23[1];
                if (puVar24[-6] != 0) goto LAB_0c51a1aa;
                if (piVar18 == (int *)(uVar19 & puVar24[-5])) {
                  if (uVar13 != 0) {
                    piVar8 = *(int **)(uVar13 + 4);
                    goto LAB_0c519c48;
                  }
                }
                else {
                  if (uVar13 != 0) {
                    puVar24[-5] = *(undefined4 *)(uVar13 + 4);
                    goto LAB_0c519c2e;
                  }
LAB_0c519c38:
                  *(undefined4 *)(iVar15 + (int)piVar3) = 0;
                  if (*puVar5 != 0) {
                    piVar8 = *(int **)(*puVar5 + 4);
                    goto LAB_0c519c48;
                  }
                }
                goto LAB_0c51a324;
              }
              if (uVar13 == 0) {
                *(undefined4 *)(iVar15 + (int)piVar3) = 0;
                if (*puVar5 == 0) goto LAB_0c51a324;
                piVar8 = *(int **)(*puVar5 + 4);
                if (puVar24[-6] == 0) goto LAB_0c519c48;
                goto LAB_0c51a1e0;
              }
              puVar24[-5] = *(undefined4 *)(uVar13 + 4);
              if (puVar24[-6] != 0) {
                piVar8 = (int *)puVar24[-5];
                if (piVar20 <= piVar8) goto LAB_0c51a248;
                if (piVar18 == piVar8) goto LAB_0c51a1e0;
                goto LAB_0c51a1d0;
              }
LAB_0c519c2e:
              piVar8 = (int *)puVar24[-5];
              if ((int *)((uint)piVar8 & uVar19) != piVar18) goto LAB_0c519c38;
LAB_0c519c48:
              piVar8 = (int *)((uint)piVar8 & uVar19);
              goto LAB_0c519c4c;
            }
            if (piVar20 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
            }
            if (piVar14 != piVar8) break;
LAB_0c519bc2:
            puVar5 = (uint *)*puVar5;
          } while (puVar5 != (uint *)0x0);
          piVar14 = (int *)puVar24[-5];
        }
      }
    }
    goto LAB_0c519c72;
  }
  iVar6 = 0xaa;
  piVar16 = (int *)0x2cc283e8;
  puVar24[-0xb] = 0x2cd054b0;
  puVar24[-10] = 0x2cc281bc;
  puVar24[-0xd] = 0x2cc28488;
  puVar24[-0xc] = 0x2cc283e8;
  piVar18 = (int *)0x2cc282b8;
  puVar24[-0xe] = 0xaa;
  FUN_0ca4ef40(3,0,0x2cc1ec64);
  puVar23 = (uint *)0xc51a1ab;
  uVar29 = FUN_0ca3dfe4(0x2cc28168,0xaa,uVar13);
LAB_0c51a1aa:
  puVar5 = (uint *)uVar29;
  piVar8 = (int *)puVar24[-5];
  if (piVar8 < piVar20) {
    if (piVar18 == piVar8) goto LAB_0c51a1f2;
LAB_0c51a1bc:
    if (uVar13 == 0) {
LAB_0c51a1d0:
      puVar5 = (uint *)uVar29;
      *(undefined4 *)((int)((ulonglong)uVar29 >> 0x20) + (int)piVar3) = 0;
      if (*puVar5 == 0) goto LAB_0c51a324;
      piVar8 = *(int **)(*puVar5 + 4);
    }
    else {
      piVar8 = *(int **)(uVar13 + 4);
      puVar24[-5] = piVar8;
      if (piVar8 < piVar20) {
        if (piVar8 != piVar18) goto LAB_0c51a1d0;
      }
      else {
LAB_0c51a248:
        puVar5 = (uint *)uVar29;
        if (piVar18 != (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20)))
        goto LAB_0c51a1d0;
      }
    }
LAB_0c51a1e0:
    if (piVar20 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20));
    }
LAB_0c519c4c:
    if (piVar18 != piVar8) {
      *(uint **)(*(int *)(iVar2 + 0x18) + (int)piVar8 * 4) = puVar23;
    }
    uVar13 = *puVar5;
  }
  else {
    if (piVar18 != (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20)))
    goto LAB_0c51a1bc;
LAB_0c51a1f2:
    if (uVar13 != 0) {
      piVar8 = *(int **)(uVar13 + 4);
      goto LAB_0c51a1e0;
    }
LAB_0c51a324:
    uVar13 = 0;
  }
  *puVar23 = uVar13;
  *puVar5 = 0;
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
  FUN_0c9c1eac(puVar5,0x18);
LAB_0c519c72:
  uVar4 = *(undefined4 *)(*piVar16 + 0x10);
  FUN_0c4c1044(uVar4,*piVar16,piVar16[0x20],piVar16[0x21]);
  piVar16[0x20] = 0;
  piVar16[0x21] = 3;
  if (0 < piVar16[0x22]) {
    uVar7 = extraout_r1;
    piVar20 = piVar16 + 0x22;
    do {
      piVar18 = piVar20 + 2;
      FUN_0c4c1044(uVar4,uVar7,*piVar18,piVar20[3]);
      *piVar18 = 0;
      piVar20[3] = 3;
      iVar6 = iVar6 + 1;
      uVar7 = extraout_r1_00;
      piVar20 = piVar18;
    } while (iVar6 < piVar16[0x22]);
  }
  FUN_0c278508(piVar14,0xc518259);
  return 0;
}


