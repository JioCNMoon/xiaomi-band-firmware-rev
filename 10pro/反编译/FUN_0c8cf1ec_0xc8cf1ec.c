// FUN_0c8cf1ec @ 0xc8cf1ec  (thumb)

void FUN_0c8cf1ec(int param_1,uint param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  uint *puVar18;
  uint uStack_30;
  uint uStack_2c;
  
  puVar18 = &uStack_30;
  uVar6 = *(uint *)(param_1 + 0x218);
  uStack_30 = param_2;
  if (uVar6 == 0) {
    iVar11 = 0;
  }
  else {
    uVar1 = uVar6 - 1;
    if ((uVar6 & uVar1) == 0) {
      uVar2 = param_2 & uVar1;
    }
    else {
      uVar2 = param_2;
      if (uVar6 <= param_2) {
        uVar2 = param_2 - uVar6 * (param_2 / uVar6);
      }
    }
    iVar11 = uVar2 << 2;
    piVar9 = *(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uVar6 & uVar1) == 0) {
        do {
          while (param_2 != piVar9[1]) {
            if ((uVar2 != (piVar9[1] & uVar1)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c8cf2f8;
          }
          if (piVar9[2] == param_2) goto LAB_0c8cf266;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar9[1];
          if (param_2 == uVar1) {
            if (param_2 == piVar9[2]) goto LAB_0c8cf266;
          }
          else {
            if (uVar6 <= uVar1) {
              uVar1 = uVar1 - uVar6 * (uVar1 / uVar6);
            }
            if (uVar2 != uVar1) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
LAB_0c8cf2f8:
  uStack_2c = uVar6;
  piVar9 = (int *)FUN_0c689664(0x14);
  if (piVar9 != (int *)0xfffffff8) {
    piVar9[2] = param_2;
    *(undefined1 *)(piVar9 + 3) = 0;
    piVar9[4] = 0;
  }
  fVar14 = *(float *)(param_1 + 0x224);
  fVar16 = (float)(*(int *)(param_1 + 0x220) + 1);
  fVar15 = (float)uStack_2c * fVar14;
  piVar9[1] = param_2;
  *piVar9 = 0;
  if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
    if (uStack_2c == 0) {
      uVar6 = 1;
      goto LAB_0c8cf436;
    }
    iVar8 = *(int *)(param_1 + 0x214);
    uVar6 = uStack_2c;
LAB_0c8cf34e:
    piVar7 = *(int **)(iVar8 + iVar11);
    if (piVar7 == (int *)0x0) goto LAB_0c8cf990;
LAB_0c8cf358:
    *piVar9 = *piVar7;
    *piVar7 = (int)piVar9;
  }
  else {
    uVar6 = uStack_2c * 2;
    if (uStack_2c < 3) {
      uVar6 = uVar6 + 1;
    }
    else if ((uStack_2c - 1 & uStack_2c) != 0) {
      uVar6 = uVar6 + 1;
    }
LAB_0c8cf436:
    fVar14 = (float)FPRoundInt(fVar16 / fVar14,0x20,1,0);
    uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar1 < uVar6) {
      uVar1 = uVar6;
    }
    if (uVar1 == 1) {
      uVar6 = *(uint *)(param_1 + 0x218);
      if (1 < uVar6) {
        uVar1 = 2;
        goto LAB_0c8cf848;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar11 = *(int *)(param_1 + 0x214);
      *(undefined4 **)(param_1 + 0x214) = puVar3;
      if (iVar11 != 0) {
        uVar1 = 2;
LAB_0c8cf484:
        FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
        puVar3 = *(undefined4 **)(param_1 + 0x214);
        goto LAB_0c8cf492;
      }
      uVar1 = 2;
      *puVar3 = 0;
      *(undefined4 *)(param_1 + 0x218) = 2;
LAB_0c8cf4a6:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar1 * 4 == iVar11) break;
        puVar3 = *(undefined4 **)(param_1 + 0x214);
      }
      piVar7 = *(int **)(param_1 + 0x21c);
      if (piVar7 != (int *)0x0) {
        uVar6 = uVar1 - 1;
        uVar2 = piVar7[1];
        if ((uVar6 & uVar1) != 0) {
          if (uVar1 <= uVar2) {
            uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
          }
          *(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) = param_1 + 0x21c;
          piVar12 = (int *)*piVar7;
joined_r0x0c8cf4f2:
          if (piVar12 != (int *)0x0) {
            do {
              piVar5 = piVar12;
              uVar6 = piVar5[1];
              if (uVar1 <= uVar6) {
                uVar6 = uVar6 - uVar1 * (uVar6 / uVar1);
              }
              if (uVar6 != uVar2) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar6 * 4) != 0) goto code_r0x0c8cf50a;
                *(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar7;
              }
              piVar12 = (int *)*piVar5;
              uVar2 = uVar6;
              piVar7 = piVar5;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8cf548;
        }
LAB_0c8cfafc:
        *(int *)(*(int *)(param_1 + 0x214) + (uVar2 & uVar6) * 4) = param_1 + 0x21c;
        uVar1 = uVar2 & uVar6;
        piVar12 = (int *)*piVar7;
        while (piVar5 = piVar12, piVar5 != (int *)0x0) {
          while (uVar2 = piVar5[1] & uVar6, uVar2 != uVar1) {
            if (*(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar7;
              break;
            }
            *piVar7 = *piVar5;
            *piVar5 = **(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4);
            **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar5;
            piVar5 = (int *)*piVar7;
            if (piVar5 == (int *)0x0) goto LAB_0c8cf548;
          }
          uVar1 = uVar2;
          piVar7 = piVar5;
          piVar12 = (int *)*piVar5;
        }
      }
LAB_0c8cf548:
      uVar6 = *(uint *)(param_1 + 0x218);
LAB_0c8cf54c:
      iVar8 = *(int *)(param_1 + 0x214);
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar1 = param_2 & uVar6 - 1;
      }
      else {
        if (param_2 < uVar6) {
          iVar11 = param_2 << 2;
          goto LAB_0c8cf34e;
        }
        uVar1 = param_2 - uVar6 * (param_2 / uVar6);
      }
    }
    else {
      uVar2 = uVar1 - 1;
      if ((uVar2 & uVar1) != 0) {
        uVar1 = FUN_0c14b6ec(uVar1);
      }
      uVar6 = *(uint *)(param_1 + 0x218);
      if (uVar6 < uVar1) {
        if (0x3fffffff < uVar1) goto LAB_0c8cfd2e;
        puVar3 = (undefined4 *)FUN_0c689664(uVar1 << 2);
        iVar11 = *(int *)(param_1 + 0x214);
        *(undefined4 **)(param_1 + 0x214) = puVar3;
        if (iVar11 != 0) goto LAB_0c8cf484;
LAB_0c8cf492:
        uVar6 = 0;
        *(uint *)(param_1 + 0x218) = uVar1;
        *puVar3 = 0;
        if (uVar1 != 1) {
          puVar3 = *(undefined4 **)(param_1 + 0x214);
          goto LAB_0c8cf4a6;
        }
        piVar7 = *(int **)(param_1 + 0x21c);
        if (piVar7 != (int *)0x0) {
          uVar2 = piVar7[1];
          goto LAB_0c8cfafc;
        }
        goto LAB_0c8cf548;
      }
LAB_0c8cf848:
      uVar2 = uVar1;
      if (uVar6 <= uVar2) goto LAB_0c8cf54c;
      fVar14 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x220) / *(float *)(param_1 + 0x224),
                                 0x20,1,0);
      uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar1) {
          uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
          if (uVar2 < uVar1) goto LAB_0c8cf886;
          goto LAB_0c8cf88c;
        }
        if (uVar1 <= uVar2) goto LAB_0c8cfb82;
        uVar2 = 1;
LAB_0c8cf894:
        uStack_2c = uVar2;
        puVar3 = (undefined4 *)FUN_0c689664(uVar2 * 4);
        iVar11 = *(int *)(param_1 + 0x214);
        *(undefined4 **)(param_1 + 0x214) = puVar3;
        if (iVar11 == 0) {
          *(uint *)(param_1 + 0x218) = uStack_2c;
        }
        else {
          FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
          puVar3 = *(undefined4 **)(param_1 + 0x214);
          *(uint *)(param_1 + 0x218) = uStack_2c;
        }
        *puVar3 = 0;
        if (uStack_2c == 1) {
          piVar7 = *(int **)(param_1 + 0x21c);
          if (piVar7 != (int *)0x0) {
            uVar1 = 0;
            uVar6 = piVar7[1];
LAB_0c8cfc58:
            *(int *)(*(int *)(param_1 + 0x214) + (uVar6 & uVar1) * 4) = param_1 + 0x21c;
            uVar6 = uVar6 & uVar1;
            piVar12 = (int *)*piVar7;
            while (piVar5 = piVar12, piVar5 != (int *)0x0) {
              uVar2 = piVar5[1] & uVar1;
              if (uVar2 != uVar6) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar2 * 4);
                  **(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = (int)piVar5;
                  uVar2 = uVar6;
                  piVar5 = piVar7;
                }
              }
              uVar6 = uVar2;
              piVar7 = piVar5;
              piVar12 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x214) + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar2 * 4 != iVar11);
          piVar7 = *(int **)(param_1 + 0x21c);
          if (piVar7 != (int *)0x0) {
            uVar1 = uStack_2c - 1;
            uVar6 = piVar7[1];
            if ((uVar1 & uStack_2c) == 0) goto LAB_0c8cfc58;
            if (uStack_2c <= uVar6) {
              uVar6 = uVar6 - uStack_2c * (uVar6 / uStack_2c);
            }
            *(int *)(*(int *)(param_1 + 0x214) + uVar6 * 4) = param_1 + 0x21c;
            for (piVar12 = (int *)*piVar7; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar1 = piVar12[1];
              if (uStack_2c <= uVar1) {
                uVar1 = uVar1 - uStack_2c * (uVar1 / uStack_2c);
              }
              if (uVar1 != uVar6) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar1 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x214) + uVar1 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar12;
                  *piVar12 = **(int **)(*(int *)(param_1 + 0x214) + uVar1 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar1 * 4) = piVar12;
                  piVar12 = piVar7;
                  uVar1 = uVar6;
                }
              }
              piVar7 = piVar12;
              uVar6 = uVar1;
            }
          }
        }
        goto LAB_0c8cf548;
      }
      uStack_2c = uVar6;
      uVar1 = FUN_0c14b6ec();
      uVar6 = uStack_2c;
      if (uVar2 < uVar1) {
LAB_0c8cf886:
        uVar2 = uVar1;
        if (uVar6 <= uVar1) goto LAB_0c8cf548;
LAB_0c8cf88c:
        if (0x3fffffff < uVar2) goto LAB_0c8cfd2e;
        goto LAB_0c8cf894;
      }
LAB_0c8cfb82:
      if (uVar2 != 0) goto LAB_0c8cf88c;
      iVar11 = *(int *)(param_1 + 0x214);
      *(undefined4 *)(param_1 + 0x214) = 0;
      if (iVar11 == 0) {
        *(undefined4 *)(param_1 + 0x218) = 0;
        iVar8 = 0;
      }
      else {
        FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
        iVar8 = *(int *)(param_1 + 0x214);
        *(undefined4 *)(param_1 + 0x218) = 0;
      }
      uVar6 = 0;
      uVar1 = param_2;
    }
    iVar11 = uVar1 * 4;
    piVar7 = *(int **)(iVar8 + iVar11);
    if (piVar7 != (int *)0x0) goto LAB_0c8cf358;
LAB_0c8cf990:
    iVar10 = *(int *)(param_1 + 0x21c);
    *(int **)(param_1 + 0x21c) = piVar9;
    *piVar9 = iVar10;
    *(int *)(iVar8 + iVar11) = param_1 + 0x21c;
    if (*piVar9 != 0) {
      uVar1 = *(uint *)(*piVar9 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar1 = uVar1 & uVar6 - 1;
      }
      else if (uVar6 <= uVar1) {
        uVar1 = uVar1 - uVar6 * (uVar1 / uVar6);
      }
      *(int **)(*(int *)(param_1 + 0x214) + uVar1 * 4) = piVar9;
    }
  }
  *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
  *(undefined1 *)(piVar9 + 3) = param_4;
  uVar6 = *(uint *)(param_1 + 0x218);
joined_r0x0c8cf272:
  uVar1 = uVar6;
  if (uVar6 != 0) {
    uVar2 = uVar6 - 1;
    if ((uVar6 & uVar2) == 0) {
      uVar17 = uVar2 & param_2;
    }
    else {
      uVar17 = param_2;
      if (uVar6 <= param_2) {
        uVar17 = param_2 - uVar6 * (param_2 / uVar6);
      }
    }
    uVar1 = uVar17 << 2;
    piVar9 = *(int **)(*(int *)(param_1 + 0x214) + uVar17 * 4);
    if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
      if ((uVar6 & uVar2) == 0) {
        do {
          if (piVar9[1] == param_2) {
            if (piVar9[2] == param_2) goto LAB_0c8cf2cc;
          }
          else if (uVar17 != (piVar9[1] & uVar2)) break;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar9[1];
          if (param_2 == uVar2) {
            if (param_2 == piVar9[2]) {
LAB_0c8cf2cc:
              piVar9[4] = param_3;
              return;
            }
          }
          else {
            if (uVar6 <= uVar2) {
              uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
            }
            if (uVar17 != uVar2) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
  }
  piVar9 = (int *)FUN_0c689664(0x14);
  if (piVar9 != (int *)0xfffffff8) {
    piVar9[2] = param_2;
    *(undefined1 *)(piVar9 + 3) = 0;
    piVar9[4] = 0;
  }
  fVar14 = *(float *)(param_1 + 0x224);
  fVar16 = (float)(*(int *)(param_1 + 0x220) + 1);
  fVar15 = (float)uVar6 * fVar14;
  piVar9[1] = param_2;
  *piVar9 = 0;
  if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
    if (uVar6 == 0) {
      uVar1 = 1;
      goto LAB_0c8cf57c;
    }
    iVar11 = *(int *)(param_1 + 0x214);
  }
  else {
    uVar1 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar1 = uVar1 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar1 = uVar1 + 1;
    }
LAB_0c8cf57c:
    fVar14 = (float)FPRoundInt(fVar16 / fVar14,0x20,1,0);
    uVar17 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar17 < uVar1) {
      uVar17 = uVar1;
    }
    if (uVar17 == 1) {
      uVar6 = *(uint *)(param_1 + 0x218);
      if (uVar6 < 2) {
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *(int *)(param_1 + 0x214);
        *(undefined4 **)(param_1 + 0x214) = puVar3;
        if (iVar11 != 0) {
          uVar17 = 2;
LAB_0c8cf5ca:
          FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
          puVar3 = *(undefined4 **)(param_1 + 0x214);
          goto LAB_0c8cf5d8;
        }
        uVar17 = 2;
        *puVar3 = 0;
        *(undefined4 *)(param_1 + 0x218) = 2;
LAB_0c8cf5ec:
        iVar11 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar11) = 0;
          iVar11 = iVar11 + 4;
          if (uVar17 * 4 == iVar11) break;
          puVar3 = *(undefined4 **)(param_1 + 0x214);
        }
        piVar7 = *(int **)(param_1 + 0x21c);
        if (piVar7 != (int *)0x0) {
          uVar6 = uVar17 - 1;
          uVar1 = piVar7[1];
          if ((uVar6 & uVar17) != 0) {
            if (uVar17 <= uVar1) {
              uVar1 = uVar1 - uVar17 * (uVar1 / uVar17);
            }
            *(int *)(*(int *)(param_1 + 0x214) + uVar1 * 4) = param_1 + 0x21c;
            piVar12 = (int *)*piVar7;
joined_r0x0c8cf638:
            if (piVar12 != (int *)0x0) {
              do {
                piVar5 = piVar12;
                uVar6 = piVar5[1];
                if (uVar17 <= uVar6) {
                  uVar6 = uVar6 - uVar17 * (uVar6 / uVar17);
                }
                if (uVar1 != uVar6) {
                  if (*(int *)(*(int *)(param_1 + 0x214) + uVar6 * 4) != 0) goto code_r0x0c8cf64e;
                  *(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar7;
                }
                piVar12 = (int *)*piVar5;
                uVar1 = uVar6;
                piVar7 = piVar5;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8cf68c;
          }
LAB_0c8cfa84:
          *(int *)(*(int *)(param_1 + 0x214) + (uVar6 & uVar1) * 4) = param_1 + 0x21c;
          uVar1 = uVar6 & uVar1;
          piVar12 = (int *)*piVar7;
          while (piVar5 = piVar12, piVar5 != (int *)0x0) {
            while (uVar2 = piVar5[1] & uVar6, uVar2 != uVar1) {
              if (*(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar7;
                break;
              }
              *piVar7 = *piVar5;
              *piVar5 = **(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar5;
              piVar5 = (int *)*piVar7;
              if (piVar5 == (int *)0x0) goto LAB_0c8cf68c;
            }
            uVar1 = uVar2;
            piVar7 = piVar5;
            piVar12 = (int *)*piVar5;
          }
        }
        goto LAB_0c8cf68c;
      }
      uVar17 = 2;
LAB_0c8cf702:
      if (uVar6 <= uVar17) goto LAB_0c8cf690;
      fVar14 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x220) / *(float *)(param_1 + 0x224),
                                 0x20,1,0);
      uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar1) {
          uStack_2c = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
          if (uVar17 < uStack_2c) goto LAB_0c8cfa42;
          goto LAB_0c8cf756;
        }
        if (uVar1 <= uVar17) goto LAB_0c8cfbaa;
        uStack_2c = 1;
LAB_0c8cf760:
        iVar8 = uStack_2c * 4;
        puVar3 = (undefined4 *)FUN_0c689664(iVar8);
        iVar11 = *(int *)(param_1 + 0x214);
        *(undefined4 **)(param_1 + 0x214) = puVar3;
        if (iVar11 == 0) {
          *(uint *)(param_1 + 0x218) = uStack_2c;
        }
        else {
          FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
          *(uint *)(param_1 + 0x218) = uStack_2c;
          puVar3 = *(undefined4 **)(param_1 + 0x214);
        }
        uVar6 = 0;
        *puVar3 = 0;
        if (uStack_2c == 1) {
          piVar7 = *(int **)(param_1 + 0x21c);
          if (piVar7 != (int *)0x0) {
            uVar1 = piVar7[1];
LAB_0c8cfcc8:
            *(int *)(*(int *)(param_1 + 0x214) + (uVar6 & uVar1) * 4) = param_1 + 0x21c;
            uVar1 = uVar6 & uVar1;
            piVar12 = (int *)*piVar7;
            while (piVar5 = piVar12, piVar5 != (int *)0x0) {
              uVar2 = piVar5[1] & uVar6;
              if (uVar2 != uVar1) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar2 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar5;
                  *piVar5 = **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar2 * 4);
                  **(int **)(*(int *)(param_1 + 0x214) + uVar2 * 4) = (int)piVar5;
                  piVar5 = piVar7;
                  uVar2 = uVar1;
                }
              }
              uVar1 = uVar2;
              piVar7 = piVar5;
              piVar12 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*(int *)(param_1 + 0x214) + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (iVar8 != iVar11);
          piVar7 = *(int **)(param_1 + 0x21c);
          if (piVar7 != (int *)0x0) {
            uVar1 = piVar7[1];
            uVar6 = uStack_2c - 1;
            if ((uVar6 & uStack_2c) == 0) goto LAB_0c8cfcc8;
            if (uStack_2c <= uVar1) {
              uVar1 = uVar1 - uStack_2c * (uVar1 / uStack_2c);
            }
            *(int *)(*(int *)(param_1 + 0x214) + uVar1 * 4) = param_1 + 0x21c;
            for (piVar12 = (int *)*piVar7; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar6 = piVar12[1];
              if (uStack_2c <= uVar6) {
                uVar6 = uVar6 - uStack_2c * (uVar6 / uStack_2c);
              }
              if (uVar6 != uVar1) {
                if (*(int *)(*(int *)(param_1 + 0x214) + uVar6 * 4) == 0) {
                  *(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar12;
                  *piVar12 = **(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4);
                  **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar12;
                  uVar6 = uVar1;
                  piVar12 = piVar7;
                }
              }
              piVar7 = piVar12;
              uVar1 = uVar6;
            }
          }
        }
        goto LAB_0c8cf68c;
      }
      uStack_2c = FUN_0c14b6ec();
      if (uVar17 < uStack_2c) {
LAB_0c8cfa42:
        uVar17 = uStack_2c;
        if (uVar6 <= uStack_2c) goto LAB_0c8cf68c;
LAB_0c8cf756:
        uStack_2c = uVar17;
        uVar2 = uStack_2c;
        if (0x3fffffff < uStack_2c) {
LAB_0c8cfd2e:
          uVar13 = 0xc8cfd33;
          iVar11 = heapcheck();
          uVar4 = FUN_0c8f0f00(0x31);
          FUN_0c8f8d68(iVar11 + 0x228,0x31,uVar4,0,uVar2,piVar9,param_1,param_2,puVar18,uVar13);
          FUN_0c8cf1ec(iVar11,0x31,uVar4,0);
          iVar8 = FUN_0c8f85f8(iVar11 + 0x228);
          if (iVar8 == 0) {
            func_0x0ca000c0(*(undefined4 *)(iVar11 + 0x14),1);
            return;
          }
          func_0x0ca00540(*(undefined4 *)(iVar11 + 0x14));
          return;
        }
        goto LAB_0c8cf760;
      }
LAB_0c8cfbaa:
      if (uVar17 != 0) goto LAB_0c8cf756;
      iVar11 = *(int *)(param_1 + 0x214);
      *(undefined4 *)(param_1 + 0x214) = 0;
      if (iVar11 == 0) {
        *(undefined4 *)(param_1 + 0x218) = 0;
        iVar11 = 0;
      }
      else {
        FUN_0c688864(iVar11,*(int *)(param_1 + 0x218) << 2);
        iVar11 = *(int *)(param_1 + 0x214);
        *(undefined4 *)(param_1 + 0x218) = 0;
      }
      uVar6 = 0;
    }
    else {
      uVar2 = uVar17 - 1;
      if ((uVar2 & uVar17) != 0) {
        uVar17 = FUN_0c14b6ec(uVar17);
      }
      uVar6 = *(uint *)(param_1 + 0x218);
      if (uVar17 <= uVar6) goto LAB_0c8cf702;
      if (0x3fffffff < uVar17) goto LAB_0c8cfd2e;
      puVar3 = (undefined4 *)FUN_0c689664(uVar17 << 2);
      iVar11 = *(int *)(param_1 + 0x214);
      *(undefined4 **)(param_1 + 0x214) = puVar3;
      if (iVar11 != 0) goto LAB_0c8cf5ca;
LAB_0c8cf5d8:
      uVar6 = 0;
      *(uint *)(param_1 + 0x218) = uVar17;
      *puVar3 = 0;
      if (uVar17 != 1) {
        puVar3 = *(undefined4 **)(param_1 + 0x214);
        goto LAB_0c8cf5ec;
      }
      piVar7 = *(int **)(param_1 + 0x21c);
      if (piVar7 != (int *)0x0) {
        uVar1 = piVar7[1];
        goto LAB_0c8cfa84;
      }
LAB_0c8cf68c:
      uVar6 = *(uint *)(param_1 + 0x218);
LAB_0c8cf690:
      iVar11 = *(int *)(param_1 + 0x214);
      if ((uVar6 - 1 & uVar6) != 0) {
        if (param_2 < uVar6) {
          uVar1 = param_2 << 2;
        }
        else {
          uVar1 = (param_2 - uVar6 * (param_2 / uVar6)) * 4;
        }
        piVar7 = *(int **)(iVar11 + uVar1);
        goto joined_r0x0c8cf6ba;
      }
      uStack_30 = param_2 & uVar6 - 1;
    }
    uVar1 = uStack_30 << 2;
  }
  piVar7 = *(int **)(iVar11 + uVar1);
joined_r0x0c8cf6ba:
  if (piVar7 == (int *)0x0) {
    iVar8 = *(int *)(param_1 + 0x21c);
    *(int **)(param_1 + 0x21c) = piVar9;
    *piVar9 = iVar8;
    *(int *)(iVar11 + uVar1) = param_1 + 0x21c;
    if (*piVar9 != 0) {
      uVar1 = *(uint *)(*piVar9 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar1 = uVar1 & uVar6 - 1;
      }
      else if (uVar6 <= uVar1) {
        uVar1 = uVar1 - uVar6 * (uVar1 / uVar6);
      }
      *(int **)(*(int *)(param_1 + 0x214) + uVar1 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar7;
    *piVar7 = (int)piVar9;
  }
  *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
  piVar9[4] = param_3;
  return;
LAB_0c8cf266:
  *(undefined1 *)(piVar9 + 3) = param_4;
  uVar6 = *(uint *)(param_1 + 0x218);
  goto joined_r0x0c8cf272;
code_r0x0c8cf50a:
  *piVar7 = *piVar5;
  *piVar5 = **(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar5;
  piVar12 = (int *)*piVar7;
  goto joined_r0x0c8cf4f2;
code_r0x0c8cf64e:
  *piVar7 = *piVar5;
  *piVar5 = **(int **)(*(int *)(param_1 + 0x214) + uVar6 * 4);
  **(undefined4 **)(*(int *)(param_1 + 0x214) + uVar6 * 4) = piVar5;
  piVar12 = (int *)*piVar7;
  goto joined_r0x0c8cf638;
}


