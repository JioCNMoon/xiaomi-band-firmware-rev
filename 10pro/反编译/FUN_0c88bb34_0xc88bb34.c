// FUN_0c88bb34 @ 0xc88bb34  (thumb)

int * FUN_0c88bb34(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  int iStack_14c;
  uint *puStack_148;
  int *piStack_144;
  uint *puStack_13c;
  uint *puStack_138;
  uint *puStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  uint *puStack_128;
  uint uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  uint *puStack_114;
  uint *puStack_110;
  int *piStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint *puStack_fc;
  int iStack_f8;
  int iStack_f4;
  int aiStack_f0 [2];
  uint uStack_e8;
  uint *puStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int iStack_a8;
  uint uStack_98;
  uint uStack_94;
  int aiStack_80 [4];
  int *piStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined *puStack_30;
  int iStack_2c;
  
  uVar15 = *(uint *)(param_1 + 0x54);
  if (uVar15 != 0) {
    uVar18 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             0xde8f4ca8) * 0x5bd1e995;
    uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar6 = uVar15 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    if ((uVar15 & uVar6) == 0) {
      uVar9 = uVar18 & uVar6;
    }
    else {
      uVar9 = uVar18;
      if (uVar15 <= uVar18) {
        uVar9 = uVar18 - uVar15 * (uVar18 / uVar15);
      }
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x50) + uVar9 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      if ((uVar15 & uVar6) == 0) {
        do {
          if (uVar18 == piVar1[1]) {
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
              return (int *)0x2;
            }
          }
          else if ((uVar6 & piVar1[1]) != uVar9) break;
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)0x0);
      }
      else {
        uVar6 = piVar1[1];
        if (uVar18 == uVar6) goto LAB_0c88bd08;
        while( true ) {
          if (uVar15 <= uVar6) {
            uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
          }
          if (uVar9 != uVar6) break;
          while( true ) {
            piVar1 = (int *)*piVar1;
            if (piVar1 == (int *)0x0) goto LAB_0c88bb4a;
            uVar6 = piVar1[1];
            if (uVar18 != uVar6) break;
LAB_0c88bd08:
            if (param_4 == piVar1[3] && param_3 == piVar1[2]) {
              return (int *)0x2;
            }
          }
        }
      }
    }
  }
LAB_0c88bb4a:
  iVar5 = *(int *)(param_5 + 8);
  iVar8 = *(int *)(param_5 + 0xc);
  iStack_40 = param_3;
  iStack_3c = param_4;
  iStack_38 = iVar5;
  iStack_34 = iVar8;
  piVar1 = (int *)FUN_0c689664(0x20);
  piVar2 = piVar1 + 2;
  if (piVar2 != (int *)0x0) {
    piVar1[2] = param_3;
    piVar1[3] = param_4;
    piVar1[4] = param_3;
    piVar1[5] = param_4;
    piVar1[6] = iVar5;
    piVar1[7] = iStack_34;
    iStack_40 = param_3;
    iStack_3c = param_4;
    iStack_38 = iVar5;
  }
  uVar6 = 0x5bd1e995;
  uVar18 = *(uint *)(param_1 + 0x54);
  *piVar1 = 0;
  uVar15 = ((piVar1[2] * 0x5bd1e995 ^ (uint)(piVar1[2] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           0xde8f4ca8) * 0x5bd1e995;
  uVar9 = (piVar1[3] * 0x5bd1e995 ^ (uint)(piVar1[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar15;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
  piVar1[1] = uVar9 ^ uVar9 >> 0xf;
  uVar15 = (piVar1[3] * 0x5bd1e995 ^ (uint)(piVar1[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar15;
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  piVar1[1] = uVar15;
  if (uVar18 == 0) {
    fVar23 = *(float *)(param_1 + 0x60);
    fVar24 = fVar23 * 0.0;
    fVar25 = (float)(*(int *)(param_1 + 0x5c) + 1);
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      uVar9 = 1;
    }
    else {
      uVar15 = 0;
LAB_0c88be54:
      uVar9 = uVar15 + 1;
    }
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
    if (uVar15 < uVar9) {
      uVar15 = uVar9;
    }
    if (uVar15 == 1) {
      if (1 < uVar18) {
        uVar15 = 2;
        goto LAB_0c88c02c;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar10;
      if (iVar5 != 0) {
        uVar15 = 2;
LAB_0c88bdc0:
        FUN_0c688864(iVar5,*(int *)(param_1 + 0x54) << 2);
        puVar10 = *(undefined4 **)(param_1 + 0x50);
        goto LAB_0c88bdca;
      }
      uVar15 = 2;
      *puVar10 = 0;
      *(undefined4 *)(param_1 + 0x54) = 2;
LAB_0c88bdd8:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar10 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if (uVar15 * 4 - iVar5 == 0) break;
        puVar10 = *(undefined4 **)(param_1 + 0x50);
      }
      piVar2 = *(int **)(param_1 + 0x58);
      if (piVar2 != (int *)0x0) {
        uVar18 = uVar15 - 1;
        uVar6 = piVar2[1];
        if ((uVar18 & uVar15) == 0) goto LAB_0c88c10c;
        if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        *(int *)(*(int *)(param_1 + 0x50) + uVar6 * 4) = param_1 + 0x58;
        for (piVar20 = (int *)*piVar2; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          uVar18 = piVar20[1];
          if (uVar15 <= uVar18) {
            uVar18 = uVar18 - uVar15 * (uVar18 / uVar15);
          }
          if (uVar18 != uVar6) {
            if (*(int *)(*(int *)(param_1 + 0x50) + uVar18 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x50) + uVar18 * 4) = piVar2;
            }
            else {
              *piVar2 = *piVar20;
              *piVar20 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar18 * 4);
              **(int **)(*(int *)(param_1 + 0x50) + uVar18 * 4) = (int)piVar20;
              piVar20 = piVar2;
              uVar18 = uVar6;
            }
          }
          piVar2 = piVar20;
          uVar6 = uVar18;
        }
      }
LAB_0c88be6e:
      uVar18 = *(uint *)(param_1 + 0x54);
    }
    else {
LAB_0c88bd9c:
      uVar16 = uVar15 - 1;
      if ((uVar16 & uVar15) != 0) {
        uVar15 = FUN_0c14b6ec(uVar15);
        uVar18 = *(uint *)(param_1 + 0x54);
      }
      if (uVar18 < uVar15) {
        if (0x3fffffff < uVar15) goto LAB_0c88c2aa;
        puVar10 = (undefined4 *)FUN_0c689664(uVar15 << 2);
        iVar5 = *(int *)(param_1 + 0x50);
        *(undefined4 **)(param_1 + 0x50) = puVar10;
        if (iVar5 != 0) goto LAB_0c88bdc0;
LAB_0c88bdca:
        uVar18 = 0;
        *(uint *)(param_1 + 0x54) = uVar15;
        *puVar10 = 0;
        if (uVar15 != 1) {
          puVar10 = *(undefined4 **)(param_1 + 0x50);
          goto LAB_0c88bdd8;
        }
        piVar2 = *(int **)(param_1 + 0x58);
        if (piVar2 != (int *)0x0) {
          uVar6 = piVar2[1];
LAB_0c88c10c:
          *(int *)(*(int *)(param_1 + 0x50) + (uVar18 & uVar6) * 4) = param_1 + 0x58;
          uVar15 = uVar18 & uVar6;
          piVar20 = (int *)*piVar2;
          while (piVar3 = piVar20, piVar3 != (int *)0x0) {
            uVar6 = piVar3[1] & uVar18;
            if (uVar6 != uVar15) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar6 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar6 * 4) = piVar2;
              }
              else {
                *piVar2 = *piVar3;
                *piVar3 = **(int **)(*(int *)(param_1 + 0x50) + uVar6 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar6 * 4) = piVar3;
                piVar3 = piVar2;
                uVar6 = uVar15;
              }
            }
            uVar15 = uVar6;
            piVar2 = piVar3;
            piVar20 = (int *)*piVar3;
          }
        }
        goto LAB_0c88be6e;
      }
LAB_0c88c02c:
      uVar16 = uVar15;
      if (uVar16 < uVar18) {
        fVar23 = *(float *)(param_1 + 0x60);
        uVar9 = *(uint *)(param_1 + 0x5c);
        goto LAB_0c88c038;
      }
    }
    uStack_98 = uVar18 - 1;
    uVar15 = piVar1[1];
    uStack_94 = uVar18 & uStack_98;
    iVar5 = *(int *)(param_1 + 0x50);
LAB_0c88be84:
    if (uStack_94 == 0) goto LAB_0c88bf78;
    if (uVar18 <= uVar15) {
      uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
    }
    piVar2 = *(int **)(iVar5 + uVar15 * 4);
  }
  else {
    uStack_98 = uVar18 - 1;
    uStack_94 = uVar18 & uStack_98;
    if (uStack_94 == 0) {
      uVar6 = uVar15 & uStack_98;
    }
    else {
      uVar6 = uVar15;
      if (uVar18 <= uVar15) {
        uVar6 = uVar15 - uVar18 * (uVar15 / uVar18);
      }
    }
    iVar5 = *(int *)(param_1 + 0x50);
    puVar10 = *(undefined4 **)(iVar5 + uVar6 * 4);
    if ((puVar10 != (undefined4 *)0x0) && (piVar20 = (int *)*puVar10, piVar20 != (int *)0x0)) {
      if (uStack_94 == 0) {
        do {
          if (uVar15 == piVar20[1]) {
            if (piVar20[3] == piVar1[3] && piVar20[2] == *piVar2) goto LAB_0c88c0f2;
          }
          else if (uVar6 != (piVar20[1] & uStack_98)) break;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
      else {
        do {
          uVar9 = piVar20[1];
          if (uVar15 == uVar9) {
            if (piVar1[3] == piVar20[3] && *piVar2 == piVar20[2]) goto LAB_0c88c0f2;
          }
          else {
            if (uVar18 <= uVar9) {
              uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
            }
            if (uVar6 != uVar9) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
    }
    uVar9 = *(uint *)(param_1 + 0x5c);
    fVar23 = *(float *)(param_1 + 0x60);
    uVar6 = uVar9 + 1;
    fVar25 = (float)uVar6;
    fVar24 = (float)uVar18 * fVar23;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto LAB_0c88be84;
    uVar15 = uVar18 * 2;
    if (uVar18 < 3) goto LAB_0c88be54;
    fVar24 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    uVar6 = (uint)(0.0 < fVar24) * (int)fVar24;
    if ((uStack_98 & uVar18) != 0) {
      uVar15 = uVar15 + 1;
    }
    if (uVar15 < uVar6) {
      uVar15 = uVar6;
    }
    if (uVar15 != 1) goto LAB_0c88bd9c;
    uVar16 = 2;
LAB_0c88c038:
    fVar23 = (float)FPRoundInt((float)uVar9 / fVar23,0x20,1,0);
    uVar15 = (uint)(0.0 < fVar23) * (int)fVar23;
    if ((2 < uVar18) && ((uVar18 - 1 & uVar18) == 0)) {
      if (1 < uVar15) {
        uVar6 = 0x20 - LZCOUNT(uVar15 - 1);
        uVar15 = 1 << (uVar6 & 0xff);
        if (uVar16 < uVar15) goto LAB_0c88c178;
        goto LAB_0c88c17e;
      }
      if (uVar15 < uVar16 || uVar15 - uVar16 == 0) goto LAB_0c88bf4c;
      uVar16 = 1;
LAB_0c88c186:
      puVar10 = (undefined4 *)FUN_0c689664(uVar16 * 4);
      iVar5 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar10;
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x54) = uVar16;
      }
      else {
        FUN_0c688864(iVar5,*(int *)(param_1 + 0x54) << 2);
        puVar10 = *(undefined4 **)(param_1 + 0x50);
        *(uint *)(param_1 + 0x54) = uVar16;
      }
      uVar15 = 0;
      *puVar10 = 0;
      if (uVar16 == 1) {
        piVar2 = *(int **)(param_1 + 0x58);
        if (piVar2 != (int *)0x0) {
          uVar18 = piVar2[1];
LAB_0c88c25e:
          *(int *)(*(int *)(param_1 + 0x50) + (uVar15 & uVar18) * 4) = param_1 + 0x58;
          uVar18 = uVar15 & uVar18;
          piVar20 = (int *)*piVar2;
          while (piVar3 = piVar20, piVar3 != (int *)0x0) {
            uVar6 = piVar3[1] & uVar15;
            if (uVar6 != uVar18) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar6 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar6 * 4) = piVar2;
              }
              else {
                *piVar2 = *piVar3;
                *piVar3 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar6 * 4);
                **(int **)(*(int *)(param_1 + 0x50) + uVar6 * 4) = (int)piVar3;
                piVar3 = piVar2;
                uVar6 = uVar18;
              }
            }
            uVar18 = uVar6;
            piVar2 = piVar3;
            piVar20 = (int *)*piVar3;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (uVar16 * 4 - iVar5 != 0);
        piVar2 = *(int **)(param_1 + 0x58);
        if (piVar2 != (int *)0x0) {
          uVar15 = uVar16 - 1;
          uVar18 = piVar2[1];
          if ((uVar16 & uVar15) == 0) goto LAB_0c88c25e;
          if (uVar16 <= uVar18) {
            uVar18 = uVar18 - uVar16 * (uVar18 / uVar16);
          }
          *(int *)(*(int *)(param_1 + 0x50) + uVar18 * 4) = param_1 + 0x58;
          for (piVar20 = (int *)*piVar2; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            uVar15 = piVar20[1];
            if (uVar16 <= uVar15) {
              uVar15 = uVar15 - uVar16 * (uVar15 / uVar16);
            }
            if (uVar15 != uVar18) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar15 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar15 * 4) = piVar2;
              }
              else {
                *piVar2 = *piVar20;
                *piVar20 = **(int **)(*(int *)(param_1 + 0x50) + uVar15 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar15 * 4) = piVar20;
                piVar20 = piVar2;
                uVar15 = uVar18;
              }
            }
            piVar2 = piVar20;
            uVar18 = uVar15;
          }
        }
      }
      goto LAB_0c88be6e;
    }
    uVar15 = FUN_0c14b6ec();
    if (uVar16 < uVar15) {
LAB_0c88c178:
      uVar16 = uVar15;
      if (uVar18 <= uVar15) goto LAB_0c88be6e;
LAB_0c88c17e:
      if (0x3fffffff < uVar16) {
LAB_0c88c2aa:
        iVar5 = heapcheck();
        uVar15 = 0;
        puStack_fc = (uint *)0x0;
        iStack_f8 = 0;
        uStack_100 = 0;
        iStack_f4 = 0;
        uStack_108 = uVar16;
        uStack_104 = uVar6;
LAB_0c88c2e4:
        do {
          puVar13 = (uint *)(1 << (uVar15 - 0x20 & 0xff) | 1U >> (0x20 - uVar15 & 0xff));
          uVar18 = 1 << (uVar15 & 0xff);
          if ((uStack_104 & uVar18) != 0 || (uStack_108 & (uint)puVar13) != 0) {
            iStack_f8 = iStack_a8;
            iStack_dc = iStack_f4;
            uStack_100 = uVar18;
            puStack_fc = puVar13;
            uStack_e8 = uVar18;
            puStack_e4 = puVar13;
            piStack_10c = (int *)FUN_0c689664(0x20);
            puVar12 = (uint *)(piStack_10c + 2);
            puVar14 = puVar13;
            if (puVar12 != (uint *)0x0) {
              piStack_10c[2] = uVar18;
              piStack_10c[3] = (int)puVar13;
              puVar14 = (uint *)(piStack_10c + 4);
              *puVar14 = uVar18;
              piStack_10c[5] = (int)puVar13;
              piStack_10c[6] = iStack_a8;
              piStack_10c[7] = iStack_dc;
              uStack_e8 = uVar18;
              puStack_e4 = puVar13;
            }
            uVar18 = (piStack_10c[3] * 0x5bd1e995 ^ (uint)(piStack_10c[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_10c[2] * 0x5bd1e995 ^ (uint)(piStack_10c[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
            piStack_10c[1] = uVar18 ^ uVar18 >> 0xf;
            *piStack_10c = 0;
            uVar18 = (piStack_10c[3] * 0x5bd1e995 ^ (uint)(piStack_10c[3] * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995 ^
                     ((piStack_10c[2] * 0x5bd1e995 ^ (uint)(piStack_10c[2] * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
            uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
            puVar17 = *(uint **)(iVar5 + 0x54);
            puVar13 = (uint *)(uVar18 ^ uVar18 >> 0xf);
            piStack_10c[1] = (int)puVar13;
            if (puVar17 == (uint *)0x0) {
              fVar23 = *(float *)(iVar5 + 0x60);
              fVar24 = fVar23 * 0.0;
              fVar25 = (float)(*(int *)(iVar5 + 0x5c) + 1);
              if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
                puVar4 = (uint *)0x1;
              }
              else {
                puVar12 = (uint *)0x0;
LAB_0c88c80e:
                puVar4 = (uint *)((int)puVar12 + 1);
              }
              fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
              puVar12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
              if (puVar12 < puVar4) {
                puVar12 = puVar4;
              }
              if (puVar12 == (uint *)0x1) {
                if ((uint *)0x1 < puVar17) {
                  puVar12 = (uint *)0x2;
                  goto LAB_0c88c5fa;
                }
                puVar10 = (undefined4 *)FUN_0c689664(8);
                iVar8 = *(int *)(iVar5 + 0x50);
                *(undefined4 **)(iVar5 + 0x50) = puVar10;
                if (iVar8 != 0) {
                  puVar12 = (uint *)0x2;
LAB_0c88c50e:
                  FUN_0c688864(iVar8,*(int *)(iVar5 + 0x54) << 2);
                  puVar10 = *(undefined4 **)(iVar5 + 0x50);
                  goto LAB_0c88c51c;
                }
                puVar12 = (uint *)0x2;
                *puVar10 = 0;
                *(undefined4 *)(iVar5 + 0x54) = 2;
LAB_0c88c52e:
                iVar8 = 4;
                while( true ) {
                  *(undefined4 *)((int)puVar10 + iVar8) = 0;
                  iVar8 = iVar8 + 4;
                  if ((int)puVar12 * 4 - iVar8 == 0) break;
                  puVar10 = *(undefined4 **)(iVar5 + 0x50);
                }
                piVar1 = *(int **)(iVar5 + 0x58);
                if (piVar1 != (int *)0x0) {
                  uVar18 = (int)puVar12 - 1;
                  puVar13 = (uint *)piVar1[1];
                  if ((uVar18 & (uint)puVar12) == 0) {
LAB_0c88c890:
                    *(int *)(*(int *)(iVar5 + 0x50) + ((uint)puVar13 & uVar18) * 4) = iVar5 + 0x58;
                    uVar6 = (uint)puVar13 & uVar18;
                    piVar2 = (int *)*piVar1;
                    while (piVar20 = piVar2, piVar20 != (int *)0x0) {
                      uVar9 = piVar20[1] & uVar18;
                      if (uVar9 != uVar6) {
                        if (*(int *)(*(int *)(iVar5 + 0x50) + uVar9 * 4) == 0) {
                          *(int **)(*(int *)(iVar5 + 0x50) + uVar9 * 4) = piVar1;
                        }
                        else {
                          *piVar1 = *piVar20;
                          *piVar20 = **(undefined4 **)(*(int *)(iVar5 + 0x50) + uVar9 * 4);
                          **(int **)(*(int *)(iVar5 + 0x50) + uVar9 * 4) = (int)piVar20;
                          piVar20 = piVar1;
                          uVar9 = uVar6;
                        }
                      }
                      uVar6 = uVar9;
                      piVar1 = piVar20;
                      piVar2 = (int *)*piVar20;
                    }
                  }
                  else {
                    if (puVar12 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
                    }
                    *(int *)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = iVar5 + 0x58;
LAB_0c88c572:
                    puVar14 = puVar13;
                    piVar2 = piVar1;
                    piVar1 = (int *)*piVar2;
                    if (piVar1 != (int *)0x0) {
                      while( true ) {
                        puVar13 = (uint *)piVar1[1];
                        if (puVar12 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
                        }
                        if (puVar13 == puVar14) goto LAB_0c88c572;
                        if (*(int *)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) == 0) break;
                        *piVar2 = *piVar1;
                        *piVar1 = **(int **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4);
                        **(undefined4 **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = piVar1;
                        piVar1 = (int *)*piVar2;
                        if (piVar1 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = piVar2;
                      goto LAB_0c88c572;
                    }
                  }
                }
                goto LAB_0c88c5b8;
              }
LAB_0c88c4e6:
              if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
                puVar12 = (uint *)FUN_0c14b6ec(puVar12);
                puVar17 = *(uint **)(iVar5 + 0x54);
              }
              if (puVar17 < puVar12) {
                if (puVar12 < (uint *)0x40000000) {
                  puVar10 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
                  iVar8 = *(int *)(iVar5 + 0x50);
                  *(undefined4 **)(iVar5 + 0x50) = puVar10;
                  if (iVar8 != 0) goto LAB_0c88c50e;
LAB_0c88c51c:
                  uVar18 = 0;
                  *(uint **)(iVar5 + 0x54) = puVar12;
                  *puVar10 = 0;
                  if (puVar12 != (uint *)0x1) {
                    puVar10 = *(undefined4 **)(iVar5 + 0x50);
                    goto LAB_0c88c52e;
                  }
                  piVar1 = *(int **)(iVar5 + 0x58);
                  if (piVar1 != (int *)0x0) {
                    puVar13 = (uint *)piVar1[1];
                    goto LAB_0c88c890;
                  }
                  goto LAB_0c88c5b8;
                }
LAB_0c88c996:
                uVar22 = 0xc88c99b;
                uVar26 = heapcheck();
                puVar4 = (uint *)((ulonglong)uVar26 >> 0x20);
                uStack_12c = 0x5bd1e995;
                puStack_13c = puVar12;
                puStack_138 = puVar14;
                puStack_134 = puVar13;
                puStack_130 = (undefined1 *)&iStack_118;
                puStack_128 = puVar17;
                uStack_124 = uVar15;
                iStack_120 = iVar5;
                uStack_11c = uVar22;
                iVar5 = (**(code **)(*(int *)uVar26 + 0x40))();
                iVar7 = ((int *)uVar26)[1];
                iVar8 = FUN_0c8aadf4(iVar7);
                piVar1 = (int *)FUN_0c129b1c();
                if ((iVar5 == 0) ||
                   (piVar1 = (int *)FUN_0c8aade8(iVar7,iVar5), piVar1 == (int *)0x0))
                goto LAB_0c88ca88;
                piVar2 = (int *)*puVar4;
                uVar15 = puVar4[1];
                uVar18 = *(uint *)(iVar5 + 0x54);
                if (uVar18 == 0) goto LAB_0c88ca88;
                uVar6 = (uVar15 * 0x5bd1e995 ^ uVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                        (((int)piVar2 * 0x5bd1e995 ^ (uint)((int)piVar2 * 0x5bd1e995) >> 0x18) *
                         0x5bd1e995 ^ 0xde8f4ca8) * 0x5bd1e995;
                uVar6 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
                uVar9 = uVar18 - 1;
                uVar6 = uVar6 ^ uVar6 >> 0xf;
                if ((uVar18 & uVar9) == 0) {
                  uVar16 = uVar6 & uVar9;
                }
                else {
                  uVar16 = uVar6;
                  if (uVar18 <= uVar6) {
                    uVar16 = uVar6 - uVar18 * (uVar6 / uVar18);
                  }
                }
                piVar20 = *(int **)(*(int *)(iVar5 + 0x50) + uVar16 * 4);
                if ((piVar20 == (int *)0x0) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c88ca88;
                if ((uVar18 & uVar9) != 0) goto LAB_0c88ca4c;
                goto LAB_0c88caa2;
              }
LAB_0c88c5fa:
              if (puVar12 < puVar17) {
                fVar23 = *(float *)(iVar5 + 0x60);
                uVar18 = *(uint *)(iVar5 + 0x5c);
                goto LAB_0c88c606;
              }
LAB_0c88c5bc:
              puVar21 = (uint *)((int)puVar17 + -1);
              puVar13 = (uint *)piStack_10c[1];
              iVar8 = *(int *)(iVar5 + 0x50);
              puVar4 = (uint *)((uint)puVar17 & (uint)puVar21);
LAB_0c88c5cc:
              if (puVar4 == (uint *)0x0) goto LAB_0c88c66a;
              if (puVar17 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar17 * ((uint)puVar13 / (uint)puVar17));
              }
              piVar1 = *(int **)(iVar8 + (int)puVar13 * 4);
              if (piVar1 == (int *)0x0) goto LAB_0c88c676;
LAB_0c88c5e4:
              *piStack_10c = *piVar1;
              *piVar1 = (int)piStack_10c;
            }
            else {
              puVar21 = (uint *)((int)puVar17 + -1);
              puVar4 = (uint *)((uint)puVar17 & (uint)puVar21);
              if (puVar4 == (uint *)0x0) {
                puVar19 = (uint *)((uint)puVar13 & (uint)puVar21);
              }
              else {
                puVar19 = puVar13;
                if (puVar17 <= puVar13) {
                  puVar19 = (uint *)((int)puVar13 - (int)puVar17 * ((uint)puVar13 / (uint)puVar17));
                }
              }
              iVar8 = *(int *)(iVar5 + 0x50);
              puVar10 = *(undefined4 **)(iVar8 + (int)puVar19 * 4);
              if ((puVar10 != (undefined4 *)0x0) &&
                 (puVar14 = (uint *)*puVar10, puVar14 != (uint *)0x0)) {
                iStack_118 = iVar8;
                if (puVar4 == (uint *)0x0) {
                  do {
                    while (puStack_114 = puVar21, puStack_110 = puVar17,
                          puVar13 != (uint *)puVar14[1]) {
                      if (((uint *)((uint)puVar21 & puVar14[1]) != puVar19) ||
                         (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c88c6b0;
                    }
                    if (puVar14[3] == piStack_10c[3] && puVar14[2] == *puVar12) goto LAB_0c88c43c;
                    puVar14 = (uint *)*puVar14;
                  } while (puVar14 != (uint *)0x0);
                }
                else {
                  do {
                    puVar11 = (uint *)puVar14[1];
                    puStack_114 = puVar4;
                    puStack_110 = puVar21;
                    if (puVar13 == puVar11) {
                      if (piStack_10c[3] == puVar14[3] && *puVar12 == puVar14[2]) goto LAB_0c88c43c;
                    }
                    else {
                      if (puVar17 <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puVar17 * ((uint)puVar11 / (uint)puVar17));
                      }
                      if (puVar19 != puVar11) break;
                    }
                    puVar14 = (uint *)*puVar14;
                  } while (puVar14 != (uint *)0x0);
                }
              }
LAB_0c88c6b0:
              uVar18 = *(uint *)(iVar5 + 0x5c);
              fVar23 = *(float *)(iVar5 + 0x60);
              fVar25 = (float)(uVar18 + 1);
              fVar24 = (float)puVar17 * fVar23;
              if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
              goto LAB_0c88c5cc;
              puVar12 = (uint *)((int)puVar17 * 2);
              if (puVar17 < (uint *)0x3) goto LAB_0c88c80e;
              fVar24 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
              puVar4 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (((uint)puVar21 & (uint)puVar17) != 0) {
                puVar12 = (uint *)((int)puVar12 + 1);
              }
              if (puVar12 < puVar4) {
                puVar12 = puVar4;
              }
              if (puVar12 != (uint *)0x1) goto LAB_0c88c4e6;
              puVar12 = (uint *)0x2;
LAB_0c88c606:
              fVar23 = (float)FPRoundInt((float)uVar18 / fVar23,0x20,1,0);
              puVar4 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
              puVar14 = puVar12;
              if (((uint *)0x2 < puVar17) && (((int)puVar17 - 1U & (uint)puVar17) == 0)) {
                if ((uint *)0x1 < puVar4) {
                  puVar4 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
                  if (puVar12 < puVar4) goto LAB_0c88c734;
                  goto LAB_0c88c73a;
                }
                if (puVar4 < puVar12 || (int)puVar4 - (int)puVar12 == 0) goto LAB_0c88c638;
                puVar14 = (uint *)0x1;
LAB_0c88c742:
                puVar10 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
                iVar8 = *(int *)(iVar5 + 0x50);
                *(undefined4 **)(iVar5 + 0x50) = puVar10;
                if (iVar8 == 0) {
                  *(uint **)(iVar5 + 0x54) = puVar14;
                }
                else {
                  FUN_0c688864(iVar8,*(int *)(iVar5 + 0x54) << 2);
                  puVar10 = *(undefined4 **)(iVar5 + 0x50);
                  *(uint **)(iVar5 + 0x54) = puVar14;
                }
                uVar18 = 0;
                *puVar10 = 0;
                if (puVar14 == (uint *)0x1) {
                  piVar1 = *(int **)(iVar5 + 0x58);
                  if (piVar1 != (int *)0x0) {
                    puVar13 = (uint *)piVar1[1];
LAB_0c88c93e:
                    *(int *)(*(int *)(iVar5 + 0x50) + ((uint)puVar13 & uVar18) * 4) = iVar5 + 0x58;
                    uVar6 = (uint)puVar13 & uVar18;
                    piVar2 = (int *)*piVar1;
                    while (piVar20 = piVar2, piVar20 != (int *)0x0) {
                      uVar9 = piVar20[1] & uVar18;
                      if (uVar9 != uVar6) {
                        if (*(int *)(*(int *)(iVar5 + 0x50) + uVar9 * 4) == 0) {
                          *(int **)(*(int *)(iVar5 + 0x50) + uVar9 * 4) = piVar1;
                        }
                        else {
                          *piVar1 = *piVar20;
                          *piVar20 = **(undefined4 **)(*(int *)(iVar5 + 0x50) + uVar9 * 4);
                          **(int **)(*(int *)(iVar5 + 0x50) + uVar9 * 4) = (int)piVar20;
                          piVar20 = piVar1;
                          uVar9 = uVar6;
                        }
                      }
                      uVar6 = uVar9;
                      piVar1 = piVar20;
                      piVar2 = (int *)*piVar20;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    *(undefined4 *)(*(int *)(iVar5 + 0x50) + iVar8) = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)puVar14 * 4 - iVar8 != 0);
                  piVar1 = *(int **)(iVar5 + 0x58);
                  if (piVar1 != (int *)0x0) {
                    uVar18 = (int)puVar14 - 1;
                    puVar13 = (uint *)piVar1[1];
                    if ((uVar18 & (uint)puVar14) == 0) goto LAB_0c88c93e;
                    if (puVar14 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
                    }
                    *(int *)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = iVar5 + 0x58;
LAB_0c88c7b0:
                    puVar12 = puVar13;
                    piVar2 = piVar1;
                    piVar1 = (int *)*piVar2;
                    if (piVar1 != (int *)0x0) {
                      while( true ) {
                        puVar13 = (uint *)piVar1[1];
                        if (puVar14 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
                        }
                        if (puVar13 == puVar12) goto LAB_0c88c7b0;
                        if (*(int *)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) == 0) break;
                        *piVar2 = *piVar1;
                        *piVar1 = **(int **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4);
                        **(undefined4 **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = piVar1;
                        piVar1 = (int *)*piVar2;
                        if (piVar1 == (int *)0x0) goto LAB_0c88c5b8;
                      }
                      *(int **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = piVar2;
                      goto LAB_0c88c7b0;
                    }
                  }
                }
LAB_0c88c5b8:
                puVar17 = *(uint **)(iVar5 + 0x54);
                goto LAB_0c88c5bc;
              }
              puVar4 = (uint *)FUN_0c14b6ec();
              if (puVar12 < puVar4) {
LAB_0c88c734:
                puVar14 = puVar4;
                if (puVar17 <= puVar4) goto LAB_0c88c5b8;
LAB_0c88c73a:
                if ((uint *)0x3fffffff < puVar14) goto LAB_0c88c996;
                goto LAB_0c88c742;
              }
LAB_0c88c638:
              if (puVar12 != (uint *)0x0) goto LAB_0c88c73a;
              iVar8 = *(int *)(iVar5 + 0x50);
              *(undefined4 *)(iVar5 + 0x50) = 0;
              if (iVar8 == 0) {
                *(undefined4 *)(iVar5 + 0x54) = 0;
                iVar8 = 0;
              }
              else {
                FUN_0c688864(iVar8,*(int *)(iVar5 + 0x54) << 2);
                iVar8 = *(int *)(iVar5 + 0x50);
                *(undefined4 *)(iVar5 + 0x54) = 0;
              }
              puVar17 = (uint *)0x0;
              puVar21 = (uint *)0xffffffff;
              puVar13 = (uint *)piStack_10c[1];
LAB_0c88c66a:
              puVar13 = (uint *)((uint)puVar13 & (uint)puVar21);
              piVar1 = *(int **)(iVar8 + (int)puVar13 * 4);
              puVar4 = (uint *)0x0;
              if (piVar1 != (int *)0x0) goto LAB_0c88c5e4;
LAB_0c88c676:
              iVar7 = *(int *)(iVar5 + 0x58);
              *(undefined4 *)(iVar5 + 0x58) = piStack_10c;
              *piStack_10c = iVar7;
              *(undefined4 **)(iVar8 + (int)puVar13 * 4) = (undefined4 *)(iVar5 + 0x58);
              if (*piStack_10c != 0) {
                puVar13 = *(uint **)(*piStack_10c + 4);
                if (puVar4 == (uint *)0x0) {
                  puVar13 = (uint *)((uint)puVar13 & (uint)puVar21);
                }
                else if (puVar17 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar17 * ((uint)puVar13 / (uint)puVar17));
                }
                *(int **)(*(int *)(iVar5 + 0x50) + (int)puVar13 * 4) = piStack_10c;
              }
            }
            *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + 1;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 != 0x25);
        goto LAB_0c88c450;
      }
      goto LAB_0c88c186;
    }
LAB_0c88bf4c:
    if (uVar16 != 0) goto LAB_0c88c17e;
    iVar5 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c688864(iVar5,*(int *)(param_1 + 0x54) << 2);
      iVar5 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    uVar18 = 0;
    uVar15 = piVar1[1];
    uStack_98 = 0xffffffff;
LAB_0c88bf78:
    uVar15 = uVar15 & uStack_98;
    uStack_94 = 0;
    piVar2 = *(int **)(iVar5 + uVar15 * 4);
  }
  if (piVar2 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = piVar1;
    *piVar1 = iVar7;
    *(undefined4 **)(iVar5 + uVar15 * 4) = (undefined4 *)(param_1 + 0x58);
    if (*piVar1 != 0) {
      uVar15 = *(uint *)(*piVar1 + 4);
      if (uStack_94 == 0) {
        uVar15 = uVar15 & uStack_98;
      }
      else if (uVar18 <= uVar15) {
        uVar15 = uVar15 - uVar18 * (uVar15 / uVar18);
      }
      *(int **)(*(int *)(param_1 + 0x50) + uVar15 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar2;
    *piVar2 = (int)piVar1;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_0c88beae:
  iStack_68 = *(int *)(param_1 + 0x25c);
  iVar5 = *(int *)(param_1 + 4);
  puStack_50 = &UNK_0c94c99d;
  iStack_44 = iStack_64;
  puStack_30 = &UNK_0c94c99d;
  piStack_70 = (int *)0x0;
  iStack_60 = param_3;
  iStack_5c = param_4;
  iStack_58 = param_3;
  iStack_54 = param_4;
  iStack_4c = iVar8;
  iStack_48 = iStack_68;
  iStack_40 = param_3;
  iStack_3c = param_4;
  iStack_38 = param_3;
  iStack_34 = param_4;
  iStack_2c = iVar8;
  piStack_70 = (int *)FUN_0c689664(0x28);
  if (piStack_70 != (int *)0x0) {
    *piStack_70 = 0x2cdb2014;
    piStack_70[2] = iStack_48;
    piStack_70[3] = iStack_44;
    piStack_70[4] = iStack_40;
    piStack_70[5] = iStack_3c;
    piStack_70[6] = iStack_38;
    piStack_70[7] = iStack_34;
    piStack_70[8] = (int)puStack_30;
    piStack_70[9] = iStack_2c;
  }
  FUN_0c88e374(iVar5 + 0x4c,aiStack_80);
  if (piStack_70 == aiStack_80) {
    (**(code **)(aiStack_80[0] + 0x10))();
  }
  else if (piStack_70 != (int *)0x0) {
    (**(code **)(*piStack_70 + 0x14))();
  }
  return (int *)0x0;
LAB_0c88c0f2:
  FUN_0c688864(piVar1,0x20);
  goto LAB_0c88beae;
LAB_0c88c43c:
  uVar15 = uVar15 + 1;
  FUN_0c688864(piStack_10c,0x20);
  if (uVar15 == 0x25) {
LAB_0c88c450:
    uVar15 = uStack_108;
    iVar8 = *(int *)(iVar5 + 4);
    piStack_e0 = (int *)0x0;
    iVar5 = *(int *)(iVar5 + 0x25c);
    piStack_e0 = (int *)FUN_0c689664(0x18);
    if (piStack_e0 != (int *)0x0) {
      piStack_e0[2] = iVar5;
      *piStack_e0 = 0x2cdb2038;
      piStack_e0[4] = uStack_104;
      piStack_e0[5] = uVar15;
    }
    FUN_0c88e374(iVar8 + 0x4c,aiStack_f0);
    if (piStack_e0 == aiStack_f0) {
      (**(code **)(aiStack_f0[0] + 0x10))();
    }
    else if (piStack_e0 != (int *)0x0) {
      (**(code **)(*piStack_e0 + 0x14))();
    }
    return (int *)0x0;
  }
  goto LAB_0c88c2e4;
LAB_0c88caa2:
  do {
    if (uVar6 == piVar20[1]) {
      piVar1 = (int *)piVar20[2];
      if (uVar15 == piVar20[3] && piVar2 == piVar1) goto LAB_0c88ca62;
    }
    else if (uVar16 != (uVar9 & piVar20[1])) break;
    piVar20 = (int *)*piVar20;
  } while (piVar20 != (int *)0x0);
  goto LAB_0c88ca88;
LAB_0c88ca62:
  piVar1 = *(int **)(iVar5 + 0x25c);
  piStack_144 = piVar20 + 4;
  iStack_14c = iVar5;
  puStack_148 = puVar4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xd4))(piVar1,*(int *)(iVar5 + 4) + 0x9c,&iStack_14c);
    piVar1 = (int *)FUN_0c88f4d4(*(int *)(iVar5 + 4) + 200);
  }
  goto LAB_0c88ca88;
LAB_0c88ca4c:
  do {
    uVar9 = piVar20[1];
    if (uVar9 == uVar6) {
      piVar1 = (int *)piVar20[2];
      if (uVar15 == piVar20[3] && piVar2 == piVar1) goto LAB_0c88ca62;
    }
    else {
      if (uVar18 <= uVar9) {
        piVar1 = (int *)(uVar9 / uVar18);
        uVar9 = uVar9 - uVar18 * (int)piVar1;
      }
      if (uVar9 != uVar16) break;
    }
    piVar20 = (int *)*piVar20;
  } while (piVar20 != (int *)0x0);
LAB_0c88ca88:
  if (iVar8 != 0) {
    piVar1 = (int *)FUN_0c144f08(iVar8);
  }
  return piVar1;
}


