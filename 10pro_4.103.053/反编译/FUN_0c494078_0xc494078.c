// FUN_0c494078 @ 0xc494078  (thumb)

void FUN_0c494078(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint uStack_30;
  uint uStack_2c;
  
  iVar4 = FUN_0c4a5db8(param_2);
  if (iVar4 != 0) {
    return;
  }
  iVar4 = FUN_0c4a5dec(param_2);
  bVar1 = iVar4 != 0;
  if (bVar1) {
    iVar4 = FUN_0c4abaac(param_2);
  }
  else {
    uVar5 = FUN_0c4abaac(param_2);
    iVar4 = FUN_0c43edd8(param_1,uVar5);
  }
  puVar21 = &uStack_30;
  uVar8 = *(uint *)(param_1 + 0x70);
  uVar13 = 0x4f;
  uStack_30 = 0x4f;
  if (uVar8 == 0) {
    iVar14 = 0;
  }
  else {
    uVar2 = uVar8 - 1;
    if ((uVar8 & uVar2) == 0) {
      uVar6 = uVar2 & 0x4f;
    }
    else if (uVar8 < 0x50) {
      uVar6 = 0x4f - uVar8 * (0x4f / uVar8);
    }
    else {
      uVar6 = 0x4f;
    }
    iVar14 = uVar6 << 2;
    piVar11 = *(int **)(*(int *)(param_1 + 0x6c) + uVar6 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      if ((uVar8 & uVar2) == 0) {
        do {
          while (piVar11[1] != 0x4f) {
            if ((uVar6 != (piVar11[1] & uVar2)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c43de24;
          }
          if (piVar11[2] == 0x4f) goto LAB_0c43dd96;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar11[1];
          if (uVar2 == 0x4f) {
            if (piVar11[2] == 0x4f) goto LAB_0c43dd96;
          }
          else {
            if (uVar8 <= uVar2) {
              uVar2 = uVar2 - uVar8 * (uVar2 / uVar8);
            }
            if (uVar6 != uVar2) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
  }
LAB_0c43de24:
  uStack_2c = uVar8;
  piVar11 = (int *)FUN_0c9c1e5c(0x14);
  if (piVar11 != (int *)0xfffffff8) {
    piVar11[2] = 0x4f;
    *(undefined1 *)(piVar11 + 3) = 0;
    piVar11[4] = 0;
  }
  fVar17 = *(float *)(param_1 + 0x7c);
  fVar19 = (float)(*(int *)(param_1 + 0x78) + 1);
  fVar18 = (float)uStack_2c * fVar17;
  piVar11[1] = 0x4f;
  *piVar11 = 0;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    if (uStack_2c == 0) {
      uVar8 = 1;
      goto LAB_0c43df50;
    }
    iVar10 = *(int *)(param_1 + 0x6c);
    uVar8 = uStack_2c;
LAB_0c43de76:
    piVar9 = *(int **)(iVar10 + iVar14);
    if (piVar9 == (int *)0x0) goto LAB_0c43e448;
LAB_0c43de80:
    *piVar11 = *piVar9;
    *piVar9 = (int)piVar11;
  }
  else {
    uVar8 = uStack_2c * 2;
    if (uStack_2c < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uStack_2c - 1 & uStack_2c) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c43df50:
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    uVar2 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar2 < uVar8) {
      uVar2 = uVar8;
    }
    if (uVar2 == 1) {
      uVar8 = *(uint *)(param_1 + 0x70);
      if (1 < uVar8) {
        uVar2 = 2;
        goto LAB_0c43e314;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar14 = *(int *)(param_1 + 0x6c);
      *(undefined4 **)(param_1 + 0x6c) = puVar3;
      if (iVar14 != 0) {
        uVar2 = 2;
LAB_0c43df98:
        FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
        puVar3 = *(undefined4 **)(param_1 + 0x6c);
        goto LAB_0c43dfa2;
      }
      uVar2 = 2;
      *puVar3 = 0;
      *(undefined4 *)(param_1 + 0x70) = 2;
LAB_0c43dfb4:
      iVar14 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar14) = 0;
        iVar14 = iVar14 + 4;
        if (uVar2 * 4 == iVar14) break;
        puVar3 = *(undefined4 **)(param_1 + 0x6c);
      }
      piVar9 = *(int **)(param_1 + 0x74);
      if (piVar9 != (int *)0x0) {
        uVar8 = uVar2 - 1;
        uVar13 = piVar9[1];
        if ((uVar8 & uVar2) != 0) {
          if (uVar2 <= uVar13) {
            uVar13 = uVar13 - uVar2 * (uVar13 / uVar2);
          }
          *(int *)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = param_1 + 0x74;
          piVar15 = (int *)*piVar9;
joined_r0x0c43dffa:
          if (piVar15 != (int *)0x0) {
            do {
              piVar7 = piVar15;
              uVar8 = piVar7[1];
              if (uVar2 <= uVar8) {
                uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
              }
              if (uVar8 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 0x6c) + uVar8 * 4) != 0) goto code_r0x0c43e010;
                *(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar9;
              }
              piVar15 = (int *)*piVar7;
              uVar13 = uVar8;
              piVar9 = piVar7;
              if ((int *)*piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c43e04a;
        }
LAB_0c43e59c:
        *(int *)(*(int *)(param_1 + 0x6c) + (uVar13 & uVar8) * 4) = param_1 + 0x74;
        uVar13 = uVar13 & uVar8;
        piVar15 = (int *)*piVar9;
        while (piVar7 = piVar15, piVar7 != (int *)0x0) {
          while (uVar2 = piVar7[1] & uVar8, uVar2 != uVar13) {
            if (*(int *)(*(int *)(param_1 + 0x6c) + uVar2 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar9;
              break;
            }
            *piVar9 = *piVar7;
            *piVar7 = **(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4);
            **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar7;
            piVar7 = (int *)*piVar9;
            if (piVar7 == (int *)0x0) goto LAB_0c43e04a;
          }
          uVar13 = uVar2;
          piVar9 = piVar7;
          piVar15 = (int *)*piVar7;
        }
      }
LAB_0c43e04a:
      uVar8 = *(uint *)(param_1 + 0x70);
LAB_0c43e04c:
      iVar10 = *(int *)(param_1 + 0x6c);
      if ((uVar8 - 1 & uVar8) == 0) {
        uVar13 = uVar8 - 1 & 0x4f;
      }
      else {
        if (0x4f < uVar8) {
          iVar14 = 0x13c;
          goto LAB_0c43de76;
        }
        uVar13 = 0x4f - uVar8 * (0x4f / uVar8);
      }
    }
    else {
      uVar6 = uVar2 - 1;
      if ((uVar6 & uVar2) != 0) {
        uVar2 = FUN_0c9b1a94(uVar2);
      }
      uVar8 = *(uint *)(param_1 + 0x70);
      if (uVar8 < uVar2) {
        if (0x3fffffff < uVar2) goto LAB_0c43e7a4;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar2 << 2);
        iVar14 = *(int *)(param_1 + 0x6c);
        *(undefined4 **)(param_1 + 0x6c) = puVar3;
        if (iVar14 != 0) goto LAB_0c43df98;
LAB_0c43dfa2:
        uVar8 = 0;
        *(uint *)(param_1 + 0x70) = uVar2;
        *puVar3 = 0;
        if (uVar2 != 1) {
          puVar3 = *(undefined4 **)(param_1 + 0x6c);
          goto LAB_0c43dfb4;
        }
        piVar9 = *(int **)(param_1 + 0x74);
        if (piVar9 != (int *)0x0) {
          uVar13 = piVar9[1];
          goto LAB_0c43e59c;
        }
        goto LAB_0c43e04a;
      }
LAB_0c43e314:
      uVar6 = uVar2;
      if (uVar8 <= uVar6) goto LAB_0c43e04c;
      fVar17 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x78) / *(float *)(param_1 + 0x7c),0x20,
                                 1,0);
      uVar2 = (uint)(0.0 < fVar17) * (int)fVar17;
      if ((2 < uVar8) && ((uVar8 - 1 & uVar8) == 0)) {
        if (1 < uVar2) {
          uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
          if (uVar6 < uVar2) goto LAB_0c43e352;
          goto LAB_0c43e358;
        }
        if (uVar2 <= uVar6) goto LAB_0c43e61a;
        uVar6 = 1;
LAB_0c43e360:
        uStack_2c = uVar6;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar6 * 4);
        iVar14 = *(int *)(param_1 + 0x6c);
        *(undefined4 **)(param_1 + 0x6c) = puVar3;
        if (iVar14 == 0) {
          *(uint *)(param_1 + 0x70) = uStack_2c;
        }
        else {
          FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
          puVar3 = *(undefined4 **)(param_1 + 0x6c);
          *(uint *)(param_1 + 0x70) = uStack_2c;
        }
        *puVar3 = 0;
        if (uStack_2c == 1) {
          piVar9 = *(int **)(param_1 + 0x74);
          if (piVar9 != (int *)0x0) {
            uVar13 = 0;
            uVar8 = piVar9[1];
LAB_0c43e6dc:
            *(int *)(*(int *)(param_1 + 0x6c) + (uVar8 & uVar13) * 4) = param_1 + 0x74;
            uVar8 = uVar8 & uVar13;
            piVar15 = (int *)*piVar9;
            while (piVar7 = piVar15, piVar7 != (int *)0x0) {
              uVar2 = piVar7[1] & uVar13;
              if (uVar2 != uVar8) {
                if (*(int *)(*(int *)(param_1 + 0x6c) + uVar2 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar2 * 4);
                  **(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = (int)piVar7;
                  uVar2 = uVar8;
                  piVar7 = piVar9;
                }
              }
              uVar8 = uVar2;
              piVar9 = piVar7;
              piVar15 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar14 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while (uVar6 * 4 != iVar14);
          piVar9 = *(int **)(param_1 + 0x74);
          if (piVar9 != (int *)0x0) {
            uVar13 = uStack_2c - 1;
            uVar8 = piVar9[1];
            if ((uVar13 & uStack_2c) == 0) goto LAB_0c43e6dc;
            if (uStack_2c <= uVar8) {
              uVar8 = uVar8 - uStack_2c * (uVar8 / uStack_2c);
            }
            *(int *)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = param_1 + 0x74;
            for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
              uVar13 = piVar15[1];
              if (uStack_2c <= uVar13) {
                uVar13 = uVar13 - uStack_2c * (uVar13 / uStack_2c);
              }
              if (uVar13 != uVar8) {
                if (*(int *)(*(int *)(param_1 + 0x6c) + uVar13 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar15;
                  *piVar15 = **(int **)(*(int *)(param_1 + 0x6c) + uVar13 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = piVar15;
                  piVar15 = piVar9;
                  uVar13 = uVar8;
                }
              }
              piVar9 = piVar15;
              uVar8 = uVar13;
            }
          }
        }
        goto LAB_0c43e04a;
      }
      uStack_2c = uVar8;
      uVar2 = FUN_0c9b1a94();
      uVar8 = uStack_2c;
      if (uVar6 < uVar2) {
LAB_0c43e352:
        uVar6 = uVar2;
        if (uVar8 <= uVar2) goto LAB_0c43e04a;
LAB_0c43e358:
        if (0x3fffffff < uVar6) goto LAB_0c43e7a4;
        goto LAB_0c43e360;
      }
LAB_0c43e61a:
      if (uVar6 != 0) goto LAB_0c43e358;
      iVar14 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      if (iVar14 == 0) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        iVar10 = 0;
      }
      else {
        FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
        iVar10 = *(int *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      uVar8 = 0;
    }
    iVar14 = uVar13 * 4;
    piVar9 = *(int **)(iVar10 + iVar14);
    if (piVar9 != (int *)0x0) goto LAB_0c43de80;
LAB_0c43e448:
    iVar12 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = piVar11;
    *piVar11 = iVar12;
    *(undefined4 **)(iVar10 + iVar14) = (undefined4 *)(param_1 + 0x74);
    if (*piVar11 != 0) {
      uVar13 = *(uint *)(*piVar11 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar13 = uVar13 & uVar8 - 1;
      }
      else if (uVar8 <= uVar13) {
        uVar13 = uVar13 - uVar8 * (uVar13 / uVar8);
      }
      *(int **)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = piVar11;
    }
  }
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  *(bool *)(piVar11 + 3) = bVar1;
  uVar8 = *(uint *)(param_1 + 0x70);
joined_r0x0c43dda2:
  uVar13 = uVar8;
  if (uVar8 != 0) {
    uVar6 = 0x4f;
    uVar2 = uVar8 - 1;
    if ((uVar8 & uVar2) == 0) {
      uVar6 = uVar2 & 0x4f;
    }
    else if (uVar8 < 0x50) {
      uVar6 = 0x4f - uVar8 * (0x4f / uVar8);
    }
    uVar13 = uVar6 << 2;
    piVar11 = *(int **)(*(int *)(param_1 + 0x6c) + uVar6 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      if ((uVar8 & uVar2) == 0) {
        do {
          if (piVar11[1] == 0x4f) {
            if (piVar11[2] == 0x4f) goto LAB_0c43ddf8;
          }
          else if (uVar6 != (piVar11[1] & uVar2)) break;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar11[1];
          if (uVar2 == 0x4f) {
            if (piVar11[2] == 0x4f) {
LAB_0c43ddf8:
              piVar11[4] = iVar4;
              return;
            }
          }
          else {
            if (uVar8 <= uVar2) {
              uVar2 = uVar2 - uVar8 * (uVar2 / uVar8);
            }
            if (uVar6 != uVar2) break;
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x14);
  if (piVar11 != (int *)0xfffffff8) {
    piVar11[2] = 0x4f;
    *(undefined1 *)(piVar11 + 3) = 0;
    piVar11[4] = 0;
  }
  fVar17 = *(float *)(param_1 + 0x7c);
  fVar19 = (float)(*(int *)(param_1 + 0x78) + 1);
  fVar18 = (float)uVar8 * fVar17;
  piVar11[1] = 0x4f;
  *piVar11 = 0;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    if (uVar8 == 0) {
      uVar13 = 1;
      goto LAB_0c43e07a;
    }
    iVar14 = *(int *)(param_1 + 0x6c);
  }
  else {
    uVar13 = uVar8 * 2;
    if (uVar8 < 3) {
      uVar13 = uVar13 + 1;
    }
    else if ((uVar8 - 1 & uVar8) != 0) {
      uVar13 = uVar13 + 1;
    }
LAB_0c43e07a:
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    uVar2 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar2 < uVar13) {
      uVar2 = uVar13;
    }
    if (uVar2 == 1) {
      uVar8 = *(uint *)(param_1 + 0x70);
      if (uVar8 < 2) {
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar14 = *(int *)(param_1 + 0x6c);
        *(undefined4 **)(param_1 + 0x6c) = puVar3;
        if (iVar14 != 0) {
          uVar2 = 2;
LAB_0c43e0c4:
          FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
          puVar3 = *(undefined4 **)(param_1 + 0x6c);
          goto LAB_0c43e0ce;
        }
        uVar2 = 2;
        *puVar3 = 0;
        *(undefined4 *)(param_1 + 0x70) = 2;
LAB_0c43e0e0:
        iVar14 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar14) = 0;
          iVar14 = iVar14 + 4;
          if (uVar2 * 4 == iVar14) break;
          puVar3 = *(undefined4 **)(param_1 + 0x6c);
        }
        piVar9 = *(int **)(param_1 + 0x74);
        if (piVar9 != (int *)0x0) {
          uVar8 = uVar2 - 1;
          uVar13 = piVar9[1];
          if ((uVar8 & uVar2) != 0) {
            if (uVar2 <= uVar13) {
              uVar13 = uVar13 - uVar2 * (uVar13 / uVar2);
            }
            *(int *)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = param_1 + 0x74;
            piVar15 = (int *)*piVar9;
joined_r0x0c43e126:
            if (piVar15 != (int *)0x0) {
              do {
                piVar7 = piVar15;
                uVar8 = piVar7[1];
                if (uVar2 <= uVar8) {
                  uVar8 = uVar8 - uVar2 * (uVar8 / uVar2);
                }
                if (uVar13 != uVar8) {
                  if (*(int *)(*(int *)(param_1 + 0x6c) + uVar8 * 4) != 0) goto code_r0x0c43e13c;
                  *(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar9;
                }
                piVar15 = (int *)*piVar7;
                uVar13 = uVar8;
                piVar9 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c43e176;
          }
LAB_0c43e52c:
          *(int *)(*(int *)(param_1 + 0x6c) + (uVar8 & uVar13) * 4) = param_1 + 0x74;
          uVar13 = uVar8 & uVar13;
          piVar15 = (int *)*piVar9;
          while (piVar7 = piVar15, piVar7 != (int *)0x0) {
            while (uVar2 = piVar7[1] & uVar8, uVar2 != uVar13) {
              if (*(int *)(*(int *)(param_1 + 0x6c) + uVar2 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar9;
                break;
              }
              *piVar9 = *piVar7;
              *piVar7 = **(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar7;
              piVar7 = (int *)*piVar9;
              if (piVar7 == (int *)0x0) goto LAB_0c43e176;
            }
            uVar13 = uVar2;
            piVar9 = piVar7;
            piVar15 = (int *)*piVar7;
          }
        }
        goto LAB_0c43e176;
      }
      uVar2 = 2;
LAB_0c43e1e4:
      if (uVar8 <= uVar2) goto LAB_0c43e17a;
      fVar17 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x78) / *(float *)(param_1 + 0x7c),0x20,
                                 1,0);
      uVar13 = (uint)(0.0 < fVar17) * (int)fVar17;
      if ((2 < uVar8) && ((uVar8 - 1 & uVar8) == 0)) {
        if (1 < uVar13) {
          uStack_2c = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
          if (uVar2 < uStack_2c) goto LAB_0c43e4ec;
          goto LAB_0c43e238;
        }
        if (uVar13 <= uVar2) goto LAB_0c43e63c;
        uStack_2c = 1;
LAB_0c43e242:
        iVar10 = uStack_2c * 4;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar10);
        iVar14 = *(int *)(param_1 + 0x6c);
        *(undefined4 **)(param_1 + 0x6c) = puVar3;
        if (iVar14 == 0) {
          *(uint *)(param_1 + 0x70) = uStack_2c;
        }
        else {
          FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
          *(uint *)(param_1 + 0x70) = uStack_2c;
          puVar3 = *(undefined4 **)(param_1 + 0x6c);
        }
        uVar8 = 0;
        *puVar3 = 0;
        if (uStack_2c == 1) {
          piVar9 = *(int **)(param_1 + 0x74);
          if (piVar9 != (int *)0x0) {
            uVar13 = piVar9[1];
LAB_0c43e744:
            *(int *)(*(int *)(param_1 + 0x6c) + (uVar8 & uVar13) * 4) = param_1 + 0x74;
            uVar13 = uVar8 & uVar13;
            piVar15 = (int *)*piVar9;
            while (piVar7 = piVar15, piVar7 != (int *)0x0) {
              uVar2 = piVar7[1] & uVar8;
              if (uVar2 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 0x6c) + uVar2 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar2 * 4);
                  **(int **)(*(int *)(param_1 + 0x6c) + uVar2 * 4) = (int)piVar7;
                  piVar7 = piVar9;
                  uVar2 = uVar13;
                }
              }
              uVar13 = uVar2;
              piVar9 = piVar7;
              piVar15 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar14 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while (iVar10 != iVar14);
          piVar9 = *(int **)(param_1 + 0x74);
          if (piVar9 != (int *)0x0) {
            uVar13 = piVar9[1];
            uVar8 = uStack_2c - 1;
            if ((uVar8 & uStack_2c) == 0) goto LAB_0c43e744;
            if (uStack_2c <= uVar13) {
              uVar13 = uVar13 - uStack_2c * (uVar13 / uStack_2c);
            }
            *(int *)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = param_1 + 0x74;
            for (piVar15 = (int *)*piVar9; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
              uVar8 = piVar15[1];
              if (uStack_2c <= uVar8) {
                uVar8 = uVar8 - uStack_2c * (uVar8 / uStack_2c);
              }
              if (uVar8 != uVar13) {
                if (*(int *)(*(int *)(param_1 + 0x6c) + uVar8 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar15;
                  *piVar15 = **(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar15;
                  uVar8 = uVar13;
                  piVar15 = piVar9;
                }
              }
              piVar9 = piVar15;
              uVar13 = uVar8;
            }
          }
        }
        goto LAB_0c43e176;
      }
      uStack_2c = FUN_0c9b1a94();
      if (uVar2 < uStack_2c) {
LAB_0c43e4ec:
        uVar2 = uStack_2c;
        if (uVar8 <= uStack_2c) goto LAB_0c43e176;
LAB_0c43e238:
        uStack_2c = uVar2;
        uVar6 = uStack_2c;
        if (0x3fffffff < uStack_2c) {
LAB_0c43e7a4:
          uVar16 = 0xc43e7a9;
          iVar4 = FUN_0ca47fd4();
          uVar20 = 0x4f;
          uVar5 = FUN_0c4521dc(0x33);
          FUN_0c452fbc(iVar4 + 0x80,0x33,uVar5,0,uVar6,piVar11,param_1,uVar20,puVar21,uVar16);
          FUN_0c43dd20(iVar4,0x33,uVar5,0);
          iVar14 = FUN_0c452710(iVar4 + 0x80);
          if (iVar14 == 0) {
            (*(code *)0x1c029299)(*(undefined4 *)(iVar4 + 8),1);
            return;
          }
          (*(code *)0x1c029345)(*(undefined4 *)(iVar4 + 8));
          return;
        }
        goto LAB_0c43e242;
      }
LAB_0c43e63c:
      if (uVar2 != 0) goto LAB_0c43e238;
      iVar14 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      if (iVar14 == 0) {
        *(undefined4 *)(param_1 + 0x70) = 0;
        iVar14 = 0;
      }
      else {
        FUN_0c9c1eac(iVar14,*(int *)(param_1 + 0x70) << 2);
        iVar14 = *(int *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      uVar8 = 0;
    }
    else {
      uVar6 = uVar2 - 1;
      if ((uVar6 & uVar2) != 0) {
        uVar2 = FUN_0c9b1a94(uVar2);
      }
      uVar8 = *(uint *)(param_1 + 0x70);
      if (uVar2 <= uVar8) goto LAB_0c43e1e4;
      if (0x3fffffff < uVar2) goto LAB_0c43e7a4;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar2 << 2);
      iVar14 = *(int *)(param_1 + 0x6c);
      *(undefined4 **)(param_1 + 0x6c) = puVar3;
      if (iVar14 != 0) goto LAB_0c43e0c4;
LAB_0c43e0ce:
      uVar8 = 0;
      *(uint *)(param_1 + 0x70) = uVar2;
      *puVar3 = 0;
      if (uVar2 != 1) {
        puVar3 = *(undefined4 **)(param_1 + 0x6c);
        goto LAB_0c43e0e0;
      }
      piVar9 = *(int **)(param_1 + 0x74);
      if (piVar9 != (int *)0x0) {
        uVar13 = piVar9[1];
        goto LAB_0c43e52c;
      }
LAB_0c43e176:
      uVar8 = *(uint *)(param_1 + 0x70);
LAB_0c43e17a:
      iVar14 = *(int *)(param_1 + 0x6c);
      if ((uVar8 - 1 & uVar8) != 0) {
        if (uVar8 < 0x50) {
          uVar13 = (0x4f - uVar8 * (0x4f / uVar8)) * 4;
        }
        else {
          uVar13 = 0x13c;
        }
        piVar9 = *(int **)(iVar14 + uVar13);
        goto joined_r0x0c43e1a2;
      }
      uStack_30 = uVar8 - 1 & 0x4f;
    }
    uVar13 = uStack_30 << 2;
  }
  piVar9 = *(int **)(iVar14 + uVar13);
joined_r0x0c43e1a2:
  if (piVar9 == (int *)0x0) {
    iVar10 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = piVar11;
    *piVar11 = iVar10;
    *(undefined4 **)(iVar14 + uVar13) = (undefined4 *)(param_1 + 0x74);
    if (*piVar11 != 0) {
      uVar13 = *(uint *)(*piVar11 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar13 = uVar13 & uVar8 - 1;
      }
      else if (uVar8 <= uVar13) {
        uVar13 = uVar13 - uVar8 * (uVar13 / uVar8);
      }
      *(int **)(*(int *)(param_1 + 0x6c) + uVar13 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar9;
    *piVar9 = (int)piVar11;
  }
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  piVar11[4] = iVar4;
  return;
LAB_0c43dd96:
  *(bool *)(piVar11 + 3) = bVar1;
  uVar8 = *(uint *)(param_1 + 0x70);
  goto joined_r0x0c43dda2;
code_r0x0c43e010:
  *piVar9 = *piVar7;
  *piVar7 = **(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar7;
  piVar15 = (int *)*piVar9;
  goto joined_r0x0c43dffa;
code_r0x0c43e13c:
  *piVar9 = *piVar7;
  *piVar7 = **(int **)(*(int *)(param_1 + 0x6c) + uVar8 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x6c) + uVar8 * 4) = piVar7;
  piVar15 = (int *)*piVar9;
  goto joined_r0x0c43e126;
}


