// FUN_0c432608 @ 0xc432608  (thumb)

undefined4 FUN_0c432608(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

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
  
  uVar11 = *(uint *)(param_1 + 0x48);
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
    piVar2 = *(int **)(*(int *)(param_1 + 0x44) + uVar10 * 4);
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
        if (uVar13 == uVar8) goto LAB_0c4327c8;
        while( true ) {
          if (uVar11 <= uVar8) {
            uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
          }
          if (uVar10 != uVar8) break;
          while( true ) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0c43261e;
            uVar8 = piVar2[1];
            if (uVar13 != uVar8) break;
LAB_0c4327c8:
            if (param_4 == piVar2[3] && param_3 == piVar2[2]) {
              return 2;
            }
          }
        }
      }
    }
  }
LAB_0c43261e:
  iVar3 = *(int *)(param_5 + 8);
  iVar7 = *(int *)(param_5 + 0xc);
  piVar2 = (int *)FUN_0c9c1e5c(0x20);
  piVar5 = piVar2 + 2;
  if (piVar5 != (int *)0x0) {
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    piVar2[4] = param_3;
    piVar2[5] = param_4;
    piVar2[6] = iVar3;
    piVar2[7] = iVar7;
  }
  uVar13 = *(uint *)(param_1 + 0x48);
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
    fVar15 = *(float *)(param_1 + 0x54);
    fVar16 = fVar15 * 0.0;
    fVar17 = (float)(*(int *)(param_1 + 0x50) + 1);
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      uVar8 = 1;
    }
    else {
      uVar11 = 0;
LAB_0c432914:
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
        goto LAB_0c432a56;
      }
      puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar3 = *(int *)(param_1 + 0x44);
      *(undefined4 **)(param_1 + 0x44) = puVar9;
      if (iVar3 != 0) {
        uVar11 = 2;
LAB_0c432880:
        FUN_0c9c1eac(iVar3,*(int *)(param_1 + 0x48) << 2);
        puVar9 = *(undefined4 **)(param_1 + 0x44);
        goto LAB_0c43288a;
      }
      uVar11 = 2;
      *puVar9 = 0;
      *(undefined4 *)(param_1 + 0x48) = 2;
LAB_0c432898:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar11 * 4 - iVar3 == 0) break;
        puVar9 = *(undefined4 **)(param_1 + 0x44);
      }
      piVar5 = *(int **)(param_1 + 0x4c);
      if (piVar5 != (int *)0x0) {
        uVar13 = uVar11 - 1;
        uVar8 = piVar5[1];
        if ((uVar13 & uVar11) == 0) goto LAB_0c432b44;
        if (uVar11 <= uVar8) {
          uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
        }
        *(int *)(*(int *)(param_1 + 0x44) + uVar8 * 4) = param_1 + 0x4c;
        for (piVar14 = (int *)*piVar5; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar13 = piVar14[1];
          if (uVar11 <= uVar13) {
            uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
          }
          if (uVar13 != uVar8) {
            if (*(int *)(*(int *)(param_1 + 0x44) + uVar13 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x44) + uVar13 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar14;
              *piVar14 = **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar13 * 4);
              **(int **)(*(int *)(param_1 + 0x44) + uVar13 * 4) = (int)piVar14;
              piVar14 = piVar5;
              uVar13 = uVar8;
            }
          }
          piVar5 = piVar14;
          uVar8 = uVar13;
        }
      }
LAB_0c43292e:
      uVar13 = *(uint *)(param_1 + 0x48);
    }
    else {
LAB_0c43285c:
      if ((uVar11 - 1 & uVar11) != 0) {
        uVar11 = FUN_0c9b1a94(uVar11);
        uVar13 = *(uint *)(param_1 + 0x48);
      }
      if (uVar13 < uVar11) {
        if (0x3fffffff < uVar11) goto LAB_0c432ce6;
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar11 << 2);
        iVar3 = *(int *)(param_1 + 0x44);
        *(undefined4 **)(param_1 + 0x44) = puVar9;
        if (iVar3 != 0) goto LAB_0c432880;
LAB_0c43288a:
        uVar13 = 0;
        *(uint *)(param_1 + 0x48) = uVar11;
        *puVar9 = 0;
        if (uVar11 != 1) {
          puVar9 = *(undefined4 **)(param_1 + 0x44);
          goto LAB_0c432898;
        }
        piVar5 = *(int **)(param_1 + 0x4c);
        if (piVar5 != (int *)0x0) {
          uVar8 = piVar5[1];
LAB_0c432b44:
          *(int *)(*(int *)(param_1 + 0x44) + (uVar13 & uVar8) * 4) = param_1 + 0x4c;
          uVar11 = uVar13 & uVar8;
          piVar14 = (int *)*piVar5;
          while (piVar6 = piVar14, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar13;
            if (uVar8 != uVar11) {
              if (*(int *)(*(int *)(param_1 + 0x44) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar6;
                *piVar6 = **(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar8 * 4) = piVar6;
                piVar6 = piVar5;
                uVar8 = uVar11;
              }
            }
            uVar11 = uVar8;
            piVar5 = piVar6;
            piVar14 = (int *)*piVar6;
          }
        }
        goto LAB_0c43292e;
      }
LAB_0c432a56:
      if (uVar11 < uVar13) {
        fVar15 = *(float *)(param_1 + 0x54);
        uVar10 = *(uint *)(param_1 + 0x50);
        goto LAB_0c432a62;
      }
    }
    uStack_54 = uVar13 - 1;
    uVar11 = piVar2[1];
    iVar3 = *(int *)(param_1 + 0x44);
    uVar8 = uVar13 & uStack_54;
LAB_0c432940:
    if (uVar8 == 0) goto LAB_0c4329ac;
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
    iVar3 = *(int *)(param_1 + 0x44);
    puVar9 = *(undefined4 **)(iVar3 + uVar10 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar9, piVar14 != (int *)0x0)) {
      if (uVar8 == 0) {
        do {
          if (uVar11 == piVar14[1]) {
            if (piVar14[3] == piVar2[3] && piVar14[2] == *piVar5) goto LAB_0c432b2a;
          }
          else if (uVar10 != (uStack_54 & piVar14[1])) break;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
      else {
        do {
          uVar4 = piVar14[1];
          if (uVar11 == uVar4) {
            if (piVar2[3] == piVar14[3] && *piVar5 == piVar14[2]) goto LAB_0c432b2a;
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
    uVar10 = *(uint *)(param_1 + 0x50);
    fVar15 = *(float *)(param_1 + 0x54);
    fVar17 = (float)(uVar10 + 1);
    fVar16 = (float)uVar13 * fVar15;
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0c432940;
    uVar11 = uVar13 * 2;
    if (uVar13 < 3) goto LAB_0c432914;
    fVar16 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar16) * (int)fVar16;
    if ((uStack_54 & uVar13) != 0) {
      uVar11 = uVar11 + 1;
    }
    if (uVar11 < uVar8) {
      uVar11 = uVar8;
    }
    if (uVar11 != 1) goto LAB_0c43285c;
    uVar11 = 2;
LAB_0c432a62:
    fVar15 = (float)FPRoundInt((float)uVar10 / fVar15,0x20,1,0);
    uVar8 = (uint)(0.0 < fVar15) * (int)fVar15;
    if ((2 < uVar13) && ((uVar13 - 1 & uVar13) == 0)) {
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
        if (uVar11 < uVar8) goto LAB_0c432ba8;
        goto LAB_0c432bae;
      }
      if (uVar8 < uVar11 || uVar8 - uVar11 == 0) goto LAB_0c432986;
      uVar11 = 1;
LAB_0c432bb6:
      puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar11 * 4);
      iVar3 = *(int *)(param_1 + 0x44);
      *(undefined4 **)(param_1 + 0x44) = puVar9;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x48) = uVar11;
      }
      else {
        FUN_0c9c1eac(iVar3,*(int *)(param_1 + 0x48) << 2);
        puVar9 = *(undefined4 **)(param_1 + 0x44);
        *(uint *)(param_1 + 0x48) = uVar11;
      }
      uVar13 = 0;
      *puVar9 = 0;
      if (uVar11 == 1) {
        piVar5 = *(int **)(param_1 + 0x4c);
        if (piVar5 != (int *)0x0) {
          uVar8 = piVar5[1];
LAB_0c432c94:
          *(int *)(*(int *)(param_1 + 0x44) + (uVar8 & uVar13) * 4) = param_1 + 0x4c;
          uVar11 = uVar8 & uVar13;
          piVar14 = (int *)*piVar5;
          while (piVar6 = piVar14, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar13;
            if (uVar11 != uVar8) {
              if (*(int *)(*(int *)(param_1 + 0x44) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar8 * 4);
                **(int **)(*(int *)(param_1 + 0x44) + uVar8 * 4) = (int)piVar6;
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
          *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (uVar11 * 4 != iVar3);
        piVar5 = *(int **)(param_1 + 0x4c);
        if (piVar5 != (int *)0x0) {
          uVar13 = uVar11 - 1;
          uVar8 = piVar5[1];
          if ((uVar11 & uVar13) == 0) goto LAB_0c432c94;
          if (uVar11 <= uVar8) {
            uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
          }
          *(int *)(*(int *)(param_1 + 0x44) + uVar8 * 4) = param_1 + 0x4c;
          for (piVar14 = (int *)*piVar5; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (uVar11 <= uVar13) {
              uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
            }
            if (uVar13 != uVar8) {
              if (*(int *)(*(int *)(param_1 + 0x44) + uVar13 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x44) + uVar13 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar14;
                *piVar14 = **(int **)(*(int *)(param_1 + 0x44) + uVar13 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x44) + uVar13 * 4) = piVar14;
                piVar14 = piVar5;
                uVar13 = uVar8;
              }
            }
            piVar5 = piVar14;
            uVar8 = uVar13;
          }
        }
      }
      goto LAB_0c43292e;
    }
    uVar8 = FUN_0c9b1a94();
    if (uVar11 < uVar8) {
LAB_0c432ba8:
      uVar11 = uVar8;
      if (uVar13 <= uVar8) goto LAB_0c43292e;
LAB_0c432bae:
      if (0x3fffffff < uVar11) {
LAB_0c432ce6:
        uVar18 = FUN_0ca47fd4();
        FUN_0c4ac3a0((int)((ulonglong)uVar18 >> 0x20));
        uVar12 = *(undefined4 *)((int)uVar18 + 8);
        uVar1 = FUN_0c4ad30c();
        func_0x0c597760(uVar12,uVar1,0);
        uVar12 = (*(code *)0x2c58d5)(*(undefined4 *)((int)uVar18 + 8),extraout_var,0);
        return uVar12;
      }
      goto LAB_0c432bb6;
    }
LAB_0c432986:
    if (uVar11 != 0) goto LAB_0c432bae;
    iVar3 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (iVar3 != 0) {
      FUN_0c9c1eac(iVar3,*(int *)(param_1 + 0x48) << 2);
      iVar3 = *(int *)(param_1 + 0x44);
    }
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    uVar11 = piVar2[1];
    uStack_54 = 0xffffffff;
LAB_0c4329ac:
    uVar8 = 0;
    uVar11 = uVar11 & uStack_54;
    piVar5 = *(int **)(iVar3 + uVar11 * 4);
  }
  if (piVar5 == (int *)0x0) {
    iVar7 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = piVar2;
    *piVar2 = iVar7;
    *(undefined4 **)(iVar3 + uVar11 * 4) = (undefined4 *)(param_1 + 0x4c);
    if (*piVar2 != 0) {
      uVar11 = *(uint *)(*piVar2 + 4);
      if (uVar8 == 0) {
        uVar11 = uVar11 & uStack_54;
      }
      else if (uVar13 <= uVar11) {
        uVar11 = uVar11 - uVar13 * (uVar11 / uVar13);
      }
      *(int **)(*(int *)(param_1 + 0x44) + uVar11 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
LAB_0c432964:
  if (param_3 == 0x40 && param_4 == 0) {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x8000);
  }
  return 0;
LAB_0c432b2a:
  FUN_0c9c1eac(piVar2,0x20);
  goto LAB_0c432964;
}


