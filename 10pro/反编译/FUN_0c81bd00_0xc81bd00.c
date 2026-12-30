// FUN_0c81bd00 @ 0xc81bd00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81bd00(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int extraout_r1;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar18;
  int unaff_r9;
  uint uVar19;
  int unaff_r10;
  undefined4 unaff_r11;
  uint *puVar20;
  uint uVar21;
  int *piVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  do {
    puVar7 = (uint *)*unaff_r7;
    if (param_1 != (int *)0xfffffff8) {
      param_1[2] = (int)unaff_r4;
    }
    if (param_1 != (int *)0xfffffff8) {
      param_1[3] = unaff_r10;
    }
    fVar24 = (float)unaff_r5[4];
    fVar26 = (float)(unaff_r5[3] + 1);
    fVar25 = (float)puVar7 * fVar24;
    param_1[1] = (int)unaff_r4;
    *param_1 = unaff_r11;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (puVar7 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c81c170;
      }
      iVar4 = *unaff_r5;
LAB_0c81bd46:
      piVar12 = *(int **)(iVar4 + unaff_r6);
      if (piVar12 != (int *)0x0) goto LAB_0c81bd4e;
LAB_0c81c288:
      iVar2 = unaff_r5[2];
      unaff_r5[2] = (int)param_1;
      *param_1 = iVar2;
      *(undefined4 *)(iVar4 + unaff_r6) = 0x2013cf04;
      if (*param_1 != 0) {
        puVar17 = *(uint **)(*param_1 + 4);
        if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puVar7 - 1U);
        }
        else if (puVar7 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar7 * ((uint)puVar17 / (uint)puVar7));
        }
        *(int **)(*unaff_r5 + (int)puVar17 * 4) = param_1;
      }
    }
    else {
      puVar17 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c81c170:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar6 < puVar17) {
        puVar6 = puVar17;
      }
      if (puVar6 == (uint *)0x1) {
        puVar7 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < puVar7) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c53a;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar9;
        if (iVar4 != 0) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c1b4;
        }
        puVar6 = (uint *)0x2;
        *puVar9 = 0;
        unaff_r5[1] = 2;
LAB_0c81c1ca:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar4) = unaff_r11;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar6 * 4);
        piVar12 = (int *)unaff_r5[2];
        if (piVar12 != (int *)0x0) {
          uVar18 = (int)puVar6 - 1;
          puVar7 = (uint *)piVar12[1];
          if ((uVar18 & (uint)puVar6) != 0) {
            if (puVar6 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar6 * ((uint)puVar7 / (uint)puVar6));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar7 * 4) = 0x2013cf04;
            piVar22 = (int *)*piVar12;
joined_r0x0c81c208:
            if (piVar22 != (int *)0x0) {
              do {
                piVar8 = piVar22;
                puVar17 = (uint *)piVar8[1];
                if (puVar6 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar6 * ((uint)puVar17 / (uint)puVar6));
                }
                if (puVar17 != puVar7) {
                  if (*(int *)(*unaff_r5 + (int)puVar17 * 4) != 0) goto code_r0x0c81c22a;
                  *(int **)(*unaff_r5 + (int)puVar17 * 4) = piVar12;
                }
                piVar22 = (int *)*piVar8;
                puVar7 = puVar17;
                piVar12 = piVar8;
                if ((int *)*piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c264;
          }
LAB_0c81ca14:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar7 & uVar18) * 4) = 0x2013cf04;
          uVar19 = (uint)puVar7 & uVar18;
          piVar22 = (int *)*piVar12;
          while (piVar8 = piVar22, piVar8 != (int *)0x0) {
            uVar21 = piVar8[1] & uVar18;
            if (uVar21 != uVar19) {
              if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar21 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar8;
                *piVar8 = **(int **)(*unaff_r5 + uVar21 * 4);
                **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar8;
                piVar8 = piVar12;
                uVar21 = uVar19;
              }
            }
            uVar19 = uVar21;
            piVar12 = piVar8;
            piVar22 = (int *)*piVar8;
          }
        }
LAB_0c81c264:
        puVar7 = (uint *)unaff_r5[1];
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        puVar7 = (uint *)unaff_r5[1];
        if (puVar7 < puVar6) {
          if (puVar6 < (uint *)0x40000000) {
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
            iVar4 = *unaff_r5;
            *unaff_r5 = (int)puVar9;
            if (iVar4 != 0) {
LAB_0c81c1b4:
              FUN_0c688864(iVar4,unaff_r5[1] << 2);
              puVar9 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (int)puVar6;
            *puVar9 = unaff_r11;
            if (puVar6 != (uint *)0x1) goto LAB_0c81c1ca;
            piVar12 = (int *)unaff_r5[2];
            if (piVar12 != (int *)0x0) {
              uVar18 = 0;
              puVar7 = (uint *)piVar12[1];
              goto LAB_0c81ca14;
            }
            goto LAB_0c81c264;
          }
          goto LAB_0c81cefe;
        }
LAB_0c81c53a:
        if (puVar6 < puVar7) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          puVar17 = puVar6;
          if ((puVar7 < (uint *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
            *unaff_r7 = (uint)puVar7;
            puVar10 = (uint *)FUN_0c14b6ec();
            puVar7 = (uint *)*unaff_r7;
            if (puVar6 < puVar10) {
LAB_0c81c642:
              puVar17 = puVar10;
              if (puVar7 <= puVar10) goto LAB_0c81c264;
            }
            else {
LAB_0c81cc2e:
              if (puVar6 == (uint *)0x0) {
                iVar4 = *unaff_r5;
                *unaff_r5 = 0;
                if (iVar4 == 0) {
                  unaff_r5[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r5[1] << 2);
                  iVar4 = *unaff_r5;
                  unaff_r5[1] = 0;
                }
                puVar7 = (uint *)0x0;
                unaff_r6 = (int)unaff_r4 << 2;
                goto LAB_0c81bd46;
              }
            }
LAB_0c81c580:
            if ((uint *)0x3fffffff < puVar17) goto LAB_0c81cefe;
          }
          else {
            if ((uint *)0x1 < puVar10) {
              puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
              if (puVar6 < puVar10) goto LAB_0c81c642;
              goto LAB_0c81c580;
            }
            if (puVar10 <= puVar6) goto LAB_0c81cc2e;
            puVar17 = (uint *)0x1;
          }
          *unaff_r7 = (uint)puVar17;
          puVar9 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
          iVar4 = *unaff_r5;
          uVar18 = *unaff_r7;
          *unaff_r5 = (int)puVar9;
          if (iVar4 == 0) {
            unaff_r5[1] = uVar18;
          }
          else {
            iVar2 = unaff_r5[1];
            *unaff_r7 = uVar18;
            FUN_0c688864(iVar4,iVar2 << 2);
            uVar18 = *unaff_r7;
            puVar9 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar18;
          }
          uVar19 = 0;
          *puVar9 = 0;
          if (uVar18 == 1) {
            piVar12 = (int *)unaff_r5[2];
            if (piVar12 != (int *)0x0) {
              uVar21 = piVar12[1];
LAB_0c81cdf8:
              *(undefined4 *)(*unaff_r5 + (uVar19 & uVar21) * 4) = 0x2013cf04;
              uVar18 = uVar19 & uVar21;
              piVar22 = (int *)*piVar12;
              while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                uVar21 = piVar8[1] & uVar19;
                if (uVar21 != uVar18) {
                  if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar21 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                    **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar8;
                    piVar8 = piVar12;
                    uVar21 = uVar18;
                  }
                }
                uVar18 = uVar21;
                piVar12 = piVar8;
                piVar22 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar17 * 4 - iVar4 != 0);
            piVar12 = (int *)unaff_r5[2];
            if (piVar12 != (int *)0x0) {
              uVar19 = uVar18 - 1;
              uVar21 = piVar12[1];
              if ((uVar19 & uVar18) == 0) goto LAB_0c81cdf8;
              if (uVar18 <= uVar21) {
                uVar21 = uVar21 - uVar18 * (uVar21 / uVar18);
              }
              *(undefined4 *)(*unaff_r5 + uVar21 * 4) = 0x2013cf04;
              for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                uVar19 = piVar22[1];
                if (uVar18 <= uVar19) {
                  uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
                }
                if (uVar19 != uVar21) {
                  if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar19 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(int **)(*unaff_r5 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar19 * 4) = piVar22;
                    piVar22 = piVar12;
                    uVar19 = uVar21;
                  }
                }
                piVar12 = piVar22;
                uVar21 = uVar19;
              }
            }
          }
          goto LAB_0c81c264;
        }
      }
      iVar4 = *unaff_r5;
      if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar7 - 1U);
LAB_0c81c402:
        unaff_r6 = (int)unaff_r4 << 2;
        goto LAB_0c81bd46;
      }
      if (unaff_r4 < puVar7) goto LAB_0c81c402;
      unaff_r6 = ((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7)) * 4;
      piVar12 = *(int **)(iVar4 + unaff_r6);
      if (piVar12 == (int *)0x0) goto LAB_0c81c288;
LAB_0c81bd4e:
      *param_1 = *piVar12;
      *piVar12 = (int)param_1;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
    FUN_0c85a884(unaff_r10,unaff_r9);
    unaff_r10 = *(int *)(unaff_r7[1] + 8);
    unaff_r7[1] = unaff_r7[1] + 8;
    if (unaff_r10 == 0) {
      uVar18 = 0xb6;
      puVar7 = (uint *)0x2cda81c8;
      unaff_r7[1] = 0;
      goto LAB_0c81ba4e;
    }
    unaff_r9 = *(int *)(unaff_r7[1] + 4);
    if (unaff_r9 == 0) {
      unaff_r4 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(unaff_r9);
      unaff_r4 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar5 = (byte *)(unaff_r9 + -1);
        pbVar1 = pbVar5 + iVar4;
        do {
          pbVar5 = pbVar5 + 1;
          unaff_r4 = (uint *)((int)unaff_r4 * 0x107 + (uint)*pbVar5);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar7 = (uint *)unaff_r5[1];
    if (puVar7 == (uint *)0x0) {
      unaff_r6 = 0;
    }
    else {
      uVar18 = (int)puVar7 - 1;
      if (((uint)puVar7 & uVar18) == 0) {
        puVar17 = (uint *)(uVar18 & (uint)unaff_r4);
      }
      else {
        puVar17 = unaff_r4;
        if (puVar7 <= unaff_r4) {
          puVar17 = (uint *)((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7));
        }
      }
      unaff_r6 = (int)puVar17 << 2;
      puVar9 = *(undefined4 **)(*unaff_r5 + (int)puVar17 * 4);
      if ((puVar9 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar9, piVar12 != (int *)0x0)) {
        if (((uint)puVar7 & uVar18) != 0) {
          do {
            puVar6 = (uint *)piVar12[1];
            if (unaff_r4 == puVar6) {
              if ((uint *)piVar12[2] == unaff_r4) goto LAB_0c81ba2a;
            }
            else {
              if (puVar7 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
              }
              if (puVar17 != puVar6) goto LAB_0c81bcf8;
            }
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c81bcf8;
          } while( true );
        }
        do {
          if ((uint *)piVar12[1] == unaff_r4) {
            if ((uint *)piVar12[2] == unaff_r4) goto LAB_0c81ba2a;
            piVar12 = (int *)*piVar12;
          }
          else {
            if (puVar17 != (uint *)(uVar18 & (uint)piVar12[1])) break;
            piVar12 = (int *)*piVar12;
          }
          if (piVar12 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c81bcf8:
    *unaff_r7 = (uint)puVar7;
    param_1 = (int *)FUN_0c689664(0x10);
  } while( true );
code_r0x0c81c22a:
  *piVar12 = *piVar8;
  *piVar8 = **(int **)(*unaff_r5 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar17 * 4) = piVar8;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c81c208;
LAB_0c81ba4e:
  do {
    uVar19 = puVar7[1];
    if (uVar19 == 0) {
      puVar17 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar19);
      puVar17 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar5 = (byte *)(uVar19 - 1);
        pbVar1 = pbVar5 + iVar4;
        do {
          pbVar5 = pbVar5 + 1;
          puVar17 = (uint *)((int)puVar17 * 0x107 + (uint)*pbVar5);
        } while (pbVar1 != pbVar5);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar21) == 0) {
        puVar6 = (uint *)(uVar21 & (uint)puVar17);
      }
      else {
        puVar6 = puVar17;
        if (puRam2013ceec <= puVar17) {
          puVar6 = (uint *)((int)puVar17 -
                           (int)puRam2013ceec * ((uint)puVar17 / (uint)puRam2013ceec));
        }
      }
      iVar4 = (int)puVar6 << 2;
      if (((int *)puRam2013cee8[(int)puVar6] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013cee8[(int)puVar6], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar21) == 0) {
          do {
            while ((uint *)piVar12[1] != puVar17) {
              if ((puVar6 != (uint *)(uVar21 & (uint)piVar12[1])) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar12[2] == puVar17) goto LAB_0c81badc;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar12[1];
            if (puVar17 == puVar10) {
              if ((uint *)piVar12[2] == puVar17) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ceec * ((uint)puVar10 / (uint)puRam2013ceec));
              }
              if (puVar6 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar10 = (uint *)FUN_0c689664(0x10);
    puVar6 = (uint *)*unaff_r7;
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[2] = (uint)puVar17;
    }
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[3] = uVar18;
    }
    fVar24 = fRam2013cef8;
    fVar26 = (float)(uRam2013cef4 + 1);
    fVar25 = (float)puVar6 * fRam2013cef8;
    uVar21 = unaff_r7[1];
    puVar10[1] = (uint)puVar17;
    *puVar10 = uVar21;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar11 = puRam2013cee8;
      if (puVar6 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar17 = *(uint **)((int)puVar11 + iVar4);
      if (puVar17 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar17 = puVar10;
      *puVar10 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar17;
      *(undefined4 *)((int)puVar11 + iVar4) = 0x2013cef0;
      if (*puVar10 != 0) {
        puVar17 = *(uint **)(*puVar10 + 4);
        if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puVar6 - 1U);
        }
        else if (puVar6 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar6 * ((uint)puVar17 / (uint)puVar6));
        }
        puRam2013cee8[(int)puVar17] = (uint)puVar10;
      }
    }
    else {
      puVar11 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c81c02e:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar6 < puVar11) {
        puVar6 = puVar11;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar11 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar3 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          goto LAB_0c81c072;
        }
        puVar6 = (uint *)0x2;
        puRam2013cee8 = puVar11;
        *puVar11 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar4) = unaff_r7[1];
          puVar11 = puRam2013cef0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar6 * 4 - iVar4 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar21 = (int)puVar6 - 1;
          puVar3 = (uint *)puRam2013cef0[1];
          if (((uint)puVar6 & uVar21) != 0) {
            if (puVar6 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
            }
            puRam2013cee8[(int)puVar3] = 0x2013cef0;
            puVar20 = (uint *)*puVar11;
joined_r0x0c81c0c4:
            if (puVar20 != (uint *)0x0) {
              do {
                puVar14 = puVar20;
                puVar13 = (uint *)puVar14[1];
                if (puVar6 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar6 * ((uint)puVar13 / (uint)puVar6));
                }
                if (puVar13 != puVar3) {
                  if (puRam2013cee8[(int)puVar13] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar13] = (uint)puVar11;
                }
                puVar20 = (uint *)*puVar14;
                puVar3 = puVar13;
                puVar11 = puVar14;
                if ((uint *)*puVar14 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar6 = puRam2013cef0;
          puRam2013cee8[(uint)puVar3 & uVar21] = 0x2013cef0;
          uVar16 = (uint)puVar3 & uVar21;
          puVar11 = (uint *)*puVar6;
          while (puVar3 = puVar11, puVar3 != (uint *)0x0) {
            uVar15 = puVar3[1] & uVar21;
            if (uVar15 != uVar16) {
              if (puRam2013cee8[uVar15] == 0) {
                puRam2013cee8[uVar15] = (uint)puVar6;
              }
              else {
                *puVar6 = *puVar3;
                *puVar3 = *(uint *)puRam2013cee8[uVar15];
                *(uint **)puRam2013cee8[uVar15] = puVar3;
                puVar3 = puVar6;
                uVar15 = uVar16;
              }
            }
            uVar16 = uVar15;
            puVar6 = puVar3;
            puVar11 = (uint *)*puVar3;
          }
        }
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013ceec < puVar6) {
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
          puVar11 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar23 = puRam2013cee8 != (uint *)0x0;
          puVar3 = puRam2013cee8;
          puRam2013cee8 = puVar11;
          if (bVar23) {
LAB_0c81c072:
            FUN_0c688864(puVar3,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = puVar6;
          *puRam2013cee8 = unaff_r7[1];
          if (puVar6 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar21 = 0;
            puVar3 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (puVar6 < puRam2013ceec) {
            fVar24 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar11 = puVar6;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar3 = (uint *)*unaff_r7;
              if (puVar6 < puVar20) {
LAB_0c81c51e:
                puVar11 = puVar20;
                if (puVar3 <= puVar20) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar3 = puRam2013cee8;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013cee8 = puVar6;
                  }
                  else {
                    puRam2013cee8 = puVar6;
                    FUN_0c688864(puVar3,(int)puRam2013ceec << 2);
                    puVar11 = puRam2013cee8;
                  }
                  puVar6 = (uint *)0x0;
                  iVar4 = (int)puVar17 << 2;
                  puRam2013ceec = (uint *)0x0;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((uint *)0x3fffffff < puVar11) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar3) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                puVar3 = puRam2013ceec;
                if (puVar6 < puVar20) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar3 <= puVar6) goto LAB_0c81cc56;
              puVar11 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar11;
            puVar20 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar3 = puRam2013ceec;
            puVar6 = puRam2013cee8;
            puVar14 = (uint *)*unaff_r7;
            bVar23 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar20;
            if (bVar23) {
              *unaff_r7 = (uint)puVar14;
              FUN_0c688864(puVar6,(int)puVar3 << 2);
              puVar14 = (uint *)*unaff_r7;
            }
            uVar21 = 0;
            puRam2013ceec = puVar14;
            *puRam2013cee8 = 0;
            if (puVar14 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar6 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar11 = puRam2013cef0;
                puRam2013cee8[(uint)puVar6 & uVar21] = 0x2013cef0;
                uVar16 = (uint)puVar6 & uVar21;
                puVar6 = (uint *)*puVar11;
                while (puVar3 = puVar6, puVar3 != (uint *)0x0) {
                  uVar15 = puVar3[1] & uVar21;
                  if (uVar15 != uVar16) {
                    if (puRam2013cee8[uVar15] == 0) {
                      puRam2013cee8[uVar15] = (uint)puVar11;
                    }
                    else {
                      *puVar11 = *puVar3;
                      *puVar3 = *(uint *)puRam2013cee8[uVar15];
                      *(uint **)puRam2013cee8[uVar15] = puVar3;
                      puVar3 = puVar11;
                      uVar15 = uVar16;
                    }
                  }
                  uVar16 = uVar15;
                  puVar11 = puVar3;
                  puVar6 = (uint *)*puVar3;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar4) = 0;
                puVar3 = puRam2013cef0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar11 * 4 - iVar4 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar21 = (int)puVar14 - 1;
                puVar6 = (uint *)puRam2013cef0[1];
                if ((uVar21 & (uint)puVar14) == 0) goto LAB_0c81cd9c;
                if (puVar14 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
                }
                puRam2013cee8[(int)puVar6] = 0x2013cef0;
                puVar11 = (uint *)*puVar3;
                while (puVar20 = puVar11, puVar20 != (uint *)0x0) {
                  puVar13 = (uint *)puVar20[1];
                  if (puVar14 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar14 * ((uint)puVar13 / (uint)puVar14)
                                      );
                  }
                  if (puVar13 != puVar6) {
                    if (puRam2013cee8[(int)puVar13] == 0) {
                      puRam2013cee8[(int)puVar13] = (uint)puVar3;
                    }
                    else {
                      *puVar3 = *puVar20;
                      *puVar20 = *(uint *)puRam2013cee8[(int)puVar13];
                      *(uint **)puRam2013cee8[(int)puVar13] = puVar20;
                      puVar20 = puVar3;
                      puVar13 = puVar6;
                    }
                  }
                  puVar6 = puVar13;
                  puVar3 = puVar20;
                  puVar11 = (uint *)*puVar20;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      puVar11 = puRam2013cee8;
      puVar6 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar4 = (int)puVar17 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar17 < puRam2013ceec) goto LAB_0c81c408;
      iVar2 = (int)puVar17 - (int)puRam2013ceec * ((uint)puVar17 / (uint)puRam2013ceec);
      iVar4 = iVar2 * 4;
      puVar17 = (uint *)puRam2013cee8[iVar2];
      if (puVar17 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar10 = *puVar17;
      *puVar17 = (uint)puVar10;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar18,uVar19);
    puVar7 = puVar7 + 2;
    uVar18 = *puVar7;
  } while (uVar18 != 0);
  uVar18 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar18,uVar19);
  puVar7 = puVar7 + 2;
  uVar18 = *puVar7;
  if (uVar18 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar11 = *puVar14;
  *puVar14 = *(uint *)puRam2013cee8[(int)puVar13];
  *(uint **)puRam2013cee8[(int)puVar13] = puVar14;
  puVar20 = (uint *)*puVar11;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar19 = 0x11e;
  puVar7 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar21 = puVar7[1];
    if (uVar21 == 0) {
      puVar17 = (uint *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(uVar21);
      puVar17 = (uint *)0x1;
      if (iVar4 != 0) {
        pbVar5 = (byte *)(uVar21 - 1);
        pbVar1 = pbVar5 + iVar4;
        do {
          pbVar5 = pbVar5 + 1;
          puVar17 = (uint *)((uint)*pbVar5 + (int)puVar17 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar21 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar21) == 0) {
        puVar6 = (uint *)(uVar21 & (uint)puVar17);
      }
      else {
        puVar6 = puVar17;
        if (puRam2013ced8 <= puVar17) {
          puVar6 = (uint *)((int)puVar17 -
                           (int)puRam2013ced8 * ((uint)puVar17 / (uint)puRam2013ced8));
        }
      }
      iVar4 = (int)puVar6 << 2;
      if (((int *)puRam2013ced4[(int)puVar6] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013ced4[(int)puVar6], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar21) == 0) {
          do {
            while ((uint *)piVar12[1] != puVar17) {
              if ((puVar6 != (uint *)(uVar21 & (uint)piVar12[1])) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar12[2] == puVar17) goto LAB_0c81bb8c;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar12[1];
            if (puVar17 == puVar10) {
              if ((uint *)piVar12[2] == puVar17) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013ced8 * ((uint)puVar10 / (uint)puRam2013ced8));
              }
              if (puVar6 != puVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar11 = (uint *)FUN_0c689664(0x10);
    puVar10 = (uint *)unaff_r7[1];
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[2] = (uint)puVar17;
    }
    if (puVar11 != (uint *)0xfffffff8) {
      puVar11[3] = uVar19;
    }
    fVar24 = fRam2013cee4;
    fVar26 = (float)(uRam2013cee0 + 1);
    fVar25 = (float)puVar10 * fRam2013cee4;
    puVar11[1] = (uint)puVar17;
    *puVar11 = uVar18;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar3 = puRam2013ced4;
      if (puVar10 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar17 = *(uint **)((int)puVar3 + iVar4);
      if (puVar17 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar17 = puVar11;
      *puVar11 = (uint)puRam2013cedc;
      puRam2013cedc = puVar17;
      *(undefined4 *)((int)puVar3 + iVar4) = 0x2013cedc;
      if (*puVar11 != 0) {
        puVar17 = *(uint **)(*puVar11 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar10 * ((uint)puVar17 / (uint)puVar10));
        }
        puRam2013ced4[(int)puVar17] = (uint)puVar11;
      }
    }
    else {
      puVar3 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((uint)puVar10 & (int)puVar10 - 1U) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c81bee2:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar6 < puVar3) {
        puVar6 = puVar3;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar3 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          goto LAB_0c81bf26;
        }
        puVar6 = (uint *)0x2;
        puRam2013ced4 = puVar10;
        *puVar10 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar4 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar4) = uVar18;
          puVar10 = puRam2013cedc;
          iVar4 = iVar4 + 4;
        } while ((int)puVar6 * 4 - iVar4 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar19 = (int)puVar6 - 1;
          puVar3 = (uint *)puRam2013cedc[1];
          if (((uint)puVar6 & uVar19) == 0) goto LAB_0c81caf8;
          if (puVar6 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
          }
          puRam2013ced4[(int)puVar3] = 0x2013cedc;
LAB_0c81bf76:
          puVar14 = puVar3;
          puVar20 = puVar10;
          puVar10 = (uint *)*puVar20;
          if (puVar10 != (uint *)0x0) {
            while( true ) {
              puVar3 = (uint *)puVar10[1];
              if (puVar6 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
              }
              if (puVar3 == puVar14) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar3] == 0) break;
              *puVar20 = *puVar10;
              *puVar10 = *(uint *)puRam2013ced4[(int)puVar3];
              *(uint **)puRam2013ced4[(int)puVar3] = puVar10;
              puVar10 = (uint *)*puVar20;
              if (puVar10 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar3] = (uint)puVar20;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013ced8 < puVar6) {
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
          puVar10 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar23 = puRam2013ced4 != (uint *)0x0;
          puVar3 = puRam2013ced4;
          puRam2013ced4 = puVar10;
          if (bVar23) {
LAB_0c81bf26:
            FUN_0c688864(puVar3,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = puVar6;
          *puRam2013ced4 = uVar18;
          if (puVar6 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar19 = 0;
            puVar3 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar6 = puRam2013cedc;
            puRam2013ced4[(uint)puVar3 & uVar19] = 0x2013cedc;
            uVar21 = (uint)puVar3 & uVar19;
            puVar10 = (uint *)*puVar6;
            while (puVar3 = puVar10, puVar3 != (uint *)0x0) {
              uVar16 = puVar3[1] & uVar19;
              if (uVar16 != uVar21) {
                if (puRam2013ced4[uVar16] == 0) {
                  puRam2013ced4[uVar16] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar3;
                  *puVar3 = *(uint *)puRam2013ced4[uVar16];
                  *(uint **)puRam2013ced4[uVar16] = puVar3;
                  uVar16 = uVar21;
                  puVar3 = puVar6;
                }
              }
              uVar21 = uVar16;
              puVar6 = puVar3;
              puVar10 = (uint *)*puVar3;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (puVar6 < puRam2013ced8) {
            fVar24 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar10 = puVar6;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar20 = (uint *)FUN_0c14b6ec();
              puVar3 = (uint *)unaff_r7[1];
              if (puVar6 < puVar20) {
LAB_0c81c878:
                puVar10 = puVar20;
                if (puVar3 <= puVar20) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar3 = puRam2013ced4;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar3 = (uint *)0x0;
                    puRam2013ced4 = puVar6;
                  }
                  else {
                    puRam2013ced4 = puVar6;
                    FUN_0c688864(puVar3,(int)puRam2013ced8 << 2);
                    puVar3 = puRam2013ced4;
                  }
                  puVar10 = (uint *)0x0;
                  iVar4 = (int)puVar17 << 2;
                  puRam2013ced8 = puVar6;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar10) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar3) {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar3 + -1) & 0xff));
                puVar3 = puRam2013ced8;
                if (puVar6 < puVar20) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar3 <= puVar6) goto LAB_0c81cc04;
              puVar10 = (uint *)0x1;
            }
            puVar3 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar6 = puRam2013ced4;
            bVar23 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar3;
            if (bVar23) {
              FUN_0c688864(puVar6,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar10;
            *puRam2013ced4 = 0;
            if (puVar10 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = 0;
                puVar6 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar10 = puRam2013cedc;
                puRam2013ced4[(uint)puVar6 & uVar19] = 0x2013cedc;
                uVar21 = (uint)puVar6 & uVar19;
                puVar6 = (uint *)*puVar10;
                while (puVar3 = puVar6, puVar3 != (uint *)0x0) {
                  uVar16 = puVar3[1] & uVar19;
                  if (uVar16 != uVar21) {
                    if (puRam2013ced4[uVar16] == 0) {
                      puRam2013ced4[uVar16] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar3;
                      *puVar3 = *(uint *)puRam2013ced4[uVar16];
                      *(uint **)puRam2013ced4[uVar16] = puVar3;
                      uVar16 = uVar21;
                      puVar3 = puVar10;
                    }
                  }
                  uVar21 = uVar16;
                  puVar10 = puVar3;
                  puVar6 = (uint *)*puVar3;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar4) = 0;
                puVar3 = puRam2013cedc;
                iVar4 = iVar4 + 4;
              } while ((int)puVar10 * 4 != iVar4);
              if (puRam2013cedc != (uint *)0x0) {
                uVar19 = (int)puVar10 - 1;
                puVar6 = (uint *)puRam2013cedc[1];
                if ((uVar19 & (uint)puVar10) == 0) goto LAB_0c81cd2e;
                if (puVar10 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                }
                puRam2013ced4[(int)puVar6] = 0x2013cedc;
LAB_0c81c820:
                puVar14 = puVar6;
                puVar20 = puVar3;
                puVar3 = (uint *)*puVar20;
                if (puVar3 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar3[1];
                    if (puVar10 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10))
                      ;
                    }
                    if (puVar6 == puVar14) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar6] == 0) break;
                    *puVar20 = *puVar3;
                    *puVar3 = *(uint *)puRam2013ced4[(int)puVar6];
                    *(uint **)puRam2013ced4[(int)puVar6] = puVar3;
                    puVar3 = (uint *)*puVar20;
                    if (puVar3 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar6] = (uint)puVar20;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar3 = puRam2013ced4;
      puVar10 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar4 = (int)puVar17 << 2;
        goto LAB_0c81be66;
      }
      if (puVar17 < puRam2013ced8) goto LAB_0c81c01c;
      iVar2 = (int)puVar17 - (int)puRam2013ced8 * ((uint)puVar17 / (uint)puRam2013ced8);
      iVar4 = iVar2 * 4;
      puVar17 = (uint *)puRam2013ced4[iVar2];
      if (puVar17 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar11 = *puVar17;
      *puVar17 = (uint)puVar11;
    }
    puVar7 = puVar7 + 2;
    uVar19 = *puVar7;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar19 != 0);
  uVar19 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar7 = puVar7 + 2;
  uVar19 = *puVar7;
  if (uVar19 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar18 = 0x143;
  iVar4 = 0x2cda8008;
  puVar7 = puRam2cda800c;
  do {
    puVar17 = puVar7;
    if (puVar7 != (uint *)0x0) {
      iVar2 = func_0x0c4c85b0(puVar7);
      puVar17 = (uint *)0x1;
      if (iVar2 != 0) {
        pbVar5 = (byte *)((int)puVar7 + -1);
        pbVar1 = pbVar5 + iVar2;
        do {
          pbVar5 = pbVar5 + 1;
          puVar17 = (uint *)((uint)*pbVar5 + (int)puVar17 * 0x107);
        } while (pbVar1 != pbVar5);
      }
    }
    puVar7 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar21 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar21) == 0) {
        puVar10 = (uint *)(uVar21 & (uint)puVar17);
      }
      else {
        puVar10 = puVar17;
        if (puRam2013cec4 <= puVar17) {
          puVar10 = (uint *)((int)puVar17 -
                            (int)puRam2013cec4 * ((uint)puVar17 / (uint)puRam2013cec4));
        }
      }
      puVar7 = (uint *)((int)puVar10 << 2);
      if (((int *)puRam2013cec0[(int)puVar10] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013cec0[(int)puVar10], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar21) == 0) {
          do {
            if ((uint *)piVar12[1] == puVar17) {
              if ((uint *)piVar12[2] == puVar17) {
                uVar18 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar10 != (uint *)(uVar21 & (uint)piVar12[1])) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar12[1];
            if (puVar17 == puVar6) {
              if ((uint *)piVar12[2] == puVar17) {
                uVar18 = *(uint *)(iVar4 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 -
                                 (int)puRam2013cec4 * ((uint)puVar6 / (uint)puRam2013cec4));
              }
              if (puVar10 != puVar6) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar3 = (uint *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if (puVar3 != (uint *)0xfffffff8) {
      puVar3[2] = (uint)puVar17;
    }
    if (puVar3 != (uint *)0xfffffff8) {
      puVar3[3] = uVar18;
    }
    fVar24 = fRam2013ced0;
    fVar26 = (float)(uRam2013cecc + 1);
    fVar25 = (float)puVar11 * fRam2013ced0;
    puVar3[1] = (uint)puVar17;
    *puVar3 = uVar19;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar10 = puRam2013cec0;
      if (puVar11 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar17 = *(uint **)((int)puVar10 + (int)puVar7);
      if (puVar17 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar17 = puVar3;
      *puVar3 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar17;
      *(undefined4 *)((int)puVar10 + (int)puVar7) = 0x2013cec8;
      if (*puVar3 != 0) {
        puVar7 = *(uint **)(*puVar3 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar11 * ((uint)puVar7 / (uint)puVar11));
        }
        puRam2013cec0[(int)puVar7] = (uint)puVar3;
      }
    }
    else {
      puVar7 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((uint)puVar11 & (int)puVar11 - 1U) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c81c2c0:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar6 < puVar7) {
        puVar6 = puVar7;
      }
      if (puVar6 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          puVar6 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar7 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          puVar6 = (uint *)0x2;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar7;
          goto LAB_0c81c304;
        }
        puVar6 = (uint *)0x2;
        puRam2013cec0 = puVar7;
        *puVar7 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar2 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar2) = uVar19;
          puVar7 = puRam2013cec8;
          iVar2 = iVar2 + 4;
        } while ((int)puVar6 * 4 - iVar2 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar18 = (int)puVar6 - 1;
          puVar10 = (uint *)puRam2013cec8[1];
          if (((uint)puVar6 & uVar18) == 0) goto LAB_0c81ca84;
          if (puVar6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
          }
          puRam2013cec0[(int)puVar10] = 0x2013cec8;
LAB_0c81c354:
          puVar20 = puVar10;
          puVar11 = puVar7;
          puVar7 = (uint *)*puVar11;
          if (puVar7 != (uint *)0x0) {
            while( true ) {
              puVar10 = (uint *)puVar7[1];
              if (puVar6 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar6 * ((uint)puVar10 / (uint)puVar6));
              }
              if (puVar10 == puVar20) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar10] == 0) break;
              *puVar11 = *puVar7;
              *puVar7 = *(uint *)puRam2013cec0[(int)puVar10];
              *(uint **)puRam2013cec0[(int)puVar10] = puVar7;
              puVar7 = (uint *)*puVar11;
              if (puVar7 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar10] = (uint)puVar11;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        }
        if (puRam2013cec4 < puVar6) {
          if ((uint *)0x3fffffff < puVar6) break;
          puVar7 = (uint *)FUN_0c689664((int)puVar6 << 2);
          bVar23 = puRam2013cec0 != (uint *)0x0;
          puVar10 = puRam2013cec0;
          puRam2013cec0 = puVar7;
          if (bVar23) {
LAB_0c81c304:
            FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = puVar6;
          *puRam2013cec0 = uVar19;
          if (puVar6 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar18 = 0;
            puVar10 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar7 = puRam2013cec8;
            puRam2013cec0[(uint)puVar10 & uVar18] = 0x2013cec8;
            uVar21 = (uint)puVar10 & uVar18;
            puVar6 = (uint *)*puVar7;
            while (puVar10 = puVar6, puVar10 != (uint *)0x0) {
              uVar16 = puVar10[1] & uVar18;
              if (uVar16 != uVar21) {
                if (puRam2013cec0[uVar16] == 0) {
                  puRam2013cec0[uVar16] = (uint)puVar7;
                }
                else {
                  *puVar7 = *puVar10;
                  *puVar10 = *(uint *)puRam2013cec0[uVar16];
                  *(uint **)puRam2013cec0[uVar16] = puVar10;
                  uVar16 = uVar21;
                  puVar10 = puVar7;
                }
              }
              uVar21 = uVar16;
              puVar7 = puVar10;
              puVar6 = (uint *)*puVar10;
            }
          }
        }
        else {
LAB_0c81c652:
          if (puVar6 < puRam2013cec4) {
            fVar24 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar10 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            puVar7 = puVar6;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar11 = (uint *)FUN_0c14b6ec();
              puVar10 = (uint *)unaff_r7[1];
              if (puVar6 < puVar11) {
LAB_0c81c75c:
                puVar7 = puVar11;
                if (puVar10 <= puVar11) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar10 = puRam2013cec0;
                if (puVar6 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2013cec0 = puVar6;
                  }
                  else {
                    puRam2013cec0 = puVar6;
                    FUN_0c688864(puVar10,(int)puRam2013cec4 << 2);
                    puVar10 = puRam2013cec0;
                  }
                  puVar11 = (uint *)0x0;
                  puVar7 = (uint *)((int)puVar17 << 2);
                  puRam2013cec4 = puVar6;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar7) break;
            }
            else {
              if ((uint *)0x1 < puVar10) {
                puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar10 + -1) & 0xff));
                puVar10 = puRam2013cec4;
                if (puVar6 < puVar11) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar10 <= puVar6) goto LAB_0c81cc7e;
              puVar7 = (uint *)0x1;
            }
            puVar10 = (uint *)FUN_0c689664((int)puVar7 * 4);
            puVar6 = puRam2013cec0;
            bVar23 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar10;
            if (bVar23) {
              FUN_0c688864(puVar6,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar7;
            *puRam2013cec0 = 0;
            if (puVar7 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar18 = 0;
                puVar6 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar7 = puRam2013cec8;
                puRam2013cec0[(uint)puVar6 & uVar18] = 0x2013cec8;
                uVar21 = (uint)puVar6 & uVar18;
                puVar6 = (uint *)*puVar7;
                while (puVar10 = puVar6, puVar10 != (uint *)0x0) {
                  uVar16 = puVar10[1] & uVar18;
                  if (uVar16 != uVar21) {
                    if (puRam2013cec0[uVar16] == 0) {
                      puRam2013cec0[uVar16] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar10;
                      *puVar10 = *(uint *)puRam2013cec0[uVar16];
                      *(uint **)puRam2013cec0[uVar16] = puVar10;
                      uVar16 = uVar21;
                      puVar10 = puVar7;
                    }
                  }
                  uVar21 = uVar16;
                  puVar7 = puVar10;
                  puVar6 = (uint *)*puVar10;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar2) = 0;
                puVar10 = puRam2013cec8;
                iVar2 = iVar2 + 4;
              } while ((int)puVar7 * 4 != iVar2);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar18 = (int)puVar7 - 1;
                puVar6 = (uint *)puRam2013cec8[1];
                if ((uVar18 & (uint)puVar7) == 0) goto LAB_0c81ce56;
                if (puVar7 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
                }
                puRam2013cec0[(int)puVar6] = 0x2013cec8;
LAB_0c81c706:
                puVar20 = puVar6;
                puVar11 = puVar10;
                puVar10 = (uint *)*puVar11;
                if (puVar10 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar10[1];
                    if (puVar7 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
                    }
                    if (puVar6 == puVar20) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar6] == 0) break;
                    *puVar11 = *puVar10;
                    *puVar10 = *(uint *)puRam2013cec0[(int)puVar6];
                    *(uint **)puRam2013cec0[(int)puVar6] = puVar10;
                    puVar10 = (uint *)*puVar11;
                    if (puVar10 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar6] = (uint)puVar11;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar10 = puRam2013cec0;
      puVar11 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar7 = (uint *)((int)puVar17 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar17 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar2 = (int)puVar17 - (int)puRam2013cec4 * ((uint)puVar17 / (uint)puRam2013cec4);
      puVar7 = (uint *)(iVar2 * 4);
      puVar17 = (uint *)puRam2013cec0[iVar2];
      if (puVar17 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar3 = *puVar17;
      *puVar17 = (uint)puVar3;
    }
    uVar18 = *(uint *)(iVar4 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar18 == 0) {
      return puVar10;
    }
    puVar7 = *(uint **)(iVar4 + 0xc);
    iVar4 = iVar4 + 8;
  } while( true );
LAB_0c81cefe:
  heapcheck();
  iVar4 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar4 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(puVar6[3] + 0xc),
                              **(undefined4 **)(puVar6[3] + 8)), iVar4 == 0)) {
    uVar18 = 1;
  }
  else {
    uVar18 = 1;
    pbVar5 = (byte *)0x12;
    do {
      pbVar5 = pbVar5 + 1;
      uVar18 = uVar18 * 0x107 + (uint)*pbVar5;
    } while ((byte *)(iVar4 + 0x12) != pbVar5);
  }
  if (uRam2013cf00 != 0) {
    uVar19 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar19) == 0) {
      uVar21 = uVar19 & uVar18;
    }
    else {
      uVar21 = uVar18;
      if (uRam2013cf00 <= uVar18) {
        uVar21 = uVar18 - uRam2013cf00 * (uVar18 / uRam2013cf00);
      }
    }
    piVar12 = *(int **)(iRam2013cefc + uVar21 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar19) == 0) {
        do {
          if (piVar12[1] == uVar18) {
            if (piVar12[2] == uVar18) {
LAB_0c81cfae:
              return (uint *)piVar12[3];
            }
          }
          else if (uVar21 != (uVar19 & piVar12[1])) break;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        uVar19 = piVar12[1];
        if (uVar18 == uVar19) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar19) {
            uVar19 = uVar19 - uRam2013cf00 * (uVar19 / uRam2013cf00);
          }
          if (uVar21 != uVar19) break;
          while( true ) {
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c81cf44;
            uVar19 = piVar12[1];
            if (uVar18 != uVar19) break;
LAB_0c81cfa4:
            if (piVar12[2] == uVar18) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


