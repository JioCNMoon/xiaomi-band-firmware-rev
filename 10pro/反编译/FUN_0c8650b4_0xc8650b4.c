// FUN_0c8650b4 @ 0xc8650b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8650b4(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
LAB_0c864e68:
  piVar12 = param_2;
  puVar13 = param_1;
  param_2 = (int *)*piVar12;
  while (param_2 != (int *)0x0) {
    param_1 = (uint *)param_2[1];
    if (unaff_r5 <= param_1) {
      param_1 = (uint *)((int)param_1 - (int)unaff_r5 * ((uint)param_1 / (uint)unaff_r5));
    }
    if (param_1 == puVar13) goto LAB_0c864e68;
    if (*(int *)(*unaff_r9 + (int)param_1 * 4) == 0) {
      *(int **)(*unaff_r9 + (int)param_1 * 4) = piVar12;
      goto LAB_0c864e68;
    }
    *piVar12 = *param_2;
    *param_2 = **(undefined4 **)(*unaff_r9 + (int)param_1 * 4);
    **(int **)(*unaff_r9 + (int)param_1 * 4) = (int)param_2;
    param_2 = (int *)*piVar12;
  }
LAB_0c864b7e:
  puVar13 = (uint *)unaff_r9[1];
LAB_0c864b82:
  uVar5 = (int)puVar13 - 1;
  iVar3 = *unaff_r9;
  unaff_r7[1] = unaff_r8[1];
  uVar15 = (uint)puVar13 & uVar5;
LAB_0c864b92:
  if (uVar15 == 0) goto LAB_0c865062;
  puVar7 = (uint *)unaff_r7[1];
  if (puVar13 <= puVar7) {
    unaff_r7[1] = (int)puVar7 - (int)puVar13 * ((uint)puVar7 / (uint)puVar13);
  }
  piVar12 = *(int **)(iVar3 + unaff_r7[1] * 4);
joined_r0x0c864bb0:
  if (piVar12 == (int *)0x0) {
    iVar3 = unaff_r7[1];
    *unaff_r8 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r9 + iVar3 * 4) = 0x2013d020;
    if (*unaff_r8 != 0) {
      puVar7 = *(uint **)(*unaff_r8 + 4);
      if (uVar15 == 0) {
        puVar7 = (uint *)((uint)puVar7 & uVar5);
      }
      else if (puVar13 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)puVar13 * ((uint)puVar7 / (uint)puVar13));
      }
      *(int **)(*unaff_r9 + (int)puVar7 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar12;
    *piVar12 = (int)unaff_r8;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  puVar7 = unaff_r10;
LAB_0c86405a:
  unaff_r8 = unaff_r11;
  if (unaff_r8 != (int *)0x0) {
    unaff_r10 = puVar7 + 2;
    if ((uint *)(unaff_r7 + 0xce) == unaff_r10) goto LAB_0c86406e;
    puVar6 = (uint *)*puVar7;
    uVar5 = puVar7[1];
    unaff_r8[2] = (int)puVar6;
    unaff_r8[3] = uVar5;
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)puVar6;
    puVar13 = (uint *)unaff_r9[1];
    *unaff_r7 = (int)unaff_r10;
    unaff_r7[1] = (int)puVar6;
    if (puVar13 != (uint *)0x0) {
      uVar5 = (int)puVar13 - 1;
      uVar15 = (uint)puVar13 & uVar5;
      if (uVar15 == 0) {
        iVar3 = *unaff_r9;
        puVar14 = (uint *)((uint)puVar6 & uVar5);
        puVar1 = *(undefined4 **)(iVar3 + (int)puVar14 * 4);
      }
      else {
        puVar14 = puVar6;
        if (puVar13 <= puVar6) {
          puVar14 = (uint *)((int)puVar6 - (int)puVar13 * ((uint)puVar6 / (uint)puVar13));
        }
        iVar3 = *unaff_r9;
        puVar1 = *(undefined4 **)(iVar3 + (int)puVar14 * 4);
      }
      if ((puVar1 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar1, piVar12 != (int *)0x0)) {
        puVar7 = unaff_r10;
        if (uVar15 != 0) {
          do {
            puVar20 = (uint *)piVar12[1];
            if (puVar6 == puVar20) {
              if (unaff_r8[2] == piVar12[2]) goto LAB_0c86405a;
            }
            else {
              if (puVar13 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
              }
              if (puVar14 != puVar20) goto LAB_0c864a22;
            }
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c864a22;
          } while( true );
        }
        do {
          if (puVar6 == (uint *)piVar12[1]) {
            if (piVar12[2] == unaff_r8[2]) goto LAB_0c86405a;
            piVar12 = (int *)*piVar12;
          }
          else {
            if (puVar14 != (uint *)(uVar5 & (uint)piVar12[1])) goto LAB_0c864a22;
            piVar12 = (int *)*piVar12;
          }
          if (piVar12 == (int *)0x0) goto LAB_0c864a22;
        } while( true );
      }
      fVar17 = (float)unaff_r9[4];
      fVar19 = (float)(unaff_r9[3] + 1);
      fVar18 = (float)puVar13 * fVar17;
      if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) goto LAB_0c864b92;
      goto LAB_0c864a4c;
    }
    fVar17 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
    unaff_r5 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (unaff_r5 < (uint *)0x2) {
      puVar1 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r9;
      *unaff_r9 = (int)puVar1;
      if (iVar3 != 0) {
        unaff_r5 = (uint *)0x2;
        goto LAB_0c864e10;
      }
      unaff_r5 = (uint *)0x2;
      *puVar1 = 0;
      unaff_r9[1] = 2;
      goto LAB_0c864e2c;
    }
    if (unaff_r5 == (uint *)0x0) {
      unaff_r5 = (uint *)0x1;
    }
    uVar5 = (int)unaff_r5 - 1U & (uint)unaff_r5;
    goto joined_r0x0c8651b4;
  }
  goto LAB_0c86407c;
LAB_0c86406e:
  do {
    piVar12 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar12;
  } while (piVar12 != (int *)0x0);
LAB_0c86407c:
  if ((undefined4 *)*unaff_r7 == unaff_r7 + 0xcc) {
    return;
  }
  puVar7 = (uint *)unaff_r9[1];
  puVar6 = (uint *)*unaff_r7 + 2;
  puVar13 = *(uint **)*unaff_r7;
  do {
    puVar14 = puVar7;
    if (puVar7 != (uint *)0x0) {
      uVar5 = (int)puVar7 - 1;
      if (((uint)puVar7 & uVar5) == 0) {
        puVar20 = (uint *)((uint)puVar13 & uVar5);
      }
      else {
        puVar20 = puVar13;
        if (puVar7 <= puVar13) {
          puVar20 = (uint *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
        }
      }
      puVar14 = (uint *)((int)puVar20 << 2);
      piVar12 = *(int **)(*unaff_r9 + (int)puVar20 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (((uint)puVar7 & uVar5) == 0) {
          do {
            if (puVar13 == (uint *)piVar12[1]) {
              if (puVar13 == (uint *)piVar12[2]) goto joined_r0x0c8642dc;
            }
            else if (puVar20 != (uint *)((uint)piVar12[1] & uVar5)) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar4 = (uint *)piVar12[1];
            if (puVar13 == puVar4) {
              if (puVar13 == (uint *)piVar12[2]) goto joined_r0x0c8642dc;
            }
            else {
              if (puVar7 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar7 * ((uint)puVar4 / (uint)puVar7));
              }
              if (puVar20 != puVar4) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (int)puVar7;
    piVar12 = (int *)FUN_0c689664(0x10);
    puVar7 = (uint *)unaff_r7[1];
    if ((uint *)(piVar12 + 2) != (uint *)0x0) {
      uVar5 = puVar6[-1];
      piVar12[2] = puVar6[-2];
      piVar12[3] = uVar5;
    }
    fVar17 = (float)unaff_r9[4];
    fVar19 = (float)(unaff_r9[3] + 1);
    fVar18 = (float)puVar7 * fVar17;
    piVar12[1] = (int)puVar13;
    *piVar12 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (puVar7 == (uint *)0x0) {
        puVar14 = (uint *)0x1;
        goto LAB_0c864448;
      }
      iVar3 = *unaff_r9;
LAB_0c864294:
      piVar9 = *(int **)(iVar3 + (int)puVar14);
    }
    else {
      puVar14 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
      else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        puVar14 = (uint *)((int)puVar14 + 1);
      }
LAB_0c864448:
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
      if (unaff_r5 < puVar14) {
        unaff_r5 = puVar14;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar7 = (uint *)unaff_r9[1];
        if ((uint *)0x1 < puVar7) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8646e2;
        }
        puVar1 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r9;
        *unaff_r9 = (int)puVar1;
        if (iVar3 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c864492;
        }
        unaff_r5 = (uint *)0x2;
        *puVar1 = 0;
        unaff_r9[1] = 2;
LAB_0c8644ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar9 = (int *)unaff_r9[2];
        if (piVar9 != (int *)0x0) {
          uVar5 = (int)unaff_r5 - 1;
          puVar7 = (uint *)piVar9[1];
          if ((uVar5 & (uint)unaff_r5) == 0) goto LAB_0c864874;
          if (unaff_r5 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar7 * 4) = 0x2013d020;
          piVar2 = (int *)*piVar9;
          while (piVar2 != (int *)0x0) {
            puVar14 = (uint *)piVar2[1];
            if (unaff_r5 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
            }
            if (puVar14 == puVar7) {
LAB_0c86452e:
              piVar9 = piVar2;
              piVar2 = (int *)*piVar2;
              puVar7 = puVar14;
            }
            else {
              if (*(int *)(*unaff_r9 + (int)puVar14 * 4) == 0) {
                *(int **)(*unaff_r9 + (int)puVar14 * 4) = piVar9;
                goto LAB_0c86452e;
              }
              *piVar9 = *piVar2;
              *piVar2 = **(undefined4 **)(*unaff_r9 + (int)puVar14 * 4);
              **(int **)(*unaff_r9 + (int)puVar14 * 4) = (int)piVar2;
              piVar2 = (int *)*piVar9;
            }
          }
        }
LAB_0c864536:
        puVar7 = (uint *)unaff_r9[1];
      }
      else {
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar7 = (uint *)unaff_r9[1];
        if (puVar7 < unaff_r5) {
          cVar16 = unaff_r5 == (uint *)0x40000000;
          if (unaff_r5 < (uint *)0x40000000) {
            puVar1 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar3 = *unaff_r9;
            *unaff_r9 = (int)puVar1;
            if (iVar3 != 0) {
LAB_0c864492:
              FUN_0c688864(iVar3,unaff_r9[1] << 2);
              puVar1 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)unaff_r5;
            *puVar1 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8644ae;
            piVar9 = (int *)unaff_r9[2];
            if (piVar9 != (int *)0x0) {
              uVar5 = 0;
              puVar7 = (uint *)piVar9[1];
LAB_0c864874:
              *(undefined4 *)(*unaff_r9 + (uVar5 & (uint)puVar7) * 4) = 0x2013d020;
              uVar15 = uVar5 & (uint)puVar7;
              piVar2 = (int *)*piVar9;
              while (piVar8 = piVar2, piVar8 != (int *)0x0) {
                uVar11 = piVar8[1] & uVar5;
                if (uVar11 != uVar15) {
                  if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar11 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r9 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar11 * 4) = piVar8;
                    piVar8 = piVar9;
                    uVar11 = uVar15;
                  }
                }
                uVar15 = uVar11;
                piVar9 = piVar8;
                piVar2 = (int *)*piVar8;
              }
            }
            goto LAB_0c864536;
          }
          goto LAB_0c8655a6;
        }
LAB_0c8646e2:
        if (unaff_r5 < puVar7) {
          fVar17 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
          puVar14 = unaff_r5;
          if ((puVar7 < (uint *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
            unaff_r7[1] = (int)puVar7;
            puVar20 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar20) {
              puVar7 = (uint *)unaff_r7[1];
LAB_0c864720:
              puVar14 = puVar20;
              if (puVar7 <= puVar20) goto LAB_0c864536;
            }
            else {
LAB_0c864988:
              if (unaff_r5 == (uint *)0x0) {
                iVar3 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar3 == 0) {
                  unaff_r9[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r9[1] << 2);
                  iVar3 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                puVar7 = (uint *)0x0;
                puVar14 = (uint *)((int)puVar13 << 2);
                goto LAB_0c864294;
              }
            }
LAB_0c864726:
            cVar16 = puVar14 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar14) goto LAB_0c8655a6;
          }
          else {
            if ((uint *)0x1 < puVar20) {
              puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
              if (unaff_r5 < puVar20) goto LAB_0c864720;
              goto LAB_0c864726;
            }
            if (puVar20 <= unaff_r5) goto LAB_0c864988;
            puVar14 = (uint *)0x1;
          }
          unaff_r7[1] = (int)puVar14;
          puVar1 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
          iVar3 = *unaff_r9;
          uVar5 = unaff_r7[1];
          *unaff_r9 = (int)puVar1;
          if (iVar3 == 0) {
            unaff_r9[1] = uVar5;
          }
          else {
            iVar10 = unaff_r9[1];
            unaff_r7[1] = uVar5;
            FUN_0c688864(iVar3,iVar10 << 2);
            uVar5 = unaff_r7[1];
            puVar1 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar5;
          }
          *puVar1 = 0;
          if (uVar5 == 1) {
            piVar9 = (int *)unaff_r9[2];
            if (piVar9 != (int *)0x0) {
              uVar11 = 0;
              uVar15 = piVar9[1];
LAB_0c865442:
              *(undefined4 *)(*unaff_r9 + (uVar11 & uVar15) * 4) = 0x2013d020;
              uVar5 = uVar11 & uVar15;
              piVar2 = (int *)*piVar9;
              while (piVar8 = piVar2, piVar8 != (int *)0x0) {
                while (uVar15 = uVar11 & piVar8[1], uVar15 != uVar5) {
                  if (*(int *)(*unaff_r9 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar15 * 4) = piVar9;
                    break;
                  }
                  *piVar9 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r9 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar15 * 4) = piVar8;
                  piVar8 = (int *)*piVar9;
                  if (piVar8 == (int *)0x0) goto LAB_0c864536;
                }
                uVar5 = uVar15;
                piVar9 = piVar8;
                piVar2 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar14 * 4 - iVar3 != 0);
            piVar9 = (int *)unaff_r9[2];
            if (piVar9 != (int *)0x0) {
              uVar11 = uVar5 - 1;
              uVar15 = piVar9[1];
              if ((uVar11 & uVar5) == 0) goto LAB_0c865442;
              if (uVar5 <= uVar15) {
                uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
              }
              *(undefined4 *)(*unaff_r9 + uVar15 * 4) = 0x2013d020;
              for (piVar2 = (int *)*piVar9; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
                uVar11 = piVar2[1];
                if (uVar5 <= uVar11) {
                  uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
                }
                if (uVar11 != uVar15) {
                  if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar11 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar2;
                    *piVar2 = **(undefined4 **)(*unaff_r9 + uVar11 * 4);
                    **(int **)(*unaff_r9 + uVar11 * 4) = (int)piVar2;
                    piVar2 = piVar9;
                    uVar11 = uVar15;
                  }
                }
                piVar9 = piVar2;
                uVar15 = uVar11;
              }
            }
          }
          goto LAB_0c864536;
        }
      }
      iVar3 = *unaff_r9;
      if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)puVar7 - 1U);
LAB_0c864588:
        puVar14 = (uint *)((int)puVar13 << 2);
        goto LAB_0c864294;
      }
      if (puVar13 < puVar7) goto LAB_0c864588;
      puVar14 = (uint *)(((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7)) * 4);
      piVar9 = *(int **)(iVar3 + (int)puVar14);
    }
    if (piVar9 == (int *)0x0) {
      iVar10 = unaff_r9[2];
      unaff_r9[2] = (int)piVar12;
      *piVar12 = iVar10;
      *(undefined4 *)(iVar3 + (int)puVar14) = 0x2013d020;
      if (*piVar12 != 0) {
        puVar13 = *(uint **)(*piVar12 + 4);
        if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (int)puVar7 - 1U);
        }
        else if (puVar7 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
        }
        *(int **)(*unaff_r9 + (int)puVar13 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar9;
      *piVar9 = (int)piVar12;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
joined_r0x0c8642dc:
    if (puVar6 == (uint *)(unaff_r7 + 0xcc)) {
      return;
    }
    puVar6 = puVar6 + 2;
    puVar7 = (uint *)unaff_r9[1];
    puVar13 = (uint *)puVar6[-2];
  } while( true );
LAB_0c864a22:
  fVar17 = (float)unaff_r9[4];
  fVar19 = (float)(unaff_r9[3] + 1);
  fVar18 = (float)puVar13 * fVar17;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) goto LAB_0c865334;
LAB_0c864a4c:
  puVar7 = (uint *)((int)puVar13 * 2);
  if (puVar13 < (uint *)0x3) {
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    unaff_r5 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (unaff_r5 < (uint *)((int)puVar7 + 1U)) {
      unaff_r5 = (uint *)((int)puVar7 + 1U);
    }
    uVar5 = (int)unaff_r5 - 1U & (uint)unaff_r5;
joined_r0x0c8651b4:
    if (uVar5 == 0) goto LAB_0c864df6;
LAB_0c8651b8:
    unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
    puVar13 = (uint *)unaff_r9[1];
LAB_0c864a80:
    if (puVar13 < unaff_r5) goto LAB_0c864df6;
    if (puVar13 <= unaff_r5) goto LAB_0c864b82;
  }
  else {
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    unaff_r5 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (uVar15 != 0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    if (unaff_r5 < puVar7) {
      unaff_r5 = puVar7;
    }
    if (unaff_r5 != (uint *)0x1) {
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) goto LAB_0c8651b8;
      goto LAB_0c864a80;
    }
    unaff_r5 = (uint *)0x2;
  }
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
  puVar6 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
  puVar7 = unaff_r5;
  if ((puVar13 < (uint *)0x3) || (((int)puVar13 - 1U & (uint)puVar13) != 0)) {
    puVar6 = (uint *)FUN_0c14b6ec();
    if (puVar6 <= unaff_r5) goto LAB_0c865030;
LAB_0c8651d2:
    puVar7 = puVar6;
    if (puVar13 <= puVar6) goto LAB_0c864b7e;
  }
  else if (puVar6 < (uint *)0x2) {
    if (unaff_r5 < puVar6) {
      puVar7 = (uint *)0x1;
      goto LAB_0c864ad6;
    }
LAB_0c865030:
    if (unaff_r5 == (uint *)0x0) {
      iVar3 = *unaff_r9;
      *unaff_r9 = 0;
      if (iVar3 == 0) {
        unaff_r9[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r9[1] << 2);
        iVar3 = *unaff_r9;
        unaff_r9[1] = 0;
      }
      puVar13 = (uint *)0x0;
      uVar5 = 0xffffffff;
      unaff_r7[1] = unaff_r8[1];
LAB_0c865062:
      uVar15 = 0;
      unaff_r7[1] = unaff_r7[1] & uVar5;
      piVar12 = *(int **)(iVar3 + unaff_r7[1] * 4);
      goto joined_r0x0c864bb0;
    }
  }
  else {
    puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
    if (unaff_r5 < puVar6) goto LAB_0c8651d2;
  }
  cVar16 = puVar7 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar7) goto LAB_0c8655a6;
LAB_0c864ad6:
  puVar1 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
  iVar3 = *unaff_r9;
  *unaff_r9 = (int)puVar1;
  if (iVar3 == 0) {
    unaff_r9[1] = (int)puVar7;
  }
  else {
    FUN_0c688864(iVar3,unaff_r9[1] << 2);
    puVar1 = (undefined4 *)*unaff_r9;
    unaff_r9[1] = (int)puVar7;
  }
  uVar5 = 0;
  *puVar1 = 0;
  if (puVar7 == (uint *)0x1) {
    piVar12 = (int *)unaff_r9[2];
    if (piVar12 == (int *)0x0) goto LAB_0c864b7e;
    puVar13 = (uint *)piVar12[1];
    goto LAB_0c8654c0;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar7 * 4 - iVar3 != 0);
  piVar12 = (int *)unaff_r9[2];
  if (piVar12 == (int *)0x0) goto LAB_0c864b7e;
  uVar5 = (int)puVar7 - 1;
  puVar13 = (uint *)piVar12[1];
  if ((uVar5 & (uint)puVar7) == 0) goto LAB_0c8654c0;
  if (puVar7 <= puVar13) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
  }
  *(undefined4 *)(*unaff_r9 + (int)puVar13 * 4) = 0x2013d020;
LAB_0c864b38:
  piVar9 = piVar12;
  puVar6 = puVar13;
  piVar12 = (int *)*piVar9;
  if (piVar12 != (int *)0x0) {
    while( true ) {
      puVar13 = (uint *)piVar12[1];
      if (puVar7 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
      }
      if (puVar13 == puVar6) goto LAB_0c864b38;
      if (*(int *)(*unaff_r9 + (int)puVar13 * 4) == 0) break;
      *piVar9 = *piVar12;
      *piVar12 = **(int **)(*unaff_r9 + (int)puVar13 * 4);
      **(undefined4 **)(*unaff_r9 + (int)puVar13 * 4) = piVar12;
      piVar12 = (int *)*piVar9;
      if (piVar12 == (int *)0x0) goto LAB_0c864b7e;
    }
    *(int **)(*unaff_r9 + (int)puVar13 * 4) = piVar9;
    goto LAB_0c864b38;
  }
  goto LAB_0c864b7e;
LAB_0c865334:
  iVar3 = *unaff_r9;
  uVar15 = (uint)puVar13 & uVar5;
  goto LAB_0c864b92;
LAB_0c864df6:
  cVar16 = unaff_r5 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c8655a6;
  puVar1 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
  iVar3 = *unaff_r9;
  *unaff_r9 = (int)puVar1;
  if (iVar3 != 0) {
LAB_0c864e10:
    FUN_0c688864(iVar3,unaff_r9[1] << 2);
    puVar1 = (undefined4 *)*unaff_r9;
  }
  unaff_r9[1] = (int)unaff_r5;
  *puVar1 = 0;
  if (unaff_r5 == (uint *)0x1) {
    param_2 = (int *)unaff_r9[2];
    if (param_2 == (int *)0x0) goto LAB_0c864b7e;
    uVar5 = 0;
    param_1 = (uint *)param_2[1];
    goto LAB_0c8651fc;
  }
LAB_0c864e2c:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)unaff_r5 * 4 - iVar3 != 0);
  param_2 = (int *)unaff_r9[2];
  if (param_2 == (int *)0x0) goto LAB_0c864b7e;
  uVar5 = (int)unaff_r5 - 1;
  param_1 = (uint *)param_2[1];
  if ((uVar5 & (uint)unaff_r5) == 0) {
LAB_0c8651fc:
    *(undefined4 *)(*unaff_r9 + ((uint)param_1 & uVar5) * 4) = 0x2013d020;
    uVar15 = (uint)param_1 & uVar5;
    piVar12 = (int *)*param_2;
    while (piVar9 = piVar12, piVar9 != (int *)0x0) {
      uVar11 = piVar9[1] & uVar5;
      if (uVar11 != uVar15) {
        if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar11 * 4) = param_2;
        }
        else {
          *param_2 = *piVar9;
          *piVar9 = **(int **)(*unaff_r9 + uVar11 * 4);
          **(undefined4 **)(*unaff_r9 + uVar11 * 4) = piVar9;
          uVar11 = uVar15;
          piVar9 = param_2;
        }
      }
      uVar15 = uVar11;
      param_2 = piVar9;
      piVar12 = (int *)*piVar9;
    }
    goto LAB_0c864b7e;
  }
  if (unaff_r5 <= param_1) {
    param_1 = (uint *)((int)param_1 - (int)unaff_r5 * ((uint)param_1 / (uint)unaff_r5));
  }
  *(undefined4 *)(*unaff_r9 + (int)param_1 * 4) = 0x2013d020;
  goto LAB_0c864e68;
LAB_0c8654c0:
  *(undefined4 *)(*unaff_r9 + ((uint)puVar13 & uVar5) * 4) = 0x2013d020;
  uVar15 = (uint)puVar13 & uVar5;
  piVar9 = (int *)*piVar12;
  while (piVar2 = piVar9, piVar2 != (int *)0x0) {
    uVar11 = piVar2[1] & uVar5;
    if (uVar11 != uVar15) {
      if (*(int *)(*unaff_r9 + uVar11 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar11 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar2;
        *piVar2 = **(undefined4 **)(*unaff_r9 + uVar11 * 4);
        **(int **)(*unaff_r9 + uVar11 * 4) = (int)piVar2;
        uVar11 = uVar15;
        piVar2 = piVar12;
      }
    }
    uVar15 = uVar11;
    piVar12 = piVar2;
    piVar9 = (int *)*piVar2;
  }
  goto LAB_0c864b7e;
LAB_0c8655a6:
  heapcheck();
  iVar10 = iRam0000001f;
  puVar7 = puRam0000001b;
  uVar5 = uRam00000017;
  iVar3 = iRam00000013;
  if (cVar16 == '\0') {
    puStack_c = unaff_r5;
    puStack_10 = puVar13;
    unaff_r7 = &iStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar3;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar10;
    if (iVar10 != 0) {
      uVar15 = puVar7[1];
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar15 = uVar15 & uVar5 - 1;
      }
      else if (uVar5 <= uVar15) {
        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
      }
      *(uint ***)(iVar3 + uVar15 * 4) = &puStack_1c;
      if (iRam0000001f != 0) {
        uVar5 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar5 = uVar5 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar5) {
          uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
      }
    }
    puVar13 = puVar7;
    piVar12 = &iStack_28;
    if (puVar7 == (uint *)0x0) goto LAB_0c865626;
  }
  do {
    puVar7 = (uint *)*puVar13;
    FUN_0c688864(puVar13,0x10);
    puVar13 = puVar7;
    piVar12 = unaff_r7;
  } while (puVar7 != (uint *)0x0);
LAB_0c865626:
  iVar3 = piVar12[1];
  piVar12[1] = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,piVar12[2] << 2);
  }
  return;
}


