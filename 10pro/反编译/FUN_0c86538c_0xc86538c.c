// FUN_0c86538c @ 0xc86538c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c86538c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  int *piVar16;
  int *unaff_r11;
  undefined4 *puVar17;
  char cVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  
LAB_0c864d04:
  piVar13 = param_2;
  puVar14 = param_1;
  param_2 = (int *)*piVar13;
  while (param_2 != (int *)0x0) {
    param_1 = (undefined4 *)param_2[1];
    if (unaff_r6 <= param_1) {
      param_1 = (undefined4 *)((int)param_1 - (int)unaff_r6 * ((uint)param_1 / (uint)unaff_r6));
    }
    if (param_1 == puVar14) goto LAB_0c864d04;
    if (*(int *)(*unaff_r9 + (int)param_1 * 4) == 0) {
      *(int **)(*unaff_r9 + (int)param_1 * 4) = piVar13;
      goto LAB_0c864d04;
    }
    *piVar13 = *param_2;
    *param_2 = **(undefined4 **)(*unaff_r9 + (int)param_1 * 4);
    **(int **)(*unaff_r9 + (int)param_1 * 4) = (int)param_2;
    param_2 = (int *)*piVar13;
  }
LAB_0c864d4a:
  puVar14 = (undefined4 *)unaff_r9[1];
LAB_0c864d4e:
  uVar3 = (int)puVar14 - 1;
  iVar1 = *unaff_r9;
  unaff_r7[1] = unaff_r8[1];
  uVar15 = (uint)puVar14 & uVar3;
LAB_0c864d5e:
  if (uVar15 == 0) goto LAB_0c864fe0;
  puVar7 = (undefined4 *)unaff_r7[1];
  if (puVar14 <= puVar7) {
    unaff_r7[1] = (int)puVar7 - (int)puVar14 * ((uint)puVar7 / (uint)puVar14);
  }
  piVar13 = *(int **)(iVar1 + unaff_r7[1] * 4);
joined_r0x0c864d7c:
  if (piVar13 == (int *)0x0) {
    iVar1 = unaff_r7[1];
    *unaff_r8 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r9 + iVar1 * 4) = 0x2013d034;
    if (*unaff_r8 != 0) {
      puVar7 = *(undefined4 **)(*unaff_r8 + 4);
      if (uVar15 == 0) {
        puVar7 = (undefined4 *)((uint)puVar7 & uVar3);
      }
      else if (puVar14 <= puVar7) {
        puVar7 = (undefined4 *)((int)puVar7 - (int)puVar14 * ((uint)puVar7 / (uint)puVar14));
      }
      *(int **)(*unaff_r9 + (int)puVar7 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar13;
    *piVar13 = (int)unaff_r8;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  puVar7 = unaff_r10;
LAB_0c863f6c:
  unaff_r8 = unaff_r11;
  if (unaff_r8 != (int *)0x0) {
    unaff_r10 = puVar7 + 2;
    if (unaff_r7 + 0x232 == unaff_r10) goto LAB_0c863f80;
    puVar5 = (undefined4 *)*puVar7;
    iVar1 = puVar7[1];
    unaff_r8[2] = (int)puVar5;
    unaff_r8[3] = iVar1;
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)puVar5;
    puVar14 = (undefined4 *)unaff_r9[1];
    *unaff_r7 = unaff_r10;
    unaff_r7[1] = puVar5;
    if (puVar14 != (undefined4 *)0x0) {
      uVar3 = (int)puVar14 - 1;
      uVar15 = (uint)puVar14 & uVar3;
      if (uVar15 == 0) {
        iVar1 = *unaff_r9;
        puVar6 = (undefined4 *)((uint)puVar5 & uVar3);
        puVar7 = *(undefined4 **)(iVar1 + (int)puVar6 * 4);
      }
      else {
        puVar6 = puVar5;
        if (puVar14 <= puVar5) {
          puVar6 = (undefined4 *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
        }
        iVar1 = *unaff_r9;
        puVar7 = *(undefined4 **)(iVar1 + (int)puVar6 * 4);
      }
      if ((puVar7 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar7, piVar13 != (int *)0x0)) {
        puVar7 = unaff_r10;
        if (uVar15 != 0) {
          do {
            puVar17 = (undefined4 *)piVar13[1];
            if (puVar5 == puVar17) {
              if (unaff_r8[2] == piVar13[2]) goto LAB_0c863f6c;
            }
            else {
              if (puVar14 <= puVar17) {
                puVar17 = (undefined4 *)
                          ((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
              }
              if (puVar6 != puVar17) goto LAB_0c864bee;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c864bee;
          } while( true );
        }
        do {
          if (puVar5 == (undefined4 *)piVar13[1]) {
            if (piVar13[2] == unaff_r8[2]) goto LAB_0c863f6c;
            piVar13 = (int *)*piVar13;
          }
          else {
            if (puVar6 != (undefined4 *)(uVar3 & (uint)piVar13[1])) goto LAB_0c864bee;
            piVar13 = (int *)*piVar13;
          }
          if (piVar13 == (int *)0x0) goto LAB_0c864bee;
        } while( true );
      }
      fVar22 = (float)unaff_r9[4];
      fVar21 = (float)(unaff_r9[3] + 1);
      fVar20 = (float)puVar14 * fVar22;
      if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c864c18;
      goto LAB_0c864d5e;
    }
    fVar22 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
    puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (puVar5 < (undefined4 *)0x2) {
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar1 = *unaff_r9;
      *unaff_r9 = (int)puVar14;
      if (iVar1 == 0) {
        puVar5 = (undefined4 *)0x2;
        *puVar14 = 0;
        unaff_r9[1] = 2;
        goto LAB_0c864f20;
      }
      puVar5 = (undefined4 *)0x2;
      goto LAB_0c864f04;
    }
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x1;
    }
    uVar3 = (int)puVar5 - 1U & (uint)puVar5;
    goto joined_r0x0c86517c;
  }
  goto LAB_0c863f8e;
LAB_0c863f80:
  do {
    piVar13 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar13;
  } while (piVar13 != (int *)0x0);
LAB_0c863f8e:
  if ((undefined4 *)*unaff_r7 != unaff_r7 + 0x230) {
    puVar7 = (undefined4 *)unaff_r9[1];
    puVar6 = (undefined4 *)*unaff_r7 + 2;
    puVar14 = *(undefined4 **)*unaff_r7;
joined_r0x0c8640ac:
    puVar5 = puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      uVar3 = (int)puVar7 - 1;
      if (((uint)puVar7 & uVar3) == 0) {
        puVar17 = (undefined4 *)((uint)puVar14 & uVar3);
      }
      else {
        puVar17 = puVar14;
        if (puVar7 <= puVar14) {
          puVar17 = (undefined4 *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
        }
      }
      puVar5 = (undefined4 *)((int)puVar17 << 2);
      piVar13 = *(int **)(*unaff_r9 + (int)puVar17 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (((uint)puVar7 & uVar3) == 0) {
          do {
            if (puVar14 == (undefined4 *)piVar13[1]) {
              if (puVar14 == (undefined4 *)piVar13[2]) goto joined_r0x0c8641be;
            }
            else if (puVar17 != (undefined4 *)((uint)piVar13[1] & uVar3)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar2 = (undefined4 *)piVar13[1];
            if (puVar14 == puVar2) {
              if (puVar14 == (undefined4 *)piVar13[2]) goto joined_r0x0c8641be;
            }
            else {
              if (puVar7 <= puVar2) {
                puVar2 = (undefined4 *)((int)puVar2 - (int)puVar7 * ((uint)puVar2 / (uint)puVar7));
              }
              if (puVar17 != puVar2) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = puVar7;
    piVar13 = (int *)FUN_0c689664(0x10);
    puVar7 = (undefined4 *)unaff_r7[1];
    if (piVar13 + 2 != (int *)0x0) {
      iVar1 = puVar6[-1];
      piVar13[2] = puVar6[-2];
      piVar13[3] = iVar1;
    }
    fVar22 = (float)unaff_r9[4];
    fVar21 = (float)(unaff_r9[3] + 1);
    fVar20 = (float)puVar7 * fVar22;
    piVar13[1] = (int)puVar14;
    *piVar13 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (puVar7 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x1;
        goto LAB_0c8642fa;
      }
      iVar1 = *unaff_r9;
LAB_0c864166:
      piVar16 = *(int **)(iVar1 + (int)puVar5);
    }
    else {
      puVar17 = (undefined4 *)((int)puVar7 * 2);
      if (puVar7 < (undefined4 *)0x3) {
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
      else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
LAB_0c8642fa:
      fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
      puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar5 < puVar17) {
        puVar5 = puVar17;
      }
      if (puVar5 == (undefined4 *)0x1) {
        puVar7 = (undefined4 *)unaff_r9[1];
        if ((undefined4 *)0x1 < puVar7) {
          puVar5 = (undefined4 *)0x2;
          goto LAB_0c86459e;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar1 = *unaff_r9;
        *unaff_r9 = (int)puVar7;
        if (iVar1 != 0) {
          puVar5 = (undefined4 *)0x2;
          goto LAB_0c864344;
        }
        puVar5 = (undefined4 *)0x2;
        *puVar7 = 0;
        unaff_r9[1] = 2;
LAB_0c864360:
        iVar1 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar1) = 0;
          iVar1 = iVar1 + 4;
        } while ((int)puVar5 * 4 - iVar1 != 0);
        piVar16 = (int *)unaff_r9[2];
        if (piVar16 != (int *)0x0) {
          uVar3 = (int)puVar5 - 1;
          puVar7 = (undefined4 *)piVar16[1];
          if ((uVar3 & (uint)puVar5) == 0) goto LAB_0c8648de;
          if (puVar5 <= puVar7) {
            puVar7 = (undefined4 *)((int)puVar7 - (int)puVar5 * ((uint)puVar7 / (uint)puVar5));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar7 * 4) = 0x2013d034;
          piVar9 = (int *)*piVar16;
          while (piVar9 != (int *)0x0) {
            puVar17 = (undefined4 *)piVar9[1];
            if (puVar5 <= puVar17) {
              puVar17 = (undefined4 *)((int)puVar17 - (int)puVar5 * ((uint)puVar17 / (uint)puVar5));
            }
            if (puVar17 == puVar7) {
LAB_0c8643e0:
              piVar16 = piVar9;
              piVar9 = (int *)*piVar9;
              puVar7 = puVar17;
            }
            else {
              if (*(int *)(*unaff_r9 + (int)puVar17 * 4) == 0) {
                *(int **)(*unaff_r9 + (int)puVar17 * 4) = piVar16;
                goto LAB_0c8643e0;
              }
              *piVar16 = *piVar9;
              *piVar9 = **(undefined4 **)(*unaff_r9 + (int)puVar17 * 4);
              **(int **)(*unaff_r9 + (int)puVar17 * 4) = (int)piVar9;
              piVar9 = (int *)*piVar16;
            }
          }
        }
LAB_0c8643e8:
        puVar7 = (undefined4 *)unaff_r9[1];
      }
      else {
        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar5 = (undefined4 *)FUN_0c14b6ec(puVar5);
        }
        puVar7 = (undefined4 *)unaff_r9[1];
        if (puVar7 < puVar5) {
          cVar18 = puVar5 == (undefined4 *)0x40000000;
          if (puVar5 < (undefined4 *)0x40000000) {
            puVar7 = (undefined4 *)FUN_0c689664((int)puVar5 << 2);
            iVar1 = *unaff_r9;
            *unaff_r9 = (int)puVar7;
            if (iVar1 != 0) {
LAB_0c864344:
              FUN_0c688864(iVar1,unaff_r9[1] << 2);
              puVar7 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)puVar5;
            *puVar7 = 0;
            if (puVar5 != (undefined4 *)0x1) goto LAB_0c864360;
            piVar16 = (int *)unaff_r9[2];
            if (piVar16 != (int *)0x0) {
              uVar3 = 0;
              puVar7 = (undefined4 *)piVar16[1];
LAB_0c8648de:
              *(undefined4 *)(*unaff_r9 + ((uint)puVar7 & uVar3) * 4) = 0x2013d034;
              uVar15 = (uint)puVar7 & uVar3;
              piVar9 = (int *)*piVar16;
              while (piVar8 = piVar9, piVar8 != (int *)0x0) {
                uVar12 = piVar8[1] & uVar3;
                if (uVar12 != uVar15) {
                  if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar12 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r9 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar12 * 4) = piVar8;
                    piVar8 = piVar16;
                    uVar12 = uVar15;
                  }
                }
                uVar15 = uVar12;
                piVar16 = piVar8;
                piVar9 = (int *)*piVar8;
              }
            }
            goto LAB_0c8643e8;
          }
          goto LAB_0c8655a6;
        }
LAB_0c86459e:
        if (puVar5 < puVar7) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          puVar2 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar17 = puVar5;
          if ((puVar7 < (undefined4 *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
            unaff_r7[1] = puVar7;
            puVar2 = (undefined4 *)FUN_0c14b6ec();
            puVar7 = (undefined4 *)unaff_r7[1];
            if (puVar5 < puVar2) {
LAB_0c8646d0:
              puVar17 = puVar2;
              if (puVar7 <= puVar2) goto LAB_0c8643e8;
            }
            else {
LAB_0c8649b4:
              if (puVar5 == (undefined4 *)0x0) {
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
                puVar7 = (undefined4 *)0x0;
                puVar5 = (undefined4 *)((int)puVar14 << 2);
                goto LAB_0c864166;
              }
            }
LAB_0c8645e4:
            cVar18 = puVar17 == (undefined4 *)0x40000000;
            if ((undefined4 *)0x3fffffff < puVar17) goto LAB_0c8655a6;
          }
          else {
            if ((undefined4 *)0x1 < puVar2) {
              puVar2 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
              if (puVar5 < puVar2) goto LAB_0c8646d0;
              goto LAB_0c8645e4;
            }
            if (puVar2 <= puVar5) goto LAB_0c8649b4;
            puVar17 = (undefined4 *)0x1;
          }
          unaff_r7[1] = puVar17;
          puVar7 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
          iVar1 = *unaff_r9;
          uVar3 = unaff_r7[1];
          *unaff_r9 = (int)puVar7;
          if (iVar1 == 0) {
            unaff_r9[1] = uVar3;
          }
          else {
            iVar10 = unaff_r9[1];
            unaff_r7[1] = uVar3;
            FUN_0c688864(iVar1,iVar10 << 2);
            uVar3 = unaff_r7[1];
            puVar7 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar3;
          }
          *puVar7 = 0;
          if (uVar3 == 1) {
            piVar16 = (int *)unaff_r9[2];
            if (piVar16 != (int *)0x0) {
              uVar12 = 0;
              uVar15 = piVar16[1];
LAB_0c8653ce:
              uVar15 = uVar15 & uVar12;
              *(undefined4 *)(*unaff_r9 + uVar15 * 4) = 0x2013d034;
              piVar9 = (int *)*piVar16;
joined_r0x0c8653e0:
              if (piVar9 != (int *)0x0) {
                do {
                  uVar3 = uVar12 & piVar9[1];
                  if (uVar3 != uVar15) {
                    if (*(int *)(*unaff_r9 + uVar3 * 4) != 0) goto code_r0x0c8653f0;
                    *(int **)(*unaff_r9 + uVar3 * 4) = piVar16;
                  }
                  piVar8 = (int *)*piVar9;
                  piVar16 = piVar9;
                  piVar9 = piVar8;
                  uVar15 = uVar3;
                  if (piVar8 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar1 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar1) = 0;
              iVar1 = iVar1 + 4;
            } while ((int)puVar17 * 4 - iVar1 != 0);
            piVar16 = (int *)unaff_r9[2];
            if (piVar16 != (int *)0x0) {
              uVar12 = uVar3 - 1;
              uVar15 = piVar16[1];
              if ((uVar12 & uVar3) == 0) goto LAB_0c8653ce;
              if (uVar3 <= uVar15) {
                uVar15 = uVar15 - uVar3 * (uVar15 / uVar3);
              }
              *(undefined4 *)(*unaff_r9 + uVar15 * 4) = 0x2013d034;
              for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                uVar12 = piVar9[1];
                if (uVar3 <= uVar12) {
                  uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
                }
                if (uVar12 != uVar15) {
                  if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar12 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r9 + uVar12 * 4);
                    **(int **)(*unaff_r9 + uVar12 * 4) = (int)piVar9;
                    piVar9 = piVar16;
                    uVar12 = uVar15;
                  }
                }
                piVar16 = piVar9;
                uVar15 = uVar12;
              }
            }
          }
          goto LAB_0c8643e8;
        }
      }
      iVar1 = *unaff_r9;
      if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
        puVar14 = (undefined4 *)((uint)puVar14 & (int)puVar7 - 1U);
LAB_0c86458e:
        puVar5 = (undefined4 *)((int)puVar14 << 2);
        goto LAB_0c864166;
      }
      if (puVar14 < puVar7) goto LAB_0c86458e;
      puVar5 = (undefined4 *)(((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7)) * 4);
      piVar16 = *(int **)(iVar1 + (int)puVar5);
    }
    if (piVar16 == (int *)0x0) {
      iVar10 = unaff_r9[2];
      unaff_r9[2] = (int)piVar13;
      *piVar13 = iVar10;
      *(undefined4 *)(iVar1 + (int)puVar5) = 0x2013d034;
      if (*piVar13 != 0) {
        puVar14 = *(undefined4 **)(*piVar13 + 4);
        if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
          puVar14 = (undefined4 *)((uint)puVar14 & (int)puVar7 - 1U);
        }
        else if (puVar7 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
        }
        *(int **)(*unaff_r9 + (int)puVar14 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar16;
      *piVar16 = (int)piVar13;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    if (puVar6 != unaff_r7 + 0x230) goto LAB_0c864102;
  }
LAB_0c863f98:
  func_0x0c4c8db0(unaff_r7 + 2,0x2cdb1530,0x328);
  puVar14 = puRam2013d01c;
  if (puRam2013d01c != (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
    do {
      puRam2013d018[(int)puVar7] = 0;
      piVar13 = piRam2013d020;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while (puVar14 != puVar7);
    piRam2013d020 = (int *)0x0;
    uRam2013d024 = 0;
    if (piVar13 != (int *)0x0) {
      puVar7 = unaff_r7 + 4;
      do {
        puVar5 = (undefined4 *)puVar7[-2];
        iVar1 = puVar7[-1];
        piVar13[2] = (int)puVar5;
        piVar13[3] = iVar1;
        piVar16 = (int *)*piVar13;
        piVar13[1] = (int)puVar5;
        puVar14 = puRam2013d01c;
        *unaff_r7 = puVar7;
        unaff_r7[1] = puVar5;
        if (puVar14 == (undefined4 *)0x0) {
          fVar22 = (float)FPRoundInt((float)(uRam2013d024 + 1) / fRam2013d028,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar5 < (undefined4 *)0x2) {
            puVar14 = (undefined4 *)FUN_0c689664(8);
            if (puRam2013d018 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x2;
              puVar6 = puRam2013d018;
              puRam2013d018 = puVar14;
              goto LAB_0c864e10;
            }
            puVar5 = (undefined4 *)0x2;
            puRam2013d018 = puVar14;
            *puVar14 = 0;
            puRam2013d01c = (undefined4 *)0x2;
LAB_0c864e2c:
            iVar1 = 4;
            do {
              *(undefined4 *)((int)puRam2013d018 + iVar1) = 0;
              piVar9 = piRam2013d020;
              iVar1 = iVar1 + 4;
            } while ((int)puVar5 * 4 - iVar1 != 0);
            puVar17 = puRam2013d01c;
            if (piRam2013d020 != (int *)0x0) {
              uVar3 = (int)puVar5 - 1;
              puVar14 = (undefined4 *)piRam2013d020[1];
              if ((uVar3 & (uint)puVar5) == 0) goto LAB_0c8651fc;
              if (puVar5 <= puVar14) {
                puVar14 = (undefined4 *)
                          ((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
              }
              puRam2013d018[(int)puVar14] = 0x2013d020;
LAB_0c864e68:
              piVar8 = piVar9;
              puVar6 = puVar14;
              piVar9 = (int *)*piVar8;
              puVar17 = puRam2013d01c;
              if (piVar9 != (int *)0x0) {
                while( true ) {
                  puVar14 = (undefined4 *)piVar9[1];
                  if (puVar5 <= puVar14) {
                    puVar14 = (undefined4 *)
                              ((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
                  }
                  if (puVar14 == puVar6) goto LAB_0c864e68;
                  if (puRam2013d018[(int)puVar14] == 0) break;
                  *piVar8 = *piVar9;
                  *piVar9 = *(int *)puRam2013d018[(int)puVar14];
                  *(int **)puRam2013d018[(int)puVar14] = piVar9;
                  piVar9 = (int *)*piVar8;
                  puVar17 = puRam2013d01c;
                  if (piVar9 == (int *)0x0) goto LAB_0c864b82;
                }
                puRam2013d018[(int)puVar14] = piVar8;
                goto LAB_0c864e68;
              }
            }
          }
          else {
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x1;
            }
            if (((int)puVar5 - 1U & (uint)puVar5) != 0) goto LAB_0c8651b8;
LAB_0c864df6:
            cVar18 = puVar5 == (undefined4 *)0x40000000;
            if ((undefined4 *)0x3fffffff < puVar5) goto LAB_0c8655a6;
            puVar14 = (undefined4 *)FUN_0c689664((int)puVar5 << 2);
            bVar19 = puRam2013d018 != (undefined4 *)0x0;
            puVar6 = puRam2013d018;
            puRam2013d018 = puVar14;
            if (bVar19) {
LAB_0c864e10:
              FUN_0c688864(puVar6,(int)puRam2013d01c << 2);
            }
            puRam2013d01c = puVar5;
            *puRam2013d018 = 0;
            if (puVar5 != (undefined4 *)0x1) goto LAB_0c864e2c;
            puVar17 = puRam2013d01c;
            if (piRam2013d020 == (int *)0x0) goto LAB_0c864b82;
            uVar3 = 0;
            puVar14 = (undefined4 *)piRam2013d020[1];
LAB_0c8651fc:
            piVar9 = piRam2013d020;
            puRam2013d018[(uint)puVar14 & uVar3] = 0x2013d020;
            uVar15 = (uint)puVar14 & uVar3;
            piVar8 = (int *)*piVar9;
            while (piVar4 = piVar8, puVar17 = puRam2013d01c, piVar4 != (int *)0x0) {
              uVar12 = piVar4[1] & uVar3;
              if (uVar12 != uVar15) {
                if (puRam2013d018[uVar12] == 0) {
                  puRam2013d018[uVar12] = piVar9;
                }
                else {
                  *piVar9 = *piVar4;
                  *piVar4 = *(int *)puRam2013d018[uVar12];
                  *(int **)puRam2013d018[uVar12] = piVar4;
                  uVar12 = uVar15;
                  piVar4 = piVar9;
                }
              }
              uVar15 = uVar12;
              piVar9 = piVar4;
              piVar8 = (int *)*piVar4;
            }
          }
LAB_0c864b82:
          puVar6 = puRam2013d018;
          uVar3 = (int)puVar17 - 1;
          unaff_r7[1] = piVar13[1];
          uVar15 = (uint)puVar17 & uVar3;
          puVar14 = puVar17;
LAB_0c864b92:
          if (uVar15 == 0) goto LAB_0c865062;
          puVar5 = (undefined4 *)unaff_r7[1];
          if (puVar14 <= puVar5) {
            unaff_r7[1] = (int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14);
          }
          piVar9 = (int *)puVar6[unaff_r7[1]];
          if (piVar9 != (int *)0x0) goto LAB_0c864bb4;
LAB_0c865076:
          iVar1 = unaff_r7[1];
          *piVar13 = (int)piRam2013d020;
          piRam2013d020 = piVar13;
          puRam2013d018[iVar1] = 0x2013d020;
          if (*piVar13 != 0) {
            puVar5 = *(undefined4 **)(*piVar13 + 4);
            if (uVar15 == 0) {
              puVar5 = (undefined4 *)((uint)puVar5 & uVar3);
            }
            else if (puVar14 <= puVar5) {
              puVar5 = (undefined4 *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
            }
            puRam2013d018[(int)puVar5] = piVar13;
          }
        }
        else {
          uVar3 = (int)puVar14 - 1;
          uVar15 = (uint)puVar14 & uVar3;
          puVar6 = puRam2013d018;
          if (uVar15 != 0) {
            puVar17 = puVar5;
            if (puVar14 <= puVar5) {
              puVar17 = (undefined4 *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
            }
            piVar9 = (int *)puRam2013d018[(int)puVar17];
            if (piVar9 == (int *)0x0) goto LAB_0c8650ec;
LAB_0c864020:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c8650ec;
            if (uVar15 == 0) {
              do {
                while (puVar5 != (undefined4 *)piVar9[1]) {
                  if ((puVar17 != (undefined4 *)(uVar3 & (uint)piVar9[1])) ||
                     (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c864a22;
                }
                if (piVar9[2] == piVar13[2]) goto LAB_0c86405a;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              do {
                puVar2 = (undefined4 *)piVar9[1];
                if (puVar5 == puVar2) {
                  if (piVar13[2] == piVar9[2]) goto LAB_0c86405a;
                }
                else {
                  if (puVar14 <= puVar2) {
                    puVar2 = (undefined4 *)
                             ((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
                  }
                  if (puVar17 != puVar2) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
LAB_0c864a22:
            fVar20 = (float)(uRam2013d024 + 1);
            fVar22 = (float)puVar14 * fRam2013d028;
            if (fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22)))
            goto LAB_0c864a4c;
            uVar15 = (uint)puVar14 & uVar3;
            goto LAB_0c864b92;
          }
          puVar17 = (undefined4 *)((uint)puVar5 & uVar3);
          piVar9 = (int *)puRam2013d018[(int)puVar17];
          if (piVar9 != (int *)0x0) goto LAB_0c864020;
LAB_0c8650ec:
          fVar20 = (float)(uRam2013d024 + 1);
          fVar22 = (float)puVar14 * fRam2013d028;
          if (fVar20 == fVar22 || fVar20 < fVar22 != (NAN(fVar20) || NAN(fVar22)))
          goto LAB_0c864b92;
LAB_0c864a4c:
          puVar6 = (undefined4 *)((int)puVar14 * 2);
          if (puVar14 < (undefined4 *)0x3) {
            fVar22 = (float)FPRoundInt(fVar20 / fRam2013d028,0x20,1,0);
            puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (puVar5 < (undefined4 *)((int)puVar6 + 1)) {
              puVar5 = (undefined4 *)((int)puVar6 + 1);
            }
            if (((int)puVar5 - 1U & (uint)puVar5) == 0) goto LAB_0c864df6;
LAB_0c8651b8:
            puVar5 = (undefined4 *)FUN_0c14b6ec(puVar5);
            puVar14 = puRam2013d01c;
LAB_0c864a80:
            if (puVar14 < puVar5) goto LAB_0c864df6;
            puVar17 = puVar14;
            if (puVar5 < puVar14) goto LAB_0c864a88;
            goto LAB_0c864b82;
          }
          fVar22 = (float)FPRoundInt(fVar20 / fRam2013d028,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (uVar15 != 0) {
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          if (puVar5 < puVar6) {
            puVar5 = puVar6;
          }
          if (puVar5 != (undefined4 *)0x1) {
            if (((int)puVar5 - 1U & (uint)puVar5) != 0) goto LAB_0c8651b8;
            goto LAB_0c864a80;
          }
          puVar5 = (undefined4 *)0x2;
LAB_0c864a88:
          fVar22 = (float)FPRoundInt((float)uRam2013d024 / fRam2013d028,0x20,1,0);
          puVar17 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar6 = puVar5;
          if (((undefined4 *)0x2 < puVar14) && (((int)puVar14 - 1U & (uint)puVar14) == 0)) {
            if ((undefined4 *)0x1 < puVar17) {
              puVar2 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar17 + -1) & 0xff));
              if (puVar5 < puVar2) goto LAB_0c8651d2;
              goto LAB_0c864ace;
            }
            if (puVar17 <= puVar5) goto LAB_0c865030;
            puVar6 = (undefined4 *)0x1;
LAB_0c864ad6:
            puVar5 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
            puVar14 = puRam2013d018;
            bVar19 = puRam2013d018 != (undefined4 *)0x0;
            puRam2013d018 = puVar5;
            if (bVar19) {
              FUN_0c688864(puVar14,(int)puRam2013d01c << 2);
            }
            uVar3 = 0;
            puRam2013d01c = puVar6;
            *puRam2013d018 = 0;
            if (puVar6 == (undefined4 *)0x1) {
              puVar17 = puRam2013d01c;
              if (piRam2013d020 != (int *)0x0) {
                puVar14 = (undefined4 *)piRam2013d020[1];
                goto LAB_0c8654c0;
              }
            }
            else {
              iVar1 = 4;
              do {
                *(undefined4 *)((int)puRam2013d018 + iVar1) = 0;
                piVar9 = piRam2013d020;
                iVar1 = iVar1 + 4;
              } while ((int)puVar6 * 4 - iVar1 != 0);
              puVar17 = puRam2013d01c;
              if (piRam2013d020 != (int *)0x0) {
                uVar3 = (int)puVar6 - 1;
                puVar14 = (undefined4 *)piRam2013d020[1];
                if ((uVar3 & (uint)puVar6) != 0) {
                  if (puVar6 <= puVar14) {
                    puVar14 = (undefined4 *)
                              ((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
                  }
                  puRam2013d018[(int)puVar14] = 0x2013d020;
LAB_0c864b38:
                  do {
                    piVar8 = piVar9;
                    puVar5 = puVar14;
                    piVar9 = (int *)*piVar8;
                    while( true ) {
                      puVar17 = puRam2013d01c;
                      if (piVar9 == (int *)0x0) goto LAB_0c864b82;
                      puVar14 = (undefined4 *)piVar9[1];
                      if (puVar6 <= puVar14) {
                        puVar14 = (undefined4 *)
                                  ((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
                      }
                      if (puVar14 == puVar5) goto LAB_0c864b38;
                      if (puRam2013d018[(int)puVar14] == 0) break;
                      *piVar8 = *piVar9;
                      *piVar9 = *(int *)puRam2013d018[(int)puVar14];
                      *(int **)puRam2013d018[(int)puVar14] = piVar9;
                      piVar9 = (int *)*piVar8;
                    }
                    puRam2013d018[(int)puVar14] = piVar8;
                  } while( true );
                }
LAB_0c8654c0:
                piVar9 = piRam2013d020;
                puRam2013d018[(uint)puVar14 & uVar3] = 0x2013d020;
                uVar15 = (uint)puVar14 & uVar3;
                piVar8 = (int *)*piVar9;
                while (piVar4 = piVar8, puVar17 = puRam2013d01c, piVar4 != (int *)0x0) {
                  uVar12 = piVar4[1] & uVar3;
                  if (uVar12 != uVar15) {
                    if (puRam2013d018[uVar12] == 0) {
                      puRam2013d018[uVar12] = piVar9;
                    }
                    else {
                      *piVar9 = *piVar4;
                      *piVar4 = *(int *)puRam2013d018[uVar12];
                      *(int **)puRam2013d018[uVar12] = piVar4;
                      uVar12 = uVar15;
                      piVar4 = piVar9;
                    }
                  }
                  uVar15 = uVar12;
                  piVar9 = piVar4;
                  piVar8 = (int *)*piVar4;
                }
              }
            }
            goto LAB_0c864b82;
          }
          puVar2 = (undefined4 *)FUN_0c14b6ec();
          if (puVar5 < puVar2) {
LAB_0c8651d2:
            puVar17 = puRam2013d01c;
            puVar6 = puVar2;
            if (puVar14 <= puVar2) goto LAB_0c864b82;
LAB_0c864ace:
            cVar18 = puVar6 == (undefined4 *)0x40000000;
            if (puVar6 < (undefined4 *)0x40000000) goto LAB_0c864ad6;
            goto LAB_0c8655a6;
          }
LAB_0c865030:
          puVar17 = puRam2013d018;
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c864ace;
          if (puRam2013d018 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            puRam2013d018 = puVar5;
          }
          else {
            puRam2013d018 = puVar5;
            FUN_0c688864(puVar17,(int)puRam2013d01c << 2);
            puVar6 = puRam2013d018;
          }
          puVar14 = (undefined4 *)0x0;
          uVar3 = 0xffffffff;
          puRam2013d01c = puVar5;
          unaff_r7[1] = piVar13[1];
LAB_0c865062:
          uVar15 = 0;
          unaff_r7[1] = unaff_r7[1] & uVar3;
          piVar9 = (int *)puVar6[unaff_r7[1]];
          if (piVar9 == (int *)0x0) goto LAB_0c865076;
LAB_0c864bb4:
          *piVar13 = *piVar9;
          *piVar9 = (int)piVar13;
        }
        uRam2013d024 = uRam2013d024 + 1;
LAB_0c86405a:
        if (piVar16 == (int *)0x0) goto LAB_0c86407c;
        puVar7 = puVar7 + 2;
        piVar13 = piVar16;
      } while (unaff_r7 + 0xce != puVar7);
      do {
        piVar13 = (int *)*piVar16;
        FUN_0c688864(piVar16,0x10);
        piVar16 = piVar13;
      } while (piVar13 != (int *)0x0);
LAB_0c86407c:
      if ((undefined4 *)*unaff_r7 == unaff_r7 + 0xcc) {
        return;
      }
      goto LAB_0c8641c8;
    }
  }
  *unaff_r7 = unaff_r7 + 2;
LAB_0c8641c8:
  puVar7 = (undefined4 *)*unaff_r7 + 2;
  puVar14 = *(undefined4 **)*unaff_r7;
  do {
    puVar5 = puRam2013d01c;
    if (puRam2013d01c != (undefined4 *)0x0) {
      uVar3 = (int)puRam2013d01c - 1;
      if (((uint)puRam2013d01c & uVar3) == 0) {
        puVar6 = (undefined4 *)((uint)puVar14 & uVar3);
      }
      else {
        puVar6 = puVar14;
        if (puRam2013d01c <= puVar14) {
          puVar6 = (undefined4 *)
                   ((int)puVar14 - (int)puRam2013d01c * ((uint)puVar14 / (uint)puRam2013d01c));
        }
      }
      puVar5 = (undefined4 *)((int)puVar6 << 2);
      if (((int *)puRam2013d018[(int)puVar6] != (int *)0x0) &&
         (piVar13 = *(int **)puRam2013d018[(int)puVar6], piVar13 != (int *)0x0)) {
        if (((uint)puRam2013d01c & uVar3) == 0) {
          do {
            if (puVar14 == (undefined4 *)piVar13[1]) {
              if (puVar14 == (undefined4 *)piVar13[2]) goto joined_r0x0c8642dc;
            }
            else if (puVar6 != (undefined4 *)((uint)piVar13[1] & uVar3)) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            puVar17 = (undefined4 *)piVar13[1];
            if (puVar14 == puVar17) {
              if (puVar14 == (undefined4 *)piVar13[2]) goto joined_r0x0c8642dc;
            }
            else {
              if (puRam2013d01c <= puVar17) {
                puVar17 = (undefined4 *)
                          ((int)puVar17 - (int)puRam2013d01c * ((uint)puVar17 / (uint)puRam2013d01c)
                          );
              }
              if (puVar6 != puVar17) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = puRam2013d01c;
    piVar13 = (int *)FUN_0c689664(0x10);
    puVar6 = (undefined4 *)unaff_r7[1];
    if (piVar13 + 2 != (int *)0x0) {
      iVar1 = puVar7[-1];
      piVar13[2] = puVar7[-2];
      piVar13[3] = iVar1;
    }
    fVar22 = fRam2013d028;
    fVar21 = (float)(uRam2013d024 + 1);
    fVar20 = (float)puVar6 * fRam2013d028;
    piVar13[1] = (int)puVar14;
    *piVar13 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      puVar17 = puRam2013d018;
      if (puVar6 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x1;
        goto LAB_0c864448;
      }
LAB_0c864294:
      piVar16 = *(int **)((int)puVar17 + (int)puVar5);
      if (piVar16 == (int *)0x0) goto LAB_0c86455a;
LAB_0c86429c:
      *piVar13 = *piVar16;
      *piVar16 = (int)piVar13;
    }
    else {
      puVar17 = (undefined4 *)((int)puVar6 * 2);
      if (puVar6 < (undefined4 *)0x3) {
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
      else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
LAB_0c864448:
      fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
      puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar5 < puVar17) {
        puVar5 = puVar17;
      }
      if (puVar5 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam2013d01c) {
          puVar5 = (undefined4 *)0x2;
          goto LAB_0c8646e2;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        if (puRam2013d018 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x2;
          puVar17 = puRam2013d018;
          puRam2013d018 = puVar6;
          goto LAB_0c864492;
        }
        puVar5 = (undefined4 *)0x2;
        puRam2013d018 = puVar6;
        *puVar6 = 0;
        puRam2013d01c = (undefined4 *)0x2;
LAB_0c8644ae:
        iVar1 = 4;
        do {
          *(undefined4 *)((int)puRam2013d018 + iVar1) = 0;
          piVar16 = piRam2013d020;
          iVar1 = iVar1 + 4;
        } while ((int)puVar5 * 4 - iVar1 != 0);
        if (piRam2013d020 != (int *)0x0) {
          uVar3 = (int)puVar5 - 1;
          puVar6 = (undefined4 *)piRam2013d020[1];
          if ((uVar3 & (uint)puVar5) == 0) goto LAB_0c864874;
          if (puVar5 <= puVar6) {
            puVar6 = (undefined4 *)((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
          }
          puRam2013d018[(int)puVar6] = 0x2013d020;
          piVar9 = (int *)*piVar16;
          while (piVar8 = piVar9, piVar8 != (int *)0x0) {
            puVar17 = (undefined4 *)piVar8[1];
            if (puVar5 <= puVar17) {
              puVar17 = (undefined4 *)((int)puVar17 - (int)puVar5 * ((uint)puVar17 / (uint)puVar5));
            }
            if (puVar17 == puVar6) {
LAB_0c86452e:
              piVar9 = (int *)*piVar8;
              puVar6 = puVar17;
              piVar16 = piVar8;
            }
            else {
              if (puRam2013d018[(int)puVar17] == 0) {
                puRam2013d018[(int)puVar17] = piVar16;
                goto LAB_0c86452e;
              }
              *piVar16 = *piVar8;
              *piVar8 = *(int *)puRam2013d018[(int)puVar17];
              *(int **)puRam2013d018[(int)puVar17] = piVar8;
              piVar9 = (int *)*piVar16;
            }
          }
        }
      }
      else {
        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar5 = (undefined4 *)FUN_0c14b6ec(puVar5);
        }
        if (puRam2013d01c < puVar5) {
          cVar18 = puVar5 == (undefined4 *)0x40000000;
          if ((undefined4 *)0x3fffffff < puVar5) goto LAB_0c8655a6;
          puVar6 = (undefined4 *)FUN_0c689664((int)puVar5 << 2);
          bVar19 = puRam2013d018 != (undefined4 *)0x0;
          puVar17 = puRam2013d018;
          puRam2013d018 = puVar6;
          if (bVar19) {
LAB_0c864492:
            FUN_0c688864(puVar17,(int)puRam2013d01c << 2);
          }
          puRam2013d01c = puVar5;
          *puRam2013d018 = 0;
          if (puVar5 != (undefined4 *)0x1) goto LAB_0c8644ae;
          if (piRam2013d020 != (int *)0x0) {
            uVar3 = 0;
            puVar6 = (undefined4 *)piRam2013d020[1];
LAB_0c864874:
            piVar16 = piRam2013d020;
            puRam2013d018[uVar3 & (uint)puVar6] = 0x2013d020;
            uVar15 = uVar3 & (uint)puVar6;
            piVar9 = (int *)*piVar16;
            while (piVar8 = piVar9, piVar8 != (int *)0x0) {
              uVar12 = piVar8[1] & uVar3;
              if (uVar12 != uVar15) {
                if (puRam2013d018[uVar12] == 0) {
                  puRam2013d018[uVar12] = piVar16;
                }
                else {
                  *piVar16 = *piVar8;
                  *piVar8 = *(int *)puRam2013d018[uVar12];
                  *(int **)puRam2013d018[uVar12] = piVar8;
                  piVar8 = piVar16;
                  uVar12 = uVar15;
                }
              }
              uVar15 = uVar12;
              piVar16 = piVar8;
              piVar9 = (int *)*piVar8;
            }
          }
        }
        else {
LAB_0c8646e2:
          if (puVar5 < puRam2013d01c) {
            fVar22 = (float)FPRoundInt((float)uRam2013d024 / fRam2013d028,0x20,1,0);
            puVar17 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
            puVar6 = puVar5;
            if ((puRam2013d01c < (undefined4 *)0x3) ||
               (((int)puRam2013d01c - 1U & (uint)puRam2013d01c) != 0)) {
              unaff_r7[1] = puRam2013d01c;
              puVar17 = (undefined4 *)FUN_0c14b6ec();
              if (puVar5 < puVar17) {
                puVar2 = (undefined4 *)unaff_r7[1];
LAB_0c864720:
                puVar6 = puVar17;
                if (puVar2 <= puVar17) goto LAB_0c86453a;
              }
              else {
LAB_0c864988:
                puVar17 = puRam2013d018;
                if (puVar5 == (undefined4 *)0x0) {
                  if (puRam2013d018 == (undefined4 *)0x0) {
                    puVar17 = (undefined4 *)0x0;
                    puRam2013d018 = puVar5;
                  }
                  else {
                    puRam2013d018 = puVar5;
                    FUN_0c688864(puVar17,(int)puRam2013d01c << 2);
                    puVar17 = puRam2013d018;
                  }
                  puVar6 = (undefined4 *)0x0;
                  puVar5 = (undefined4 *)((int)puVar14 << 2);
                  puRam2013d01c = (undefined4 *)0x0;
                  goto LAB_0c864294;
                }
              }
LAB_0c864726:
              cVar18 = puVar6 == (undefined4 *)0x40000000;
              if ((undefined4 *)0x3fffffff < puVar6) goto LAB_0c8655a6;
            }
            else {
              if ((undefined4 *)0x1 < puVar17) {
                puVar17 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar17 + -1) & 0xff));
                puVar2 = puRam2013d01c;
                if (puVar5 < puVar17) goto LAB_0c864720;
                goto LAB_0c864726;
              }
              if (puVar17 <= puVar5) goto LAB_0c864988;
              puVar6 = (undefined4 *)0x1;
            }
            unaff_r7[1] = puVar6;
            puVar2 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
            puVar17 = puRam2013d01c;
            puVar5 = puRam2013d018;
            puVar11 = (undefined4 *)unaff_r7[1];
            bVar19 = puRam2013d018 != (undefined4 *)0x0;
            puRam2013d018 = puVar2;
            if (bVar19) {
              unaff_r7[1] = puVar11;
              FUN_0c688864(puVar5,(int)puVar17 << 2);
              puVar11 = (undefined4 *)unaff_r7[1];
            }
            puRam2013d01c = puVar11;
            *puRam2013d018 = 0;
            if (puVar11 == (undefined4 *)0x1) {
              if (piRam2013d020 != (int *)0x0) {
                uVar3 = 0;
                puVar5 = (undefined4 *)piRam2013d020[1];
LAB_0c865442:
                piVar9 = piRam2013d020;
                uVar15 = uVar3 & (uint)puVar5;
                puRam2013d018[uVar15] = 0x2013d020;
                piVar16 = (int *)*piVar9;
joined_r0x0c865454:
                if (piVar16 != (int *)0x0) {
                  do {
                    uVar12 = uVar3 & piVar16[1];
                    if (uVar12 != uVar15) {
                      if (puRam2013d018[uVar12] != 0) goto code_r0x0c865464;
                      puRam2013d018[uVar12] = piVar9;
                    }
                    piVar8 = (int *)*piVar16;
                    piVar9 = piVar16;
                    piVar16 = piVar8;
                    uVar15 = uVar12;
                    if (piVar8 == (int *)0x0) break;
                  } while( true );
                }
              }
            }
            else {
              iVar1 = 4;
              do {
                *(undefined4 *)((int)puRam2013d018 + iVar1) = 0;
                piVar16 = piRam2013d020;
                iVar1 = iVar1 + 4;
              } while ((int)puVar6 * 4 - iVar1 != 0);
              if (piRam2013d020 != (int *)0x0) {
                uVar3 = (int)puVar11 - 1;
                puVar5 = (undefined4 *)piRam2013d020[1];
                if ((uVar3 & (uint)puVar11) == 0) goto LAB_0c865442;
                if (puVar11 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puVar11 * ((uint)puVar5 / (uint)puVar11));
                }
                puRam2013d018[(int)puVar5] = 0x2013d020;
                piVar9 = (int *)*piVar16;
                while (piVar8 = piVar9, piVar8 != (int *)0x0) {
                  puVar6 = (undefined4 *)piVar8[1];
                  if (puVar11 <= puVar6) {
                    puVar6 = (undefined4 *)
                             ((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11));
                  }
                  if (puVar6 != puVar5) {
                    if (puRam2013d018[(int)puVar6] == 0) {
                      puRam2013d018[(int)puVar6] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar8;
                      *piVar8 = *(int *)puRam2013d018[(int)puVar6];
                      *(int **)puRam2013d018[(int)puVar6] = piVar8;
                      piVar8 = piVar16;
                      puVar6 = puVar5;
                    }
                  }
                  puVar5 = puVar6;
                  piVar16 = piVar8;
                  piVar9 = (int *)*piVar8;
                }
              }
            }
          }
        }
      }
LAB_0c86453a:
      puVar17 = puRam2013d018;
      puVar6 = puRam2013d01c;
      if (((int)puRam2013d01c - 1U & (uint)puRam2013d01c) == 0) {
        puVar14 = (undefined4 *)((uint)puVar14 & (int)puRam2013d01c - 1U);
LAB_0c864588:
        puVar5 = (undefined4 *)((int)puVar14 << 2);
        goto LAB_0c864294;
      }
      if (puVar14 < puRam2013d01c) goto LAB_0c864588;
      iVar1 = (int)puVar14 - (int)puRam2013d01c * ((uint)puVar14 / (uint)puRam2013d01c);
      puVar5 = (undefined4 *)(iVar1 * 4);
      piVar16 = (int *)puRam2013d018[iVar1];
      if (piVar16 != (int *)0x0) goto LAB_0c86429c;
LAB_0c86455a:
      piVar16 = piVar13;
      *piVar13 = (int)piRam2013d020;
      piRam2013d020 = piVar16;
      *(undefined4 *)((int)puVar17 + (int)puVar5) = 0x2013d020;
      if (*piVar13 != 0) {
        puVar14 = *(undefined4 **)(*piVar13 + 4);
        if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
          puVar14 = (undefined4 *)((uint)puVar14 & (int)puVar6 - 1U);
        }
        else if (puVar6 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
        }
        puRam2013d018[(int)puVar14] = piVar13;
      }
    }
    uRam2013d024 = uRam2013d024 + 1;
joined_r0x0c8642dc:
    if (puVar7 == unaff_r7 + 0xcc) {
      return;
    }
    puVar7 = puVar7 + 2;
    puVar14 = (undefined4 *)puVar7[-2];
  } while( true );
LAB_0c864bee:
  fVar22 = (float)unaff_r9[4];
  fVar21 = (float)(unaff_r9[3] + 1);
  fVar20 = (float)puVar14 * fVar22;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c865340;
LAB_0c864c18:
  puVar7 = (undefined4 *)((int)puVar14 * 2);
  if (puVar14 < (undefined4 *)0x3) {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (puVar5 < (undefined4 *)((int)puVar7 + 1)) {
      puVar5 = (undefined4 *)((int)puVar7 + 1);
    }
    uVar3 = (int)puVar5 - 1U & (uint)puVar5;
joined_r0x0c86517c:
    if (uVar3 == 0) goto LAB_0c864eea;
LAB_0c865180:
    puVar5 = (undefined4 *)FUN_0c14b6ec(puVar5);
    puVar14 = (undefined4 *)unaff_r9[1];
LAB_0c864c4c:
    if (puVar14 < puVar5) goto LAB_0c864eea;
    if (puVar14 <= puVar5) goto LAB_0c864d4e;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    puVar5 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (uVar15 != 0) {
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    if (puVar5 < puVar7) {
      puVar5 = puVar7;
    }
    if (puVar5 != (undefined4 *)0x1) {
      if (((int)puVar5 - 1U & (uint)puVar5) != 0) goto LAB_0c865180;
      goto LAB_0c864c4c;
    }
    puVar5 = (undefined4 *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
  puVar7 = (undefined4 *)((uint)(0.0 < fVar22) * (int)fVar22);
  unaff_r6 = puVar5;
  if ((puVar14 < (undefined4 *)0x3) || (((int)puVar14 - 1U & (uint)puVar14) != 0)) {
    puVar7 = (undefined4 *)FUN_0c14b6ec();
    if (puVar7 <= puVar5) goto LAB_0c864fae;
LAB_0c8651e6:
    unaff_r6 = puVar7;
    if (puVar14 <= puVar7) goto LAB_0c864d4a;
  }
  else if (puVar7 < (undefined4 *)0x2) {
    if (puVar5 < puVar7) {
      unaff_r6 = (undefined4 *)0x1;
      goto LAB_0c864ca2;
    }
LAB_0c864fae:
    if (puVar5 == (undefined4 *)0x0) {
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
      puVar14 = (undefined4 *)0x0;
      uVar3 = 0xffffffff;
      unaff_r7[1] = unaff_r8[1];
LAB_0c864fe0:
      uVar15 = 0;
      unaff_r7[1] = unaff_r7[1] & uVar3;
      piVar13 = *(int **)(iVar1 + unaff_r7[1] * 4);
      goto joined_r0x0c864d7c;
    }
  }
  else {
    puVar7 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
    if (puVar5 < puVar7) goto LAB_0c8651e6;
  }
  cVar18 = unaff_r6 == (undefined4 *)0x40000000;
  if ((undefined4 *)0x3fffffff < unaff_r6) goto LAB_0c8655a6;
LAB_0c864ca2:
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r6 * 4);
  iVar1 = *unaff_r9;
  *unaff_r9 = (int)puVar14;
  if (iVar1 == 0) {
    unaff_r9[1] = (int)unaff_r6;
  }
  else {
    FUN_0c688864(iVar1,unaff_r9[1] << 2);
    puVar14 = (undefined4 *)*unaff_r9;
    unaff_r9[1] = (int)unaff_r6;
  }
  uVar3 = 0;
  *puVar14 = 0;
  if (unaff_r6 == (undefined4 *)0x1) {
    param_2 = (int *)unaff_r9[2];
    if (param_2 == (int *)0x0) goto LAB_0c864d4a;
    param_1 = (undefined4 *)param_2[1];
    goto LAB_0c86552c;
  }
  iVar1 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar1) = 0;
    iVar1 = iVar1 + 4;
  } while ((int)unaff_r6 * 4 - iVar1 != 0);
  param_2 = (int *)unaff_r9[2];
  if (param_2 == (int *)0x0) goto LAB_0c864d4a;
  uVar3 = (int)unaff_r6 - 1;
  param_1 = (undefined4 *)param_2[1];
  if ((uVar3 & (uint)unaff_r6) == 0) goto LAB_0c86552c;
  if (unaff_r6 <= param_1) {
    param_1 = (undefined4 *)((int)param_1 - (int)unaff_r6 * ((uint)param_1 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r9 + (int)param_1 * 4) = 0x2013d034;
  goto LAB_0c864d04;
LAB_0c865340:
  iVar1 = *unaff_r9;
  uVar15 = (uint)puVar14 & uVar3;
  goto LAB_0c864d5e;
LAB_0c864eea:
  cVar18 = puVar5 == (undefined4 *)0x40000000;
  if ((undefined4 *)0x3fffffff < puVar5) goto LAB_0c8655a6;
  puVar14 = (undefined4 *)FUN_0c689664((int)puVar5 << 2);
  iVar1 = *unaff_r9;
  *unaff_r9 = (int)puVar14;
  if (iVar1 != 0) {
LAB_0c864f04:
    FUN_0c688864(iVar1,unaff_r9[1] << 2);
    puVar14 = (undefined4 *)*unaff_r9;
  }
  unaff_r9[1] = (int)puVar5;
  *puVar14 = 0;
  if (puVar5 == (undefined4 *)0x1) {
    piVar13 = (int *)unaff_r9[2];
    if (piVar13 == (int *)0x0) goto LAB_0c864d4a;
    uVar3 = 0;
    puVar14 = (undefined4 *)piVar13[1];
    goto LAB_0c865260;
  }
LAB_0c864f20:
  iVar1 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar1) = 0;
    iVar1 = iVar1 + 4;
  } while ((int)puVar5 * 4 - iVar1 != 0);
  piVar13 = (int *)unaff_r9[2];
  if (piVar13 == (int *)0x0) goto LAB_0c864d4a;
  uVar3 = (int)puVar5 - 1;
  puVar14 = (undefined4 *)piVar13[1];
  if ((uVar3 & (uint)puVar5) == 0) {
LAB_0c865260:
    *(undefined4 *)(*unaff_r9 + ((uint)puVar14 & uVar3) * 4) = 0x2013d034;
    uVar15 = (uint)puVar14 & uVar3;
    piVar16 = (int *)*piVar13;
    while (piVar9 = piVar16, piVar9 != (int *)0x0) {
      uVar12 = piVar9[1] & uVar3;
      if (uVar12 != uVar15) {
        if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar12 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar9;
          *piVar9 = **(undefined4 **)(*unaff_r9 + uVar12 * 4);
          **(int **)(*unaff_r9 + uVar12 * 4) = (int)piVar9;
          uVar12 = uVar15;
          piVar9 = piVar13;
        }
      }
      uVar15 = uVar12;
      piVar13 = piVar9;
      piVar16 = (int *)*piVar9;
    }
  }
  else {
    if (puVar5 <= puVar14) {
      puVar14 = (undefined4 *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
    }
    *(undefined4 *)(*unaff_r9 + (int)puVar14 * 4) = 0x2013d034;
LAB_0c864f5c:
    piVar16 = piVar13;
    puVar7 = puVar14;
    piVar13 = (int *)*piVar16;
    if (piVar13 != (int *)0x0) {
      while( true ) {
        puVar14 = (undefined4 *)piVar13[1];
        if (puVar5 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
        }
        if (puVar14 == puVar7) goto LAB_0c864f5c;
        if (*(int *)(*unaff_r9 + (int)puVar14 * 4) == 0) break;
        *piVar16 = *piVar13;
        *piVar13 = **(int **)(*unaff_r9 + (int)puVar14 * 4);
        **(undefined4 **)(*unaff_r9 + (int)puVar14 * 4) = piVar13;
        piVar13 = (int *)*piVar16;
        if (piVar13 == (int *)0x0) goto LAB_0c864d4a;
      }
      *(int **)(*unaff_r9 + (int)puVar14 * 4) = piVar16;
      goto LAB_0c864f5c;
    }
  }
  goto LAB_0c864d4a;
LAB_0c86552c:
  *(undefined4 *)(*unaff_r9 + ((uint)param_1 & uVar3) * 4) = 0x2013d034;
  uVar15 = (uint)param_1 & uVar3;
  piVar13 = (int *)*param_2;
  while (piVar16 = piVar13, piVar16 != (int *)0x0) {
    uVar12 = piVar16[1] & uVar3;
    if (uVar12 != uVar15) {
      if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar12 * 4) = param_2;
      }
      else {
        *param_2 = *piVar16;
        *piVar16 = **(int **)(*unaff_r9 + uVar12 * 4);
        **(undefined4 **)(*unaff_r9 + uVar12 * 4) = piVar16;
        uVar12 = uVar15;
        piVar16 = param_2;
      }
    }
    uVar15 = uVar12;
    param_2 = piVar16;
    piVar13 = (int *)*piVar16;
  }
  goto LAB_0c864d4a;
joined_r0x0c8641be:
  if (puVar6 == unaff_r7 + 0x230) goto LAB_0c863f98;
LAB_0c864102:
  puVar6 = puVar6 + 2;
  puVar7 = (undefined4 *)unaff_r9[1];
  puVar14 = (undefined4 *)puVar6[-2];
  goto joined_r0x0c8640ac;
code_r0x0c8653f0:
  *piVar16 = *piVar9;
  *piVar9 = **(int **)(*unaff_r9 + uVar3 * 4);
  **(undefined4 **)(*unaff_r9 + uVar3 * 4) = piVar9;
  piVar9 = (int *)*piVar16;
  goto joined_r0x0c8653e0;
code_r0x0c865464:
  *piVar9 = *piVar16;
  *piVar16 = *(int *)puRam2013d018[uVar12];
  *(int **)puRam2013d018[uVar12] = piVar16;
  piVar16 = (int *)*piVar9;
  goto joined_r0x0c865454;
LAB_0c8655a6:
  heapcheck();
  iVar10 = iRam0000001f;
  puVar7 = puRam0000001b;
  uVar3 = uRam00000017;
  iVar1 = iRam00000013;
  if (cVar18 == '\0') {
    puStack_c = puVar5;
    puStack_10 = puVar14;
    unaff_r7 = &uStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar1;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (undefined4 *)0x0;
    iStack_18 = iVar10;
    if (iVar10 != 0) {
      uVar15 = puVar7[1];
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar15 = uVar15 & uVar3 - 1;
      }
      else if (uVar3 <= uVar15) {
        uVar15 = uVar15 - uVar3 * (uVar15 / uVar3);
      }
      *(undefined4 ***)(iVar1 + uVar15 * 4) = &puStack_1c;
      if (iRam0000001f != 0) {
        uVar3 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar3 = uVar3 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar3) {
          uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
      }
    }
    puVar14 = puVar7;
    puVar5 = &uStack_28;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c865626;
  }
  do {
    puVar7 = (undefined4 *)*puVar14;
    FUN_0c688864(puVar14,0x10);
    puVar14 = puVar7;
    puVar5 = unaff_r7;
  } while (puVar7 != (undefined4 *)0x0);
LAB_0c865626:
  iVar1 = puVar5[1];
  puVar5[1] = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,puVar5[2] << 2);
  }
  return;
}


