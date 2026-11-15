/* alipayPaymentCode @ 0xc8655b0 */

/* WARNING: Type propagation algorithm not settling */

void alipayPaymentCode(uint param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  int unaff_r4;
  uint *puVar16;
  uint uVar17;
  undefined4 *unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *piVar18;
  int *piVar19;
  int *unaff_r11;
  uint *puVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    **(undefined4 **)(unaff_r4 + param_4 * 4) = unaff_r5;
    param_4 = param_1;
    unaff_r5 = param_2;
code_r0x0c8655b6:
    do {
      param_2 = unaff_r5;
      param_1 = param_4;
      unaff_r5 = (undefined4 *)*param_2;
      if (unaff_r5 == (undefined4 *)0x0) {
code_r0x0c864d9e:
        puVar15 = (uint *)unaff_r9[1];
code_r0x0c864da2:
        uVar7 = (int)puVar15 - 1;
        iVar4 = *unaff_r9;
        unaff_r7[1] = unaff_r8[1];
        uVar17 = (uint)puVar15 & uVar7;
code_r0x0c864db2:
        if (uVar17 == 0) goto code_r0x0c865034;
        puVar9 = (uint *)unaff_r7[1];
        if (puVar15 <= puVar9) {
          unaff_r7[1] = (int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15);
        }
        piVar14 = *(int **)(iVar4 + unaff_r7[1] * 4);
joined_r0x0c864dd0:
        if (piVar14 == (int *)0x0) {
          iVar4 = unaff_r7[1];
          *unaff_r8 = unaff_r9[2];
          uVar1 = uRam0c8651e8;
          unaff_r9[2] = (int)unaff_r8;
          *(undefined4 *)(*unaff_r9 + iVar4 * 4) = uVar1;
          if (*unaff_r8 != 0) {
            puVar9 = *(uint **)(*unaff_r8 + 4);
            if (uVar17 == 0) {
              puVar9 = (uint *)((uint)puVar9 & uVar7);
            }
            else if (puVar15 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
            }
            *(int **)(*unaff_r9 + (int)puVar9 * 4) = unaff_r8;
          }
        }
        else {
          *unaff_r8 = *piVar14;
          *piVar14 = (int)unaff_r8;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        puVar9 = unaff_r10;
code_r0x0c863fc0:
        unaff_r8 = unaff_r11;
        if (unaff_r8 != (int *)0x0) {
          unaff_r10 = puVar9 + 2;
          if ((uint *)(unaff_r7 + 0x232) == unaff_r10) goto code_r0x0c863fd4;
          puVar20 = (uint *)*puVar9;
          uVar7 = puVar9[1];
          unaff_r8[2] = (int)puVar20;
          unaff_r8[3] = uVar7;
          unaff_r11 = (int *)*unaff_r8;
          unaff_r8[1] = (int)puVar20;
          puVar15 = (uint *)unaff_r9[1];
          *unaff_r7 = (int)unaff_r10;
          unaff_r7[1] = (int)puVar20;
          if (puVar15 != (uint *)0x0) {
            uVar7 = (int)puVar15 - 1;
            uVar17 = (uint)puVar15 & uVar7;
            if (uVar17 == 0) {
              iVar4 = *unaff_r9;
              puVar5 = (uint *)((uint)puVar20 & uVar7);
              puVar2 = *(undefined4 **)(iVar4 + (int)puVar5 * 4);
            }
            else {
              puVar5 = puVar20;
              if (puVar15 <= puVar20) {
                puVar5 = (uint *)((int)puVar20 - (int)puVar15 * ((uint)puVar20 / (uint)puVar15));
              }
              iVar4 = *unaff_r9;
              puVar2 = *(undefined4 **)(iVar4 + (int)puVar5 * 4);
            }
            if ((puVar2 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar2, piVar14 != (int *)0x0))
            {
              puVar9 = unaff_r10;
              if (uVar17 != 0) {
                do {
                  puVar16 = (uint *)piVar14[1];
                  if (puVar20 == puVar16) {
                    if (unaff_r8[2] == piVar14[2]) goto code_r0x0c863fc0;
                  }
                  else {
                    if (puVar15 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
                    }
                    if (puVar5 != puVar16) goto code_r0x0c864c42;
                  }
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) goto code_r0x0c864c42;
                } while( true );
              }
              do {
                if (puVar20 == (uint *)piVar14[1]) {
                  if (piVar14[2] == unaff_r8[2]) goto code_r0x0c863fc0;
                  piVar14 = (int *)*piVar14;
                }
                else {
                  if (puVar5 != (uint *)(uVar7 & (uint)piVar14[1])) goto code_r0x0c864c42;
                  piVar14 = (int *)*piVar14;
                }
                if (piVar14 == (int *)0x0) goto code_r0x0c864c42;
              } while( true );
            }
            fVar22 = (float)unaff_r9[4];
            fVar24 = (float)(unaff_r9[3] + 1);
            fVar23 = (float)puVar15 * fVar22;
            if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
            goto code_r0x0c864c6c;
            goto code_r0x0c864db2;
          }
          fVar22 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar20 < (uint *)0x2) {
            puVar2 = (undefined4 *)func_0x0c6896b8(8);
            iVar4 = *unaff_r9;
            *unaff_r9 = (int)puVar2;
            if (iVar4 == 0) {
              puVar20 = (uint *)0x2;
              *puVar2 = 0;
              unaff_r9[1] = 2;
              goto code_r0x0c864f74;
            }
            puVar20 = (uint *)0x2;
            goto code_r0x0c864f58;
          }
          if (puVar20 == (uint *)0x0) {
            puVar20 = (uint *)0x1;
          }
          uVar7 = (int)puVar20 - 1U & (uint)puVar20;
          goto joined_r0x0c8651d0;
        }
        goto code_r0x0c863fe2;
      }
code_r0x0c8655be:
      param_4 = unaff_r5[1] & param_3;
    } while (param_4 == param_1);
    if (*(int *)(*unaff_r9 + param_4 * 4) == 0) {
      *(undefined4 **)(*unaff_r9 + param_4 * 4) = param_2;
      goto code_r0x0c8655b6;
    }
    *param_2 = *unaff_r5;
    *unaff_r5 = **(undefined4 **)(*unaff_r9 + param_4 * 4);
    unaff_r4 = *unaff_r9;
  } while( true );
code_r0x0c863fd4:
  do {
    piVar14 = (int *)*unaff_r8;
    func_0x0c6888b8(unaff_r8,0x10);
    unaff_r8 = piVar14;
  } while (piVar14 != (int *)0x0);
code_r0x0c863fe2:
  if ((undefined4 *)*unaff_r7 != unaff_r7 + 0x230) {
    puVar9 = (uint *)unaff_r9[1];
    puVar5 = (uint *)*unaff_r7 + 2;
    puVar15 = *(uint **)*unaff_r7;
joined_r0x0c864100:
    puVar20 = puVar9;
    if (puVar9 != (uint *)0x0) {
      uVar7 = (int)puVar9 - 1;
      if (((uint)puVar9 & uVar7) == 0) {
        puVar16 = (uint *)((uint)puVar15 & uVar7);
      }
      else {
        puVar16 = puVar15;
        if (puVar9 <= puVar15) {
          puVar16 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
        }
      }
      puVar20 = (uint *)((int)puVar16 << 2);
      piVar14 = *(int **)(*unaff_r9 + (int)puVar16 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (((uint)puVar9 & uVar7) == 0) {
          do {
            if (puVar15 == (uint *)piVar14[1]) {
              if (puVar15 == (uint *)piVar14[2]) goto joined_r0x0c864212;
            }
            else if (puVar16 != (uint *)((uint)piVar14[1] & uVar7)) break;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar14[1];
            if (puVar15 == puVar6) {
              if (puVar15 == (uint *)piVar14[2]) goto joined_r0x0c864212;
            }
            else {
              if (puVar9 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar9 * ((uint)puVar6 / (uint)puVar9));
              }
              if (puVar16 != puVar6) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (int)puVar9;
    piVar14 = (int *)func_0x0c6896b8(0x10);
    puVar9 = (uint *)unaff_r7[1];
    if ((uint *)(piVar14 + 2) != (uint *)0x0) {
      uVar7 = puVar5[-1];
      piVar14[2] = puVar5[-2];
      piVar14[3] = uVar7;
    }
    fVar22 = (float)unaff_r9[4];
    fVar24 = (float)(unaff_r9[3] + 1);
    fVar23 = (float)puVar9 * fVar22;
    piVar14[1] = (int)puVar15;
    *piVar14 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (puVar9 == (uint *)0x0) {
        puVar16 = (uint *)0x1;
        goto code_r0x0c86434e;
      }
      iVar4 = *unaff_r9;
code_r0x0c8641ba:
      piVar18 = *(int **)(iVar4 + (int)puVar20);
    }
    else {
      puVar16 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
code_r0x0c86434e:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar20 < puVar16) {
        puVar20 = puVar16;
      }
      if (puVar20 == (uint *)0x1) {
        puVar9 = (uint *)unaff_r9[1];
        if ((uint *)0x1 < puVar9) {
          puVar20 = (uint *)0x2;
          goto code_r0x0c8645f2;
        }
        puVar2 = (undefined4 *)func_0x0c6896b8(8);
        iVar4 = *unaff_r9;
        *unaff_r9 = (int)puVar2;
        if (iVar4 != 0) {
          puVar20 = (uint *)0x2;
          goto code_r0x0c864398;
        }
        puVar20 = (uint *)0x2;
        *puVar2 = 0;
        unaff_r9[1] = 2;
code_r0x0c8643b4:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar20 * 4 - iVar4 != 0);
        piVar18 = (int *)unaff_r9[2];
        if (piVar18 != (int *)0x0) {
          uVar7 = (int)puVar20 - 1;
          puVar9 = (uint *)piVar18[1];
          if ((uVar7 & (uint)puVar20) == 0) goto code_r0x0c864932;
          if (puVar20 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar20 * ((uint)puVar9 / (uint)puVar20));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar9 * 4) = uRam0c8646c4;
          piVar19 = (int *)*piVar18;
          while (piVar19 != (int *)0x0) {
            puVar16 = (uint *)piVar19[1];
            if (puVar20 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar20 * ((uint)puVar16 / (uint)puVar20));
            }
            if (puVar16 == puVar9) {
code_r0x0c864434:
              piVar18 = piVar19;
              piVar19 = (int *)*piVar19;
              puVar9 = puVar16;
            }
            else {
              if (*(int *)(*unaff_r9 + (int)puVar16 * 4) == 0) {
                *(int **)(*unaff_r9 + (int)puVar16 * 4) = piVar18;
                goto code_r0x0c864434;
              }
              *piVar18 = *piVar19;
              *piVar19 = **(undefined4 **)(*unaff_r9 + (int)puVar16 * 4);
              **(int **)(*unaff_r9 + (int)puVar16 * 4) = (int)piVar19;
              piVar19 = (int *)*piVar18;
            }
          }
        }
code_r0x0c86443c:
        puVar9 = (uint *)unaff_r9[1];
      }
      else {
        if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
          puVar20 = (uint *)func_0x0c14b740(puVar20);
        }
        puVar9 = (uint *)unaff_r9[1];
        if (puVar9 < puVar20) {
          cVar21 = puVar20 == (uint *)0x40000000;
          if (puVar20 < (uint *)0x40000000) {
            puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar20 << 2);
            iVar4 = *unaff_r9;
            *unaff_r9 = (int)puVar2;
            if (iVar4 != 0) {
code_r0x0c864398:
              func_0x0c6888b8(iVar4,unaff_r9[1] << 2);
              puVar2 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)puVar20;
            *puVar2 = 0;
            if (puVar20 != (uint *)0x1) goto code_r0x0c8643b4;
            piVar18 = (int *)unaff_r9[2];
            if (piVar18 != (int *)0x0) {
              uVar7 = 0;
              puVar9 = (uint *)piVar18[1];
code_r0x0c864932:
              *(undefined4 *)(*unaff_r9 + ((uint)puVar9 & uVar7) * 4) = uRam0c864a50;
              uVar17 = (uint)puVar9 & uVar7;
              piVar19 = (int *)*piVar18;
              while (piVar12 = piVar19, piVar12 != (int *)0x0) {
                uVar13 = piVar12[1] & uVar7;
                if (uVar13 != uVar17) {
                  if (*(int *)(*unaff_r9 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar13 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar12;
                    *piVar12 = **(int **)(*unaff_r9 + uVar13 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar13 * 4) = piVar12;
                    piVar12 = piVar18;
                    uVar13 = uVar17;
                  }
                }
                uVar17 = uVar13;
                piVar18 = piVar12;
                piVar19 = (int *)*piVar12;
              }
            }
            goto code_r0x0c86443c;
          }
          goto code_r0x0c8655fa;
        }
code_r0x0c8645f2:
        if (puVar20 < puVar9) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar16 = puVar20;
          if ((puVar9 < (uint *)0x3) || (((int)puVar9 - 1U & (uint)puVar9) != 0)) {
            unaff_r7[1] = (int)puVar9;
            puVar6 = (uint *)func_0x0c14b740();
            puVar9 = (uint *)unaff_r7[1];
            if (puVar20 < puVar6) {
code_r0x0c864724:
              puVar16 = puVar6;
              if (puVar9 <= puVar6) goto code_r0x0c86443c;
            }
            else {
code_r0x0c864a08:
              if (puVar20 == (uint *)0x0) {
                iVar4 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar4 == 0) {
                  unaff_r9[1] = 0;
                  iVar4 = 0;
                }
                else {
                  func_0x0c6888b8(iVar4,unaff_r9[1] << 2);
                  iVar4 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                puVar9 = (uint *)0x0;
                puVar20 = (uint *)((int)puVar15 << 2);
                goto code_r0x0c8641ba;
              }
            }
code_r0x0c864638:
            cVar21 = puVar16 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar16) goto code_r0x0c8655fa;
          }
          else {
            if ((uint *)0x1 < puVar6) {
              puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
              if (puVar20 < puVar6) goto code_r0x0c864724;
              goto code_r0x0c864638;
            }
            if (puVar6 <= puVar20) goto code_r0x0c864a08;
            puVar16 = (uint *)0x1;
          }
          unaff_r7[1] = (int)puVar16;
          puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar16 * 4);
          iVar4 = *unaff_r9;
          uVar7 = unaff_r7[1];
          *unaff_r9 = (int)puVar2;
          if (iVar4 == 0) {
            unaff_r9[1] = uVar7;
          }
          else {
            iVar11 = unaff_r9[1];
            unaff_r7[1] = uVar7;
            func_0x0c6888b8(iVar4,iVar11 << 2);
            uVar7 = unaff_r7[1];
            puVar2 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar7;
          }
          *puVar2 = 0;
          if (uVar7 == 1) {
            piVar18 = (int *)unaff_r9[2];
            if (piVar18 != (int *)0x0) {
              uVar13 = 0;
              uVar17 = piVar18[1];
code_r0x0c865422:
              uVar17 = uVar17 & uVar13;
              *(undefined4 *)(*unaff_r9 + uVar17 * 4) = uRam0c86552c;
              piVar19 = (int *)*piVar18;
joined_r0x0c865434:
              if (piVar19 != (int *)0x0) {
                do {
                  uVar7 = uVar13 & piVar19[1];
                  if (uVar7 != uVar17) {
                    if (*(int *)(*unaff_r9 + uVar7 * 4) != 0) goto code_r0x0c865444;
                    *(int **)(*unaff_r9 + uVar7 * 4) = piVar18;
                  }
                  piVar12 = (int *)*piVar19;
                  piVar18 = piVar19;
                  piVar19 = piVar12;
                  uVar17 = uVar7;
                  if (piVar12 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar16 * 4 - iVar4 != 0);
            piVar18 = (int *)unaff_r9[2];
            if (piVar18 != (int *)0x0) {
              uVar13 = uVar7 - 1;
              uVar17 = piVar18[1];
              if ((uVar13 & uVar7) == 0) goto code_r0x0c865422;
              if (uVar7 <= uVar17) {
                uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
              }
              *(undefined4 *)(*unaff_r9 + uVar17 * 4) = uRam0c8646c4;
              for (piVar19 = (int *)*piVar18; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
                uVar13 = piVar19[1];
                if (uVar7 <= uVar13) {
                  uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
                }
                if (uVar13 != uVar17) {
                  if (*(int *)(*unaff_r9 + uVar13 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar13 * 4) = piVar18;
                  }
                  else {
                    *piVar18 = *piVar19;
                    *piVar19 = **(undefined4 **)(*unaff_r9 + uVar13 * 4);
                    **(int **)(*unaff_r9 + uVar13 * 4) = (int)piVar19;
                    piVar19 = piVar18;
                    uVar13 = uVar17;
                  }
                }
                piVar18 = piVar19;
                uVar17 = uVar13;
              }
            }
          }
          goto code_r0x0c86443c;
        }
      }
      iVar4 = *unaff_r9;
      if (((int)puVar9 - 1U & (uint)puVar9) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puVar9 - 1U);
code_r0x0c8645e2:
        puVar20 = (uint *)((int)puVar15 << 2);
        goto code_r0x0c8641ba;
      }
      if (puVar15 < puVar9) goto code_r0x0c8645e2;
      puVar20 = (uint *)(((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9)) * 4);
      piVar18 = *(int **)(iVar4 + (int)puVar20);
    }
    if (piVar18 == (int *)0x0) {
      iVar11 = unaff_r9[2];
      unaff_r9[2] = (int)piVar14;
      *piVar14 = iVar11;
      *(undefined4 *)(iVar4 + (int)puVar20) = uRam0c8646c4;
      if (*piVar14 != 0) {
        puVar15 = *(uint **)(*piVar14 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
        }
        *(int **)(*unaff_r9 + (int)puVar15 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar18;
      *piVar18 = (int)piVar14;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    if (puVar5 != (uint *)(unaff_r7 + 0x230)) goto code_r0x0c864156;
  }
code_r0x0c863fec:
  piVar14 = piRam0c8641ec;
  func_0x0c4c8e04(unaff_r7 + 2,uRam0c8641e4,0x328);
  iVar4 = piVar14[1];
  if (iVar4 != 0) {
    iVar11 = 0;
    do {
      *(undefined4 *)(*piVar14 + iVar11 * 4) = 0;
      iVar11 = iVar11 + 1;
    } while (iVar4 != iVar11);
    piVar18 = (int *)piVar14[2];
    piVar14[2] = 0;
    piVar14[3] = 0;
    if (piVar18 != (int *)0x0) {
      puVar2 = unaff_r7 + 4;
      do {
        puVar9 = (uint *)puVar2[-2];
        iVar4 = puVar2[-1];
        piVar18[2] = (int)puVar9;
        piVar18[3] = iVar4;
        piVar19 = (int *)*piVar18;
        piVar18[1] = (int)puVar9;
        puVar15 = (uint *)piVar14[1];
        *unaff_r7 = (int)puVar2;
        unaff_r7[1] = (int)puVar9;
        if (puVar15 == (uint *)0x0) {
          fVar22 = (float)FPRoundInt((float)(piVar14[3] + 1) / (float)piVar14[4],0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar20 < (uint *)0x2) {
            puVar3 = (undefined4 *)func_0x0c6896b8(8);
            iVar4 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar4 != 0) {
              puVar20 = (uint *)0x2;
              goto code_r0x0c864e64;
            }
            puVar20 = (uint *)0x2;
            *puVar3 = 0;
            piVar14[1] = 2;
code_r0x0c864e80:
            iVar4 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar20 * 4 - iVar4 != 0);
            piVar12 = (int *)piVar14[2];
            if (piVar12 != (int *)0x0) {
              uVar7 = (int)puVar20 - 1;
              puVar15 = (uint *)piVar12[1];
              if ((uVar7 & (uint)puVar20) == 0) goto code_r0x0c865250;
              if (puVar20 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
              }
              *(undefined4 *)(*piVar14 + (int)puVar15 * 4) = uRam0c8651e4;
code_r0x0c864ebc:
              piVar10 = piVar12;
              puVar9 = puVar15;
              piVar12 = (int *)*piVar10;
              if (piVar12 != (int *)0x0) {
                while( true ) {
                  puVar15 = (uint *)piVar12[1];
                  if (puVar20 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20)
                                      );
                  }
                  if (puVar15 == puVar9) goto code_r0x0c864ebc;
                  if (*(int *)(*piVar14 + (int)puVar15 * 4) == 0) break;
                  *piVar10 = *piVar12;
                  *piVar12 = **(int **)(*piVar14 + (int)puVar15 * 4);
                  **(undefined4 **)(*piVar14 + (int)puVar15 * 4) = piVar12;
                  piVar12 = (int *)*piVar10;
                  if (piVar12 == (int *)0x0) goto code_r0x0c864bd2;
                }
                *(int **)(*piVar14 + (int)puVar15 * 4) = piVar10;
                goto code_r0x0c864ebc;
              }
            }
          }
          else {
            if (puVar20 == (uint *)0x0) {
              puVar20 = (uint *)0x1;
            }
            if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto code_r0x0c86520c;
code_r0x0c864e4a:
            cVar21 = puVar20 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar20) goto code_r0x0c8655fa;
            puVar3 = (undefined4 *)func_0x0c6896b8((int)puVar20 << 2);
            iVar4 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar4 != 0) {
code_r0x0c864e64:
              func_0x0c6888b8(iVar4,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
            }
            piVar14[1] = (int)puVar20;
            *puVar3 = 0;
            if (puVar20 != (uint *)0x1) goto code_r0x0c864e80;
            piVar12 = (int *)piVar14[2];
            if (piVar12 != (int *)0x0) {
              uVar7 = 0;
              puVar15 = (uint *)piVar12[1];
code_r0x0c865250:
              *(undefined4 *)(*piVar14 + ((uint)puVar15 & uVar7) * 4) = uRam0c865528;
              uVar17 = (uint)puVar15 & uVar7;
              piVar10 = (int *)*piVar12;
              while (piVar8 = piVar10, piVar8 != (int *)0x0) {
                uVar13 = piVar8[1] & uVar7;
                if (uVar13 != uVar17) {
                  if (*(int *)(*piVar14 + uVar13 * 4) == 0) {
                    *(int **)(*piVar14 + uVar13 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar8;
                    *piVar8 = **(undefined4 **)(*piVar14 + uVar13 * 4);
                    **(int **)(*piVar14 + uVar13 * 4) = (int)piVar8;
                    uVar13 = uVar17;
                    piVar8 = piVar12;
                  }
                }
                uVar17 = uVar13;
                piVar12 = piVar8;
                piVar10 = (int *)*piVar8;
              }
            }
          }
code_r0x0c864bd2:
          puVar15 = (uint *)piVar14[1];
code_r0x0c864bd6:
          uVar7 = (int)puVar15 - 1;
          iVar4 = *piVar14;
          unaff_r7[1] = piVar18[1];
          uVar17 = (uint)puVar15 & uVar7;
code_r0x0c864be6:
          if (uVar17 == 0) goto code_r0x0c8650b6;
          puVar9 = (uint *)unaff_r7[1];
          if (puVar15 <= puVar9) {
            unaff_r7[1] = (int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15);
          }
          piVar12 = *(int **)(iVar4 + unaff_r7[1] * 4);
          if (piVar12 == (int *)0x0) goto code_r0x0c8650ca;
code_r0x0c864c08:
          *piVar18 = *piVar12;
          *piVar12 = (int)piVar18;
        }
        else {
          uVar7 = (int)puVar15 - 1;
          uVar17 = (uint)puVar15 & uVar7;
          if (uVar17 != 0) {
            puVar20 = puVar9;
            if (puVar15 <= puVar9) {
              puVar20 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
            }
            iVar4 = *piVar14;
            piVar12 = *(int **)(iVar4 + (int)puVar20 * 4);
            if (piVar12 == (int *)0x0) goto code_r0x0c865140;
code_r0x0c864074:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto code_r0x0c865140;
            if (uVar17 == 0) {
              do {
                while (puVar9 != (uint *)piVar12[1]) {
                  if ((puVar20 != (uint *)(uVar7 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto code_r0x0c864a76;
                }
                if (piVar12[2] == piVar18[2]) goto code_r0x0c8640ae;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar5 = (uint *)piVar12[1];
                if (puVar9 == puVar5) {
                  if (piVar18[2] == piVar12[2]) goto code_r0x0c8640ae;
                }
                else {
                  if (puVar15 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar15 * ((uint)puVar5 / (uint)puVar15));
                  }
                  if (puVar20 != puVar5) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
code_r0x0c864a76:
            fVar22 = (float)piVar14[4];
            fVar24 = (float)(piVar14[3] + 1);
            fVar23 = (float)puVar15 * fVar22;
            if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
            goto code_r0x0c864aa0;
            iVar4 = *piVar14;
            uVar17 = (uint)puVar15 & uVar7;
            goto code_r0x0c864be6;
          }
          iVar4 = *piVar14;
          puVar20 = (uint *)((uint)puVar9 & uVar7);
          piVar12 = *(int **)(iVar4 + (int)puVar20 * 4);
          if (piVar12 != (int *)0x0) goto code_r0x0c864074;
code_r0x0c865140:
          fVar22 = (float)piVar14[4];
          fVar24 = (float)(piVar14[3] + 1);
          fVar23 = (float)puVar15 * fVar22;
          if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23)))
          goto code_r0x0c864be6;
code_r0x0c864aa0:
          puVar9 = (uint *)((int)puVar15 * 2);
          if (puVar15 < (uint *)0x3) {
            fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (puVar20 < (uint *)((int)puVar9 + 1U)) {
              puVar20 = (uint *)((int)puVar9 + 1U);
            }
            if (((int)puVar20 - 1U & (uint)puVar20) == 0) goto code_r0x0c864e4a;
code_r0x0c86520c:
            puVar20 = (uint *)func_0x0c14b740(puVar20);
            puVar15 = (uint *)piVar14[1];
code_r0x0c864ad4:
            if (puVar15 < puVar20) goto code_r0x0c864e4a;
            if (puVar20 < puVar15) goto code_r0x0c864adc;
            goto code_r0x0c864bd6;
          }
          fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (uVar17 != 0) {
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          if (puVar20 < puVar9) {
            puVar20 = puVar9;
          }
          if (puVar20 != (uint *)0x1) {
            if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto code_r0x0c86520c;
            goto code_r0x0c864ad4;
          }
          puVar20 = (uint *)0x2;
code_r0x0c864adc:
          fVar22 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
          puVar5 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar9 = puVar20;
          if (((uint *)0x2 < puVar15) && (((int)puVar15 - 1U & (uint)puVar15) == 0)) {
            if ((uint *)0x1 < puVar5) {
              puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
              if (puVar20 < puVar5) goto code_r0x0c865226;
              goto code_r0x0c864b22;
            }
            if (puVar5 <= puVar20) goto code_r0x0c865084;
            puVar9 = (uint *)0x1;
code_r0x0c864b2a:
            puVar3 = (undefined4 *)func_0x0c6896b8((int)puVar9 * 4);
            iVar4 = *piVar14;
            *piVar14 = (int)puVar3;
            if (iVar4 == 0) {
              piVar14[1] = (int)puVar9;
            }
            else {
              func_0x0c6888b8(iVar4,piVar14[1] << 2);
              puVar3 = (undefined4 *)*piVar14;
              piVar14[1] = (int)puVar9;
            }
            uVar7 = 0;
            *puVar3 = 0;
            if (puVar9 == (uint *)0x1) {
              piVar12 = (int *)piVar14[2];
              if (piVar12 != (int *)0x0) {
                puVar15 = (uint *)piVar12[1];
                goto code_r0x0c865514;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)(*piVar14 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar9 * 4 - iVar4 != 0);
              piVar12 = (int *)piVar14[2];
              if (piVar12 != (int *)0x0) {
                uVar7 = (int)puVar9 - 1;
                puVar15 = (uint *)piVar12[1];
                if ((uVar7 & (uint)puVar9) != 0) {
                  if (puVar9 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
                  }
                  *(undefined4 *)(*piVar14 + (int)puVar15 * 4) = uRam0c864e0c;
code_r0x0c864b8c:
                  do {
                    piVar10 = piVar12;
                    puVar20 = puVar15;
                    piVar12 = (int *)*piVar10;
                    while( true ) {
                      if (piVar12 == (int *)0x0) goto code_r0x0c864bd2;
                      puVar15 = (uint *)piVar12[1];
                      if (puVar9 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
                      }
                      if (puVar15 == puVar20) goto code_r0x0c864b8c;
                      if (*(int *)(*piVar14 + (int)puVar15 * 4) == 0) break;
                      *piVar10 = *piVar12;
                      *piVar12 = **(undefined4 **)(*piVar14 + (int)puVar15 * 4);
                      **(int **)(*piVar14 + (int)puVar15 * 4) = (int)piVar12;
                      piVar12 = (int *)*piVar10;
                    }
                    *(int **)(*piVar14 + (int)puVar15 * 4) = piVar10;
                  } while( true );
                }
code_r0x0c865514:
                *(undefined4 *)(*piVar14 + ((uint)puVar15 & uVar7) * 4) = uRam0c865528;
                uVar17 = (uint)puVar15 & uVar7;
                piVar10 = (int *)*piVar12;
                while (piVar8 = piVar10, piVar8 != (int *)0x0) {
                  uVar13 = piVar8[1] & uVar7;
                  if (uVar13 != uVar17) {
                    if (*(int *)(*piVar14 + uVar13 * 4) == 0) {
                      *(int **)(*piVar14 + uVar13 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar8;
                      *piVar8 = **(int **)(*piVar14 + uVar13 * 4);
                      **(undefined4 **)(*piVar14 + uVar13 * 4) = piVar8;
                      uVar13 = uVar17;
                      piVar8 = piVar12;
                    }
                  }
                  uVar17 = uVar13;
                  piVar12 = piVar8;
                  piVar10 = (int *)*piVar8;
                }
              }
            }
            goto code_r0x0c864bd2;
          }
          puVar5 = (uint *)func_0x0c14b740();
          if (puVar20 < puVar5) {
code_r0x0c865226:
            puVar9 = puVar5;
            if (puVar5 < puVar15) goto code_r0x0c864b22;
            goto code_r0x0c864bd2;
          }
code_r0x0c865084:
          if (puVar20 != (uint *)0x0) {
code_r0x0c864b22:
            cVar21 = puVar9 == (uint *)0x40000000;
            if (puVar9 < (uint *)0x40000000) goto code_r0x0c864b2a;
            goto code_r0x0c8655fa;
          }
          iVar4 = *piVar14;
          *piVar14 = 0;
          if (iVar4 == 0) {
            piVar14[1] = 0;
            iVar4 = 0;
          }
          else {
            func_0x0c6888b8(iVar4,piVar14[1] << 2);
            iVar4 = *piVar14;
            piVar14[1] = 0;
          }
          puVar15 = (uint *)0x0;
          uVar7 = 0xffffffff;
          unaff_r7[1] = piVar18[1];
code_r0x0c8650b6:
          uVar17 = 0;
          unaff_r7[1] = unaff_r7[1] & uVar7;
          piVar12 = *(int **)(iVar4 + unaff_r7[1] * 4);
          if (piVar12 != (int *)0x0) goto code_r0x0c864c08;
code_r0x0c8650ca:
          iVar4 = unaff_r7[1];
          *piVar18 = piVar14[2];
          uVar1 = uRam0c8651e4;
          piVar14[2] = (int)piVar18;
          *(undefined4 *)(*piVar14 + iVar4 * 4) = uVar1;
          if (*piVar18 != 0) {
            puVar9 = *(uint **)(*piVar18 + 4);
            if (uVar17 == 0) {
              puVar9 = (uint *)((uint)puVar9 & uVar7);
            }
            else if (puVar15 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
            }
            *(int **)(*piVar14 + (int)puVar9 * 4) = piVar18;
          }
        }
        piVar14[3] = piVar14[3] + 1;
code_r0x0c8640ae:
        if (piVar19 == (int *)0x0) goto code_r0x0c8640d0;
        puVar2 = puVar2 + 2;
        piVar18 = piVar19;
      } while (unaff_r7 + 0xce != puVar2);
      do {
        piVar18 = (int *)*piVar19;
        func_0x0c6888b8(piVar19,0x10);
        piVar19 = piVar18;
      } while (piVar18 != (int *)0x0);
code_r0x0c8640d0:
      if ((undefined4 *)*unaff_r7 == unaff_r7 + 0xcc) {
        return;
      }
      goto code_r0x0c86421c;
    }
  }
  *unaff_r7 = (int)(unaff_r7 + 2);
code_r0x0c86421c:
  puVar9 = (uint *)piVar14[1];
  puVar5 = (uint *)*unaff_r7 + 2;
  puVar15 = *(uint **)*unaff_r7;
  do {
    puVar20 = puVar9;
    if (puVar9 != (uint *)0x0) {
      uVar7 = (int)puVar9 - 1;
      if (((uint)puVar9 & uVar7) == 0) {
        puVar16 = (uint *)((uint)puVar15 & uVar7);
      }
      else {
        puVar16 = puVar15;
        if (puVar9 <= puVar15) {
          puVar16 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
        }
      }
      puVar20 = (uint *)((int)puVar16 << 2);
      piVar18 = *(int **)(*piVar14 + (int)puVar16 * 4);
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        if (((uint)puVar9 & uVar7) == 0) {
          do {
            if (puVar15 == (uint *)piVar18[1]) {
              if (puVar15 == (uint *)piVar18[2]) goto joined_r0x0c864330;
            }
            else if (puVar16 != (uint *)((uint)piVar18[1] & uVar7)) break;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar18[1];
            if (puVar15 == puVar6) {
              if (puVar15 == (uint *)piVar18[2]) goto joined_r0x0c864330;
            }
            else {
              if (puVar9 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar9 * ((uint)puVar6 / (uint)puVar9));
              }
              if (puVar16 != puVar6) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (int)puVar9;
    piVar18 = (int *)func_0x0c6896b8(0x10);
    puVar9 = (uint *)unaff_r7[1];
    if ((uint *)(piVar18 + 2) != (uint *)0x0) {
      uVar7 = puVar5[-1];
      piVar18[2] = puVar5[-2];
      piVar18[3] = uVar7;
    }
    fVar22 = (float)piVar14[4];
    fVar24 = (float)(piVar14[3] + 1);
    fVar23 = (float)puVar9 * fVar22;
    piVar18[1] = (int)puVar15;
    *piVar18 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (puVar9 == (uint *)0x0) {
        puVar16 = (uint *)0x1;
        goto code_r0x0c86449c;
      }
      iVar4 = *piVar14;
code_r0x0c8642e8:
      piVar19 = *(int **)(iVar4 + (int)puVar20);
      if (piVar19 == (int *)0x0) goto code_r0x0c8645ae;
code_r0x0c8642f0:
      *piVar18 = *piVar19;
      *piVar19 = (int)piVar18;
    }
    else {
      puVar16 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
code_r0x0c86449c:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar20 < puVar16) {
        puVar20 = puVar16;
      }
      if (puVar20 == (uint *)0x1) {
        puVar9 = (uint *)piVar14[1];
        if ((uint *)0x1 < puVar9) {
          puVar20 = (uint *)0x2;
          goto code_r0x0c864736;
        }
        puVar2 = (undefined4 *)func_0x0c6896b8(8);
        iVar4 = *piVar14;
        *piVar14 = (int)puVar2;
        if (iVar4 != 0) {
          puVar20 = (uint *)0x2;
          goto code_r0x0c8644e6;
        }
        puVar20 = (uint *)0x2;
        *puVar2 = 0;
        piVar14[1] = 2;
code_r0x0c864502:
        iVar4 = 4;
        do {
          *(undefined4 *)(*piVar14 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar20 * 4 - iVar4 != 0);
        piVar19 = (int *)piVar14[2];
        if (piVar19 != (int *)0x0) {
          uVar7 = (int)puVar20 - 1;
          puVar9 = (uint *)piVar19[1];
          if ((uVar7 & (uint)puVar20) == 0) goto code_r0x0c8648c8;
          if (puVar20 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar20 * ((uint)puVar9 / (uint)puVar20));
          }
          *(undefined4 *)(*piVar14 + (int)puVar9 * 4) = uRam0c8646c8;
          piVar12 = (int *)*piVar19;
          while (piVar12 != (int *)0x0) {
            puVar16 = (uint *)piVar12[1];
            if (puVar20 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar20 * ((uint)puVar16 / (uint)puVar20));
            }
            if (puVar16 == puVar9) {
code_r0x0c864582:
              piVar19 = piVar12;
              piVar12 = (int *)*piVar12;
              puVar9 = puVar16;
            }
            else {
              if (*(int *)(*piVar14 + (int)puVar16 * 4) == 0) {
                *(int **)(*piVar14 + (int)puVar16 * 4) = piVar19;
                goto code_r0x0c864582;
              }
              *piVar19 = *piVar12;
              *piVar12 = **(undefined4 **)(*piVar14 + (int)puVar16 * 4);
              **(int **)(*piVar14 + (int)puVar16 * 4) = (int)piVar12;
              piVar12 = (int *)*piVar19;
            }
          }
        }
code_r0x0c86458a:
        puVar9 = (uint *)piVar14[1];
      }
      else {
        if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
          puVar20 = (uint *)func_0x0c14b740(puVar20);
        }
        puVar9 = (uint *)piVar14[1];
        if (puVar9 < puVar20) {
          cVar21 = puVar20 == (uint *)0x40000000;
          if (puVar20 < (uint *)0x40000000) {
            puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar20 << 2);
            iVar4 = *piVar14;
            *piVar14 = (int)puVar2;
            if (iVar4 != 0) {
code_r0x0c8644e6:
              func_0x0c6888b8(iVar4,piVar14[1] << 2);
              puVar2 = (undefined4 *)*piVar14;
            }
            piVar14[1] = (int)puVar20;
            *puVar2 = 0;
            if (puVar20 != (uint *)0x1) goto code_r0x0c864502;
            piVar19 = (int *)piVar14[2];
            if (piVar19 != (int *)0x0) {
              uVar7 = 0;
              puVar9 = (uint *)piVar19[1];
code_r0x0c8648c8:
              *(undefined4 *)(*piVar14 + (uVar7 & (uint)puVar9) * 4) = uRam0c864a4c;
              uVar17 = uVar7 & (uint)puVar9;
              piVar12 = (int *)*piVar19;
              while (piVar10 = piVar12, piVar10 != (int *)0x0) {
                uVar13 = piVar10[1] & uVar7;
                if (uVar13 != uVar17) {
                  if (*(int *)(*piVar14 + uVar13 * 4) == 0) {
                    *(int **)(*piVar14 + uVar13 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar10;
                    *piVar10 = **(int **)(*piVar14 + uVar13 * 4);
                    **(undefined4 **)(*piVar14 + uVar13 * 4) = piVar10;
                    piVar10 = piVar19;
                    uVar13 = uVar17;
                  }
                }
                uVar17 = uVar13;
                piVar19 = piVar10;
                piVar12 = (int *)*piVar10;
              }
            }
            goto code_r0x0c86458a;
          }
          goto code_r0x0c8655fa;
        }
code_r0x0c864736:
        if (puVar20 < puVar9) {
          fVar22 = (float)FPRoundInt((float)(uint)piVar14[3] / (float)piVar14[4],0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar16 = puVar20;
          if ((puVar9 < (uint *)0x3) || (((int)puVar9 - 1U & (uint)puVar9) != 0)) {
            unaff_r7[1] = (int)puVar9;
            puVar6 = (uint *)func_0x0c14b740();
            if (puVar20 < puVar6) {
              puVar9 = (uint *)unaff_r7[1];
code_r0x0c864774:
              puVar16 = puVar6;
              if (puVar9 <= puVar6) goto code_r0x0c86458a;
            }
            else {
code_r0x0c8649dc:
              if (puVar20 == (uint *)0x0) {
                iVar4 = *piVar14;
                *piVar14 = 0;
                if (iVar4 == 0) {
                  piVar14[1] = 0;
                  iVar4 = 0;
                }
                else {
                  func_0x0c6888b8(iVar4,piVar14[1] << 2);
                  iVar4 = *piVar14;
                  piVar14[1] = 0;
                }
                puVar9 = (uint *)0x0;
                puVar20 = (uint *)((int)puVar15 << 2);
                goto code_r0x0c8642e8;
              }
            }
code_r0x0c86477a:
            cVar21 = puVar16 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar16) goto code_r0x0c8655fa;
          }
          else {
            if ((uint *)0x1 < puVar6) {
              puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
              if (puVar20 < puVar6) goto code_r0x0c864774;
              goto code_r0x0c86477a;
            }
            if (puVar6 <= puVar20) goto code_r0x0c8649dc;
            puVar16 = (uint *)0x1;
          }
          unaff_r7[1] = (int)puVar16;
          puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar16 * 4);
          iVar4 = *piVar14;
          uVar7 = unaff_r7[1];
          *piVar14 = (int)puVar2;
          if (iVar4 == 0) {
            piVar14[1] = uVar7;
          }
          else {
            iVar11 = piVar14[1];
            unaff_r7[1] = uVar7;
            func_0x0c6888b8(iVar4,iVar11 << 2);
            uVar7 = unaff_r7[1];
            puVar2 = (undefined4 *)*piVar14;
            piVar14[1] = uVar7;
          }
          *puVar2 = 0;
          if (uVar7 == 1) {
            piVar19 = (int *)piVar14[2];
            if (piVar19 != (int *)0x0) {
              uVar13 = 0;
              uVar17 = piVar19[1];
code_r0x0c865496:
              uVar17 = uVar13 & uVar17;
              *(undefined4 *)(*piVar14 + uVar17 * 4) = uRam0c865528;
              piVar12 = (int *)*piVar19;
joined_r0x0c8654a8:
              if (piVar12 != (int *)0x0) {
                do {
                  uVar7 = uVar13 & piVar12[1];
                  if (uVar7 != uVar17) {
                    if (*(int *)(*piVar14 + uVar7 * 4) != 0) goto code_r0x0c8654b8;
                    *(int **)(*piVar14 + uVar7 * 4) = piVar19;
                  }
                  piVar10 = (int *)*piVar12;
                  piVar19 = piVar12;
                  piVar12 = piVar10;
                  uVar17 = uVar7;
                  if (piVar10 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*piVar14 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar16 * 4 - iVar4 != 0);
            piVar19 = (int *)piVar14[2];
            if (piVar19 != (int *)0x0) {
              uVar13 = uVar7 - 1;
              uVar17 = piVar19[1];
              if ((uVar13 & uVar7) == 0) goto code_r0x0c865496;
              if (uVar7 <= uVar17) {
                uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
              }
              *(undefined4 *)(*piVar14 + uVar17 * 4) = uRam0c864a4c;
              for (piVar12 = (int *)*piVar19; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                uVar13 = piVar12[1];
                if (uVar7 <= uVar13) {
                  uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
                }
                if (uVar13 != uVar17) {
                  if (*(int *)(*piVar14 + uVar13 * 4) == 0) {
                    *(int **)(*piVar14 + uVar13 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar12;
                    *piVar12 = **(undefined4 **)(*piVar14 + uVar13 * 4);
                    **(int **)(*piVar14 + uVar13 * 4) = (int)piVar12;
                    piVar12 = piVar19;
                    uVar13 = uVar17;
                  }
                }
                piVar19 = piVar12;
                uVar17 = uVar13;
              }
            }
          }
          goto code_r0x0c86458a;
        }
      }
      iVar4 = *piVar14;
      if (((int)puVar9 - 1U & (uint)puVar9) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puVar9 - 1U);
code_r0x0c8645dc:
        puVar20 = (uint *)((int)puVar15 << 2);
        goto code_r0x0c8642e8;
      }
      if (puVar15 < puVar9) goto code_r0x0c8645dc;
      puVar20 = (uint *)(((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9)) * 4);
      piVar19 = *(int **)(iVar4 + (int)puVar20);
      if (piVar19 != (int *)0x0) goto code_r0x0c8642f0;
code_r0x0c8645ae:
      iVar11 = piVar14[2];
      piVar14[2] = (int)piVar18;
      *piVar18 = iVar11;
      *(undefined4 *)(iVar4 + (int)puVar20) = uRam0c8646c8;
      if (*piVar18 != 0) {
        puVar15 = *(uint **)(*piVar18 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
        }
        *(int **)(*piVar14 + (int)puVar15 * 4) = piVar18;
      }
    }
    piVar14[3] = piVar14[3] + 1;
joined_r0x0c864330:
    if (puVar5 == (uint *)(unaff_r7 + 0xcc)) {
      return;
    }
    puVar5 = puVar5 + 2;
    puVar9 = (uint *)piVar14[1];
    puVar15 = (uint *)puVar5[-2];
  } while( true );
code_r0x0c864c42:
  fVar22 = (float)unaff_r9[4];
  fVar24 = (float)(unaff_r9[3] + 1);
  fVar23 = (float)puVar15 * fVar22;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto code_r0x0c865394;
code_r0x0c864c6c:
  puVar9 = (uint *)((int)puVar15 * 2);
  if (puVar15 < (uint *)0x3) {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (puVar20 < (uint *)((int)puVar9 + 1U)) {
      puVar20 = (uint *)((int)puVar9 + 1U);
    }
    uVar7 = (int)puVar20 - 1U & (uint)puVar20;
joined_r0x0c8651d0:
    if (uVar7 == 0) goto code_r0x0c864f3e;
code_r0x0c8651d4:
    puVar20 = (uint *)func_0x0c14b740(puVar20);
    puVar15 = (uint *)unaff_r9[1];
code_r0x0c864ca0:
    if (puVar15 < puVar20) goto code_r0x0c864f3e;
    if (puVar15 <= puVar20) goto code_r0x0c864da2;
  }
  else {
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    puVar20 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (uVar17 != 0) {
      puVar9 = (uint *)((int)puVar9 + 1);
    }
    if (puVar20 < puVar9) {
      puVar20 = puVar9;
    }
    if (puVar20 != (uint *)0x1) {
      if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto code_r0x0c8651d4;
      goto code_r0x0c864ca0;
    }
    puVar20 = (uint *)0x2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
  puVar5 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  puVar9 = puVar20;
  if ((puVar15 < (uint *)0x3) || (((int)puVar15 - 1U & (uint)puVar15) != 0)) {
    puVar5 = (uint *)func_0x0c14b740();
    if (puVar5 <= puVar20) goto code_r0x0c865002;
code_r0x0c86523a:
    puVar9 = puVar5;
    if (puVar15 <= puVar5) goto code_r0x0c864d9e;
  }
  else if (puVar5 < (uint *)0x2) {
    if (puVar20 < puVar5) {
      puVar9 = (uint *)0x1;
      goto code_r0x0c864cf6;
    }
code_r0x0c865002:
    if (puVar20 == (uint *)0x0) {
      iVar4 = *unaff_r9;
      *unaff_r9 = 0;
      if (iVar4 == 0) {
        unaff_r9[1] = 0;
        iVar4 = 0;
      }
      else {
        func_0x0c6888b8(iVar4,unaff_r9[1] << 2);
        iVar4 = *unaff_r9;
        unaff_r9[1] = 0;
      }
      puVar15 = (uint *)0x0;
      uVar7 = 0xffffffff;
      unaff_r7[1] = unaff_r8[1];
code_r0x0c865034:
      uVar17 = 0;
      unaff_r7[1] = unaff_r7[1] & uVar7;
      piVar14 = *(int **)(iVar4 + unaff_r7[1] * 4);
      goto joined_r0x0c864dd0;
    }
  }
  else {
    puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
    if (puVar20 < puVar5) goto code_r0x0c86523a;
  }
  cVar21 = puVar9 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar9) goto code_r0x0c8655fa;
code_r0x0c864cf6:
  puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar9 * 4);
  iVar4 = *unaff_r9;
  *unaff_r9 = (int)puVar2;
  if (iVar4 == 0) {
    unaff_r9[1] = (int)puVar9;
  }
  else {
    func_0x0c6888b8(iVar4,unaff_r9[1] << 2);
    puVar2 = (undefined4 *)*unaff_r9;
    unaff_r9[1] = (int)puVar9;
  }
  param_3 = 0;
  *puVar2 = 0;
  if (puVar9 == (uint *)0x1) {
    param_2 = (undefined4 *)unaff_r9[2];
    if (param_2 == (undefined4 *)0x0) goto code_r0x0c864d9e;
    puVar15 = (uint *)param_2[1];
    goto code_r0x0c865580;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar9 * 4 - iVar4 != 0);
  param_2 = (undefined4 *)unaff_r9[2];
  if (param_2 == (undefined4 *)0x0) goto code_r0x0c864d9e;
  param_3 = (int)puVar9 - 1;
  puVar15 = (uint *)param_2[1];
  if ((param_3 & (uint)puVar9) == 0) goto code_r0x0c865580;
  if (puVar9 <= puVar15) {
    puVar15 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
  }
  *(undefined4 *)(*unaff_r9 + (int)puVar15 * 4) = uRam0c864e10;
code_r0x0c864d58:
  puVar2 = param_2;
  puVar20 = puVar15;
  param_2 = (undefined4 *)*puVar2;
  if (param_2 != (undefined4 *)0x0) {
    while( true ) {
      puVar15 = (uint *)param_2[1];
      if (puVar9 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar9 * ((uint)puVar15 / (uint)puVar9));
      }
      if (puVar15 == puVar20) goto code_r0x0c864d58;
      if (*(int *)(*unaff_r9 + (int)puVar15 * 4) == 0) break;
      *puVar2 = *param_2;
      *param_2 = **(undefined4 **)(*unaff_r9 + (int)puVar15 * 4);
      **(undefined4 **)(*unaff_r9 + (int)puVar15 * 4) = param_2;
      param_2 = (undefined4 *)*puVar2;
      if (param_2 == (undefined4 *)0x0) goto code_r0x0c864d9e;
    }
    *(undefined4 **)(*unaff_r9 + (int)puVar15 * 4) = puVar2;
    goto code_r0x0c864d58;
  }
  goto code_r0x0c864d9e;
code_r0x0c865394:
  iVar4 = *unaff_r9;
  uVar17 = (uint)puVar15 & uVar7;
  goto code_r0x0c864db2;
code_r0x0c864f3e:
  cVar21 = puVar20 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar20) goto code_r0x0c8655fa;
  puVar2 = (undefined4 *)func_0x0c6896b8((int)puVar20 << 2);
  iVar4 = *unaff_r9;
  *unaff_r9 = (int)puVar2;
  if (iVar4 != 0) {
code_r0x0c864f58:
    func_0x0c6888b8(iVar4,unaff_r9[1] << 2);
    puVar2 = (undefined4 *)*unaff_r9;
  }
  unaff_r9[1] = (int)puVar20;
  *puVar2 = 0;
  if (puVar20 == (uint *)0x1) {
    piVar14 = (int *)unaff_r9[2];
    if (piVar14 == (int *)0x0) goto code_r0x0c864d9e;
    uVar7 = 0;
    puVar15 = (uint *)piVar14[1];
    goto code_r0x0c8652b4;
  }
code_r0x0c864f74:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r9 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar20 * 4 - iVar4 != 0);
  piVar14 = (int *)unaff_r9[2];
  if (piVar14 == (int *)0x0) goto code_r0x0c864d9e;
  uVar7 = (int)puVar20 - 1;
  puVar15 = (uint *)piVar14[1];
  if ((uVar7 & (uint)puVar20) == 0) {
code_r0x0c8652b4:
    *(undefined4 *)(*unaff_r9 + ((uint)puVar15 & uVar7) * 4) = uRam0c86552c;
    uVar17 = (uint)puVar15 & uVar7;
    piVar18 = (int *)*piVar14;
    while (piVar19 = piVar18, piVar19 != (int *)0x0) {
      uVar13 = piVar19[1] & uVar7;
      if (uVar13 != uVar17) {
        if (*(int *)(*unaff_r9 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r9 + uVar13 * 4) = piVar14;
        }
        else {
          *piVar14 = *piVar19;
          *piVar19 = **(undefined4 **)(*unaff_r9 + uVar13 * 4);
          **(int **)(*unaff_r9 + uVar13 * 4) = (int)piVar19;
          uVar13 = uVar17;
          piVar19 = piVar14;
        }
      }
      uVar17 = uVar13;
      piVar14 = piVar19;
      piVar18 = (int *)*piVar19;
    }
  }
  else {
    if (puVar20 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
    }
    *(undefined4 *)(*unaff_r9 + (int)puVar15 * 4) = uRam0c8651e8;
code_r0x0c864fb0:
    piVar18 = piVar14;
    puVar9 = puVar15;
    piVar14 = (int *)*piVar18;
    if (piVar14 != (int *)0x0) {
      while( true ) {
        puVar15 = (uint *)piVar14[1];
        if (puVar20 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
        }
        if (puVar15 == puVar9) goto code_r0x0c864fb0;
        if (*(int *)(*unaff_r9 + (int)puVar15 * 4) == 0) break;
        *piVar18 = *piVar14;
        *piVar14 = **(int **)(*unaff_r9 + (int)puVar15 * 4);
        **(undefined4 **)(*unaff_r9 + (int)puVar15 * 4) = piVar14;
        piVar14 = (int *)*piVar18;
        if (piVar14 == (int *)0x0) goto code_r0x0c864d9e;
      }
      *(int **)(*unaff_r9 + (int)puVar15 * 4) = piVar18;
      goto code_r0x0c864fb0;
    }
  }
  goto code_r0x0c864d9e;
code_r0x0c865580:
  param_1 = (uint)puVar15 & param_3;
  *(undefined4 *)(*unaff_r9 + param_1 * 4) = uRam0c865600;
  unaff_r5 = (undefined4 *)*param_2;
  if (unaff_r5 != (undefined4 *)0x0) goto code_r0x0c8655be;
  goto code_r0x0c864d9e;
joined_r0x0c864212:
  if (puVar5 == (uint *)(unaff_r7 + 0x230)) goto code_r0x0c863fec;
code_r0x0c864156:
  puVar5 = puVar5 + 2;
  puVar9 = (uint *)unaff_r9[1];
  puVar15 = (uint *)puVar5[-2];
  goto joined_r0x0c864100;
code_r0x0c865444:
  *piVar18 = *piVar19;
  *piVar19 = **(int **)(*unaff_r9 + uVar7 * 4);
  **(undefined4 **)(*unaff_r9 + uVar7 * 4) = piVar19;
  piVar19 = (int *)*piVar18;
  goto joined_r0x0c865434;
code_r0x0c8654b8:
  *piVar19 = *piVar12;
  *piVar12 = **(int **)(*piVar14 + uVar7 * 4);
  **(undefined4 **)(*piVar14 + uVar7 * 4) = piVar12;
  piVar12 = (int *)*piVar19;
  goto joined_r0x0c8654a8;
code_r0x0c8655fa:
  func_0x0c12bd0c();
  iVar11 = iRam0000001f;
  puVar9 = puRam0000001b;
  uVar7 = uRam00000017;
  iVar4 = iRam00000013;
  if (cVar21 == '\0') {
    puStack_c = puVar20;
    puStack_10 = puVar15;
    unaff_r7 = &iStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar4;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar11;
    if (iVar11 != 0) {
      uVar17 = puVar9[1];
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar17 = uVar17 & uVar7 - 1;
      }
      else if (uVar7 <= uVar17) {
        uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
      }
      *(uint ***)(iVar4 + uVar17 * 4) = &puStack_1c;
      if (iRam0000001f != 0) {
        uVar7 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar7 = uVar7 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar7) {
          uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
      }
    }
    puVar15 = puVar9;
    piVar14 = &iStack_28;
    if (puVar9 == (uint *)0x0) goto code_r0x0c86567a;
  }
  do {
    puVar9 = (uint *)*puVar15;
    func_0x0c6888b8(puVar15,0x10);
    puVar15 = puVar9;
    piVar14 = unaff_r7;
  } while (puVar9 != (uint *)0x0);
code_r0x0c86567a:
  iVar4 = piVar14[1];
  piVar14[1] = 0;
  if (iVar4 != 0) {
    func_0x0c6888b8(iVar4,piVar14[2] << 2);
  }
  return;
}

