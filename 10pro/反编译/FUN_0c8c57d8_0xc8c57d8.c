// FUN_0c8c57d8 @ 0xc8c57d8  (thumb)

undefined4 FUN_0c8c57d8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined3 uVar1;
  int *piVar2;
  undefined1 extraout_var;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  uint uStack_54;
  
  uVar11 = *(uint *)(param_1 + 0x54);
  if (uVar11 != 0) {
    uVar13 = (param_4 * 0x5bd1e995 ^ (uint)(param_4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             ((param_3 * 0x5bd1e995 ^ (uint)(param_3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
             0xde8f4ca8) * 0x5bd1e995;
    uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    uVar8 = uVar11 - 1;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if ((uVar11 & uVar8) == 0) {
      uVar10 = uVar13 & uVar8;
    }
    else {
      uVar10 = uVar13;
      if (uVar11 <= uVar13) {
        uVar10 = uVar13 - uVar11 * (uVar13 / uVar11);
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x50) + uVar10 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if ((uVar11 & uVar8) == 0) {
        do {
          if (uVar13 == piVar2[1]) {
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              return 2;
            }
          }
          else if ((uVar8 & piVar2[1]) != uVar10) break;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        uVar8 = piVar2[1];
        if (uVar13 == uVar8) goto LAB_0c8c5998;
        while( true ) {
          if (uVar11 <= uVar8) {
            uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
          }
          if (uVar10 != uVar8) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c8c57ee;
            uVar8 = piVar2[1];
            if (uVar13 != uVar8) break;
LAB_0c8c5998:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              return 2;
            }
          }
        }
      }
    }
  }
LAB_0c8c57ee:
  iVar3 = *(int *)(param_5 + 8);
  iVar7 = *(int *)(param_5 + 0xc);
  piVar2 = (int *)FUN_0c689664(0x20);
  piVar5 = piVar2 + 2;
  if (piVar5 != (int *)0x0) {
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    piVar2[4] = param_3;
    piVar2[5] = param_4;
    piVar2[6] = iVar3;
    piVar2[7] = iVar7;
  }
  uVar13 = *(uint *)(param_1 + 0x54);
  *piVar2 = 0;
  uVar11 = ((piVar2[2] * 0x5bd1e995 ^ (uint)(piVar2[2] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
           0xde8f4ca8) * 0x5bd1e995;
  uVar8 = (piVar2[3] * 0x5bd1e995 ^ (uint)(piVar2[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar11;
  uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
  piVar2[1] = uVar8 ^ uVar8 >> 0xf;
  uVar11 = (piVar2[3] * 0x5bd1e995 ^ (uint)(piVar2[3] * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ uVar11;
  uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
  uVar11 = uVar11 ^ uVar11 >> 0xf;
  piVar2[1] = uVar11;
  if (uVar13 == 0) {
    fVar15 = *(float *)(param_1 + 0x60);
    fVar16 = fVar15 * 0.0;
    fVar17 = (float)(*(int *)(param_1 + 0x5c) + 1);
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      uVar8 = 1;
    }
    else {
      uVar11 = 0;
LAB_0c8c5ae4:
      uVar8 = uVar11 + 1;
    }
    fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar11 = (uint)(0.0 < fVar15) * (int)fVar15;
    if (uVar11 < uVar8) {
      uVar11 = uVar8;
    }
    if (uVar11 == 1) {
      if (1 < uVar13) {
        uVar11 = 2;
        goto LAB_0c8c5c26;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar9;
      if (iVar3 != 0) {
        uVar11 = 2;
LAB_0c8c5a50:
        FUN_0c688864(iVar3,*(int *)(param_1 + 0x54) << 2);
        puVar9 = *(undefined4 **)(param_1 + 0x50);
        goto LAB_0c8c5a5a;
      }
      uVar11 = 2;
      *puVar9 = 0;
      *(undefined4 *)(param_1 + 0x54) = 2;
LAB_0c8c5a68:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar11 * 4 - iVar3 == 0) break;
        puVar9 = *(undefined4 **)(param_1 + 0x50);
      }
      piVar5 = *(int **)(param_1 + 0x58);
      if (piVar5 != (int *)0x0) {
        uVar13 = uVar11 - 1;
        uVar8 = piVar5[1];
        if ((uVar13 & uVar11) == 0) goto LAB_0c8c5d14;
        if (uVar11 <= uVar8) {
          uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
        }
        *(int *)(*(int *)(param_1 + 0x50) + uVar8 * 4) = param_1 + 0x58;
        for (piVar14 = (int *)*piVar5; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar13 = piVar14[1];
          if (uVar11 <= uVar13) {
            uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
          }
          if (uVar13 != uVar8) {
            if (*(int *)(*(int *)(param_1 + 0x50) + uVar13 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x50) + uVar13 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar14;
              *piVar14 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar13 * 4);
              **(int **)(*(int *)(param_1 + 0x50) + uVar13 * 4) = (int)piVar14;
              piVar14 = piVar5;
              uVar13 = uVar8;
            }
          }
          piVar5 = piVar14;
          uVar8 = uVar13;
        }
      }
LAB_0c8c5afe:
      uVar13 = *(uint *)(param_1 + 0x54);
    }
    else {
LAB_0c8c5a2c:
      if ((uVar11 - 1 & uVar11) != 0) {
        uVar11 = FUN_0c14b6ec(uVar11);
        uVar13 = *(uint *)(param_1 + 0x54);
      }
      if (uVar13 < uVar11) {
        if (0x3fffffff < uVar11) goto LAB_0c8c5eb6;
        puVar9 = (undefined4 *)FUN_0c689664(uVar11 << 2);
        iVar3 = *(int *)(param_1 + 0x50);
        *(undefined4 **)(param_1 + 0x50) = puVar9;
        if (iVar3 != 0) goto LAB_0c8c5a50;
LAB_0c8c5a5a:
        uVar13 = 0;
        *(uint *)(param_1 + 0x54) = uVar11;
        *puVar9 = 0;
        if (uVar11 != 1) {
          puVar9 = *(undefined4 **)(param_1 + 0x50);
          goto LAB_0c8c5a68;
        }
        piVar5 = *(int **)(param_1 + 0x58);
        if (piVar5 != (int *)0x0) {
          uVar8 = piVar5[1];
LAB_0c8c5d14:
          *(int *)(*(int *)(param_1 + 0x50) + (uVar13 & uVar8) * 4) = param_1 + 0x58;
          uVar11 = uVar13 & uVar8;
          piVar14 = (int *)*piVar5;
          while (piVar6 = piVar14, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar13;
            if (uVar8 != uVar11) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar8 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar6;
                *piVar6 = **(int **)(*(int *)(param_1 + 0x50) + uVar8 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar8 * 4) = piVar6;
                piVar6 = piVar5;
                uVar8 = uVar11;
              }
            }
            uVar11 = uVar8;
            piVar5 = piVar6;
            piVar14 = (int *)*piVar6;
          }
        }
        goto LAB_0c8c5afe;
      }
LAB_0c8c5c26:
      if (uVar11 < uVar13) {
        fVar15 = *(float *)(param_1 + 0x60);
        uVar10 = *(uint *)(param_1 + 0x5c);
        goto LAB_0c8c5c32;
      }
    }
    uStack_54 = uVar13 - 1;
    uVar11 = piVar2[1];
    iVar3 = *(int *)(param_1 + 0x50);
    uVar8 = uVar13 & uStack_54;
LAB_0c8c5b10:
    if (uVar8 == 0) goto LAB_0c8c5b7c;
    if (uVar13 <= uVar11) {
      uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
    }
    piVar5 = *(int **)(iVar3 + uVar11 * 4);
  }
  else {
    uStack_54 = uVar13 - 1;
    uVar8 = uVar13 & uStack_54;
    if (uVar8 == 0) {
      uVar10 = uVar11 & uStack_54;
    }
    else {
      uVar10 = uVar11;
      if (uVar13 <= uVar11) {
        uVar10 = uVar11 - uVar13 * (uVar11 / uVar13);
      }
    }
    iVar3 = *(int *)(param_1 + 0x50);
    puVar9 = *(undefined4 **)(iVar3 + uVar10 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar9, piVar14 != (int *)0x0)) {
      if (uVar8 == 0) {
        do {
          if (uVar11 == piVar14[1]) {
            if (piVar14[3] == piVar2[3] && piVar14[2] == *piVar5) goto LAB_0c8c5cfa;
          }
          else if (uVar10 != (uStack_54 & piVar14[1])) break;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      else {
        do {
          uVar4 = piVar14[1];
          if (uVar11 == uVar4) {
            if (piVar2[3] == piVar14[3] && *piVar5 == piVar14[2]) goto LAB_0c8c5cfa;
          }
          else {
            if (uVar13 <= uVar4) {
              uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
            }
            if (uVar10 != uVar4) break;
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
    uVar10 = *(uint *)(param_1 + 0x5c);
    fVar15 = *(float *)(param_1 + 0x60);
    fVar17 = (float)(uVar10 + 1);
    fVar16 = (float)uVar13 * fVar15;
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0c8c5b10;
    uVar11 = uVar13 * 2;
    if (uVar13 < 3) goto LAB_0c8c5ae4;
    fVar16 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar16) * (int)fVar16;
    if ((uStack_54 & uVar13) != 0) {
      uVar11 = uVar11 + 1;
    }
    if (uVar11 < uVar8) {
      uVar11 = uVar8;
    }
    if (uVar11 != 1) goto LAB_0c8c5a2c;
    uVar11 = 2;
LAB_0c8c5c32:
    fVar15 = (float)FPRoundInt((float)uVar10 / fVar15,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar15) * (int)fVar15;
    if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
        if (uVar11 < uVar8) goto LAB_0c8c5d78;
        goto LAB_0c8c5d7e;
      }
      if (uVar8 < uVar11 || uVar8 - uVar11 == 0) goto LAB_0c8c5b56;
      uVar11 = 1;
LAB_0c8c5d86:
      puVar9 = (undefined4 *)FUN_0c689664(uVar11 * 4);
      iVar3 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar9;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x54) = uVar11;
      }
      else {
        FUN_0c688864(iVar3,*(int *)(param_1 + 0x54) << 2);
        puVar9 = *(undefined4 **)(param_1 + 0x50);
        *(uint *)(param_1 + 0x54) = uVar11;
      }
      uVar13 = 0;
      *puVar9 = 0;
      if (uVar11 == 1) {
        piVar5 = *(int **)(param_1 + 0x58);
        if (piVar5 != (int *)0x0) {
          uVar8 = piVar5[1];
LAB_0c8c5e64:
          *(int *)(*(int *)(param_1 + 0x50) + (uVar8 & uVar13) * 4) = param_1 + 0x58;
          uVar11 = uVar8 & uVar13;
          piVar14 = (int *)*piVar5;
          while (piVar6 = piVar14, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar13;
            if (uVar11 != uVar8) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar8 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar8 * 4);
                **(int **)(*(int *)(param_1 + 0x50) + uVar8 * 4) = (int)piVar6;
                piVar6 = piVar5;
                uVar8 = uVar11;
              }
            }
            uVar11 = uVar8;
            piVar5 = piVar6;
            piVar14 = (int *)*piVar6;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (uVar11 * 4 != iVar3);
        piVar5 = *(int **)(param_1 + 0x58);
        if (piVar5 != (int *)0x0) {
          uVar13 = uVar11 - 1;
          uVar8 = piVar5[1];
          if ((uVar11 & uVar13) == 0) goto LAB_0c8c5e64;
          if (uVar11 <= uVar8) {
            uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
          }
          *(int *)(*(int *)(param_1 + 0x50) + uVar8 * 4) = param_1 + 0x58;
          for (piVar14 = (int *)*piVar5; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (uVar11 <= uVar13) {
              uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
            }
            if (uVar13 != uVar8) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar13 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar13 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar14;
                *piVar14 = **(int **)(*(int *)(param_1 + 0x50) + uVar13 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar13 * 4) = piVar14;
                piVar14 = piVar5;
                uVar13 = uVar8;
              }
            }
            piVar5 = piVar14;
            uVar8 = uVar13;
          }
        }
      }
      goto LAB_0c8c5afe;
    }
    uVar8 = FUN_0c14b6ec();
    if (uVar11 < uVar8) {
LAB_0c8c5d78:
      uVar11 = uVar8;
      if (uVar13 <= uVar8) goto LAB_0c8c5afe;
LAB_0c8c5d7e:
      if (0x3fffffff < uVar11) {
LAB_0c8c5eb6:
        uVar18 = heapcheck();
        FUN_0c9704d8((int)((ulonglong)uVar18 >> 0x20));
        uVar12 = *(undefined4 *)((int)uVar18 + 0x14);
        uVar1 = FUN_0c971878();
        func_0x0ca007b0(uVar12,uVar1,0);
        uVar12 = func_0x0ca00908(*(undefined4 *)((int)uVar18 + 0x14),extraout_var,0);
        return uVar12;
      }
      goto LAB_0c8c5d86;
    }
LAB_0c8c5b56:
    if (uVar11 != 0) goto LAB_0c8c5d7e;
    iVar3 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,*(int *)(param_1 + 0x54) << 2);
      iVar3 = *(int *)(param_1 + 0x50);
    }
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar11 = piVar2[1];
    uStack_54 = 0xffffffff;
LAB_0c8c5b7c:
    uVar8 = 0;
    uVar11 = uVar11 & uStack_54;
    piVar5 = *(int **)(iVar3 + uVar11 * 4);
  }
  if (piVar5 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = piVar2;
    *piVar2 = iVar7;
    *(undefined4 **)(iVar3 + uVar11 * 4) = (undefined4 *)(param_1 + 0x58);
    if (*piVar2 != 0) {
      uVar11 = *(uint *)(*piVar2 + 4);
      if (uVar8 == 0) {
        uVar11 = uVar11 & uStack_54;
      }
      else if (uVar13 <= uVar11) {
        uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
      }
      *(int **)(*(int *)(param_1 + 0x50) + uVar11 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_0c8c5b34:
  if (param_3 == 0x40 && param_4 == 0) {
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x8000);
  }
  return 0;
LAB_0c8c5cfa:
  FUN_0c688864(piVar2,0x20);
  goto LAB_0c8c5b34;
}


