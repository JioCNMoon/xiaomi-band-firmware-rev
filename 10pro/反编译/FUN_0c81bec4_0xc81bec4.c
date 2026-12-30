// FUN_0c81bec4 @ 0xc81bec4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81bec4(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar19;
  int unaff_r9;
  uint uVar20;
  int unaff_r10;
  undefined4 unaff_r11;
  uint *puVar21;
  uint uVar22;
  int *piVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
LAB_0c81bcf8:
  do {
    *unaff_r7 = (uint)param_3;
    piVar4 = (int *)FUN_0c689664(0x10);
    puVar8 = (uint *)*unaff_r7;
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[2] = (int)unaff_r4;
    }
    if (piVar4 != (int *)0xfffffff8) {
      piVar4[3] = unaff_r10;
    }
    fVar25 = (float)unaff_r5[4];
    fVar27 = (float)(unaff_r5[3] + 1);
    fVar26 = (float)puVar8 * fVar25;
    piVar4[1] = (int)unaff_r4;
    *piVar4 = unaff_r11;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (puVar8 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
        goto LAB_0c81c170;
      }
      iVar5 = *unaff_r5;
LAB_0c81bd46:
      piVar13 = *(int **)(iVar5 + unaff_r6);
      if (piVar13 != (int *)0x0) goto LAB_0c81bd4e;
LAB_0c81c288:
      iVar2 = unaff_r5[2];
      unaff_r5[2] = (int)piVar4;
      *piVar4 = iVar2;
      *(undefined4 *)(iVar5 + unaff_r6) = 0x2013cf04;
      if (*piVar4 != 0) {
        puVar18 = *(uint **)(*piVar4 + 4);
        if (((uint)puVar8 & (int)puVar8 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar8 - 1U);
        }
        else if (puVar8 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar8 * ((uint)puVar18 / (uint)puVar8));
        }
        *(int **)(*unaff_r5 + (int)puVar18 * 4) = piVar4;
      }
    }
    else {
      puVar18 = (uint *)((int)puVar8 * 2);
      if (puVar8 < (uint *)0x3) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      else if (((int)puVar8 - 1U & (uint)puVar8) != 0) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
LAB_0c81c170:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar7 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar7 < puVar18) {
        puVar7 = puVar18;
      }
      if (puVar7 == (uint *)0x1) {
        puVar8 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < puVar8) {
          puVar7 = (uint *)0x2;
          goto LAB_0c81c53a;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar10;
        if (iVar5 != 0) {
          puVar7 = (uint *)0x2;
          goto LAB_0c81c1b4;
        }
        puVar7 = (uint *)0x2;
        *puVar10 = 0;
        unaff_r5[1] = 2;
LAB_0c81c1ca:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar5) = unaff_r11;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar7 * 4);
        piVar13 = (int *)unaff_r5[2];
        if (piVar13 != (int *)0x0) {
          uVar19 = (int)puVar7 - 1;
          puVar8 = (uint *)piVar13[1];
          if ((uVar19 & (uint)puVar7) != 0) {
            if (puVar7 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar7 * ((uint)puVar8 / (uint)puVar7));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar8 * 4) = 0x2013cf04;
            piVar23 = (int *)*piVar13;
joined_r0x0c81c208:
            if (piVar23 != (int *)0x0) {
              do {
                piVar9 = piVar23;
                puVar18 = (uint *)piVar9[1];
                if (puVar7 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar7 * ((uint)puVar18 / (uint)puVar7));
                }
                if (puVar18 != puVar8) {
                  if (*(int *)(*unaff_r5 + (int)puVar18 * 4) != 0) goto code_r0x0c81c22a;
                  *(int **)(*unaff_r5 + (int)puVar18 * 4) = piVar13;
                }
                piVar23 = (int *)*piVar9;
                puVar8 = puVar18;
                piVar13 = piVar9;
                if ((int *)*piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c264;
          }
LAB_0c81ca14:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar8 & uVar19) * 4) = 0x2013cf04;
          uVar20 = (uint)puVar8 & uVar19;
          piVar23 = (int *)*piVar13;
          while (piVar9 = piVar23, piVar9 != (int *)0x0) {
            uVar22 = piVar9[1] & uVar19;
            if (uVar22 != uVar20) {
              if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar22 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar9;
                *piVar9 = **(int **)(*unaff_r5 + uVar22 * 4);
                **(undefined4 **)(*unaff_r5 + uVar22 * 4) = piVar9;
                piVar9 = piVar13;
                uVar22 = uVar20;
              }
            }
            uVar20 = uVar22;
            piVar13 = piVar9;
            piVar23 = (int *)*piVar9;
          }
        }
LAB_0c81c264:
        puVar8 = (uint *)unaff_r5[1];
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        }
        puVar8 = (uint *)unaff_r5[1];
        if (puVar8 < puVar7) {
          if (puVar7 < (uint *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)puVar7 << 2);
            iVar5 = *unaff_r5;
            *unaff_r5 = (int)puVar10;
            if (iVar5 != 0) {
LAB_0c81c1b4:
              FUN_0c688864(iVar5,unaff_r5[1] << 2);
              puVar10 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (int)puVar7;
            *puVar10 = unaff_r11;
            if (puVar7 != (uint *)0x1) goto LAB_0c81c1ca;
            piVar13 = (int *)unaff_r5[2];
            if (piVar13 != (int *)0x0) {
              uVar19 = 0;
              puVar8 = (uint *)piVar13[1];
              goto LAB_0c81ca14;
            }
            goto LAB_0c81c264;
          }
          goto LAB_0c81cefe;
        }
LAB_0c81c53a:
        if (puVar7 < puVar8) {
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          puVar18 = puVar7;
          if ((puVar8 < (uint *)0x3) || (((int)puVar8 - 1U & (uint)puVar8) != 0)) {
            *unaff_r7 = (uint)puVar8;
            puVar11 = (uint *)FUN_0c14b6ec();
            puVar8 = (uint *)*unaff_r7;
            if (puVar7 < puVar11) {
LAB_0c81c642:
              puVar18 = puVar11;
              if (puVar8 <= puVar11) goto LAB_0c81c264;
            }
            else {
LAB_0c81cc2e:
              if (puVar7 == (uint *)0x0) {
                iVar5 = *unaff_r5;
                *unaff_r5 = 0;
                if (iVar5 == 0) {
                  unaff_r5[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r5[1] << 2);
                  iVar5 = *unaff_r5;
                  unaff_r5[1] = 0;
                }
                puVar8 = (uint *)0x0;
                unaff_r6 = (int)unaff_r4 << 2;
                goto LAB_0c81bd46;
              }
            }
LAB_0c81c580:
            if ((uint *)0x3fffffff < puVar18) goto LAB_0c81cefe;
          }
          else {
            if ((uint *)0x1 < puVar11) {
              puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
              if (puVar7 < puVar11) goto LAB_0c81c642;
              goto LAB_0c81c580;
            }
            if (puVar11 <= puVar7) goto LAB_0c81cc2e;
            puVar18 = (uint *)0x1;
          }
          *unaff_r7 = (uint)puVar18;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
          iVar5 = *unaff_r5;
          uVar19 = *unaff_r7;
          *unaff_r5 = (int)puVar10;
          if (iVar5 == 0) {
            unaff_r5[1] = uVar19;
          }
          else {
            iVar2 = unaff_r5[1];
            *unaff_r7 = uVar19;
            FUN_0c688864(iVar5,iVar2 << 2);
            uVar19 = *unaff_r7;
            puVar10 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar19;
          }
          uVar20 = 0;
          *puVar10 = 0;
          if (uVar19 == 1) {
            piVar13 = (int *)unaff_r5[2];
            if (piVar13 != (int *)0x0) {
              uVar22 = piVar13[1];
LAB_0c81cdf8:
              *(undefined4 *)(*unaff_r5 + (uVar20 & uVar22) * 4) = 0x2013cf04;
              uVar19 = uVar20 & uVar22;
              piVar23 = (int *)*piVar13;
              while (piVar9 = piVar23, piVar9 != (int *)0x0) {
                uVar22 = piVar9[1] & uVar20;
                if (uVar22 != uVar19) {
                  if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar22 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r5 + uVar22 * 4);
                    **(int **)(*unaff_r5 + uVar22 * 4) = (int)piVar9;
                    piVar9 = piVar13;
                    uVar22 = uVar19;
                  }
                }
                uVar19 = uVar22;
                piVar13 = piVar9;
                piVar23 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar18 * 4 - iVar5 != 0);
            piVar13 = (int *)unaff_r5[2];
            if (piVar13 != (int *)0x0) {
              uVar20 = uVar19 - 1;
              uVar22 = piVar13[1];
              if ((uVar20 & uVar19) == 0) goto LAB_0c81cdf8;
              if (uVar19 <= uVar22) {
                uVar22 = uVar22 - uVar19 * (uVar22 / uVar19);
              }
              *(undefined4 *)(*unaff_r5 + uVar22 * 4) = 0x2013cf04;
              for (piVar23 = (int *)*piVar13; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
                uVar20 = piVar23[1];
                if (uVar19 <= uVar20) {
                  uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
                }
                if (uVar20 != uVar22) {
                  if (*(int *)(*unaff_r5 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar20 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar23;
                    *piVar23 = **(int **)(*unaff_r5 + uVar20 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar20 * 4) = piVar23;
                    piVar23 = piVar13;
                    uVar20 = uVar22;
                  }
                }
                piVar13 = piVar23;
                uVar22 = uVar20;
              }
            }
          }
          goto LAB_0c81c264;
        }
      }
      iVar5 = *unaff_r5;
      if (((int)puVar8 - 1U & (uint)puVar8) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar8 - 1U);
LAB_0c81c402:
        unaff_r6 = (int)unaff_r4 << 2;
        goto LAB_0c81bd46;
      }
      if (unaff_r4 < puVar8) goto LAB_0c81c402;
      unaff_r6 = ((int)unaff_r4 - (int)puVar8 * ((uint)unaff_r4 / (uint)puVar8)) * 4;
      piVar13 = *(int **)(iVar5 + unaff_r6);
      if (piVar13 == (int *)0x0) goto LAB_0c81c288;
LAB_0c81bd4e:
      *piVar4 = *piVar13;
      *piVar13 = (int)piVar4;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
    FUN_0c85a884(unaff_r10,unaff_r9);
    unaff_r10 = *(int *)(unaff_r7[1] + 8);
    unaff_r7[1] = unaff_r7[1] + 8;
    if (unaff_r10 == 0) {
      uVar19 = 0xb6;
      puVar8 = (uint *)0x2cda81c8;
      unaff_r7[1] = 0;
      goto LAB_0c81ba4e;
    }
    unaff_r9 = *(int *)(unaff_r7[1] + 4);
    if (unaff_r9 == 0) {
      unaff_r4 = (uint *)0x0;
    }
    else {
      iVar5 = func_0x0c4c85b0(unaff_r9);
      unaff_r4 = (uint *)0x1;
      if (iVar5 != 0) {
        pbVar6 = (byte *)(unaff_r9 + -1);
        pbVar1 = pbVar6 + iVar5;
        do {
          pbVar6 = pbVar6 + 1;
          unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar6);
        } while (pbVar1 != pbVar6);
      }
    }
    param_3 = (uint *)unaff_r5[1];
    if (param_3 == (uint *)0x0) {
      unaff_r6 = 0;
    }
    else {
      uVar19 = (int)param_3 - 1;
      if (((uint)param_3 & uVar19) == 0) {
        puVar8 = (uint *)(uVar19 & (uint)unaff_r4);
      }
      else {
        puVar8 = unaff_r4;
        if (param_3 <= unaff_r4) {
          puVar8 = (uint *)((int)unaff_r4 - (int)param_3 * ((uint)unaff_r4 / (uint)param_3));
        }
      }
      unaff_r6 = (int)puVar8 << 2;
      puVar10 = *(undefined4 **)(*unaff_r5 + (int)puVar8 * 4);
      if ((puVar10 != (undefined4 *)0x0) && (piVar4 = (int *)*puVar10, piVar4 != (int *)0x0)) {
        if (((uint)param_3 & uVar19) != 0) {
          do {
            puVar18 = (uint *)piVar4[1];
            if (unaff_r4 == puVar18) {
              if ((uint *)piVar4[2] == unaff_r4) goto LAB_0c81ba2a;
            }
            else {
              if (param_3 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)param_3 * ((uint)puVar18 / (uint)param_3));
              }
              if (puVar8 != puVar18) goto LAB_0c81bcf8;
            }
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c81bcf8;
          } while( true );
        }
        do {
          if ((uint *)piVar4[1] == unaff_r4) {
            if ((uint *)piVar4[2] == unaff_r4) goto LAB_0c81ba2a;
            piVar4 = (int *)*piVar4;
          }
          else {
            if (puVar8 != (uint *)(uVar19 & (uint)piVar4[1])) break;
            piVar4 = (int *)*piVar4;
          }
          if (piVar4 == (int *)0x0) break;
        } while( true );
      }
    }
  } while( true );
code_r0x0c81c22a:
  *piVar13 = *piVar9;
  *piVar9 = **(int **)(*unaff_r5 + (int)puVar18 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar18 * 4) = piVar9;
  piVar23 = (int *)*piVar13;
  goto joined_r0x0c81c208;
LAB_0c81ba4e:
  do {
    uVar20 = puVar8[1];
    if (uVar20 == 0) {
      puVar18 = (uint *)0x0;
    }
    else {
      iVar5 = func_0x0c4c85b0(uVar20);
      puVar18 = (uint *)0x1;
      if (iVar5 != 0) {
        pbVar6 = (byte *)(uVar20 - 1);
        pbVar1 = pbVar6 + iVar5;
        do {
          pbVar6 = pbVar6 + 1;
          puVar18 = (uint *)((int)puVar18 * 0x107 + (uint)*pbVar6);
        } while (pbVar1 != pbVar6);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar22 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar22) == 0) {
        puVar7 = (uint *)(uVar22 & (uint)puVar18);
      }
      else {
        puVar7 = puVar18;
        if (puRam2013ceec <= puVar18) {
          puVar7 = (uint *)((int)puVar18 -
                           (int)puRam2013ceec * ((uint)puVar18 / (uint)puRam2013ceec));
        }
      }
      iVar5 = (int)puVar7 << 2;
      if (((int *)puRam2013cee8[(int)puVar7] != (int *)0x0) &&
         (piVar4 = *(int **)puRam2013cee8[(int)puVar7], piVar4 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar22) == 0) {
          do {
            while ((uint *)piVar4[1] != puVar18) {
              if ((puVar7 != (uint *)(uVar22 & (uint)piVar4[1])) ||
                 (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar4[2] == puVar18) goto LAB_0c81badc;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar4[1];
            if (puVar18 == puVar11) {
              if ((uint *)piVar4[2] == puVar18) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar11) {
                puVar11 = (uint *)((int)puVar11 -
                                  (int)puRam2013ceec * ((uint)puVar11 / (uint)puRam2013ceec));
              }
              if (puVar7 != puVar11) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar11 = (uint *)FUN_0c689664(0x10);
    puVar7 = (uint *)*unaff_r7;
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[2] = (uint)puVar18;
    }
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[3] = uVar19;
    }
    fVar25 = fRam2013cef8;
    fVar27 = (float)(uRam2013cef4 + 1);
    fVar26 = (float)puVar7 * fRam2013cef8;
    uVar22 = unaff_r7[1];
    puVar11[1] = (uint)puVar18;
    *puVar11 = uVar22;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      puVar12 = puRam2013cee8;
      if (puVar7 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar18 = *(uint **)((int)puVar12 + iVar5);
      if (puVar18 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar18 = puVar11;
      *puVar11 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar18;
      *(undefined4 *)((int)puVar12 + iVar5) = 0x2013cef0;
      if (*puVar11 != 0) {
        puVar18 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar7 - 1U);
        }
        else if (puVar7 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar7 * ((uint)puVar18 / (uint)puVar7));
        }
        puRam2013cee8[(int)puVar18] = (uint)puVar11;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c81c02e:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar7 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar7 < puVar12) {
        puVar7 = puVar12;
      }
      if (puVar7 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          puVar7 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar12 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          puVar7 = (uint *)0x2;
          puVar3 = puRam2013cee8;
          puRam2013cee8 = puVar12;
          goto LAB_0c81c072;
        }
        puVar7 = (uint *)0x2;
        puRam2013cee8 = puVar12;
        *puVar12 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar5 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar5) = unaff_r7[1];
          puVar12 = puRam2013cef0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar7 * 4 - iVar5 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar22 = (int)puVar7 - 1;
          puVar3 = (uint *)puRam2013cef0[1];
          if (((uint)puVar7 & uVar22) != 0) {
            if (puVar7 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)puVar7 * ((uint)puVar3 / (uint)puVar7));
            }
            puRam2013cee8[(int)puVar3] = 0x2013cef0;
            puVar21 = (uint *)*puVar12;
joined_r0x0c81c0c4:
            if (puVar21 != (uint *)0x0) {
              do {
                puVar15 = puVar21;
                puVar14 = (uint *)puVar15[1];
                if (puVar7 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
                }
                if (puVar14 != puVar3) {
                  if (puRam2013cee8[(int)puVar14] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar14] = (uint)puVar12;
                }
                puVar21 = (uint *)*puVar15;
                puVar3 = puVar14;
                puVar12 = puVar15;
                if ((uint *)*puVar15 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar7 = puRam2013cef0;
          puRam2013cee8[(uint)puVar3 & uVar22] = 0x2013cef0;
          uVar17 = (uint)puVar3 & uVar22;
          puVar12 = (uint *)*puVar7;
          while (puVar3 = puVar12, puVar3 != (uint *)0x0) {
            uVar16 = puVar3[1] & uVar22;
            if (uVar16 != uVar17) {
              if (puRam2013cee8[uVar16] == 0) {
                puRam2013cee8[uVar16] = (uint)puVar7;
              }
              else {
                *puVar7 = *puVar3;
                *puVar3 = *(uint *)puRam2013cee8[uVar16];
                *(uint **)puRam2013cee8[uVar16] = puVar3;
                puVar3 = puVar7;
                uVar16 = uVar17;
              }
            }
            uVar17 = uVar16;
            puVar7 = puVar3;
            puVar12 = (uint *)*puVar3;
          }
        }
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        }
        if (puRam2013ceec < puVar7) {
          if ((uint *)0x3fffffff < puVar7) goto LAB_0c81cefe;
          puVar12 = (uint *)FUN_0c689664((int)puVar7 << 2);
          bVar24 = puRam2013cee8 != (uint *)0x0;
          puVar3 = puRam2013cee8;
          puRam2013cee8 = puVar12;
          if (bVar24) {
LAB_0c81c072:
            FUN_0c688864(puVar3,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = puVar7;
          *puRam2013cee8 = unaff_r7[1];
          if (puVar7 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar22 = 0;
            puVar3 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (puVar7 < puRam2013ceec) {
            fVar25 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar3 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            puVar12 = puVar7;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar3 = (uint *)*unaff_r7;
              if (puVar7 < puVar21) {
LAB_0c81c51e:
                puVar12 = puVar21;
                if (puVar3 <= puVar21) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar3 = puRam2013cee8;
                if (puVar7 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar12 = (uint *)0x0;
                    puRam2013cee8 = puVar7;
                  }
                  else {
                    puRam2013cee8 = puVar7;
                    FUN_0c688864(puVar3,(int)puRam2013ceec << 2);
                    puVar12 = puRam2013cee8;
                  }
                  puVar7 = (uint *)0x0;
                  iVar5 = (int)puVar18 << 2;
                  puRam2013ceec = (uint *)0x0;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((uint *)0x3fffffff < puVar12) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar3) {
                puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                puVar3 = puRam2013ceec;
                if (puVar7 < puVar21) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar3 <= puVar7) goto LAB_0c81cc56;
              puVar12 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar12;
            puVar21 = (uint *)FUN_0c689664((int)puVar12 * 4);
            puVar3 = puRam2013ceec;
            puVar7 = puRam2013cee8;
            puVar15 = (uint *)*unaff_r7;
            bVar24 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar21;
            if (bVar24) {
              *unaff_r7 = (uint)puVar15;
              FUN_0c688864(puVar7,(int)puVar3 << 2);
              puVar15 = (uint *)*unaff_r7;
            }
            uVar22 = 0;
            puRam2013ceec = puVar15;
            *puRam2013cee8 = 0;
            if (puVar15 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar7 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar12 = puRam2013cef0;
                puRam2013cee8[(uint)puVar7 & uVar22] = 0x2013cef0;
                uVar17 = (uint)puVar7 & uVar22;
                puVar7 = (uint *)*puVar12;
                while (puVar3 = puVar7, puVar3 != (uint *)0x0) {
                  uVar16 = puVar3[1] & uVar22;
                  if (uVar16 != uVar17) {
                    if (puRam2013cee8[uVar16] == 0) {
                      puRam2013cee8[uVar16] = (uint)puVar12;
                    }
                    else {
                      *puVar12 = *puVar3;
                      *puVar3 = *(uint *)puRam2013cee8[uVar16];
                      *(uint **)puRam2013cee8[uVar16] = puVar3;
                      puVar3 = puVar12;
                      uVar16 = uVar17;
                    }
                  }
                  uVar17 = uVar16;
                  puVar12 = puVar3;
                  puVar7 = (uint *)*puVar3;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar5) = 0;
                puVar3 = puRam2013cef0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar12 * 4 - iVar5 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar22 = (int)puVar15 - 1;
                puVar7 = (uint *)puRam2013cef0[1];
                if ((uVar22 & (uint)puVar15) == 0) goto LAB_0c81cd9c;
                if (puVar15 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar15 * ((uint)puVar7 / (uint)puVar15));
                }
                puRam2013cee8[(int)puVar7] = 0x2013cef0;
                puVar12 = (uint *)*puVar3;
                while (puVar21 = puVar12, puVar21 != (uint *)0x0) {
                  puVar14 = (uint *)puVar21[1];
                  if (puVar15 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15)
                                      );
                  }
                  if (puVar14 != puVar7) {
                    if (puRam2013cee8[(int)puVar14] == 0) {
                      puRam2013cee8[(int)puVar14] = (uint)puVar3;
                    }
                    else {
                      *puVar3 = *puVar21;
                      *puVar21 = *(uint *)puRam2013cee8[(int)puVar14];
                      *(uint **)puRam2013cee8[(int)puVar14] = puVar21;
                      puVar21 = puVar3;
                      puVar14 = puVar7;
                    }
                  }
                  puVar7 = puVar14;
                  puVar3 = puVar21;
                  puVar12 = (uint *)*puVar21;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      puVar12 = puRam2013cee8;
      puVar7 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar5 = (int)puVar18 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar18 < puRam2013ceec) goto LAB_0c81c408;
      iVar2 = (int)puVar18 - (int)puRam2013ceec * ((uint)puVar18 / (uint)puRam2013ceec);
      iVar5 = iVar2 * 4;
      puVar18 = (uint *)puRam2013cee8[iVar2];
      if (puVar18 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar11 = *puVar18;
      *puVar18 = (uint)puVar11;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar19,uVar20);
    puVar8 = puVar8 + 2;
    uVar19 = *puVar8;
  } while (uVar19 != 0);
  uVar19 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar19,uVar20);
  puVar8 = puVar8 + 2;
  uVar19 = *puVar8;
  if (uVar19 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar12 = *puVar15;
  *puVar15 = *(uint *)puRam2013cee8[(int)puVar14];
  *(uint **)puRam2013cee8[(int)puVar14] = puVar15;
  puVar21 = (uint *)*puVar12;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar20 = 0x11e;
  puVar8 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar22 = puVar8[1];
    if (uVar22 == 0) {
      puVar18 = (uint *)0x0;
    }
    else {
      iVar5 = func_0x0c4c85b0(uVar22);
      puVar18 = (uint *)0x1;
      if (iVar5 != 0) {
        pbVar6 = (byte *)(uVar22 - 1);
        pbVar1 = pbVar6 + iVar5;
        do {
          pbVar6 = pbVar6 + 1;
          puVar18 = (uint *)((uint)*pbVar6 + (int)puVar18 * 0x107);
        } while (pbVar1 != pbVar6);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar22 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar22) == 0) {
        puVar7 = (uint *)(uVar22 & (uint)puVar18);
      }
      else {
        puVar7 = puVar18;
        if (puRam2013ced8 <= puVar18) {
          puVar7 = (uint *)((int)puVar18 -
                           (int)puRam2013ced8 * ((uint)puVar18 / (uint)puRam2013ced8));
        }
      }
      iVar5 = (int)puVar7 << 2;
      if (((int *)puRam2013ced4[(int)puVar7] != (int *)0x0) &&
         (piVar4 = *(int **)puRam2013ced4[(int)puVar7], piVar4 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar22) == 0) {
          do {
            while ((uint *)piVar4[1] != puVar18) {
              if ((puVar7 != (uint *)(uVar22 & (uint)piVar4[1])) ||
                 (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar4[2] == puVar18) goto LAB_0c81bb8c;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            puVar11 = (uint *)piVar4[1];
            if (puVar18 == puVar11) {
              if ((uint *)piVar4[2] == puVar18) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 -
                                  (int)puRam2013ced8 * ((uint)puVar11 / (uint)puRam2013ced8));
              }
              if (puVar7 != puVar11) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar12 = (uint *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[2] = (uint)puVar18;
    }
    if (puVar12 != (uint *)0xfffffff8) {
      puVar12[3] = uVar20;
    }
    fVar25 = fRam2013cee4;
    fVar27 = (float)(uRam2013cee0 + 1);
    fVar26 = (float)puVar11 * fRam2013cee4;
    puVar12[1] = (uint)puVar18;
    *puVar12 = uVar19;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      puVar3 = puRam2013ced4;
      if (puVar11 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar18 = *(uint **)((int)puVar3 + iVar5);
      if (puVar18 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar18 = puVar12;
      *puVar12 = (uint)puRam2013cedc;
      puRam2013cedc = puVar18;
      *(undefined4 *)((int)puVar3 + iVar5) = 0x2013cedc;
      if (*puVar12 != 0) {
        puVar18 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
        }
        puRam2013ced4[(int)puVar18] = (uint)puVar12;
      }
    }
    else {
      puVar3 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((uint)puVar11 & (int)puVar11 - 1U) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c81bee2:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar7 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar7 < puVar3) {
        puVar7 = puVar3;
      }
      if (puVar7 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          puVar7 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar11 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          puVar7 = (uint *)0x2;
          puVar3 = puRam2013ced4;
          puRam2013ced4 = puVar11;
          goto LAB_0c81bf26;
        }
        puVar7 = (uint *)0x2;
        puRam2013ced4 = puVar11;
        *puVar11 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar5 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar5) = uVar19;
          puVar11 = puRam2013cedc;
          iVar5 = iVar5 + 4;
        } while ((int)puVar7 * 4 - iVar5 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar20 = (int)puVar7 - 1;
          puVar3 = (uint *)puRam2013cedc[1];
          if (((uint)puVar7 & uVar20) == 0) goto LAB_0c81caf8;
          if (puVar7 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)puVar7 * ((uint)puVar3 / (uint)puVar7));
          }
          puRam2013ced4[(int)puVar3] = 0x2013cedc;
LAB_0c81bf76:
          puVar15 = puVar3;
          puVar21 = puVar11;
          puVar11 = (uint *)*puVar21;
          if (puVar11 != (uint *)0x0) {
            while( true ) {
              puVar3 = (uint *)puVar11[1];
              if (puVar7 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar7 * ((uint)puVar3 / (uint)puVar7));
              }
              if (puVar3 == puVar15) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar3] == 0) break;
              *puVar21 = *puVar11;
              *puVar11 = *(uint *)puRam2013ced4[(int)puVar3];
              *(uint **)puRam2013ced4[(int)puVar3] = puVar11;
              puVar11 = (uint *)*puVar21;
              if (puVar11 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar3] = (uint)puVar21;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        }
        if (puRam2013ced8 < puVar7) {
          if ((uint *)0x3fffffff < puVar7) goto LAB_0c81cefe;
          puVar11 = (uint *)FUN_0c689664((int)puVar7 << 2);
          bVar24 = puRam2013ced4 != (uint *)0x0;
          puVar3 = puRam2013ced4;
          puRam2013ced4 = puVar11;
          if (bVar24) {
LAB_0c81bf26:
            FUN_0c688864(puVar3,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = puVar7;
          *puRam2013ced4 = uVar19;
          if (puVar7 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar20 = 0;
            puVar3 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar7 = puRam2013cedc;
            puRam2013ced4[(uint)puVar3 & uVar20] = 0x2013cedc;
            uVar22 = (uint)puVar3 & uVar20;
            puVar11 = (uint *)*puVar7;
            while (puVar3 = puVar11, puVar3 != (uint *)0x0) {
              uVar17 = puVar3[1] & uVar20;
              if (uVar17 != uVar22) {
                if (puRam2013ced4[uVar17] == 0) {
                  puRam2013ced4[uVar17] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar3;
                  *puVar3 = *(uint *)puRam2013ced4[uVar17];
                  *(uint **)puRam2013ced4[uVar17] = puVar3;
                  uVar17 = uVar22;
                  puVar3 = puVar7;
                }
              }
              uVar22 = uVar17;
              puVar7 = puVar3;
              puVar11 = (uint *)*puVar3;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (puVar7 < puRam2013ced8) {
            fVar25 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar3 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            puVar11 = puVar7;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar3 = (uint *)unaff_r7[1];
              if (puVar7 < puVar21) {
LAB_0c81c878:
                puVar11 = puVar21;
                if (puVar3 <= puVar21) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar3 = puRam2013ced4;
                if (puVar7 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar3 = (uint *)0x0;
                    puRam2013ced4 = puVar7;
                  }
                  else {
                    puRam2013ced4 = puVar7;
                    FUN_0c688864(puVar3,(int)puRam2013ced8 << 2);
                    puVar3 = puRam2013ced4;
                  }
                  puVar11 = (uint *)0x0;
                  iVar5 = (int)puVar18 << 2;
                  puRam2013ced8 = puVar7;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar11) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar3) {
                puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                puVar3 = puRam2013ced8;
                if (puVar7 < puVar21) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar3 <= puVar7) goto LAB_0c81cc04;
              puVar11 = (uint *)0x1;
            }
            puVar3 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar7 = puRam2013ced4;
            bVar24 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar3;
            if (bVar24) {
              FUN_0c688864(puVar7,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar11;
            *puRam2013ced4 = 0;
            if (puVar11 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar20 = 0;
                puVar7 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar11 = puRam2013cedc;
                puRam2013ced4[(uint)puVar7 & uVar20] = 0x2013cedc;
                uVar22 = (uint)puVar7 & uVar20;
                puVar7 = (uint *)*puVar11;
                while (puVar3 = puVar7, puVar3 != (uint *)0x0) {
                  uVar17 = puVar3[1] & uVar20;
                  if (uVar17 != uVar22) {
                    if (puRam2013ced4[uVar17] == 0) {
                      puRam2013ced4[uVar17] = (uint)puVar11;
                    }
                    else {
                      *puVar11 = *puVar3;
                      *puVar3 = *(uint *)puRam2013ced4[uVar17];
                      *(uint **)puRam2013ced4[uVar17] = puVar3;
                      uVar17 = uVar22;
                      puVar3 = puVar11;
                    }
                  }
                  uVar22 = uVar17;
                  puVar11 = puVar3;
                  puVar7 = (uint *)*puVar3;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar5) = 0;
                puVar3 = puRam2013cedc;
                iVar5 = iVar5 + 4;
              } while ((int)puVar11 * 4 != iVar5);
              if (puRam2013cedc != (uint *)0x0) {
                uVar20 = (int)puVar11 - 1;
                puVar7 = (uint *)puRam2013cedc[1];
                if ((uVar20 & (uint)puVar11) == 0) goto LAB_0c81cd2e;
                if (puVar11 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11));
                }
                puRam2013ced4[(int)puVar7] = 0x2013cedc;
LAB_0c81c820:
                puVar15 = puVar7;
                puVar21 = puVar3;
                puVar3 = (uint *)*puVar21;
                if (puVar3 != (uint *)0x0) {
                  while( true ) {
                    puVar7 = (uint *)puVar3[1];
                    if (puVar11 <= puVar7) {
                      puVar7 = (uint *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11))
                      ;
                    }
                    if (puVar7 == puVar15) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar7] == 0) break;
                    *puVar21 = *puVar3;
                    *puVar3 = *(uint *)puRam2013ced4[(int)puVar7];
                    *(uint **)puRam2013ced4[(int)puVar7] = puVar3;
                    puVar3 = (uint *)*puVar21;
                    if (puVar3 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar7] = (uint)puVar21;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar3 = puRam2013ced4;
      puVar11 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar5 = (int)puVar18 << 2;
        goto LAB_0c81be66;
      }
      if (puVar18 < puRam2013ced8) goto LAB_0c81c01c;
      iVar2 = (int)puVar18 - (int)puRam2013ced8 * ((uint)puVar18 / (uint)puRam2013ced8);
      iVar5 = iVar2 * 4;
      puVar18 = (uint *)puRam2013ced4[iVar2];
      if (puVar18 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar12 = *puVar18;
      *puVar18 = (uint)puVar12;
    }
    puVar8 = puVar8 + 2;
    uVar20 = *puVar8;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar20 != 0);
  uVar20 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar8 = puVar8 + 2;
  uVar20 = *puVar8;
  if (uVar20 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar19 = 0x143;
  iVar5 = 0x2cda8008;
  puVar8 = puRam2cda800c;
  do {
    puVar18 = puVar8;
    if (puVar8 != (uint *)0x0) {
      iVar2 = func_0x0c4c85b0(puVar8);
      puVar18 = (uint *)0x1;
      if (iVar2 != 0) {
        pbVar6 = (byte *)((int)puVar8 + -1);
        pbVar1 = pbVar6 + iVar2;
        do {
          pbVar6 = pbVar6 + 1;
          puVar18 = (uint *)((uint)*pbVar6 + (int)puVar18 * 0x107);
        } while (pbVar1 != pbVar6);
      }
    }
    puVar8 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar22 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar22) == 0) {
        puVar11 = (uint *)(uVar22 & (uint)puVar18);
      }
      else {
        puVar11 = puVar18;
        if (puRam2013cec4 <= puVar18) {
          puVar11 = (uint *)((int)puVar18 -
                            (int)puRam2013cec4 * ((uint)puVar18 / (uint)puRam2013cec4));
        }
      }
      puVar8 = (uint *)((int)puVar11 << 2);
      if (((int *)puRam2013cec0[(int)puVar11] != (int *)0x0) &&
         (piVar4 = *(int **)puRam2013cec0[(int)puVar11], piVar4 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar22) == 0) {
          do {
            if ((uint *)piVar4[1] == puVar18) {
              if ((uint *)piVar4[2] == puVar18) {
                uVar19 = *(uint *)(iVar5 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar11 != (uint *)(uVar22 & (uint)piVar4[1])) break;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            puVar7 = (uint *)piVar4[1];
            if (puVar18 == puVar7) {
              if ((uint *)piVar4[2] == puVar18) {
                uVar19 = *(uint *)(iVar5 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 -
                                 (int)puRam2013cec4 * ((uint)puVar7 / (uint)puRam2013cec4));
              }
              if (puVar11 != puVar7) break;
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar3 = (uint *)FUN_0c689664(0x10);
    puVar12 = (uint *)unaff_r7[1];
    if (puVar3 != (uint *)0xfffffff8) {
      puVar3[2] = (uint)puVar18;
    }
    if (puVar3 != (uint *)0xfffffff8) {
      puVar3[3] = uVar19;
    }
    fVar25 = fRam2013ced0;
    fVar27 = (float)(uRam2013cecc + 1);
    fVar26 = (float)puVar12 * fRam2013ced0;
    puVar3[1] = (uint)puVar18;
    *puVar3 = uVar20;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      puVar11 = puRam2013cec0;
      if (puVar12 == (uint *)0x0) {
        puVar8 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar18 = *(uint **)((int)puVar11 + (int)puVar8);
      if (puVar18 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar18 = puVar3;
      *puVar3 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar18;
      *(undefined4 *)((int)puVar11 + (int)puVar8) = 0x2013cec8;
      if (*puVar3 != 0) {
        puVar8 = *(uint **)(*puVar3 + 4);
        if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
          puVar8 = (uint *)((uint)puVar8 & (int)puVar12 - 1U);
        }
        else if (puVar12 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar12 * ((uint)puVar8 / (uint)puVar12));
        }
        puRam2013cec0[(int)puVar8] = (uint)puVar3;
      }
    }
    else {
      puVar8 = (uint *)((int)puVar12 * 2);
      if (puVar12 < (uint *)0x3) {
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      else if (((uint)puVar12 & (int)puVar12 - 1U) != 0) {
        puVar8 = (uint *)((int)puVar8 + 1);
      }
LAB_0c81c2c0:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      puVar7 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar7 < puVar8) {
        puVar7 = puVar8;
      }
      if (puVar7 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          puVar7 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar8 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          puVar7 = (uint *)0x2;
          puVar11 = puRam2013cec0;
          puRam2013cec0 = puVar8;
          goto LAB_0c81c304;
        }
        puVar7 = (uint *)0x2;
        puRam2013cec0 = puVar8;
        *puVar8 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar2 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar2) = uVar20;
          puVar8 = puRam2013cec8;
          iVar2 = iVar2 + 4;
        } while ((int)puVar7 * 4 - iVar2 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar19 = (int)puVar7 - 1;
          puVar11 = (uint *)puRam2013cec8[1];
          if (((uint)puVar7 & uVar19) == 0) goto LAB_0c81ca84;
          if (puVar7 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar7 * ((uint)puVar11 / (uint)puVar7));
          }
          puRam2013cec0[(int)puVar11] = 0x2013cec8;
LAB_0c81c354:
          puVar21 = puVar11;
          puVar12 = puVar8;
          puVar8 = (uint *)*puVar12;
          if (puVar8 != (uint *)0x0) {
            while( true ) {
              puVar11 = (uint *)puVar8[1];
              if (puVar7 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar7 * ((uint)puVar11 / (uint)puVar7));
              }
              if (puVar11 == puVar21) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar11] == 0) break;
              *puVar12 = *puVar8;
              *puVar8 = *(uint *)puRam2013cec0[(int)puVar11];
              *(uint **)puRam2013cec0[(int)puVar11] = puVar8;
              puVar8 = (uint *)*puVar12;
              if (puVar8 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar11] = (uint)puVar12;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (uint *)FUN_0c14b6ec(puVar7);
        }
        if (puRam2013cec4 < puVar7) {
          if ((uint *)0x3fffffff < puVar7) break;
          puVar8 = (uint *)FUN_0c689664((int)puVar7 << 2);
          bVar24 = puRam2013cec0 != (uint *)0x0;
          puVar11 = puRam2013cec0;
          puRam2013cec0 = puVar8;
          if (bVar24) {
LAB_0c81c304:
            FUN_0c688864(puVar11,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = puVar7;
          *puRam2013cec0 = uVar20;
          if (puVar7 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar19 = 0;
            puVar11 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar8 = puRam2013cec8;
            puRam2013cec0[(uint)puVar11 & uVar19] = 0x2013cec8;
            uVar22 = (uint)puVar11 & uVar19;
            puVar7 = (uint *)*puVar8;
            while (puVar11 = puVar7, puVar11 != (uint *)0x0) {
              uVar17 = puVar11[1] & uVar19;
              if (uVar17 != uVar22) {
                if (puRam2013cec0[uVar17] == 0) {
                  puRam2013cec0[uVar17] = (uint)puVar8;
                }
                else {
                  *puVar8 = *puVar11;
                  *puVar11 = *(uint *)puRam2013cec0[uVar17];
                  *(uint **)puRam2013cec0[uVar17] = puVar11;
                  uVar17 = uVar22;
                  puVar11 = puVar8;
                }
              }
              uVar22 = uVar17;
              puVar8 = puVar11;
              puVar7 = (uint *)*puVar11;
            }
          }
        }
        else {
LAB_0c81c652:
          if (puVar7 < puRam2013cec4) {
            fVar25 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar11 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            puVar8 = puVar7;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar12 = (uint *)FUN_0c14b6ec();
              puVar11 = (uint *)unaff_r7[1];
              if (puVar7 < puVar12) {
LAB_0c81c75c:
                puVar8 = puVar12;
                if (puVar11 <= puVar12) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar11 = puRam2013cec0;
                if (puVar7 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013cec0 = puVar7;
                  }
                  else {
                    puRam2013cec0 = puVar7;
                    FUN_0c688864(puVar11,(int)puRam2013cec4 << 2);
                    puVar11 = puRam2013cec0;
                  }
                  puVar12 = (uint *)0x0;
                  puVar8 = (uint *)((int)puVar18 << 2);
                  puRam2013cec4 = puVar7;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar8) break;
            }
            else {
              if ((uint *)0x1 < puVar11) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                puVar11 = puRam2013cec4;
                if (puVar7 < puVar12) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar11 <= puVar7) goto LAB_0c81cc7e;
              puVar8 = (uint *)0x1;
            }
            puVar11 = (uint *)FUN_0c689664((int)puVar8 * 4);
            puVar7 = puRam2013cec0;
            bVar24 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar11;
            if (bVar24) {
              FUN_0c688864(puVar7,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar8;
            *puRam2013cec0 = 0;
            if (puVar8 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar19 = 0;
                puVar7 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar8 = puRam2013cec8;
                puRam2013cec0[(uint)puVar7 & uVar19] = 0x2013cec8;
                uVar22 = (uint)puVar7 & uVar19;
                puVar7 = (uint *)*puVar8;
                while (puVar11 = puVar7, puVar11 != (uint *)0x0) {
                  uVar17 = puVar11[1] & uVar19;
                  if (uVar17 != uVar22) {
                    if (puRam2013cec0[uVar17] == 0) {
                      puRam2013cec0[uVar17] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar11;
                      *puVar11 = *(uint *)puRam2013cec0[uVar17];
                      *(uint **)puRam2013cec0[uVar17] = puVar11;
                      uVar17 = uVar22;
                      puVar11 = puVar8;
                    }
                  }
                  uVar22 = uVar17;
                  puVar8 = puVar11;
                  puVar7 = (uint *)*puVar11;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar2) = 0;
                puVar11 = puRam2013cec8;
                iVar2 = iVar2 + 4;
              } while ((int)puVar8 * 4 != iVar2);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar19 = (int)puVar8 - 1;
                puVar7 = (uint *)puRam2013cec8[1];
                if ((uVar19 & (uint)puVar8) == 0) goto LAB_0c81ce56;
                if (puVar8 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                }
                puRam2013cec0[(int)puVar7] = 0x2013cec8;
LAB_0c81c706:
                puVar21 = puVar7;
                puVar12 = puVar11;
                puVar11 = (uint *)*puVar12;
                if (puVar11 != (uint *)0x0) {
                  while( true ) {
                    puVar7 = (uint *)puVar11[1];
                    if (puVar8 <= puVar7) {
                      puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                    }
                    if (puVar7 == puVar21) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar7] == 0) break;
                    *puVar12 = *puVar11;
                    *puVar11 = *(uint *)puRam2013cec0[(int)puVar7];
                    *(uint **)puRam2013cec0[(int)puVar7] = puVar11;
                    puVar11 = (uint *)*puVar12;
                    if (puVar11 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar7] = (uint)puVar12;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar11 = puRam2013cec0;
      puVar12 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar8 = (uint *)((int)puVar18 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar18 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar2 = (int)puVar18 - (int)puRam2013cec4 * ((uint)puVar18 / (uint)puRam2013cec4);
      puVar8 = (uint *)(iVar2 * 4);
      puVar18 = (uint *)puRam2013cec0[iVar2];
      if (puVar18 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar3 = *puVar18;
      *puVar18 = (uint)puVar3;
    }
    uVar19 = *(uint *)(iVar5 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar19 == 0) {
      return puVar11;
    }
    puVar8 = *(uint **)(iVar5 + 0xc);
    iVar5 = iVar5 + 8;
  } while( true );
LAB_0c81cefe:
  heapcheck();
  iVar5 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar5 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(puVar7[3] + 0xc),
                              **(undefined4 **)(puVar7[3] + 8)), iVar5 == 0)) {
    uVar19 = 1;
  }
  else {
    uVar19 = 1;
    pbVar6 = (byte *)0x12;
    do {
      pbVar6 = pbVar6 + 1;
      uVar19 = uVar19 * 0x107 + (uint)*pbVar6;
    } while ((byte *)(iVar5 + 0x12) != pbVar6);
  }
  if (uRam2013cf00 != 0) {
    uVar20 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar20) == 0) {
      uVar22 = uVar20 & uVar19;
    }
    else {
      uVar22 = uVar19;
      if (uRam2013cf00 <= uVar19) {
        uVar22 = uVar19 - uRam2013cf00 * (uVar19 / uRam2013cf00);
      }
    }
    piVar4 = *(int **)(iRam2013cefc + uVar22 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar20) == 0) {
        do {
          if (piVar4[1] == uVar19) {
            if (piVar4[2] == uVar19) {
LAB_0c81cfae:
              return (uint *)piVar4[3];
            }
          }
          else if (uVar22 != (uVar20 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar20 = piVar4[1];
        if (uVar19 == uVar20) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar20) {
            uVar20 = uVar20 - uRam2013cf00 * (uVar20 / uRam2013cf00);
          }
          if (uVar22 != uVar20) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c81cf44;
            uVar20 = piVar4[1];
            if (uVar19 != uVar20) break;
LAB_0c81cfa4:
            if (piVar4[2] == uVar19) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


