// FUN_0c864b98 @ 0xc864b98  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c864b98(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *unaff_r4;
  uint *puVar12;
  uint *puVar13;
  uint unaff_r5;
  uint uVar14;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  uint *puVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c864b98:
  puVar4 = (uint *)unaff_r7[1];
  if (unaff_r4 <= puVar4) {
    unaff_r7[1] = (int)puVar4 - (int)unaff_r4 * ((uint)puVar4 / (uint)unaff_r4);
  }
  piVar10 = *(int **)(param_1 + unaff_r7[1] * 4);
joined_r0x0c864bb0:
  if (piVar10 == (int *)0x0) {
    iVar1 = unaff_r7[1];
    *unaff_r8 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r9 + iVar1 * 4) = 0x2013d020;
    if (*unaff_r8 != 0) {
      puVar4 = *(uint **)(*unaff_r8 + 4);
      if (unaff_r5 == 0) {
        puVar4 = (uint *)((uint)puVar4 & param_2);
      }
      else if (unaff_r4 <= puVar4) {
        puVar4 = (uint *)((int)puVar4 - (int)unaff_r4 * ((uint)puVar4 / (uint)unaff_r4));
      }
      *(int **)(*unaff_r9 + (int)puVar4 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar10;
    *piVar10 = (int)unaff_r8;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  puVar4 = unaff_r10;
LAB_0c86405a:
  unaff_r8 = unaff_r11;
  if (unaff_r8 != (int *)0x0) {
    unaff_r10 = puVar4 + 2;
    if ((uint *)(unaff_r7 + 0xce) == unaff_r10) goto LAB_0c86406e;
    puVar12 = (uint *)*puVar4;
    uVar14 = puVar4[1];
    unaff_r8[2] = (int)puVar12;
    unaff_r8[3] = uVar14;
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)puVar12;
    unaff_r4 = (uint *)unaff_r9[1];
    *unaff_r7 = (int)unaff_r10;
    unaff_r7[1] = (int)puVar12;
    if (unaff_r4 != (uint *)0x0) {
      param_2 = (int)unaff_r4 - 1;
      unaff_r5 = (uint)unaff_r4 & param_2;
      if (unaff_r5 == 0) {
        param_1 = *unaff_r9;
        puVar15 = (uint *)((uint)puVar12 & param_2);
        puVar2 = *(undefined4 **)(param_1 + (int)puVar15 * 4);
      }
      else {
        puVar15 = puVar12;
        if (unaff_r4 <= puVar12) {
          puVar15 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
        param_1 = *unaff_r9;
        puVar2 = *(undefined4 **)(param_1 + (int)puVar15 * 4);
      }
      if ((puVar2 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar2, piVar10 != (int *)0x0)) {
        puVar4 = unaff_r10;
        if (unaff_r5 != 0) {
          do {
            puVar13 = (uint *)piVar10[1];
            if (puVar12 == puVar13) {
              if (unaff_r8[2] == piVar10[2]) goto LAB_0c86405a;
            }
            else {
              if (unaff_r4 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)unaff_r4 * ((uint)puVar13 / (uint)unaff_r4));
              }
              if (puVar15 != puVar13) goto LAB_0c864a22;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c864a22;
          } while( true );
        }
        do {
          if (puVar12 == (uint *)piVar10[1]) {
            if (piVar10[2] == unaff_r8[2]) goto LAB_0c86405a;
            piVar10 = (int *)*piVar10;
          }
          else {
            if (puVar15 != (uint *)(param_2 & (uint)piVar10[1])) goto LAB_0c864a22;
            piVar10 = (int *)*piVar10;
          }
          if (piVar10 == (int *)0x0) goto LAB_0c864a22;
        } while( true );
      }
      fVar17 = (float)unaff_r9[4];
      fVar19 = (float)(unaff_r9[3] + 1);
      fVar18 = (float)unaff_r4 * fVar17;
      if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) goto LAB_0c864a4c;
      goto LAB_0c864b92;
    }
    fVar17 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (puVar12 < (uint *)0x2) {
      puVar2 = (undefined4 *)FUN_0c689664(8);
      iVar1 = *unaff_r9;
      *unaff_r9 = (int)puVar2;
      if (iVar1 != 0) {
        puVar12 = (uint *)0x2;
        goto LAB_0c864e10;
      }
      puVar12 = (uint *)0x2;
      *puVar2 = 0;
      unaff_r9[1] = 2;
      goto LAB_0c864e2c;
    }
    if (puVar12 == (uint *)0x0) {
      puVar12 = (uint *)0x1;
    }
    uVar14 = (int)puVar12 - 1U & (uint)puVar12;
    goto joined_r0x0c8651b4;
  }
  goto LAB_0c86407c;
LAB_0c86406e:
  do {
    piVar10 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar10;
  } while (piVar10 != (int *)0x0);
LAB_0c86407c:
  if ((undefined4 *)*unaff_r7 == unaff_r7 + 0xcc) {
    return;
  }
  puVar4 = (uint *)unaff_r9[1];
  puVar15 = (uint *)*unaff_r7 + 2;
  unaff_r4 = *(uint **)*unaff_r7;
  do {
    puVar12 = puVar4;
    if (puVar4 != (uint *)0x0) {
      uVar14 = (int)puVar4 - 1;
      if (((uint)puVar4 & uVar14) == 0) {
        puVar13 = (uint *)((uint)unaff_r4 & uVar14);
      }
      else {
        puVar13 = unaff_r4;
        if (puVar4 <= unaff_r4) {
          puVar13 = (uint *)((int)unaff_r4 - (int)puVar4 * ((uint)unaff_r4 / (uint)puVar4));
        }
      }
      puVar12 = (uint *)((int)puVar13 << 2);
      piVar10 = *(int **)(*unaff_r9 + (int)puVar13 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if (((uint)puVar4 & uVar14) == 0) {
          do {
            if (unaff_r4 == (uint *)piVar10[1]) {
              if (unaff_r4 == (uint *)piVar10[2]) goto joined_r0x0c8642dc;
            }
            else if (puVar13 != (uint *)((uint)piVar10[1] & uVar14)) break;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            puVar3 = (uint *)piVar10[1];
            if (unaff_r4 == puVar3) {
              if (unaff_r4 == (uint *)piVar10[2]) goto joined_r0x0c8642dc;
            }
            else {
              if (puVar4 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar4 * ((uint)puVar3 / (uint)puVar4));
              }
              if (puVar13 != puVar3) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (int)puVar4;
    piVar10 = (int *)FUN_0c689664(0x10);
    puVar4 = (uint *)unaff_r7[1];
    if ((uint *)(piVar10 + 2) != (uint *)0x0) {
      uVar14 = puVar15[-1];
      piVar10[2] = puVar15[-2];
      piVar10[3] = uVar14;
    }
    fVar17 = (float)unaff_r9[4];
    fVar19 = (float)(unaff_r9[3] + 1);
    fVar18 = (float)puVar4 * fVar17;
    piVar10[1] = (int)unaff_r4;
    *piVar10 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (puVar4 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c864448;
      }
      iVar1 = *unaff_r9;
LAB_0c864294:
      piVar7 = *(int **)(iVar1 + (int)puVar12);
    }
    else {
      puVar13 = (uint *)((int)puVar4 * 2);
      if (puVar4 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c864448:
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
      if (puVar12 < puVar13) {
        puVar12 = puVar13;
      }
      if (puVar12 == (uint *)0x1) {
        puVar4 = (uint *)unaff_r9[1];
        if ((uint *)0x1 < puVar4) {
          puVar12 = (uint *)0x2;
          goto LAB_0c8646e2;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *unaff_r9;
        *unaff_r9 = (int)puVar2;
        if (iVar1 != 0) {
          puVar12 = (uint *)0x2;
          goto LAB_0c864492;
        }
        puVar12 = (uint *)0x2;
        *puVar2 = 0;
        unaff_r9[1] = 2;
LAB_0c8644ae:
        iVar1 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar1) = 0;
          iVar1 = iVar1 + 4;
        } while ((int)puVar12 * 4 - iVar1 != 0);
        piVar7 = (int *)unaff_r9[2];
        if (piVar7 != (int *)0x0) {
          uVar14 = (int)puVar12 - 1;
          puVar4 = (uint *)piVar7[1];
          if ((uVar14 & (uint)puVar12) == 0) goto LAB_0c864874;
          if (puVar12 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)puVar12 * ((uint)puVar4 / (uint)puVar12));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar4 * 4) = 0x2013d020;
          piVar5 = (int *)*piVar7;
          while (piVar5 != (int *)0x0) {
            puVar13 = (uint *)piVar5[1];
            if (puVar12 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
            }
            if (puVar13 == puVar4) {
LAB_0c86452e:
              piVar7 = piVar5;
              piVar5 = (int *)*piVar5;
              puVar4 = puVar13;
            }
            else {
              if (*(int *)(*unaff_r9 + (int)puVar13 * 4) == 0) {
                *(int **)(*unaff_r9 + (int)puVar13 * 4) = piVar7;
                goto LAB_0c86452e;
              }
              *piVar7 = *piVar5;
              *piVar5 = **(undefined4 **)(*unaff_r9 + (int)puVar13 * 4);
              **(int **)(*unaff_r9 + (int)puVar13 * 4) = (int)piVar5;
              piVar5 = (int *)*piVar7;
            }
          }
        }
LAB_0c864536:
        puVar4 = (uint *)unaff_r9[1];
      }
      else {
        if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
          puVar12 = (uint *)FUN_0c14b6ec(puVar12);
        }
        puVar4 = (uint *)unaff_r9[1];
        if (puVar4 < puVar12) {
          cVar16 = puVar12 == (uint *)0x40000000;
          if (puVar12 < (uint *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
            iVar1 = *unaff_r9;
            *unaff_r9 = (int)puVar2;
            if (iVar1 != 0) {
LAB_0c864492:
              FUN_0c688864(iVar1,unaff_r9[1] << 2);
              puVar2 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)puVar12;
            *puVar2 = 0;
            if (puVar12 != (uint *)0x1) goto LAB_0c8644ae;
            piVar7 = (int *)unaff_r9[2];
            if (piVar7 != (int *)0x0) {
              uVar14 = 0;
              puVar4 = (uint *)piVar7[1];
LAB_0c864874:
              *(undefined4 *)(*unaff_r9 + (uVar14 & (uint)puVar4) * 4) = 0x2013d020;
              uVar11 = uVar14 & (uint)puVar4;
              piVar5 = (int *)*piVar7;
              while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                uVar9 = piVar6[1] & uVar14;
                if (uVar9 != uVar11) {
                  if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar9 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r9 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar9 * 4) = piVar6;
                    piVar6 = piVar7;
                    uVar9 = uVar11;
                  }
                }
                uVar11 = uVar9;
                piVar7 = piVar6;
                piVar5 = (int *)*piVar6;
              }
            }
            goto LAB_0c864536;
          }
          goto LAB_0c8655a6;
        }
LAB_0c8646e2:
        if (puVar12 < puVar4) {
          fVar17 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
          puVar13 = puVar12;
          if ((puVar4 < (uint *)0x3) || (((int)puVar4 - 1U & (uint)puVar4) != 0)) {
            unaff_r7[1] = (int)puVar4;
            puVar3 = (uint *)FUN_0c14b6ec();
            if (puVar12 < puVar3) {
              puVar4 = (uint *)unaff_r7[1];
LAB_0c864720:
              puVar13 = puVar3;
              if (puVar4 <= puVar3) goto LAB_0c864536;
            }
            else {
LAB_0c864988:
              if (puVar12 == (uint *)0x0) {
                iVar1 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar1 == 0) {
                  unaff_r9[1] = 0;
                  iVar1 = 0;
                }
                else {
                  FUN_0c688864(iVar1,unaff_r9[1] << 2);
                  iVar1 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                puVar4 = (uint *)0x0;
                puVar12 = (uint *)((int)unaff_r4 << 2);
                goto LAB_0c864294;
              }
            }
LAB_0c864726:
            cVar16 = puVar13 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c8655a6;
          }
          else {
            if ((uint *)0x1 < puVar3) {
              puVar3 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
              if (puVar12 < puVar3) goto LAB_0c864720;
              goto LAB_0c864726;
            }
            if (puVar3 <= puVar12) goto LAB_0c864988;
            puVar13 = (uint *)0x1;
          }
          unaff_r7[1] = (int)puVar13;
          puVar2 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
          iVar1 = *unaff_r9;
          uVar14 = unaff_r7[1];
          *unaff_r9 = (int)puVar2;
          if (iVar1 == 0) {
            unaff_r9[1] = uVar14;
          }
          else {
            iVar8 = unaff_r9[1];
            unaff_r7[1] = uVar14;
            FUN_0c688864(iVar1,iVar8 << 2);
            uVar14 = unaff_r7[1];
            puVar2 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar14;
          }
          *puVar2 = 0;
          if (uVar14 == 1) {
            piVar7 = (int *)unaff_r9[2];
            if (piVar7 != (int *)0x0) {
              uVar9 = 0;
              uVar11 = piVar7[1];
LAB_0c865442:
              uVar11 = uVar9 & uVar11;
              *(undefined4 *)(*unaff_r9 + uVar11 * 4) = 0x2013d020;
              piVar5 = (int *)*piVar7;
joined_r0x0c865454:
              if (piVar5 != (int *)0x0) {
                do {
                  uVar14 = uVar9 & piVar5[1];
                  if (uVar14 != uVar11) {
                    if (*(int *)(*unaff_r9 + uVar14 * 4) != 0) goto code_r0x0c865464;
                    *(int **)(*unaff_r9 + uVar14 * 4) = piVar7;
                  }
                  piVar6 = (int *)*piVar5;
                  piVar7 = piVar5;
                  piVar5 = piVar6;
                  uVar11 = uVar14;
                  if (piVar6 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar1 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar1) = 0;
              iVar1 = iVar1 + 4;
            } while ((int)puVar13 * 4 - iVar1 != 0);
            piVar7 = (int *)unaff_r9[2];
            if (piVar7 != (int *)0x0) {
              uVar9 = uVar14 - 1;
              uVar11 = piVar7[1];
              if ((uVar9 & uVar14) == 0) goto LAB_0c865442;
              if (uVar14 <= uVar11) {
                uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
              }
              *(undefined4 *)(*unaff_r9 + uVar11 * 4) = 0x2013d020;
              for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                uVar9 = piVar5[1];
                if (uVar14 <= uVar9) {
                  uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
                }
                if (uVar9 != uVar11) {
                  if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar9 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar5;
                    *piVar5 = **(undefined4 **)(*unaff_r9 + uVar9 * 4);
                    **(int **)(*unaff_r9 + uVar9 * 4) = (int)piVar5;
                    piVar5 = piVar7;
                    uVar9 = uVar11;
                  }
                }
                piVar7 = piVar5;
                uVar11 = uVar9;
              }
            }
          }
          goto LAB_0c864536;
        }
      }
      iVar1 = *unaff_r9;
      if (((int)puVar4 - 1U & (uint)puVar4) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar4 - 1U);
LAB_0c864588:
        puVar12 = (uint *)((int)unaff_r4 << 2);
        goto LAB_0c864294;
      }
      if (unaff_r4 < puVar4) goto LAB_0c864588;
      puVar12 = (uint *)(((int)unaff_r4 - (int)puVar4 * ((uint)unaff_r4 / (uint)puVar4)) * 4);
      piVar7 = *(int **)(iVar1 + (int)puVar12);
    }
    if (piVar7 == (int *)0x0) {
      iVar8 = unaff_r9[2];
      unaff_r9[2] = (int)piVar10;
      *piVar10 = iVar8;
      *(undefined4 *)(iVar1 + (int)puVar12) = 0x2013d020;
      if (*piVar10 != 0) {
        puVar12 = *(uint **)(*piVar10 + 4);
        if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)puVar4 - 1U);
        }
        else if (puVar4 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar4 * ((uint)puVar12 / (uint)puVar4));
        }
        *(int **)(*unaff_r9 + (int)puVar12 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar7;
      *piVar7 = (int)piVar10;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
joined_r0x0c8642dc:
    if (puVar15 == (uint *)(unaff_r7 + 0xcc)) {
      return;
    }
    puVar15 = puVar15 + 2;
    puVar4 = (uint *)unaff_r9[1];
    unaff_r4 = (uint *)puVar15[-2];
  } while( true );
LAB_0c864a22:
  fVar17 = (float)unaff_r9[4];
  fVar19 = (float)(unaff_r9[3] + 1);
  fVar18 = (float)unaff_r4 * fVar17;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    param_1 = *unaff_r9;
    unaff_r5 = (uint)unaff_r4 & param_2;
  }
  else {
LAB_0c864a4c:
    puVar4 = (uint *)((int)unaff_r4 * 2);
    if (unaff_r4 < (uint *)0x3) {
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
      if (puVar12 < (uint *)((int)puVar4 + 1U)) {
        puVar12 = (uint *)((int)puVar4 + 1U);
      }
      uVar14 = (int)puVar12 - 1U & (uint)puVar12;
joined_r0x0c8651b4:
      if (uVar14 != 0) {
LAB_0c8651b8:
        puVar12 = (uint *)FUN_0c14b6ec(puVar12);
        unaff_r4 = (uint *)unaff_r9[1];
        goto LAB_0c864a80;
      }
LAB_0c864df6:
      cVar16 = puVar12 == (uint *)0x40000000;
      if ((uint *)0x3fffffff < puVar12) goto LAB_0c8655a6;
      puVar2 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
      iVar1 = *unaff_r9;
      *unaff_r9 = (int)puVar2;
      if (iVar1 != 0) {
LAB_0c864e10:
        FUN_0c688864(iVar1,unaff_r9[1] << 2);
        puVar2 = (undefined4 *)*unaff_r9;
      }
      unaff_r9[1] = (int)puVar12;
      *puVar2 = 0;
      if (puVar12 == (uint *)0x1) {
        piVar10 = (int *)unaff_r9[2];
        if (piVar10 != (int *)0x0) {
          uVar14 = 0;
          puVar4 = (uint *)piVar10[1];
LAB_0c8651fc:
          *(undefined4 *)(*unaff_r9 + ((uint)puVar4 & uVar14) * 4) = 0x2013d020;
          uVar11 = (uint)puVar4 & uVar14;
          piVar7 = (int *)*piVar10;
          while (piVar5 = piVar7, piVar5 != (int *)0x0) {
            uVar9 = piVar5[1] & uVar14;
            if (uVar9 != uVar11) {
              if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r9 + uVar9 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar5;
                *piVar5 = **(undefined4 **)(*unaff_r9 + uVar9 * 4);
                **(int **)(*unaff_r9 + uVar9 * 4) = (int)piVar5;
                uVar9 = uVar11;
                piVar5 = piVar10;
              }
            }
            uVar11 = uVar9;
            piVar10 = piVar5;
            piVar7 = (int *)*piVar5;
          }
        }
      }
      else {
LAB_0c864e2c:
        iVar1 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar1) = 0;
          iVar1 = iVar1 + 4;
        } while ((int)puVar12 * 4 - iVar1 != 0);
        piVar10 = (int *)unaff_r9[2];
        if (piVar10 != (int *)0x0) {
          uVar14 = (int)puVar12 - 1;
          puVar4 = (uint *)piVar10[1];
          if ((uVar14 & (uint)puVar12) == 0) goto LAB_0c8651fc;
          if (puVar12 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)puVar12 * ((uint)puVar4 / (uint)puVar12));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar4 * 4) = 0x2013d020;
LAB_0c864e68:
          piVar7 = piVar10;
          puVar15 = puVar4;
          piVar10 = (int *)*piVar7;
          if (piVar10 != (int *)0x0) {
            while( true ) {
              puVar4 = (uint *)piVar10[1];
              if (puVar12 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar12 * ((uint)puVar4 / (uint)puVar12));
              }
              if (puVar4 == puVar15) goto LAB_0c864e68;
              if (*(int *)(*unaff_r9 + (int)puVar4 * 4) == 0) break;
              *piVar7 = *piVar10;
              *piVar10 = **(int **)(*unaff_r9 + (int)puVar4 * 4);
              **(undefined4 **)(*unaff_r9 + (int)puVar4 * 4) = piVar10;
              piVar10 = (int *)*piVar7;
              if (piVar10 == (int *)0x0) goto LAB_0c864b7e;
            }
            *(int **)(*unaff_r9 + (int)puVar4 * 4) = piVar7;
            goto LAB_0c864e68;
          }
        }
      }
LAB_0c864b7e:
      unaff_r4 = (uint *)unaff_r9[1];
    }
    else {
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
      if (unaff_r5 != 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      if (puVar12 < puVar4) {
        puVar12 = puVar4;
      }
      if (puVar12 == (uint *)0x1) {
        puVar12 = (uint *)0x2;
LAB_0c864a88:
        fVar17 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
        puVar4 = puVar12;
        if ((unaff_r4 < (uint *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
          puVar15 = (uint *)FUN_0c14b6ec();
          if (puVar12 < puVar15) {
LAB_0c8651d2:
            puVar4 = puVar15;
            if (unaff_r4 <= puVar15) goto LAB_0c864b7e;
          }
          else {
LAB_0c865030:
            if (puVar12 == (uint *)0x0) {
              iVar1 = *unaff_r9;
              *unaff_r9 = 0;
              if (iVar1 == 0) {
                unaff_r9[1] = 0;
                param_1 = 0;
              }
              else {
                FUN_0c688864(iVar1,unaff_r9[1] << 2);
                param_1 = *unaff_r9;
                unaff_r9[1] = 0;
              }
              unaff_r4 = (uint *)0x0;
              param_2 = 0xffffffff;
              unaff_r7[1] = unaff_r8[1];
              goto LAB_0c865062;
            }
          }
LAB_0c864ace:
          cVar16 = puVar4 == (uint *)0x40000000;
          if ((uint *)0x3fffffff < puVar4) goto LAB_0c8655a6;
        }
        else {
          if ((uint *)0x1 < puVar15) {
            puVar15 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
            if (puVar12 < puVar15) goto LAB_0c8651d2;
            goto LAB_0c864ace;
          }
          if (puVar15 <= puVar12) goto LAB_0c865030;
          puVar4 = (uint *)0x1;
        }
        puVar2 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
        iVar1 = *unaff_r9;
        *unaff_r9 = (int)puVar2;
        if (iVar1 == 0) {
          unaff_r9[1] = (int)puVar4;
        }
        else {
          FUN_0c688864(iVar1,unaff_r9[1] << 2);
          puVar2 = (undefined4 *)*unaff_r9;
          unaff_r9[1] = (int)puVar4;
        }
        uVar14 = 0;
        *puVar2 = 0;
        if (puVar4 == (uint *)0x1) {
          piVar10 = (int *)unaff_r9[2];
          if (piVar10 != (int *)0x0) {
            puVar12 = (uint *)piVar10[1];
LAB_0c8654c0:
            *(undefined4 *)(*unaff_r9 + ((uint)puVar12 & uVar14) * 4) = 0x2013d020;
            uVar11 = (uint)puVar12 & uVar14;
            piVar7 = (int *)*piVar10;
            while (piVar5 = piVar7, piVar5 != (int *)0x0) {
              uVar9 = piVar5[1] & uVar14;
              if (uVar9 != uVar11) {
                if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                  *(int **)(*unaff_r9 + uVar9 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar5;
                  *piVar5 = **(undefined4 **)(*unaff_r9 + uVar9 * 4);
                  **(int **)(*unaff_r9 + uVar9 * 4) = (int)piVar5;
                  uVar9 = uVar11;
                  piVar5 = piVar10;
                }
              }
              uVar11 = uVar9;
              piVar10 = piVar5;
              piVar7 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar1 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar1) = 0;
            iVar1 = iVar1 + 4;
          } while ((int)puVar4 * 4 - iVar1 != 0);
          piVar10 = (int *)unaff_r9[2];
          if (piVar10 != (int *)0x0) {
            uVar14 = (int)puVar4 - 1;
            puVar12 = (uint *)piVar10[1];
            if ((uVar14 & (uint)puVar4) == 0) goto LAB_0c8654c0;
            if (puVar4 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar4 * ((uint)puVar12 / (uint)puVar4));
            }
            *(undefined4 *)(*unaff_r9 + (int)puVar12 * 4) = 0x2013d020;
LAB_0c864b38:
            piVar7 = piVar10;
            puVar15 = puVar12;
            piVar10 = (int *)*piVar7;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                puVar12 = (uint *)piVar10[1];
                if (puVar4 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar4 * ((uint)puVar12 / (uint)puVar4));
                }
                if (puVar12 == puVar15) goto LAB_0c864b38;
                if (*(int *)(*unaff_r9 + (int)puVar12 * 4) == 0) break;
                *piVar7 = *piVar10;
                *piVar10 = **(int **)(*unaff_r9 + (int)puVar12 * 4);
                **(undefined4 **)(*unaff_r9 + (int)puVar12 * 4) = piVar10;
                piVar10 = (int *)*piVar7;
                if (piVar10 == (int *)0x0) goto LAB_0c864b7e;
              }
              *(int **)(*unaff_r9 + (int)puVar12 * 4) = piVar7;
              goto LAB_0c864b38;
            }
          }
        }
        goto LAB_0c864b7e;
      }
      if (((int)puVar12 - 1U & (uint)puVar12) != 0) goto LAB_0c8651b8;
LAB_0c864a80:
      if (unaff_r4 < puVar12) goto LAB_0c864df6;
      if (puVar12 < unaff_r4) goto LAB_0c864a88;
    }
    param_2 = (int)unaff_r4 - 1;
    param_1 = *unaff_r9;
    unaff_r7[1] = unaff_r8[1];
    unaff_r5 = (uint)unaff_r4 & param_2;
  }
LAB_0c864b92:
  if (unaff_r5 != 0) goto code_r0x0c864b98;
LAB_0c865062:
  unaff_r5 = 0;
  unaff_r7[1] = unaff_r7[1] & param_2;
  piVar10 = *(int **)(param_1 + unaff_r7[1] * 4);
  goto joined_r0x0c864bb0;
code_r0x0c865464:
  *piVar7 = *piVar5;
  *piVar5 = **(int **)(*unaff_r9 + uVar14 * 4);
  **(undefined4 **)(*unaff_r9 + uVar14 * 4) = piVar5;
  piVar5 = (int *)*piVar7;
  goto joined_r0x0c865454;
LAB_0c8655a6:
  heapcheck();
  iVar8 = iRam0000001f;
  puVar4 = puRam0000001b;
  uVar14 = uRam00000017;
  iVar1 = iRam00000013;
  if (cVar16 == '\0') {
    puStack_c = puVar12;
    puStack_10 = unaff_r4;
    unaff_r7 = &iStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar1;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar8;
    if (iVar8 != 0) {
      uVar11 = puVar4[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar11 = uVar11 & uVar14 - 1;
      }
      else if (uVar14 <= uVar11) {
        uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
      }
      *(uint ***)(iVar1 + uVar11 * 4) = &puStack_1c;
      if (iRam0000001f != 0) {
        uVar14 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar14 = uVar14 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar14) {
          uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
      }
    }
    unaff_r4 = puVar4;
    piVar10 = &iStack_28;
    if (puVar4 == (uint *)0x0) goto LAB_0c865626;
  }
  do {
    puVar4 = (uint *)*unaff_r4;
    FUN_0c688864(unaff_r4,0x10);
    unaff_r4 = puVar4;
    piVar10 = unaff_r7;
  } while (puVar4 != (uint *)0x0);
LAB_0c865626:
  iVar1 = piVar10[1];
  piVar10[1] = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,piVar10[2] << 2);
  }
  return;
}


