// FUN_0c968d18 @ 0xc968d18  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968d18(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *unaff_r5;
  int *piVar21;
  int unaff_r7;
  int *piVar22;
  int *piVar23;
  int *unaff_r11;
  int *piVar24;
  uint uVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968d18:
  piVar21 = (int *)unaff_r11[-7];
  do {
    piVar22 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar3 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar3);
      if (param_3 == (int *)0x0) {
        piVar23 = (int *)((uint)piVar21 & uVar3);
      }
      else {
        piVar23 = piVar21;
        if (unaff_r5 <= piVar21) {
          piVar23 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
        }
      }
      piVar22 = (int *)((int)piVar23 << 2);
      piVar17 = *(int **)(*unaff_r4 + (int)piVar23 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar17[1]) {
              param_3 = (int *)piVar17[2];
              if (piVar21 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar17[1] & uVar3);
              if (piVar23 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar17[1];
            if (piVar21 == param_3) {
              param_3 = (int *)piVar17[2];
              if (piVar21 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar23 != param_3) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar17 + 2;
    piVar23 = unaff_r11;
    if (piVar16 != (int *)0x0) {
      iVar9 = unaff_r11[-6];
      piVar17[2] = unaff_r11[-7];
      iVar12 = unaff_r11[-5];
      piVar17[3] = iVar9;
      piVar17[4] = iVar12;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
          iVar9 = (int)piVar17 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)param_3,0x11);
          cVar27 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar9 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar3 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)param_3;
          piVar16[5] = iVar9;
          piVar16[3] = uVar3 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar9,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar9 = unaff_r11[-3];
        iVar12 = unaff_r11[-2];
        piVar17[5] = unaff_r11[-4];
        piVar17[6] = iVar9;
        piVar17[7] = iVar12;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    piVar17[1] = (int)piVar21;
    *piVar17 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar9 = *unaff_r4;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar9 + (int)piVar22);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)piVar17;
      *piVar17 = iVar12;
      *(undefined4 *)(iVar9 + (int)piVar22) = 0x2013db04;
      if (*piVar17 != 0) {
        piVar21 = *(int **)(*piVar17 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar21 = (int *)((uint)piVar21 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar21] = (int)piVar17;
      }
    }
    else {
      piVar16 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar22 < piVar16) {
        piVar22 = piVar16;
      }
      if (piVar22 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar22 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar9 != 0) {
          piVar22 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        piVar22 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar9 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)piVar22 * 4);
        piVar23 = (int *)unaff_r4[2];
        if (piVar23 != (int *)0x0) {
          param_3 = (int *)((int)piVar22 + -1);
          piVar16 = (int *)piVar23[1];
          if (((uint)param_3 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar23;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar15[1];
                if (piVar22 <= piVar20) {
                  param_3 = (int *)((uint)piVar20 / (uint)piVar22);
                  piVar20 = (int *)((int)piVar20 - (int)piVar22 * (int)param_3);
                }
                if (piVar20 != piVar16) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar20] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar20] = (int)piVar23;
                }
                piVar24 = (int *)*piVar15;
                piVar16 = piVar20;
                piVar23 = piVar15;
                piVar15 = piVar24;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
          uVar3 = (uint)piVar16 & (uint)param_3;
          piVar22 = (int *)*piVar23;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar25 = piVar16[1] & (uint)param_3;
            if (uVar25 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar16;
                *piVar16 = **(int **)(*unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar16;
                uVar25 = uVar3;
                piVar16 = piVar23;
              }
            }
            uVar3 = uVar25;
            piVar23 = piVar16;
            piVar22 = (int *)*piVar16;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar22) {
          cVar28 = SBORROW4((int)piVar22,0x40000000);
          cVar27 = (int)(piVar22 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
          iVar9 = *unaff_r4;
          *unaff_r4 = (int)puVar18;
          if (iVar9 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar9,unaff_r4[1] << 2);
            puVar18 = (undefined4 *)*unaff_r4;
          }
          param_3 = (int *)0x0;
          unaff_r4[1] = (int)piVar22;
          *puVar18 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c969226;
          piVar23 = (int *)unaff_r4[2];
          if (piVar23 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar16 = (int *)piVar23[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar22 < unaff_r5) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar16 = piVar22;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar15 = (int *)FUN_0c14b6ec();
            if (piVar22 < piVar15) {
LAB_0c96959a:
              piVar16 = piVar15;
              if (unaff_r5 <= piVar15) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar22 == (int *)0x0) {
                iVar9 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar9 == 0) {
                  unaff_r4[1] = 0;
                  iVar9 = 0;
                }
                else {
                  FUN_0c688864(iVar9,unaff_r4[1] << 2);
                  iVar9 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                piVar22 = (int *)((int)piVar21 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar16,0x40000000);
            cVar27 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar15) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
              piVar15 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar22 < piVar15) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar15 <= piVar22) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar9 = *unaff_r4;
          piVar22 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar18;
          if (iVar9 == 0) {
            unaff_r4[1] = (int)piVar22;
          }
          else {
            iVar12 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar22;
            FUN_0c688864(iVar9,iVar12 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar22;
          }
          param_3 = (int *)0x0;
          *puVar18 = 0;
          if (piVar22 == (int *)0x1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar16 = (int *)piVar23[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)piVar16 * 4 - iVar9 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              param_3 = (int *)((int)piVar22 + -1);
              piVar16 = (int *)piVar23[1];
              if (((uint)param_3 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar16] = 0x2013db04;
                piVar15 = (int *)*piVar23;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar15[1];
                    if (piVar22 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar22 * ((uint)param_3 / (uint)piVar22));
                    }
                    if (param_3 != piVar16) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar23;
                    }
                    piVar20 = (int *)*piVar15;
                    piVar23 = piVar15;
                    piVar15 = piVar20;
                    piVar16 = param_3;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
              uVar3 = (uint)piVar16 & (uint)param_3;
              piVar22 = (int *)*piVar23;
              while (piVar16 = piVar22, piVar16 != (int *)0x0) {
                uVar25 = piVar16[1] & (uint)param_3;
                if (uVar25 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar25 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
                    **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar16;
                    piVar16 = piVar23;
                    uVar25 = uVar3;
                  }
                }
                uVar3 = uVar25;
                piVar23 = piVar16;
                piVar22 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar9 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        piVar22 = (int *)((int)piVar21 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar21 < unaff_r5) goto LAB_0c96931c;
      piVar22 = (int *)(((int)piVar21 - (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5)) * 4);
      puVar18 = *(undefined4 **)(iVar9 + (int)piVar22);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar18;
      *piVar17 = (int)param_3;
      *puVar18 = piVar17;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c968e44:
    if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
    unaff_r11 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    piVar21 = (int *)unaff_r11[-7];
  } while( true );
code_r0x0c96926e:
  *piVar23 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar20] = piVar15;
  piVar15 = (int *)*piVar23;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar23 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar15;
  piVar15 = (int *)*piVar23;
  goto joined_r0x0c96953a;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  piVar17 = (int *)0x0;
  piVar23 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar21 = piRam2013daec;
  puVar18 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar18;
  uVar5 = puVar18[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar21 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar17] = 0;
      piVar16 = piRam2013daf0;
      piVar17 = (int *)((int)piVar17 + 1);
    } while (piVar21 != piVar17);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar16 != (int *)0x0) {
      piVar22 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar9 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar16 + 2);
      FUN_0c15daf8(pbVar4,iVar9);
      piVar21 = (int *)(uint)*pbVar4;
      bVar26 = -1 < (int)piVar21 << 0x1f;
      if (bVar26) {
        piVar21 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar9 + 0xc);
      if (bVar26) {
        pbVar6 = (byte *)((int)piVar16 + 9);
      }
      else {
        piVar21 = (int *)piVar16[3];
        pbVar6 = (byte *)piVar16[4];
      }
      unaff_r11 = (int *)*piVar16;
      unaff_r5 = piVar21;
      if ((int *)0x3 < piVar21) {
        pbVar8 = pbVar6;
        piVar17 = piVar21;
        do {
          pbVar7 = pbVar8 + 4;
          piVar17 = (int *)((int)piVar17 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar21 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
        piVar21 = piVar17;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar21 = (int *)(((uint)*pbVar6 ^ (uint)piVar21) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar3 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
      piVar17 = (int *)(uVar3 ^ uVar3 >> 0xf);
      piVar16[1] = (int)piVar17;
      piVar21 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar3 = (int)piRam2013daec - 1;
        uVar25 = (uint)piRam2013daec & uVar3;
        *(uint *)(unaff_r7 + 0x14) = uVar3;
        piVar15 = piRam2013dae8;
        if (uVar25 == 0) {
          piVar20 = (int *)(uVar3 & (uint)piVar17);
        }
        else {
          piVar20 = piVar17;
          if (piVar21 <= piVar17) {
            piVar20 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar20] != (undefined4 *)0x0) &&
           (unaff_r5 = *(int **)piRam2013dae8[(int)piVar20], unaff_r5 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r11;
          *(uint *)(unaff_r7 + 8) = uVar3;
          *(int **)(unaff_r7 + 0xc) = piVar16;
          *(uint *)(unaff_r7 + 0x18) = uVar25;
          *(int **)(unaff_r7 + 4) = piVar15;
          do {
            piVar15 = (int *)unaff_r5[1];
            if (piVar17 != piVar15) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar20 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar15 = (int *)unaff_r5[1];
                } while (piVar17 != piVar15);
              }
              else {
                do {
                  if (piVar21 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21))
                    ;
                  }
                  if ((piVar20 != piVar15) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar15 = (int *)unaff_r5[1];
                } while (piVar17 != piVar15);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar3 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar3 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar9 = (int)piVar16 + 9;
LAB_0c96989a:
              if (uVar3 != 0) {
                pcVar11 = (char *)(iVar9 + -1);
                piVar15 = unaff_r5 + 2;
                while( true ) {
                  piVar15 = (int *)((int)piVar15 + 1);
                  pcVar11 = pcVar11 + 1;
                  if (*(char *)piVar15 != *pcVar11) break;
                  if ((int)unaff_r5 + (uVar3 - (int)piVar15) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r11 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar3 = unaff_r5[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar16[3] == uVar3) {
                iVar9 = piVar16[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar12 = unaff_r5[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar3 == *pbVar4 >> 1) {
              iVar12 = unaff_r5[4];
              iVar9 = (int)piVar16 + 9;
FUN_0c968ac0:
              iVar9 = FUN_0c130b48(iVar12,iVar9);
              if (iVar9 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
          uVar3 = *(uint *)(unaff_r7 + 8);
          uVar25 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 4);
          piVar16 = *(int **)(unaff_r7 + 0xc);
          unaff_r11 = *(int **)(unaff_r7 + 0x10);
        }
        fVar29 = (float)(uRam2013daf4 + 1);
        fVar30 = (float)piVar21 * fRam2013daf8;
        if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
LAB_0c968c36:
          if (uVar25 == 0) goto LAB_0c969ae0;
          if (piVar21 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
          }
          piVar15 = (int *)piVar15[(int)piVar17];
          if (piVar15 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar16 = *piVar15;
          *piVar15 = (int)piVar16;
        }
        else {
          unaff_r4 = (int *)((int)piVar21 * 2);
          if (piVar21 < (int *)0x3) goto LAB_0c969cca;
          fVar29 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
          param_3 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < param_3) {
            unaff_r4 = param_3;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          unaff_r5 = unaff_r4;
          if (((int *)0x2 < piVar21) &&
             (param_3 = (int *)((int)piVar21 + -1), ((uint)param_3 & (uint)piVar21) == 0)) {
            if ((int *)0x1 < piVar17) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar17) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            param_3 = piVar17;
            if (piVar17 <= unaff_r4) goto LAB_0c969aac;
            unaff_r5 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar16;
            piVar15 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar17 = piRam2013daec;
            piVar21 = piRam2013dae8;
            piVar16 = *(int **)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar15;
            if (bVar26) {
              *(int **)(unaff_r7 + 0x18) = piVar16;
              FUN_0c688864(piVar21,(int)piVar17 << 2);
              piVar16 = *(int **)(unaff_r7 + 0x18);
            }
            uVar3 = 0;
            piRam2013daec = unaff_r5;
            *piRam2013dae8 = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar17 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar15 = piRam2013daf0;
                piRam2013dae8[(uint)piVar17 & uVar3] = 0x2013daf0;
                uVar25 = (uint)piVar17 & uVar3;
                piVar21 = (int *)*piVar15;
                while (piVar17 = piVar21, piVar21 = piRam2013daec, piVar17 != (int *)0x0) {
                  uVar19 = piVar17[1] & uVar3;
                  if (uVar19 != uVar25) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar17;
                      *piVar17 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar17;
                      piVar17 = piVar15;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  piVar15 = piVar17;
                  piVar21 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar9) = 0;
                piVar15 = piRam2013daf0;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r5 * 4 - iVar9 != 0);
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar3 = (int)unaff_r5 - 1;
                piVar17 = (int *)piRam2013daf0[1];
                if ((uVar3 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
                if (unaff_r5 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5))
                  ;
                }
                piRam2013dae8[(int)piVar17] = 0x2013daf0;
                piVar20 = (int *)*piVar15;
                piVar21 = piRam2013daec;
                while (piVar24 = piVar20, piRam2013daec = piVar21, piVar24 != (int *)0x0) {
                  piVar21 = (int *)piVar24[1];
                  if (unaff_r5 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
                  }
                  if (piVar21 != piVar17) {
                    if (piRam2013dae8[(int)piVar21] == 0) {
                      piRam2013dae8[(int)piVar21] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar24;
                      *piVar24 = *(int *)piRam2013dae8[(int)piVar21];
                      *(int **)piRam2013dae8[(int)piVar21] = piVar24;
                      piVar24 = piVar15;
                      piVar21 = piVar17;
                    }
                  }
                  piVar17 = piVar21;
                  piVar21 = piRam2013daec;
                  piVar15 = piVar24;
                  piVar20 = (int *)*piVar24;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar16;
          piVar17 = (int *)FUN_0c14b6ec(piVar17);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar17) {
LAB_0c969d7e:
            bVar26 = piVar21 <= piVar17;
            unaff_r5 = piVar17;
            piVar21 = piRam2013daec;
            if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar28 = SBORROW4((int)unaff_r5,0x40000000);
            cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
            if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar17 = piRam2013daec;
          piVar21 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar15 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar16;
            FUN_0c688864(piVar21,(int)piVar17 << 2);
            piVar16 = *(int **)(unaff_r7 + 0x18);
            piVar15 = piRam2013dae8;
          }
          piVar21 = (int *)0x0;
          uVar3 = 0xffffffff;
          piVar17 = (int *)piVar16[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar17 = (int *)((uint)piVar17 & uVar3);
          piVar15 = (int *)piVar15[(int)piVar17];
          uVar25 = 0;
          if (piVar15 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar16 = (int)piRam2013daf0;
          piRam2013daf0 = piVar16;
          piRam2013dae8[(int)piVar17] = 0x2013daf0;
          if (*piVar16 != 0) {
            piVar17 = *(int **)(*piVar16 + 4);
            if (uVar25 == 0) {
              piVar17 = (int *)((uint)piVar17 & uVar3);
            }
            else if (piVar21 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
            }
            piRam2013dae8[(int)piVar17] = (int)piVar16;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar9 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar9;
        if (unaff_r11 == (int *)0x0) {
          if (iVar9 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar16 = unaff_r11;
        if (iVar9 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar29 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar29) << 0x1f) < 0) {
        unaff_r4 = (int *)0x0;
LAB_0c969cca:
        piVar17 = (int *)((int)unaff_r4 + 1);
      }
      else {
        piVar17 = (int *)0x1;
      }
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r4 < piVar17) {
        unaff_r4 = piVar17;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar21) {
          unaff_r4 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        piVar21 = (int *)FUN_0c689664(8);
        piVar16 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = piVar21;
          goto LAB_0c968b62;
        }
        unaff_r4 = (int *)0x2;
        piRam2013dae8 = piVar21;
        *piVar21 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar9 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar9) = 0;
          piVar17 = piRam2013daf0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)unaff_r4 * 4);
        piVar21 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar3 = (int)unaff_r4 - 1;
          piVar15 = (int *)piRam2013daf0[1];
          if ((uVar3 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
            }
            piRam2013dae8[(int)piVar15] = 0x2013daf0;
            piVar20 = (int *)*piVar17;
joined_r0x0c968bc0:
            piVar21 = piRam2013daec;
            if (piVar20 != (int *)0x0) {
              do {
                piVar21 = (int *)piVar20[1];
                if (unaff_r4 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4))
                  ;
                }
                if (piVar21 != piVar15) {
                  if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar21] = (int)piVar17;
                }
                piVar24 = (int *)*piVar20;
                piVar17 = piVar20;
                piVar20 = piVar24;
                piVar15 = piVar21;
                piVar21 = piRam2013daec;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar17 = piRam2013daf0;
          piRam2013dae8[(uint)piVar15 & uVar3] = 0x2013daf0;
          uVar25 = (uint)piVar15 & uVar3;
          piVar21 = (int *)*piVar17;
          while (piVar15 = piVar21, piVar21 = piRam2013daec, piVar15 != (int *)0x0) {
            uVar19 = piVar15[1] & uVar3;
            if (uVar19 != uVar25) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar15;
                *piVar15 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar15;
                piVar15 = piVar17;
                uVar19 = uVar25;
              }
            }
            uVar25 = uVar19;
            piVar17 = piVar15;
            piVar21 = (int *)*piVar15;
          }
        }
      }
      else {
LAB_0c968b36:
        param_3 = (int *)((int)unaff_r4 + -1);
        if (((uint)param_3 & (uint)unaff_r4) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar16;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          piVar21 = piRam2013daec;
        }
        if (unaff_r4 <= piVar21) {
LAB_0c969a70:
          if (unaff_r4 < piVar21) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar28 = SBORROW4((int)unaff_r4,0x40000000);
        cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar16;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        piVar21 = (int *)FUN_0c689664((int)unaff_r4 << 2);
        piVar16 = *(int **)(unaff_r7 + 0x18);
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar17 = piRam2013dae8;
        piRam2013dae8 = piVar21;
        if (bVar26) {
LAB_0c968b62:
          piVar21 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar16;
          FUN_0c688864(piVar17,(int)piVar21 << 2);
          piVar16 = *(int **)(unaff_r7 + 0x18);
        }
        uVar3 = 0;
        piRam2013daec = unaff_r4;
        *piRam2013dae8 = 0;
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
        piVar21 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar15 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar3 = (int)piVar21 - 1;
      piVar17 = (int *)piVar16[1];
      uVar25 = (uint)piVar21 & uVar3;
      piVar15 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r11 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar6;
  piVar21 = piVar22;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar6 + 3);
  pbVar4 = *(byte **)(pbVar6 + 7);
  uVar3 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar7 = pbVar4 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar4;
  uVar19 = uVar25;
  do {
    pbVar10 = pbVar8 + 4;
    uVar19 = uVar19 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar10;
  } while (pbVar10 != pbVar7);
  uVar3 = uVar25 & 3;
  if (uVar3 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar3 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    piVar22 = piVar21;
    if (uVar3 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
    piVar22 = piVar21;
LAB_0c968ebe:
    piVar17 = piRam2013daec;
    uVar3 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar3 ^ uVar3 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar19 = (int)piRam2013daec - 1;
      uVar3 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar3;
      if (uVar3 == 0) {
        piVar21 = (int *)((uint)unaff_r4 & uVar19);
      }
      else {
        piVar21 = unaff_r4;
        if (piVar17 <= unaff_r4) {
          piVar21 = (int *)((int)unaff_r4 - (int)piVar17 * ((uint)unaff_r4 / (uint)piVar17));
        }
      }
      piVar16 = (int *)piRam2013dae8[(int)piVar21];
      *(int *)(unaff_r7 + 0x18) = (int)piVar21 << 2;
      piVar22 = piVar21;
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar15 = (int *)piVar16[1];
          if (unaff_r4 != piVar15) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar21 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c968f50;
                piVar15 = (int *)piVar16[1];
              } while (unaff_r4 != piVar15);
            }
            else {
              do {
                if (piVar17 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                }
                if ((piVar21 != piVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c968f50;
                piVar15 = (int *)piVar16[1];
              } while (unaff_r4 != piVar15);
            }
          }
          bVar1 = *(byte *)(piVar16 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar16[3] == uVar25) &&
               (iVar9 = FUN_0c130b48(piVar16[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25), iVar9 == 0
               )) {
LAB_0c969046:
              iVar9 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar15 = piVar16 + 2;
            while( true ) {
              piVar15 = (int *)((int)piVar15 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar15 != *pcVar11) break;
              if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
LAB_0c968f50:
        pbVar6 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar6;
    piVar16 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar16 + 2;
    iVar9 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar9 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        piVar22 = *(int **)(iVar9 + 3);
        uVar2 = *(undefined4 *)(iVar9 + 7);
        if (piVar22 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)piVar22 << 1);
          iVar12 = (int)piVar16 + 9;
        }
        else {
          cVar28 = SCARRY4((int)piVar22,0x11);
          cVar27 = (int)piVar22 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar9;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          iVar9 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar3 = *(uint *)(unaff_r7 + 0x14);
          piVar16[4] = iVar12;
          piVar16[2] = uVar3 | 1;
          piVar16[3] = (int)piVar22;
        }
        *(int *)(unaff_r7 + 0x14) = iVar9;
        func_0x0ca00680(iVar12,uVar2,(int)piVar22 + 1);
        iVar9 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar12 = *(int *)(iVar9 + 3);
        iVar13 = *(int *)(iVar9 + 7);
        *unaff_r5 = *(int *)(iVar9 + -1);
        piVar16[3] = iVar12;
        piVar16[4] = iVar13;
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar9 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar17 * fRam2013daf8;
    piVar16[1] = (int)unaff_r4;
    *piVar16 = 0;
    piVar21 = piVar22;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar17 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar12 = *(int *)(unaff_r7 + 0x18);
      piVar22 = piRam2013dae8;
LAB_0c968fb8:
      piVar15 = *(int **)((int)piVar22 + iVar12);
      if (piVar15 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar16 = (int)piRam2013daf0;
      piRam2013daf0 = piVar16;
      *(undefined4 *)((int)piVar22 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar16 != 0) {
        piVar22 = *(int **)(*piVar16 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
        }
        piRam2013dae8[(int)piVar22] = (int)piVar16;
      }
    }
    else {
      piVar15 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r5 < piVar15) {
        unaff_r5 = piVar15;
      }
      if (unaff_r5 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          unaff_r5 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar9;
        piVar22 = (int *)FUN_0c689664(8);
        iVar9 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar22;
        *piVar22 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar12 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
          piVar22 = piRam2013daf0;
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar3 = (int)unaff_r5 - 1;
          piVar17 = (int *)piRam2013daf0[1];
          if ((uVar3 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar17] = 0x2013daf0;
            piVar15 = (int *)*piVar22;
joined_r0x0c96910c:
            if (piVar15 != (int *)0x0) {
              do {
                piVar20 = (int *)piVar15[1];
                if (unaff_r5 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5))
                  ;
                }
                if (piVar20 != piVar17) {
                  if (piRam2013dae8[(int)piVar20] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar20] = (int)piVar22;
                }
                piVar24 = (int *)*piVar15;
                piVar22 = piVar15;
                piVar15 = piVar24;
                piVar17 = piVar20;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar22 = piRam2013daf0;
          piRam2013dae8[(uint)piVar17 & uVar3] = 0x2013daf0;
          uVar25 = (uint)piVar17 & uVar3;
          piVar17 = (int *)*piVar22;
          while (piVar15 = piVar17, piVar15 != (int *)0x0) {
            uVar19 = piVar15[1] & uVar3;
            if (uVar19 != uVar25) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar22;
              }
              else {
                *piVar22 = *piVar15;
                *piVar15 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar15;
                piVar15 = piVar22;
                uVar19 = uVar25;
              }
            }
            uVar25 = uVar19;
            piVar22 = piVar15;
            piVar17 = (int *)*piVar15;
          }
        }
      }
      else {
        param_3 = (int *)((int)unaff_r5 + -1);
        if (((uint)param_3 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar9;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar9 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar28 = SBORROW4((int)unaff_r5,0x40000000);
          cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar22 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar9 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          if (bVar26) {
LAB_0c9690ac:
            piVar22 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar9;
            FUN_0c688864(piVar17,(int)piVar22 << 2);
            iVar9 = *(int *)(unaff_r7 + 0x18);
          }
          uVar3 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar17 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar17 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar9;
              piVar21 = (int *)FUN_0c14b6ec();
              iVar9 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar21) {
LAB_0c96946e:
                piVar22 = piVar21;
                if (piVar17 <= piVar21) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar15 = piRam2013daec;
                piVar17 = piRam2013dae8;
                piVar22 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar22 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar9;
                    FUN_0c688864(piVar17,(int)piVar15 << 2);
                    iVar9 = *(int *)(unaff_r7 + 0x18);
                    piVar22 = piRam2013dae8;
                  }
                  iVar12 = (int)unaff_r4 << 2;
                  piVar17 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)piVar22,0x40000000);
              cVar27 = (int)(piVar22 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar22) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                piVar21 = (int *)(1 << ((uint)param_3 & 0xff));
                piVar22 = unaff_r5;
                if (unaff_r5 < piVar21) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar22 <= unaff_r5) goto LAB_0c9697fa;
              piVar22 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar9;
            piVar15 = (int *)FUN_0c689664((int)piVar22 * 4);
            piVar17 = piRam2013daec;
            piVar21 = piRam2013dae8;
            iVar9 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar15;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar9;
              FUN_0c688864(piVar21,(int)piVar17 << 2);
              iVar9 = *(int *)(unaff_r7 + 0x18);
            }
            uVar3 = 0;
            piRam2013daec = piVar22;
            *piRam2013dae8 = 0;
            piVar21 = piVar22;
            if (piVar22 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar17 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar12 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
                piVar15 = piRam2013daf0;
                iVar12 = iVar12 + 4;
              } while ((int)piVar22 * 4 != iVar12);
              if (piRam2013daf0 != (int *)0x0) {
                uVar3 = (int)piVar22 - 1;
                piVar17 = (int *)piRam2013daf0[1];
                if ((uVar3 & (uint)piVar22) != 0) {
                  if (piVar22 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22))
                    ;
                  }
                  piRam2013dae8[(int)piVar17] = 0x2013daf0;
                  piVar20 = (int *)*piVar15;
joined_r0x0c96940e:
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar20[1];
                      if (piVar22 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                      }
                      if (piVar24 != piVar17) {
                        if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar24] = (int)piVar15;
                      }
                      piVar14 = (int *)*piVar20;
                      piVar15 = piVar20;
                      piVar20 = piVar14;
                      piVar17 = piVar24;
                      if (piVar14 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar22 = piRam2013daf0;
                piRam2013dae8[(uint)piVar17 & uVar3] = 0x2013daf0;
                uVar25 = (uint)piVar17 & uVar3;
                piVar17 = (int *)*piVar22;
                while (piVar15 = piVar17, piVar15 != (int *)0x0) {
                  uVar19 = piVar15[1] & uVar3;
                  if (uVar19 != uVar25) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar15;
                      *piVar15 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar15;
                      piVar15 = piVar22;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  piVar22 = piVar15;
                  piVar17 = (int *)*piVar15;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar17 = piRam2013daec;
      piVar22 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar12 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar12 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar12 * 4;
      piVar15 = (int *)piVar22[iVar12];
      if (piVar15 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar16 = *piVar15;
      *piVar15 = (int)piVar16;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar12;
    pbVar6 = (byte *)(iVar9 + 0x10);
    piVar22 = piVar21;
    if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar6;
    if ((int)((uint)*(byte *)(iVar9 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar4;
    uVar3 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar19 = uVar3;
    pbVar7 = pbVar4;
    uVar25 = uVar3;
    if (uVar3 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar17 = *piVar20;
  *piVar20 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar20;
  piVar20 = (int *)*piVar17;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar15 = *piVar20;
  *piVar20 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar20;
  piVar20 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar22 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar20];
  *(int **)piRam2013dae8[(int)piVar20] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c96910c;
  while( true ) {
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar21;
    if (piVar21 == (int *)0x0) break;
LAB_0c9688e4:
    piVar21 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) {
      FUN_0c688864(piVar23,0x24);
      piVar23 = piVar21;
      if (piVar21 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c968d10:
  param_3 = (int *)(unaff_r7 + 0x138);
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r11 = (int *)(*(int *)(unaff_r7 + 0x1c) + 0x1c);
  goto code_r0x0c968d18;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar3 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r11 = (int *)*unaff_r4;
  uVar3 = (uint)piVar17 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar21 < (int *)((int)piVar16 + 1)) {
    piVar21 = (int *)((int)piVar16 + 1);
  }
  uVar3 = (int)piVar21 - 1U & (uint)piVar21;
joined_r0x0c9698f4:
  if (uVar3 != 0) {
LAB_0c969d32:
    piVar21 = (int *)FUN_0c14b6ec(piVar21);
    piVar17 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar21,0x40000000);
  cVar27 = (int)(piVar21 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
  iVar9 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar9 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar9,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar21;
  *puVar18 = 0;
  if (piVar21 == (int *)0x1) {
    piVar17 = (int *)unaff_r4[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
    uVar3 = 0;
    piVar16 = (int *)piVar17[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while (iVar9 != (int)piVar21 * 4);
  piVar17 = (int *)unaff_r4[2];
  if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
  uVar3 = (int)piVar21 - 1;
  piVar16 = (int *)piVar17[1];
  if ((uVar3 & (uint)piVar21) != 0) {
    if (piVar21 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar21 * ((uint)piVar16 / (uint)piVar21));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar17;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar20 = piVar15;
        piVar24 = (int *)piVar20[1];
        if (piVar21 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
        }
        if (piVar24 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar24 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar24 * 4) = piVar17;
        }
        piVar15 = (int *)*piVar20;
        piVar16 = piVar24;
        piVar17 = piVar20;
        if ((int *)*piVar20 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar3) * 4) = 0x2013db04;
  uVar25 = (uint)piVar16 & uVar3;
  piVar21 = (int *)*piVar17;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    uVar19 = piVar16[1] & uVar3;
    if (uVar19 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar16;
        piVar16 = piVar17;
        uVar19 = uVar25;
      }
    }
    uVar25 = uVar19;
    piVar17 = piVar16;
    piVar21 = (int *)*piVar16;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar17 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar24 * 4) = piVar20;
  piVar15 = (int *)*piVar17;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar21;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar9 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar21;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r11 + 2);
  piVar21 = (int *)*unaff_r11;
  while( true ) {
    piVar17 = piVar21;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[4],unaff_r11[2] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x18);
    }
    else {
      FUN_0c688864(unaff_r11,0x18);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 2);
    piVar21 = (int *)*piVar17;
    unaff_r11 = piVar17;
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if ((int)param_3 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar9 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)unaff_r5,0x11);
      cVar27 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar21 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar17 = extraout_r1;
            piVar21 = unaff_r11;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
              piVar16 = (int *)*param_3;
              while (piVar15 = piVar16, piVar15 != (int *)0x0) {
                piVar20 = (int *)piVar15[1];
                if (piVar21 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar21 * ((uint)piVar20 / (uint)piVar21));
                }
                if (piVar20 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar20 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar20 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar15;
                    piVar20 = piVar17;
                    piVar15 = param_3;
                  }
                }
                piVar17 = piVar20;
                param_3 = piVar15;
                piVar16 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar17 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar17 + -1);
              piVar21 = (int *)piVar23[1];
              unaff_r11 = (int *)*unaff_r4;
              uVar3 = (uint)piVar17 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar3 == 0) goto LAB_0c969c00;
              if (piVar17 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar17 * ((uint)piVar21 / (uint)piVar17));
              }
              puVar18 = (undefined4 *)unaff_r11[(int)piVar21];
              param_3 = piVar16;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *piVar23 = unaff_r4[2];
                unaff_r4[2] = (int)piVar23;
                *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
                if (*piVar23 != 0) {
                  piVar21 = *(int **)(*piVar23 + 4);
                  if (uVar3 == 0) {
                    piVar21 = (int *)((uint)piVar21 & (uint)param_3);
                  }
                  else if (piVar17 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar17 * ((uint)piVar21 / (uint)piVar17))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar21] = (int)piVar23;
                }
              }
              else {
                param_3 = (int *)*puVar18;
                *piVar23 = (int)param_3;
                *puVar18 = piVar23;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar15 = piVar22;
LAB_0c9688d6:
              piVar23 = unaff_r5;
              piVar22 = piVar15;
              if (piVar23 == (int *)0x0) goto LAB_0c968900;
              piVar22 = piVar15 + 7;
              if (piVar22 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar20 = piVar23 + 2;
              piVar23[2] = *piVar15;
              piVar23[3] = piVar15[1];
              piVar23[4] = piVar15[2];
              *(int **)(unaff_r7 + 0x1c) = piVar22;
              FUN_0c15daf8(piVar23 + 5,piVar15 + 3);
              piVar21 = (int *)*piVar20;
              *(char *)(piVar23 + 8) = (char)piVar15[6];
              unaff_r5 = (int *)*piVar23;
              piVar23[1] = (int)piVar21;
              piVar17 = (int *)unaff_r4[1];
              if (piVar17 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar21 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar9 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar9 != 0) {
                    piVar21 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar21 = (int *)0x2;
                  *puVar18 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar21 == (int *)0x0) {
                  piVar21 = (int *)0x1;
                }
                uVar3 = (int)piVar21 - 1U & (uint)piVar21;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar17 + -1);
              uVar3 = (uint)piVar17 & (uint)piVar16;
              if (uVar3 == 0) {
                unaff_r11 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar21 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r11[(int)piVar24];
              }
              else {
                piVar24 = piVar21;
                if (piVar17 <= piVar21) {
                  piVar24 = (int *)((int)piVar21 - (int)piVar17 * ((uint)piVar21 / (uint)piVar17));
                }
                unaff_r11 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)unaff_r11[(int)piVar24];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar14 = (int *)*puVar18, piVar14 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar17 * fVar29;
                param_3 = piVar16;
                if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              piVar15 = piVar22;
              if (uVar3 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar3;
LAB_0c9688c8:
                param_3 = (int *)piVar14[1];
                if (piVar21 != param_3) {
                  if (piVar17 <= param_3) {
                    unaff_r11 = (int *)((uint)param_3 / (uint)piVar17);
                    param_3 = (int *)((int)param_3 - (int)piVar17 * (int)unaff_r11);
                  }
                  if (piVar24 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar14[2];
                if ((int *)*piVar20 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar21 != (int *)piVar14[1]) {
                  param_3 = (int *)((uint)piVar16 & (uint)piVar14[1]);
                  if (piVar24 == param_3) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar20;
                unaff_r11 = (int *)0x0;
                if ((int *)piVar14[2] == param_3) goto LAB_0c9688d6;
                piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
              } while (piVar14 != (int *)0x0);
              unaff_r11 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar17 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar17 * 2);
              if (piVar17 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar3 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar21 = piVar16;
              if (piVar16 < piVar15) {
                piVar21 = piVar15;
              }
              if (piVar21 == (int *)0x1) {
                piVar21 = (int *)0x2;
              }
              else {
                if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar17 < piVar21) goto LAB_0c9698f8;
                if (piVar17 <= piVar21) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar21 < piVar16) {
LAB_0c969e64:
                  piVar21 = piVar16;
                  if (piVar17 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar21,0x40000000);
                  cVar27 = (int)(piVar21 + -0x10000000) < 0;
                  unaff_r11 = piVar21;
                  if (piVar21 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar21 != (int *)0x0) goto LAB_0c969e6a;
                iVar9 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar9 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r11 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar9,unaff_r4[1] << 2);
                  unaff_r11 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar21 = (int *)piVar23[1];
LAB_0c969c00:
                piVar21 = (int *)((uint)piVar21 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r11[(int)piVar21];
                uVar3 = 0;
                param_3 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar21 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar21) goto LAB_0c969bd0;
              piVar21 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
              iVar9 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar9 == 0) {
                unaff_r4[1] = (int)piVar21;
              }
              else {
                FUN_0c688864(iVar9,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar21;
              }
              uVar3 = 0;
              *puVar18 = 0;
              if (piVar21 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar17 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar9 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)piVar21 * 4 != iVar9);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar3 = (int)piVar21 - 1;
              piVar17 = (int *)param_3[1];
              if ((uVar3 & (uint)piVar21) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar3) * 4) = 0x2013db04;
                uVar25 = (uint)piVar17 & uVar3;
                piVar21 = (int *)*param_3;
                while (piVar17 = piVar21, piVar17 != (int *)0x0) {
                  uVar19 = piVar17[1] & uVar3;
                  if (uVar19 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar17;
                      *piVar17 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar17;
                      piVar17 = param_3;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  param_3 = piVar17;
                  piVar21 = (int *)*piVar17;
                }
                goto LAB_0c9699b0;
              }
              if (piVar21 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
              }
            } while( true );
          }
          piVar21 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar12 = *piVar21;
        *(int *)((int)register0x00000054 + 0x14) = piVar21[4];
        iVar9 = piVar21[3];
        piVar21[4] = 0x3f800000;
        *piVar21 = 0;
        uVar3 = piVar21[1];
        piVar22 = (int *)piVar21[2];
        piVar21[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar12;
        *(uint *)((int)register0x00000054 + 8) = uVar3;
        piVar21[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar21[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar9;
        if (iVar9 != 0) {
          uVar25 = piVar22[1];
          if ((uVar3 & uVar3 - 1) == 0) {
            uVar25 = uVar25 & uVar3 - 1;
          }
          else if (uVar3 <= uVar25) {
            uVar25 = uVar25 - uVar3 * (uVar25 / uVar3);
          }
          *(undefined1 **)(iVar12 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar21[3] != 0) {
            uVar3 = piVar21[1];
            uVar25 = *(uint *)(piVar21[2] + 4);
            if ((uVar3 & uVar3 - 1) == 0) {
              uVar25 = uVar25 & uVar3 - 1;
            }
            else if (uVar3 <= uVar25) {
              uVar25 = uVar25 - uVar3 * (uVar25 / uVar3);
            }
            *(int **)(*piVar21 + uVar25 * 4) = piVar21 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar21 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar9 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar9;
    }
    func_0x0ca00680(iVar9,uVar2,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


