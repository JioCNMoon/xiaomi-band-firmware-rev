// FUN_0c81b964 @ 0xc81b964  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c81b964(int *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int *piVar22;
  int *piStack_2c;
  
  if (cRam2013cebc != '\0') {
    return param_1;
  }
  cRam2013cebc = 1;
  FUN_0c81b87c();
  iVar15 = 1;
  piStack_2c = (int *)0x2cda84f8;
  do {
    iVar14 = piStack_2c[1];
    if (iVar14 == 0) {
      piVar12 = (int *)0x0;
    }
    else {
      iVar2 = func_0x0c4c85b0(iVar14);
      piVar12 = (int *)0x1;
      if (iVar2 != 0) {
        pbVar6 = (byte *)(iVar14 + -1);
        pbVar3 = pbVar6 + iVar2;
        do {
          pbVar6 = pbVar6 + 1;
          piVar12 = (int *)((int)piVar12 * 0x107 + (uint)*pbVar6);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar13 = piRam2013cf00;
    if (piRam2013cf00 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar16 = (int)piRam2013cf00 - 1;
      if (((uint)piRam2013cf00 & uVar16) == 0) {
        piVar17 = (int *)(uVar16 & (uint)piVar12);
      }
      else {
        piVar17 = piVar12;
        if (piRam2013cf00 <= piVar12) {
          piVar17 = (int *)((int)piVar12 -
                           (int)piRam2013cf00 * ((uint)piVar12 / (uint)piRam2013cf00));
        }
      }
      iVar2 = (int)piVar17 << 2;
      if (((int *)piRam2013cefc[(int)piVar17] != (int *)0x0) &&
         (piVar5 = *(int **)piRam2013cefc[(int)piVar17], piVar5 != (int *)0x0)) {
        if (((uint)piRam2013cf00 & uVar16) == 0) {
          do {
            while ((int *)piVar5[1] != piVar12) {
              if ((piVar17 != (int *)(uVar16 & (uint)piVar5[1])) ||
                 (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c81bcf8;
            }
            if ((int *)piVar5[2] == piVar12) goto LAB_0c81ba2a;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar5[1];
            if (piVar12 == piVar7) {
              if ((int *)piVar5[2] == piVar12) goto LAB_0c81ba2a;
            }
            else {
              if (piRam2013cf00 <= piVar7) {
                piVar7 = (int *)((int)piVar7 -
                                (int)piRam2013cf00 * ((uint)piVar7 / (uint)piRam2013cf00));
              }
              if (piVar17 != piVar7) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
LAB_0c81bcf8:
    piVar17 = (int *)FUN_0c689664(0x10);
    if (piVar17 != (int *)0xfffffff8) {
      piVar17[2] = (int)piVar12;
    }
    if (piVar17 != (int *)0xfffffff8) {
      piVar17[3] = iVar15;
    }
    fVar21 = fRam2013cf0c;
    fVar20 = (float)(uRam2013cf08 + 1);
    fVar19 = (float)piVar13 * fRam2013cf0c;
    piVar17[1] = (int)piVar12;
    *piVar17 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      piVar5 = piRam2013cefc;
      if (piVar13 == (int *)0x0) {
        piVar5 = (int *)0x1;
        goto LAB_0c81c170;
      }
LAB_0c81bd46:
      piVar12 = *(int **)((int)piVar5 + iVar2);
      if (piVar12 != (int *)0x0) goto LAB_0c81bd4e;
LAB_0c81c288:
      piVar12 = piVar17;
      *piVar17 = (int)piRam2013cf04;
      piRam2013cf04 = piVar12;
      *(undefined4 *)((int)piVar5 + iVar2) = 0x2013cf04;
      if (*piVar17 != 0) {
        piVar12 = *(int **)(*piVar17 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar13 * ((uint)piVar12 / (uint)piVar13));
        }
        piRam2013cefc[(int)piVar12] = (int)piVar17;
      }
    }
    else {
      piVar5 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar5 = (int *)((int)piVar5 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar5 = (int *)((int)piVar5 + 1);
      }
LAB_0c81c170:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar7 < piVar5) {
        piVar7 = piVar5;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013cf00) {
          piVar7 = (int *)0x2;
          goto LAB_0c81c53a;
        }
        piVar13 = (int *)FUN_0c689664(8);
        if (piRam2013cefc != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar5 = piRam2013cefc;
          piRam2013cefc = piVar13;
          goto LAB_0c81c1b4;
        }
        piVar7 = (int *)0x2;
        piRam2013cefc = piVar13;
        *piVar13 = 0;
        piRam2013cf00 = (int *)0x2;
LAB_0c81c1ca:
        iVar2 = 4;
        do {
          *(undefined4 *)((int)piRam2013cefc + iVar2) = 0;
          piVar13 = piRam2013cf04;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)piVar7 * 4);
        if (piRam2013cf04 != (int *)0x0) {
          uVar16 = (int)piVar7 - 1;
          piVar5 = (int *)piRam2013cf04[1];
          if ((uVar16 & (uint)piVar7) != 0) {
            if (piVar7 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)piVar7 * ((uint)piVar5 / (uint)piVar7));
            }
            piRam2013cefc[(int)piVar5] = 0x2013cf04;
            piVar8 = (int *)*piVar13;
joined_r0x0c81c208:
            if (piVar8 != (int *)0x0) {
              do {
                piVar22 = piVar8;
                piVar10 = (int *)piVar22[1];
                if (piVar7 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
                }
                if (piVar10 != piVar5) {
                  if (piRam2013cefc[(int)piVar10] != 0) goto code_r0x0c81c22a;
                  piRam2013cefc[(int)piVar10] = (int)piVar13;
                }
                piVar8 = (int *)*piVar22;
                piVar5 = piVar10;
                piVar13 = piVar22;
                if ((int *)*piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c266;
          }
LAB_0c81ca14:
          piVar13 = piRam2013cf04;
          piRam2013cefc[(uint)piVar5 & uVar16] = 0x2013cf04;
          uVar1 = (uint)piVar5 & uVar16;
          piVar5 = (int *)*piVar13;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            uVar11 = piVar7[1] & uVar16;
            if (uVar11 != uVar1) {
              if (piRam2013cefc[uVar11] == 0) {
                piRam2013cefc[uVar11] = (int)piVar13;
              }
              else {
                *piVar13 = *piVar7;
                *piVar7 = *(int *)piRam2013cefc[uVar11];
                *(int **)piRam2013cefc[uVar11] = piVar7;
                piVar7 = piVar13;
                uVar11 = uVar1;
              }
            }
            uVar1 = uVar11;
            piVar13 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013cf00 < piVar7) {
          if ((int *)0x3fffffff < piVar7) goto LAB_0c81cefe;
          piVar13 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar18 = piRam2013cefc != (int *)0x0;
          piVar5 = piRam2013cefc;
          piRam2013cefc = piVar13;
          if (bVar18) {
LAB_0c81c1b4:
            FUN_0c688864(piVar5,(int)piRam2013cf00 << 2);
          }
          piRam2013cf00 = piVar7;
          *piRam2013cefc = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c81c1ca;
          if (piRam2013cf04 != (int *)0x0) {
            uVar16 = 0;
            piVar5 = (int *)piRam2013cf04[1];
            goto LAB_0c81ca14;
          }
        }
        else {
LAB_0c81c53a:
          piVar13 = piRam2013cf00;
          if (piVar7 < piRam2013cf00) {
            fVar21 = (float)FPRoundInt((float)uRam2013cf08 / fRam2013cf0c,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            piVar5 = piVar7;
            if ((piRam2013cf00 < (int *)0x3) ||
               (((int)piRam2013cf00 - 1U & (uint)piRam2013cf00) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar8) {
LAB_0c81c642:
                piVar5 = piVar8;
                if (piVar13 <= piVar8) goto LAB_0c81c266;
              }
              else {
LAB_0c81cc2e:
                piVar13 = piRam2013cefc;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013cefc == (int *)0x0) {
                    piVar5 = (int *)0x0;
                    piRam2013cefc = piVar7;
                  }
                  else {
                    piRam2013cefc = piVar7;
                    FUN_0c688864(piVar13,(int)piRam2013cf00 << 2);
                    piVar5 = piRam2013cefc;
                  }
                  piVar13 = (int *)0x0;
                  iVar2 = (int)piVar12 << 2;
                  piRam2013cf00 = piVar7;
                  goto LAB_0c81bd46;
                }
              }
LAB_0c81c580:
              if ((int *)0x3fffffff < piVar5) goto LAB_0c81cefe;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
                if (piVar7 < piVar8) goto LAB_0c81c642;
                goto LAB_0c81c580;
              }
              if (piVar8 <= piVar7) goto LAB_0c81cc2e;
              piVar5 = (int *)0x1;
            }
            piVar7 = (int *)FUN_0c689664((int)piVar5 * 4);
            piVar13 = piRam2013cefc;
            bVar18 = piRam2013cefc != (int *)0x0;
            piRam2013cefc = piVar7;
            if (bVar18) {
              FUN_0c688864(piVar13,(int)piRam2013cf00 << 2);
            }
            uVar16 = 0;
            piRam2013cf00 = piVar5;
            *piRam2013cefc = 0;
            if (piVar5 == (int *)0x1) {
              if (piRam2013cf04 != (int *)0x0) {
                piVar13 = (int *)piRam2013cf04[1];
LAB_0c81cdf8:
                piVar5 = piRam2013cf04;
                piRam2013cefc[uVar16 & (uint)piVar13] = 0x2013cf04;
                uVar1 = uVar16 & (uint)piVar13;
                piVar13 = (int *)*piVar5;
                while (piVar7 = piVar13, piVar7 != (int *)0x0) {
                  uVar11 = piVar7[1] & uVar16;
                  if (uVar11 != uVar1) {
                    if (piRam2013cefc[uVar11] == 0) {
                      piRam2013cefc[uVar11] = (int)piVar5;
                    }
                    else {
                      *piVar5 = *piVar7;
                      *piVar7 = *(int *)piRam2013cefc[uVar11];
                      *(int **)piRam2013cefc[uVar11] = piVar7;
                      piVar7 = piVar5;
                      uVar11 = uVar1;
                    }
                  }
                  uVar1 = uVar11;
                  piVar5 = piVar7;
                  piVar13 = (int *)*piVar7;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)((int)piRam2013cefc + iVar2) = 0;
                piVar7 = piRam2013cf04;
                iVar2 = iVar2 + 4;
              } while ((int)piVar5 * 4 - iVar2 != 0);
              if (piRam2013cf04 != (int *)0x0) {
                uVar16 = (int)piVar5 - 1;
                piVar13 = (int *)piRam2013cf04[1];
                if ((uVar16 & (uint)piVar5) == 0) goto LAB_0c81cdf8;
                if (piVar5 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar5 * ((uint)piVar13 / (uint)piVar5));
                }
                piRam2013cefc[(int)piVar13] = 0x2013cf04;
                piVar8 = (int *)*piVar7;
                while (piVar22 = piVar8, piVar22 != (int *)0x0) {
                  piVar10 = (int *)piVar22[1];
                  if (piVar5 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 - (int)piVar5 * ((uint)piVar10 / (uint)piVar5));
                  }
                  if (piVar10 != piVar13) {
                    if (piRam2013cefc[(int)piVar10] == 0) {
                      piRam2013cefc[(int)piVar10] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar22;
                      *piVar22 = *(int *)piRam2013cefc[(int)piVar10];
                      *(int **)piRam2013cefc[(int)piVar10] = piVar22;
                      piVar22 = piVar7;
                      piVar10 = piVar13;
                    }
                  }
                  piVar13 = piVar10;
                  piVar7 = piVar22;
                  piVar8 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c81c266:
      piVar13 = piRam2013cf00;
      piVar5 = piRam2013cefc;
      if (((int)piRam2013cf00 - 1U & (uint)piRam2013cf00) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piRam2013cf00 - 1U);
LAB_0c81c402:
        iVar2 = (int)piVar12 << 2;
        goto LAB_0c81bd46;
      }
      if (piVar12 < piRam2013cf00) goto LAB_0c81c402;
      iVar4 = (int)piVar12 - (int)piRam2013cf00 * ((uint)piVar12 / (uint)piRam2013cf00);
      iVar2 = iVar4 * 4;
      piVar12 = (int *)piRam2013cefc[iVar4];
      if (piVar12 == (int *)0x0) goto LAB_0c81c288;
LAB_0c81bd4e:
      *piVar17 = *piVar12;
      *piVar12 = (int)piVar17;
    }
    uRam2013cf08 = uRam2013cf08 + 1;
LAB_0c81ba2a:
    FUN_0c85a884(iVar15,iVar14);
    piStack_2c = piStack_2c + 2;
    iVar15 = *piStack_2c;
  } while (iVar15 != 0);
  iVar15 = 0xb6;
  piVar12 = (int *)0x2cda81c8;
LAB_0c81ba4e:
  do {
    iVar14 = piVar12[1];
    if (iVar14 == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      iVar2 = func_0x0c4c85b0(iVar14);
      piVar13 = (int *)0x1;
      if (iVar2 != 0) {
        pbVar6 = (byte *)(iVar14 + -1);
        pbVar3 = pbVar6 + iVar2;
        do {
          pbVar6 = pbVar6 + 1;
          piVar13 = (int *)((int)piVar13 * 0x107 + (uint)*pbVar6);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar17 = piRam2013ceec;
    if (piRam2013ceec == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar16 = (int)piRam2013ceec - 1;
      if (((uint)piRam2013ceec & uVar16) == 0) {
        piVar5 = (int *)(uVar16 & (uint)piVar13);
      }
      else {
        piVar5 = piVar13;
        if (piRam2013ceec <= piVar13) {
          piVar5 = (int *)((int)piVar13 - (int)piRam2013ceec * ((uint)piVar13 / (uint)piRam2013ceec)
                          );
        }
      }
      iVar2 = (int)piVar5 << 2;
      if (((int *)piRam2013cee8[(int)piVar5] != (int *)0x0) &&
         (piVar7 = *(int **)piRam2013cee8[(int)piVar5], piVar7 != (int *)0x0)) {
        if (((uint)piRam2013ceec & uVar16) == 0) {
          do {
            while ((int *)piVar7[1] != piVar13) {
              if ((piVar5 != (int *)(uVar16 & (uint)piVar7[1])) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((int *)piVar7[2] == piVar13) goto LAB_0c81badc;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar7[1];
            if (piVar13 == piVar8) {
              if ((int *)piVar7[2] == piVar13) goto LAB_0c81badc;
            }
            else {
              if (piRam2013ceec <= piVar8) {
                piVar8 = (int *)((int)piVar8 -
                                (int)piRam2013ceec * ((uint)piVar8 / (uint)piRam2013ceec));
              }
              if (piVar5 != piVar8) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    piVar5 = (int *)FUN_0c689664(0x10);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = (int)piVar13;
    }
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[3] = iVar15;
    }
    fVar21 = fRam2013cef8;
    fVar20 = (float)(uRam2013cef4 + 1);
    fVar19 = (float)piVar17 * fRam2013cef8;
    piVar5[1] = (int)piVar13;
    *piVar5 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      piVar8 = piRam2013cee8;
      if (piVar17 == (int *)0x0) {
        piVar8 = (int *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      piVar13 = *(int **)((int)piVar8 + iVar2);
      if (piVar13 != (int *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      piVar13 = piVar5;
      *piVar5 = (int)piRam2013cef0;
      piRam2013cef0 = piVar13;
      *(undefined4 *)((int)piVar8 + iVar2) = 0x2013cef0;
      if (*piVar5 != 0) {
        piVar13 = *(int **)(*piVar5 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
        }
        piRam2013cee8[(int)piVar13] = (int)piVar5;
      }
    }
    else {
      piVar8 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
LAB_0c81c02e:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar7 < piVar8) {
        piVar7 = piVar8;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013ceec) {
          piVar7 = (int *)0x2;
          goto LAB_0c81c416;
        }
        piVar17 = (int *)FUN_0c689664(8);
        if (piRam2013cee8 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar8 = piRam2013cee8;
          piRam2013cee8 = piVar17;
          goto LAB_0c81c072;
        }
        piVar7 = (int *)0x2;
        piRam2013cee8 = piVar17;
        *piVar17 = 0;
        piRam2013ceec = (int *)0x2;
LAB_0c81c088:
        iVar2 = 4;
        do {
          *(undefined4 *)((int)piRam2013cee8 + iVar2) = 0;
          piVar17 = piRam2013cef0;
          iVar2 = iVar2 + 4;
        } while ((int)piVar7 * 4 - iVar2 != 0);
        if (piRam2013cef0 != (int *)0x0) {
          uVar16 = (int)piVar7 - 1;
          piVar8 = (int *)piRam2013cef0[1];
          if (((uint)piVar7 & uVar16) != 0) {
            if (piVar7 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar7 * ((uint)piVar8 / (uint)piVar7));
            }
            piRam2013cee8[(int)piVar8] = 0x2013cef0;
            piVar22 = (int *)*piVar17;
joined_r0x0c81c0c4:
            if (piVar22 != (int *)0x0) {
              do {
                piVar10 = piVar22;
                piVar9 = (int *)piVar10[1];
                if (piVar7 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar7 * ((uint)piVar9 / (uint)piVar7));
                }
                if (piVar9 != piVar8) {
                  if (piRam2013cee8[(int)piVar9] != 0) goto code_r0x0c81c0da;
                  piRam2013cee8[(int)piVar9] = (int)piVar17;
                }
                piVar22 = (int *)*piVar10;
                piVar8 = piVar9;
                piVar17 = piVar10;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          piVar17 = piRam2013cef0;
          piRam2013cee8[(uint)piVar8 & uVar16] = 0x2013cef0;
          uVar1 = (uint)piVar8 & uVar16;
          piVar7 = (int *)*piVar17;
          while (piVar8 = piVar7, piVar8 != (int *)0x0) {
            uVar11 = piVar8[1] & uVar16;
            if (uVar11 != uVar1) {
              if (piRam2013cee8[uVar11] == 0) {
                piRam2013cee8[uVar11] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar8;
                *piVar8 = *(int *)piRam2013cee8[uVar11];
                *(int **)piRam2013cee8[uVar11] = piVar8;
                piVar8 = piVar17;
                uVar11 = uVar1;
              }
            }
            uVar1 = uVar11;
            piVar17 = piVar8;
            piVar7 = (int *)*piVar8;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013ceec < piVar7) {
          if ((int *)0x3fffffff < piVar7) goto LAB_0c81cefe;
          piVar17 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar18 = piRam2013cee8 != (int *)0x0;
          piVar8 = piRam2013cee8;
          piRam2013cee8 = piVar17;
          if (bVar18) {
LAB_0c81c072:
            FUN_0c688864(piVar8,(int)piRam2013ceec << 2);
          }
          piRam2013ceec = piVar7;
          *piRam2013cee8 = 0;
          if (piVar7 != (int *)0x1) goto LAB_0c81c088;
          if (piRam2013cef0 != (int *)0x0) {
            uVar16 = 0;
            piVar8 = (int *)piRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          piVar17 = piRam2013ceec;
          if (piVar7 < piRam2013ceec) {
            fVar21 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            piVar8 = piVar7;
            if ((piRam2013ceec < (int *)0x3) ||
               (((int)piRam2013ceec - 1U & (uint)piRam2013ceec) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar22) {
LAB_0c81c51e:
                piVar8 = piVar22;
                if (piVar17 <= piVar22) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                piVar17 = piRam2013cee8;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013cee8 == (int *)0x0) {
                    piVar8 = (int *)0x0;
                    piRam2013cee8 = piVar7;
                  }
                  else {
                    piRam2013cee8 = piVar7;
                    FUN_0c688864(piVar17,(int)piRam2013ceec << 2);
                    piVar8 = piRam2013cee8;
                  }
                  piVar17 = (int *)0x0;
                  iVar2 = (int)piVar13 << 2;
                  piRam2013ceec = piVar7;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((int *)0x3fffffff < piVar8) goto LAB_0c81cefe;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
                if (piVar7 < piVar22) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (piVar22 <= piVar7) goto LAB_0c81cc56;
              piVar8 = (int *)0x1;
            }
            piVar7 = (int *)FUN_0c689664((int)piVar8 * 4);
            piVar17 = piRam2013cee8;
            bVar18 = piRam2013cee8 != (int *)0x0;
            piRam2013cee8 = piVar7;
            if (bVar18) {
              FUN_0c688864(piVar17,(int)piRam2013ceec << 2);
            }
            uVar16 = 0;
            piRam2013ceec = piVar8;
            *piRam2013cee8 = 0;
            if (piVar8 == (int *)0x1) {
              if (piRam2013cef0 != (int *)0x0) {
                piVar17 = (int *)piRam2013cef0[1];
LAB_0c81cd9c:
                piVar7 = piRam2013cef0;
                piRam2013cee8[(uint)piVar17 & uVar16] = 0x2013cef0;
                uVar1 = (uint)piVar17 & uVar16;
                piVar17 = (int *)*piVar7;
                while (piVar8 = piVar17, piVar8 != (int *)0x0) {
                  uVar11 = piVar8[1] & uVar16;
                  if (uVar11 != uVar1) {
                    if (piRam2013cee8[uVar11] == 0) {
                      piRam2013cee8[uVar11] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar8;
                      *piVar8 = *(int *)piRam2013cee8[uVar11];
                      *(int **)piRam2013cee8[uVar11] = piVar8;
                      piVar8 = piVar7;
                      uVar11 = uVar1;
                    }
                  }
                  uVar1 = uVar11;
                  piVar7 = piVar8;
                  piVar17 = (int *)*piVar8;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)((int)piRam2013cee8 + iVar2) = 0;
                piVar7 = piRam2013cef0;
                iVar2 = iVar2 + 4;
              } while ((int)piVar8 * 4 - iVar2 != 0);
              if (piRam2013cef0 != (int *)0x0) {
                uVar16 = (int)piVar8 - 1;
                piVar17 = (int *)piRam2013cef0[1];
                if ((uVar16 & (uint)piVar8) == 0) goto LAB_0c81cd9c;
                if (piVar8 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
                }
                piRam2013cee8[(int)piVar17] = 0x2013cef0;
                piVar22 = (int *)*piVar7;
                while (piVar10 = piVar22, piVar10 != (int *)0x0) {
                  piVar9 = (int *)piVar10[1];
                  if (piVar8 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar8 * ((uint)piVar9 / (uint)piVar8));
                  }
                  if (piVar9 != piVar17) {
                    if (piRam2013cee8[(int)piVar9] == 0) {
                      piRam2013cee8[(int)piVar9] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar10;
                      *piVar10 = *(int *)piRam2013cee8[(int)piVar9];
                      *(int **)piRam2013cee8[(int)piVar9] = piVar10;
                      piVar10 = piVar7;
                      piVar9 = piVar17;
                    }
                  }
                  piVar17 = piVar9;
                  piVar7 = piVar10;
                  piVar22 = (int *)*piVar10;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      piVar17 = piRam2013ceec;
      piVar8 = piRam2013cee8;
      if (((int)piRam2013ceec - 1U & (uint)piRam2013ceec) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)piRam2013ceec - 1U);
LAB_0c81c408:
        iVar2 = (int)piVar13 << 2;
        goto LAB_0c81bdce;
      }
      if (piVar13 < piRam2013ceec) goto LAB_0c81c408;
      iVar4 = (int)piVar13 - (int)piRam2013ceec * ((uint)piVar13 / (uint)piRam2013ceec);
      iVar2 = iVar4 * 4;
      piVar13 = (int *)piRam2013cee8[iVar4];
      if (piVar13 == (int *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *piVar5 = *piVar13;
      *piVar13 = (int)piVar5;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(iVar15,iVar14);
    piVar12 = piVar12 + 2;
    iVar15 = *piVar12;
  } while (iVar15 != 0);
  iVar15 = 0;
  goto LAB_0c81baee;
code_r0x0c81c22a:
  *piVar13 = *piVar22;
  *piVar22 = *(int *)piRam2013cefc[(int)piVar10];
  *(int **)piRam2013cefc[(int)piVar10] = piVar22;
  piVar8 = (int *)*piVar13;
  goto joined_r0x0c81c208;
LAB_0c81badc:
  FUN_0c85a890(iVar15,iVar14);
  piVar12 = piVar12 + 2;
  iVar15 = *piVar12;
  if (iVar15 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *piVar17 = *piVar10;
  *piVar10 = *(int *)piRam2013cee8[(int)piVar9];
  *(int **)piRam2013cee8[(int)piVar9] = piVar10;
  piVar22 = (int *)*piVar17;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  iVar14 = 0x11e;
  piVar12 = (int *)0x2cda80b0;
LAB_0c81bafa:
  do {
    iVar2 = piVar12[1];
    if (iVar2 == 0) {
      piVar13 = (int *)0x0;
    }
    else {
      iVar4 = func_0x0c4c85b0(iVar2);
      piVar13 = (int *)0x1;
      if (iVar4 != 0) {
        pbVar6 = (byte *)(iVar2 + -1);
        pbVar3 = pbVar6 + iVar4;
        do {
          pbVar6 = pbVar6 + 1;
          piVar13 = (int *)((uint)*pbVar6 + (int)piVar13 * 0x107);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar17 = piRam2013ced8;
    if (piRam2013ced8 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar16 = (int)piRam2013ced8 - 1;
      if (((uint)piRam2013ced8 & uVar16) == 0) {
        piVar5 = (int *)(uVar16 & (uint)piVar13);
      }
      else {
        piVar5 = piVar13;
        if (piRam2013ced8 <= piVar13) {
          piVar5 = (int *)((int)piVar13 - (int)piRam2013ced8 * ((uint)piVar13 / (uint)piRam2013ced8)
                          );
        }
      }
      iVar2 = (int)piVar5 << 2;
      if (((int *)piRam2013ced4[(int)piVar5] != (int *)0x0) &&
         (piVar7 = *(int **)piRam2013ced4[(int)piVar5], piVar7 != (int *)0x0)) {
        if (((uint)piRam2013ced8 & uVar16) == 0) {
          do {
            while ((int *)piVar7[1] != piVar13) {
              if ((piVar5 != (int *)(uVar16 & (uint)piVar7[1])) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((int *)piVar7[2] == piVar13) goto LAB_0c81bb8c;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar7[1];
            if (piVar13 == piVar8) {
              if ((int *)piVar7[2] == piVar13) goto LAB_0c81bb8c;
            }
            else {
              if (piRam2013ced8 <= piVar8) {
                piVar8 = (int *)((int)piVar8 -
                                (int)piRam2013ced8 * ((uint)piVar8 / (uint)piRam2013ced8));
              }
              if (piVar5 != piVar8) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    piVar5 = (int *)FUN_0c689664(0x10);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = (int)piVar13;
    }
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[3] = iVar14;
    }
    fVar21 = fRam2013cee4;
    fVar20 = (float)(uRam2013cee0 + 1);
    fVar19 = (float)piVar17 * fRam2013cee4;
    piVar5[1] = (int)piVar13;
    *piVar5 = iVar15;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      piVar8 = piRam2013ced4;
      if (piVar17 == (int *)0x0) {
        piVar8 = (int *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      piVar13 = *(int **)((int)piVar8 + iVar2);
      if (piVar13 != (int *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      piVar13 = piVar5;
      *piVar5 = (int)piRam2013cedc;
      piRam2013cedc = piVar13;
      *(undefined4 *)((int)piVar8 + iVar2) = 0x2013cedc;
      if (*piVar5 != 0) {
        piVar13 = *(int **)(*piVar5 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
        }
        piRam2013ced4[(int)piVar13] = (int)piVar5;
      }
    }
    else {
      piVar8 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
      else if (((uint)piVar17 & (int)piVar17 - 1U) != 0) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
LAB_0c81bee2:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar7 < piVar8) {
        piVar7 = piVar8;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013ced8) {
          piVar7 = (int *)0x2;
          goto LAB_0c81c76c;
        }
        piVar17 = (int *)FUN_0c689664(8);
        if (piRam2013ced4 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar8 = piRam2013ced4;
          piRam2013ced4 = piVar17;
          goto LAB_0c81bf26;
        }
        piVar7 = (int *)0x2;
        piRam2013ced4 = piVar17;
        *piVar17 = 0;
        piRam2013ced8 = (int *)0x2;
LAB_0c81bf3c:
        iVar14 = 4;
        do {
          *(int *)((int)piRam2013ced4 + iVar14) = iVar15;
          piVar17 = piRam2013cedc;
          iVar14 = iVar14 + 4;
        } while ((int)piVar7 * 4 - iVar14 != 0);
        if (piRam2013cedc != (int *)0x0) {
          uVar16 = (int)piVar7 - 1;
          piVar8 = (int *)piRam2013cedc[1];
          if (((uint)piVar7 & uVar16) == 0) goto LAB_0c81caf8;
          if (piVar7 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar7 * ((uint)piVar8 / (uint)piVar7));
          }
          piRam2013ced4[(int)piVar8] = 0x2013cedc;
LAB_0c81bf76:
          piVar10 = piVar8;
          piVar22 = piVar17;
          piVar17 = (int *)*piVar22;
          if (piVar17 != (int *)0x0) {
            while( true ) {
              piVar8 = (int *)piVar17[1];
              if (piVar7 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar7 * ((uint)piVar8 / (uint)piVar7));
              }
              if (piVar8 == piVar10) goto LAB_0c81bf76;
              if (piRam2013ced4[(int)piVar8] == 0) break;
              *piVar22 = *piVar17;
              *piVar17 = *(int *)piRam2013ced4[(int)piVar8];
              *(int **)piRam2013ced4[(int)piVar8] = piVar17;
              piVar17 = (int *)*piVar22;
              if (piVar17 == (int *)0x0) goto LAB_0c81bfca;
            }
            piRam2013ced4[(int)piVar8] = (int)piVar22;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013ced8 < piVar7) {
          if ((int *)0x3fffffff < piVar7) goto LAB_0c81cefe;
          piVar17 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar18 = piRam2013ced4 != (int *)0x0;
          piVar8 = piRam2013ced4;
          piRam2013ced4 = piVar17;
          if (bVar18) {
LAB_0c81bf26:
            FUN_0c688864(piVar8,(int)piRam2013ced8 << 2);
          }
          piRam2013ced8 = piVar7;
          *piRam2013ced4 = iVar15;
          if (piVar7 != (int *)0x1) goto LAB_0c81bf3c;
          if (piRam2013cedc != (int *)0x0) {
            uVar16 = 0;
            piVar8 = (int *)piRam2013cedc[1];
LAB_0c81caf8:
            piVar17 = piRam2013cedc;
            piRam2013ced4[(uint)piVar8 & uVar16] = 0x2013cedc;
            uVar1 = (uint)piVar8 & uVar16;
            piVar7 = (int *)*piVar17;
            while (piVar8 = piVar7, piVar8 != (int *)0x0) {
              uVar11 = piVar8[1] & uVar16;
              if (uVar11 != uVar1) {
                if (piRam2013ced4[uVar11] == 0) {
                  piRam2013ced4[uVar11] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar8;
                  *piVar8 = *(undefined4 *)piRam2013ced4[uVar11];
                  *(int **)piRam2013ced4[uVar11] = piVar8;
                  uVar11 = uVar1;
                  piVar8 = piVar17;
                }
              }
              uVar1 = uVar11;
              piVar17 = piVar8;
              piVar7 = (int *)*piVar8;
            }
          }
        }
        else {
LAB_0c81c76c:
          piVar17 = piRam2013ced8;
          if (piVar7 < piRam2013ced8) {
            fVar21 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            piVar8 = piVar7;
            if ((piRam2013ced8 < (int *)0x3) ||
               (((int)piRam2013ced8 - 1U & (uint)piRam2013ced8) != 0)) {
              piVar22 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar22) {
LAB_0c81c878:
                piVar8 = piVar22;
                if (piVar17 <= piVar22) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                piVar17 = piRam2013ced4;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013ced4 == (int *)0x0) {
                    piVar8 = (int *)0x0;
                    piRam2013ced4 = piVar7;
                  }
                  else {
                    piRam2013ced4 = piVar7;
                    FUN_0c688864(piVar17,(int)piRam2013ced8 << 2);
                    piVar8 = piRam2013ced4;
                  }
                  piVar17 = (int *)0x0;
                  iVar2 = (int)piVar13 << 2;
                  piRam2013ced8 = piVar7;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((int *)0x3fffffff < piVar8) goto LAB_0c81cefe;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
                if (piVar7 < piVar22) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (piVar22 <= piVar7) goto LAB_0c81cc04;
              piVar8 = (int *)0x1;
            }
            piVar7 = (int *)FUN_0c689664((int)piVar8 * 4);
            piVar17 = piRam2013ced4;
            bVar18 = piRam2013ced4 != (int *)0x0;
            piRam2013ced4 = piVar7;
            if (bVar18) {
              FUN_0c688864(piVar17,(int)piRam2013ced8 << 2);
            }
            piRam2013ced8 = piVar8;
            *piRam2013ced4 = 0;
            if (piVar8 == (int *)0x1) {
              if (piRam2013cedc != (int *)0x0) {
                uVar16 = 0;
                piVar17 = (int *)piRam2013cedc[1];
LAB_0c81cd2e:
                piVar7 = piRam2013cedc;
                piRam2013ced4[(uint)piVar17 & uVar16] = 0x2013cedc;
                uVar1 = (uint)piVar17 & uVar16;
                piVar17 = (int *)*piVar7;
                while (piVar8 = piVar17, piVar8 != (int *)0x0) {
                  uVar11 = piVar8[1] & uVar16;
                  if (uVar11 != uVar1) {
                    if (piRam2013ced4[uVar11] == 0) {
                      piRam2013ced4[uVar11] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar8;
                      *piVar8 = *(int *)piRam2013ced4[uVar11];
                      *(int **)piRam2013ced4[uVar11] = piVar8;
                      uVar11 = uVar1;
                      piVar8 = piVar7;
                    }
                  }
                  uVar1 = uVar11;
                  piVar7 = piVar8;
                  piVar17 = (int *)*piVar8;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)((int)piRam2013ced4 + iVar14) = 0;
                piVar7 = piRam2013cedc;
                iVar14 = iVar14 + 4;
              } while ((int)piVar8 * 4 != iVar14);
              if (piRam2013cedc != (int *)0x0) {
                uVar16 = (int)piVar8 - 1;
                piVar17 = (int *)piRam2013cedc[1];
                if ((uVar16 & (uint)piVar8) == 0) goto LAB_0c81cd2e;
                if (piVar8 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
                }
                piRam2013ced4[(int)piVar17] = 0x2013cedc;
LAB_0c81c820:
                piVar10 = piVar17;
                piVar22 = piVar7;
                piVar7 = (int *)*piVar22;
                if (piVar7 != (int *)0x0) {
                  while( true ) {
                    piVar17 = (int *)piVar7[1];
                    if (piVar8 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8))
                      ;
                    }
                    if (piVar17 == piVar10) goto LAB_0c81c820;
                    if (piRam2013ced4[(int)piVar17] == 0) break;
                    *piVar22 = *piVar7;
                    *piVar7 = *(int *)piRam2013ced4[(int)piVar17];
                    *(int **)piRam2013ced4[(int)piVar17] = piVar7;
                    piVar7 = (int *)*piVar22;
                    if (piVar7 == (int *)0x0) goto LAB_0c81bfca;
                  }
                  piRam2013ced4[(int)piVar17] = (int)piVar22;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      piVar17 = piRam2013ced8;
      piVar8 = piRam2013ced4;
      if (((int)piRam2013ced8 - 1U & (uint)piRam2013ced8) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)piRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar2 = (int)piVar13 << 2;
        goto LAB_0c81be66;
      }
      if (piVar13 < piRam2013ced8) goto LAB_0c81c01c;
      iVar14 = (int)piVar13 - (int)piRam2013ced8 * ((uint)piVar13 / (uint)piRam2013ced8);
      iVar2 = iVar14 * 4;
      piVar13 = (int *)piRam2013ced4[iVar14];
      if (piVar13 == (int *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *piVar5 = *piVar13;
      *piVar13 = (int)piVar5;
    }
    piVar12 = piVar12 + 2;
    iVar14 = *piVar12;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (iVar14 != 0);
  iVar14 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  piVar12 = piVar12 + 2;
  iVar14 = *piVar12;
  if (iVar14 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  iVar15 = 0x143;
  iVar2 = 0x2cda8008;
  piVar12 = piRam2cda800c;
  do {
    piVar13 = piVar12;
    piVar17 = piRam2013cec4;
    if (piVar12 != (int *)0x0) {
      iVar4 = func_0x0c4c85b0(piVar12);
      piVar13 = (int *)0x1;
      piVar17 = piRam2013cec4;
      if (iVar4 != 0) {
        pbVar6 = (byte *)((int)piVar12 + -1);
        pbVar3 = pbVar6 + iVar4;
        do {
          pbVar6 = pbVar6 + 1;
          piVar13 = (int *)((uint)*pbVar6 + (int)piVar13 * 0x107);
        } while (pbVar3 != pbVar6);
      }
    }
    piVar12 = piVar17;
    if (piVar17 != (int *)0x0) {
      uVar16 = (int)piVar17 - 1;
      if (((uint)piVar17 & uVar16) == 0) {
        piVar5 = (int *)(uVar16 & (uint)piVar13);
      }
      else {
        piVar5 = piVar13;
        if (piVar17 <= piVar13) {
          piVar5 = (int *)((int)piVar13 - (int)piVar17 * ((uint)piVar13 / (uint)piVar17));
        }
      }
      piVar12 = (int *)((int)piVar5 << 2);
      if (((int *)piRam2013cec0[(int)piVar5] != (int *)0x0) &&
         (piVar7 = *(int **)piRam2013cec0[(int)piVar5], piVar7 != (int *)0x0)) {
        if (((uint)piVar17 & uVar16) == 0) {
          do {
            if ((int *)piVar7[1] == piVar13) {
              if ((int *)piVar7[2] == piVar13) {
                iVar15 = *(int *)(iVar2 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (piVar5 != (int *)(uVar16 & (uint)piVar7[1])) break;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar7[1];
            if (piVar13 == piVar8) {
              if ((int *)piVar7[2] == piVar13) {
                iVar15 = *(int *)(iVar2 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (piVar17 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar17 * ((uint)piVar8 / (uint)piVar17));
              }
              if (piVar5 != piVar8) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    piRam2013cec4 = piVar17;
    piVar8 = (int *)FUN_0c689664(0x10);
    if (piVar8 != (int *)0xfffffff8) {
      piVar8[2] = (int)piVar13;
    }
    if (piVar8 != (int *)0xfffffff8) {
      piVar8[3] = iVar15;
    }
    fVar21 = fRam2013ced0;
    fVar20 = (float)(uRam2013cecc + 1);
    fVar19 = (float)piVar17 * fRam2013ced0;
    piVar8[1] = (int)piVar13;
    *piVar8 = iVar14;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      piVar5 = piRam2013cec0;
      if (piVar17 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      piVar13 = *(int **)((int)piVar5 + (int)piVar12);
      if (piVar13 != (int *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      piVar13 = piVar8;
      *piVar8 = (int)piRam2013cec8;
      piRam2013cec8 = piVar13;
      *(undefined4 *)((int)piVar5 + (int)piVar12) = 0x2013cec8;
      if (*piVar8 != 0) {
        piVar12 = *(int **)(*piVar8 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
        }
        piRam2013cec0[(int)piVar12] = (int)piVar8;
      }
    }
    else {
      piVar12 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((uint)piVar17 & (int)piVar17 - 1U) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c81c2c0:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar7 < piVar12) {
        piVar7 = piVar12;
      }
      if (piVar7 == (int *)0x1) {
        if ((int *)0x1 < piRam2013cec4) {
          piVar7 = (int *)0x2;
          goto LAB_0c81c652;
        }
        piVar12 = (int *)FUN_0c689664(8);
        if (piRam2013cec0 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar17 = piRam2013cec0;
          piRam2013cec0 = piVar12;
          goto LAB_0c81c304;
        }
        piVar7 = (int *)0x2;
        piRam2013cec0 = piVar12;
        *piVar12 = 0;
        piRam2013cec4 = (int *)0x2;
LAB_0c81c31a:
        iVar15 = 4;
        do {
          *(int *)((int)piRam2013cec0 + iVar15) = iVar14;
          piVar12 = piRam2013cec8;
          iVar15 = iVar15 + 4;
        } while ((int)piVar7 * 4 - iVar15 != 0);
        if (piRam2013cec8 != (int *)0x0) {
          uVar16 = (int)piVar7 - 1;
          piVar17 = (int *)piRam2013cec8[1];
          if (((uint)piVar7 & uVar16) == 0) goto LAB_0c81ca84;
          if (piVar7 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
          }
          piRam2013cec0[(int)piVar17] = 0x2013cec8;
LAB_0c81c354:
          piVar22 = piVar17;
          piVar5 = piVar12;
          piVar12 = (int *)*piVar5;
          if (piVar12 != (int *)0x0) {
            while( true ) {
              piVar17 = (int *)piVar12[1];
              if (piVar7 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
              }
              if (piVar17 == piVar22) goto LAB_0c81c354;
              if (piRam2013cec0[(int)piVar17] == 0) break;
              *piVar5 = *piVar12;
              *piVar12 = *(int *)piRam2013cec0[(int)piVar17];
              *(int **)piRam2013cec0[(int)piVar17] = piVar12;
              piVar12 = (int *)*piVar5;
              if (piVar12 == (int *)0x0) goto LAB_0c81c3a8;
            }
            piRam2013cec0[(int)piVar17] = (int)piVar5;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
        }
        if (piRam2013cec4 < piVar7) {
          if ((int *)0x3fffffff < piVar7) break;
          piVar12 = (int *)FUN_0c689664((int)piVar7 << 2);
          bVar18 = piRam2013cec0 != (int *)0x0;
          piVar17 = piRam2013cec0;
          piRam2013cec0 = piVar12;
          if (bVar18) {
LAB_0c81c304:
            FUN_0c688864(piVar17,(int)piRam2013cec4 << 2);
          }
          piRam2013cec4 = piVar7;
          *piRam2013cec0 = iVar14;
          if (piVar7 != (int *)0x1) goto LAB_0c81c31a;
          if (piRam2013cec8 != (int *)0x0) {
            uVar16 = 0;
            piVar17 = (int *)piRam2013cec8[1];
LAB_0c81ca84:
            piVar12 = piRam2013cec8;
            piRam2013cec0[(uint)piVar17 & uVar16] = 0x2013cec8;
            uVar1 = (uint)piVar17 & uVar16;
            piVar17 = (int *)*piVar12;
            while (piVar5 = piVar17, piVar5 != (int *)0x0) {
              uVar11 = piVar5[1] & uVar16;
              if (uVar11 != uVar1) {
                if (piRam2013cec0[uVar11] == 0) {
                  piRam2013cec0[uVar11] = (int)piVar12;
                }
                else {
                  *piVar12 = *piVar5;
                  *piVar5 = *(int *)piRam2013cec0[uVar11];
                  *(int **)piRam2013cec0[uVar11] = piVar5;
                  uVar11 = uVar1;
                  piVar5 = piVar12;
                }
              }
              uVar1 = uVar11;
              piVar12 = piVar5;
              piVar17 = (int *)*piVar5;
            }
          }
        }
        else {
LAB_0c81c652:
          piVar12 = piRam2013cec4;
          if (piVar7 < piRam2013cec4) {
            fVar21 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            piVar17 = piVar7;
            if ((piRam2013cec4 < (int *)0x3) ||
               (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) != 0)) {
              piVar5 = (int *)FUN_0c14b6ec();
              if (piVar7 < piVar5) {
LAB_0c81c75c:
                piVar17 = piVar5;
                if (piVar12 <= piVar5) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                piVar12 = piRam2013cec0;
                if (piVar7 == (int *)0x0) {
                  if (piRam2013cec0 == (int *)0x0) {
                    piVar5 = (int *)0x0;
                    piRam2013cec0 = piVar7;
                  }
                  else {
                    piRam2013cec0 = piVar7;
                    FUN_0c688864(piVar12,(int)piRam2013cec4 << 2);
                    piVar5 = piRam2013cec0;
                  }
                  piVar17 = (int *)0x0;
                  piVar12 = (int *)((int)piVar13 << 2);
                  piRam2013cec4 = piVar7;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((int *)0x3fffffff < piVar17) break;
            }
            else {
              if ((int *)0x1 < piVar5) {
                piVar5 = (int *)(1 << (0x20U - LZCOUNT((int)piVar5 + -1) & 0xff));
                if (piVar7 < piVar5) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (piVar5 <= piVar7) goto LAB_0c81cc7e;
              piVar17 = (int *)0x1;
            }
            piVar5 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar12 = piRam2013cec0;
            bVar18 = piRam2013cec0 != (int *)0x0;
            piRam2013cec0 = piVar5;
            if (bVar18) {
              FUN_0c688864(piVar12,(int)piRam2013cec4 << 2);
            }
            piRam2013cec4 = piVar17;
            *piRam2013cec0 = 0;
            if (piVar17 == (int *)0x1) {
              if (piRam2013cec8 != (int *)0x0) {
                uVar16 = 0;
                piVar12 = (int *)piRam2013cec8[1];
LAB_0c81ce56:
                piVar17 = piRam2013cec8;
                piRam2013cec0[(uint)piVar12 & uVar16] = 0x2013cec8;
                uVar1 = (uint)piVar12 & uVar16;
                piVar12 = (int *)*piVar17;
                while (piVar5 = piVar12, piVar5 != (int *)0x0) {
                  uVar11 = piVar5[1] & uVar16;
                  if (uVar11 != uVar1) {
                    if (piRam2013cec0[uVar11] == 0) {
                      piRam2013cec0[uVar11] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar5;
                      *piVar5 = *(int *)piRam2013cec0[uVar11];
                      *(int **)piRam2013cec0[uVar11] = piVar5;
                      uVar11 = uVar1;
                      piVar5 = piVar17;
                    }
                  }
                  uVar1 = uVar11;
                  piVar17 = piVar5;
                  piVar12 = (int *)*piVar5;
                }
              }
            }
            else {
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013cec0 + iVar15) = 0;
                piVar5 = piRam2013cec8;
                iVar15 = iVar15 + 4;
              } while ((int)piVar17 * 4 != iVar15);
              if (piRam2013cec8 != (int *)0x0) {
                uVar16 = (int)piVar17 - 1;
                piVar12 = (int *)piRam2013cec8[1];
                if ((uVar16 & (uint)piVar17) == 0) goto LAB_0c81ce56;
                if (piVar17 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
                }
                piRam2013cec0[(int)piVar12] = 0x2013cec8;
LAB_0c81c706:
                piVar22 = piVar12;
                piVar7 = piVar5;
                piVar5 = (int *)*piVar7;
                if (piVar5 != (int *)0x0) {
                  while( true ) {
                    piVar12 = (int *)piVar5[1];
                    if (piVar17 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
                    }
                    if (piVar12 == piVar22) goto LAB_0c81c706;
                    if (piRam2013cec0[(int)piVar12] == 0) break;
                    *piVar7 = *piVar5;
                    *piVar5 = *(int *)piRam2013cec0[(int)piVar12];
                    *(int **)piRam2013cec0[(int)piVar12] = piVar5;
                    piVar5 = (int *)*piVar7;
                    if (piVar5 == (int *)0x0) goto LAB_0c81c3a8;
                  }
                  piRam2013cec0[(int)piVar12] = (int)piVar7;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      piVar5 = piRam2013cec0;
      piVar17 = piRam2013cec4;
      if (((int)piRam2013cec4 - 1U & (uint)piRam2013cec4) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)piRam2013cec4 - 1U);
LAB_0c81c3fa:
        piVar12 = (int *)((int)piVar13 << 2);
        goto LAB_0c81bcb4;
      }
      if (piVar13 < piRam2013cec4) goto LAB_0c81c3fa;
      iVar15 = (int)piVar13 - (int)piRam2013cec4 * ((uint)piVar13 / (uint)piRam2013cec4);
      piVar12 = (int *)(iVar15 * 4);
      piVar13 = (int *)piRam2013cec0[iVar15];
      if (piVar13 == (int *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *piVar8 = *piVar13;
      *piVar13 = (int)piVar8;
    }
    iVar15 = *(int *)(iVar2 + 8);
    uRam2013cecc = uRam2013cecc + 1;
    piVar17 = piRam2013cec4;
joined_r0x0c81beb0:
    if (iVar15 == 0) {
      piRam2013cec4 = piVar17;
      return piVar5;
    }
    piVar12 = *(int **)(iVar2 + 0xc);
    iVar2 = iVar2 + 8;
    piRam2013cec4 = piVar17;
  } while( true );
LAB_0c81cefe:
  heapcheck();
  iVar15 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar15 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(piVar7[3] + 0xc),
                               **(undefined4 **)(piVar7[3] + 8)), iVar15 == 0)) {
    piVar12 = (int *)0x1;
  }
  else {
    piVar12 = (int *)0x1;
    pbVar6 = (byte *)0x12;
    do {
      pbVar6 = pbVar6 + 1;
      piVar12 = (int *)((int)piVar12 * 0x107 + (uint)*pbVar6);
    } while ((byte *)(iVar15 + 0x12) != pbVar6);
  }
  if (piRam2013cf00 != (int *)0x0) {
    uVar16 = (int)piRam2013cf00 - 1;
    if (((uint)piRam2013cf00 & uVar16) == 0) {
      piVar13 = (int *)(uVar16 & (uint)piVar12);
    }
    else {
      piVar13 = piVar12;
      if (piRam2013cf00 <= piVar12) {
        piVar13 = (int *)((int)piVar12 - (int)piRam2013cf00 * ((uint)piVar12 / (uint)piRam2013cf00))
        ;
      }
    }
    if (((int *)piRam2013cefc[(int)piVar13] != (int *)0x0) &&
       (piVar17 = *(int **)piRam2013cefc[(int)piVar13], piVar17 != (int *)0x0)) {
      if (((uint)piRam2013cf00 & uVar16) == 0) {
        do {
          if ((int *)piVar17[1] == piVar12) {
            if ((int *)piVar17[2] == piVar12) {
LAB_0c81cfae:
              return (int *)piVar17[3];
            }
          }
          else if (piVar13 != (int *)(uVar16 & (uint)piVar17[1])) break;
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
      else {
        piVar5 = (int *)piVar17[1];
        if (piVar12 == piVar5) goto LAB_0c81cfa4;
        while( true ) {
          if (piRam2013cf00 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piRam2013cf00 * ((uint)piVar5 / (uint)piRam2013cf00)
                            );
          }
          if (piVar13 != piVar5) break;
          while( true ) {
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c81cf44;
            piVar5 = (int *)piVar17[1];
            if (piVar12 != piVar5) break;
LAB_0c81cfa4:
            if ((int *)piVar17[2] == piVar12) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (int *)0xb4;
}


