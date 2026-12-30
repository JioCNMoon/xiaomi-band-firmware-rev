// FUN_0c968d30 @ 0xc968d30  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968d30(uint param_1,int *param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  int *unaff_r4;
  int *piVar21;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *piVar22;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar23;
  uint uVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar7;
  
code_r0x0c968d30:
  piVar22 = (int *)((int)param_2 << 2);
  piVar17 = *(int **)(param_4 + (int)param_2 * 4);
  if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
    if (param_3 == (int *)0x0) {
      do {
        if (unaff_r6 == (int *)piVar17[1]) {
          param_3 = (int *)piVar17[2];
          if (unaff_r6 == param_3) {
            bVar26 = unaff_r10 != (int *)(unaff_r7 + 0x138);
            unaff_r10 = unaff_r11 + 7;
            if (bVar26) goto LAB_0c968d74;
            goto LAB_0c96890c;
          }
        }
        else {
          param_3 = (int *)((uint)piVar17[1] & param_1);
          if (param_2 != param_3) break;
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
    else {
      do {
        param_3 = (int *)piVar17[1];
        if (unaff_r6 == param_3) {
          param_3 = (int *)piVar17[2];
          if (unaff_r6 == param_3) {
            bVar26 = unaff_r10 == (int *)(unaff_r7 + 0x138);
            unaff_r10 = unaff_r11 + 7;
            if (bVar26) goto LAB_0c96890c;
            goto LAB_0c968d74;
          }
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (param_2 != param_3) break;
        }
        piVar17 = (int *)*piVar17;
      } while (piVar17 != (int *)0x0);
    }
  }
LAB_0c968d82:
  do {
    piVar17 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar17 + 2;
    if (piVar14 != (int *)0x0) {
      iVar8 = unaff_r11[-6];
      piVar17[2] = unaff_r11[-7];
      iVar11 = unaff_r11[-5];
      piVar17[3] = iVar8;
      piVar17[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)param_3 << 1);
          iVar8 = (int)piVar17 + 0x15;
        }
        else {
          cVar27 = SCARRY4((int)param_3,0x11);
          cVar25 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)param_3;
          piVar14[5] = iVar8;
          piVar14[3] = uVar20 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar8 = unaff_r11[-3];
        iVar11 = unaff_r11[-2];
        piVar17[5] = unaff_r11[-4];
        piVar17[6] = iVar8;
        piVar17[7] = iVar11;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar28 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar29 = (float)unaff_r5 * fVar28;
    piVar17[1] = (int)unaff_r6;
    *piVar17 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar8 = *unaff_r4;
LAB_0c968dfa:
      puVar18 = *(undefined4 **)(iVar8 + (int)piVar22);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar18;
      *piVar17 = (int)param_3;
      *puVar18 = piVar17;
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar22 < piVar14) {
        piVar22 = piVar14;
      }
      if (piVar22 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar22 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar8 != 0) {
          piVar22 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar18 = 0;
        piVar22 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar8 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)piVar22 * 4);
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          param_3 = (int *)((int)piVar22 + -1);
          piVar16 = (int *)piVar14[1];
          if (((uint)param_3 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar14;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar21 = (int *)piVar15[1];
                if (piVar22 <= piVar21) {
                  param_3 = (int *)((uint)piVar21 / (uint)piVar22);
                  piVar21 = (int *)((int)piVar21 - (int)piVar22 * (int)param_3);
                }
                if (piVar21 != piVar16) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar21] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar21] = (int)piVar14;
                }
                piVar23 = (int *)*piVar15;
                piVar16 = piVar21;
                piVar14 = piVar15;
                piVar15 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
          uVar20 = (uint)piVar16 & (uint)param_3;
          piVar22 = (int *)*piVar14;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar24 = piVar16[1] & (uint)param_3;
            if (uVar24 != uVar20) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar16;
                *piVar16 = **(int **)(*unaff_r4 + uVar24 * 4);
                **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar16;
                uVar24 = uVar20;
                piVar16 = piVar14;
              }
            }
            uVar20 = uVar24;
            piVar14 = piVar16;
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
          cVar27 = SBORROW4((int)piVar22,0x40000000);
          cVar25 = (int)(piVar22 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
          iVar8 = *unaff_r4;
          *unaff_r4 = (int)puVar18;
          if (iVar8 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar8,unaff_r4[1] << 2);
            puVar18 = (undefined4 *)*unaff_r4;
          }
          param_3 = (int *)0x0;
          unaff_r4[1] = (int)piVar22;
          *puVar18 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c969226;
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar16 = (int *)piVar14[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar22 < unaff_r5) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar14 = piVar22;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar22 < piVar16) {
LAB_0c96959a:
              piVar14 = piVar16;
              if (unaff_r5 <= piVar16) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar22 == (int *)0x0) {
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  iVar8 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                piVar22 = (int *)((int)unaff_r6 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar14,0x40000000);
            cVar25 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar16) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
              piVar16 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar22 < piVar16) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar16 <= piVar22) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar18 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar8 = *unaff_r4;
          piVar22 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar18;
          if (iVar8 == 0) {
            unaff_r4[1] = (int)piVar22;
          }
          else {
            iVar11 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar22;
            FUN_0c688864(iVar8,iVar11 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x1c);
            puVar18 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar22;
          }
          param_3 = (int *)0x0;
          *puVar18 = 0;
          if (piVar22 == (int *)0x1) {
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              piVar16 = (int *)piVar14[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar14 * 4 - iVar8 != 0);
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              param_3 = (int *)((int)piVar22 + -1);
              piVar16 = (int *)piVar14[1];
              if (((uint)param_3 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar16] = 0x2013db04;
                piVar15 = (int *)*piVar14;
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
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar14;
                    }
                    piVar21 = (int *)*piVar15;
                    piVar14 = piVar15;
                    piVar15 = piVar21;
                    piVar16 = param_3;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
              uVar20 = (uint)piVar16 & (uint)param_3;
              piVar22 = (int *)*piVar14;
              while (piVar16 = piVar22, piVar16 != (int *)0x0) {
                uVar24 = piVar16[1] & (uint)param_3;
                if (uVar24 != uVar20) {
                  if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar24 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                    **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar16;
                    piVar16 = piVar14;
                    uVar24 = uVar20;
                  }
                }
                uVar20 = uVar24;
                piVar14 = piVar16;
                piVar22 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar8 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        piVar22 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c968dfa;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c96931c;
      piVar22 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar18 = *(undefined4 **)(iVar8 + (int)piVar22);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar17;
      *piVar17 = iVar11;
      *(undefined4 *)(iVar8 + (int)piVar22) = 0x2013db04;
      if (*piVar17 != 0) {
        piVar14 = *(int **)(*piVar17 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar14] = (int)piVar17;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar26 = unaff_r10 == (int *)(unaff_r7 + 0x138);
    unaff_r10 = unaff_r11 + 7;
    if (bVar26) {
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
      piVar14 = (int *)0x0;
      unaff_r11 = (int *)0x2013dae8;
      *(undefined4 *)(unaff_r7 + 0x8c) = 8;
      piVar17 = piRam2013daec;
      puVar18 = _FUN_0c968bc8;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
      *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
      *(undefined1 *)(unaff_r7 + 0xa8) = 1;
      uVar2 = *puVar18;
      uVar4 = puVar18[1];
      *(undefined1 *)(unaff_r7 + 0x91) = 0;
      *(undefined1 *)(unaff_r7 + 0x98) = 0;
      *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
      *(undefined4 *)(unaff_r7 + 0xa1) = uVar4;
      *(undefined1 *)(unaff_r7 + 0xa5) = 0;
      if (piVar17 != (int *)0x0) {
        do {
          piRam2013dae8[(int)piVar14] = 0;
          piVar16 = piRam2013daf0;
          piVar14 = (int *)((int)piVar14 + 1);
        } while (piVar17 != piVar14);
        piRam2013daf0 = (int *)0x0;
        uRam2013daf4 = 0;
        if (piVar16 != (int *)0x0) {
          piVar22 = (int *)0x5bd1e995;
          *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          pbVar3 = (byte *)(piVar16 + 2);
          FUN_0c15daf8(pbVar3,iVar8);
          piVar17 = (int *)(uint)*pbVar3;
          bVar26 = -1 < (int)piVar17 << 0x1f;
          if (bVar26) {
            piVar17 = (int *)(uint)(*pbVar3 >> 1);
          }
          *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar8 + 0xc);
          if (bVar26) {
            pbVar5 = (byte *)((int)piVar16 + 9);
          }
          else {
            piVar17 = (int *)piVar16[3];
            pbVar5 = (byte *)piVar16[4];
          }
          unaff_r10 = (int *)*piVar16;
          unaff_r5 = piVar17;
          if ((int *)0x3 < piVar17) {
            pbVar7 = pbVar5;
            piVar14 = piVar17;
            do {
              pbVar6 = pbVar7 + 4;
              piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                               (*(int *)pbVar7 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar7 = pbVar6;
            } while (pbVar6 != pbVar5 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
            unaff_r5 = (int *)((uint)piVar17 & 3);
            pbVar5 = pbVar5 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
            piVar17 = piVar14;
          }
          if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
            piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar5[1] << 8);
LAB_0c968a1e:
            piVar17 = (int *)(((uint)*pbVar5 ^ (uint)piVar17) * 0x5bd1e995);
          }
          else {
            if (unaff_r5 == (int *)0x3) {
              piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar5[2] << 0x10);
              goto LAB_0c969a64;
            }
            if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
          }
          uVar20 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
          piVar14 = (int *)(uVar20 ^ uVar20 >> 0xf);
          piVar16[1] = (int)piVar14;
          piVar17 = piRam2013daec;
          if (piRam2013daec == (int *)0x0) {
            fVar29 = (float)(uRam2013daf4 + 1);
            if ((int)((uint)(fRam2013daf8 * 0.0 < fVar29) << 0x1f) < 0) {
              unaff_r4 = (int *)0x0;
LAB_0c969cca:
              piVar14 = (int *)((int)unaff_r4 + 1);
            }
            else {
              piVar14 = (int *)0x1;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
            unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (unaff_r4 < piVar14) {
              unaff_r4 = piVar14;
            }
            if (unaff_r4 == (int *)0x1) {
              if ((int *)0x1 < piVar17) {
                unaff_r4 = (int *)0x2;
                param_3 = (int *)0x1;
                goto LAB_0c969a70;
              }
              *(int **)(unaff_r7 + 0x18) = piVar16;
              piVar17 = (int *)FUN_0c689664(8);
              piVar16 = *(int **)(unaff_r7 + 0x18);
              if (piRam2013dae8 != (int *)0x0) {
                unaff_r4 = (int *)0x2;
                piVar14 = piRam2013dae8;
                piRam2013dae8 = piVar17;
                goto LAB_0c968b62;
              }
              unaff_r4 = (int *)0x2;
              piRam2013dae8 = piVar17;
              *piVar17 = 0;
              piRam2013daec = (int *)0x2;
LAB_0c968b82:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar8) = 0;
                piVar14 = piRam2013daf0;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)unaff_r4 * 4);
              piVar17 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar20 = (int)unaff_r4 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar20 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
                  }
                  piRam2013dae8[(int)piVar15] = 0x2013daf0;
                  piVar21 = (int *)*piVar14;
joined_r0x0c968bc0:
                  piVar17 = piRam2013daec;
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar17 = (int *)piVar21[1];
                      if (unaff_r4 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
                      }
                      if (piVar17 != piVar15) {
                        if (piRam2013dae8[(int)piVar17] != 0) goto code_r0x0c968bea;
                        piRam2013dae8[(int)piVar17] = (int)piVar14;
                      }
                      piVar23 = (int *)*piVar21;
                      piVar14 = piVar21;
                      piVar21 = piVar23;
                      piVar15 = piVar17;
                      piVar17 = piRam2013daec;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c968c2a;
                }
LAB_0c969f28:
                piVar14 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar20] = 0x2013daf0;
                uVar24 = (uint)piVar15 & uVar20;
                piVar17 = (int *)*piVar14;
                while (piVar15 = piVar17, piVar17 = piRam2013daec, piVar15 != (int *)0x0) {
                  uVar19 = piVar15[1] & uVar20;
                  if (uVar19 != uVar24) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar15;
                      *piVar15 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar15;
                      piVar15 = piVar14;
                      uVar19 = uVar24;
                    }
                  }
                  uVar24 = uVar19;
                  piVar14 = piVar15;
                  piVar17 = (int *)*piVar15;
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
                piVar17 = piRam2013daec;
              }
              if (piVar17 < unaff_r4) {
                cVar27 = SBORROW4((int)unaff_r4,0x40000000);
                cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
                *(int **)(unaff_r7 + 0x18) = piVar16;
                if (unaff_r4 < (int *)0x40000000) {
                  piVar17 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                  piVar16 = *(int **)(unaff_r7 + 0x18);
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar14 = piRam2013dae8;
                  piRam2013dae8 = piVar17;
                  if (bVar26) {
LAB_0c968b62:
                    piVar17 = piRam2013daec;
                    *(int **)(unaff_r7 + 0x18) = piVar16;
                    FUN_0c688864(piVar14,(int)piVar17 << 2);
                    piVar16 = *(int **)(unaff_r7 + 0x18);
                  }
                  uVar20 = 0;
                  piRam2013daec = unaff_r4;
                  *piRam2013dae8 = 0;
                  if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
                  piVar17 = piRam2013daec;
                  if (piRam2013daf0 != (int *)0x0) {
                    piVar15 = (int *)piRam2013daf0[1];
                    goto LAB_0c969f28;
                  }
                  goto LAB_0c968c2a;
                }
                goto LAB_0c96a406;
              }
LAB_0c969a70:
              if (unaff_r4 < piVar17) goto LAB_0c969a76;
            }
LAB_0c968c2a:
            uVar20 = (int)piVar17 - 1;
            piVar14 = (int *)piVar16[1];
            uVar24 = (uint)piVar17 & uVar20;
            piVar15 = piRam2013dae8;
            goto LAB_0c968c36;
          }
          uVar20 = (int)piRam2013daec - 1;
          uVar24 = (uint)piRam2013daec & uVar20;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          piVar15 = piRam2013dae8;
          if (uVar24 == 0) {
            piVar21 = (int *)(uVar20 & (uint)piVar14);
          }
          else {
            piVar21 = piVar14;
            if (piVar17 <= piVar14) {
              piVar21 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
            }
          }
          if (((undefined4 *)piRam2013dae8[(int)piVar21] != (undefined4 *)0x0) &&
             (unaff_r5 = *(int **)piRam2013dae8[(int)piVar21], unaff_r5 != (int *)0x0)) {
            *(int **)(unaff_r7 + 0x10) = unaff_r10;
            *(uint *)(unaff_r7 + 8) = uVar20;
            *(int **)(unaff_r7 + 0xc) = piVar16;
            *(uint *)(unaff_r7 + 0x18) = uVar24;
            *(int **)(unaff_r7 + 4) = piVar15;
            do {
              piVar15 = (int *)unaff_r5[1];
              if (piVar14 != piVar15) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((piVar21 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                       (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                    piVar15 = (int *)unaff_r5[1];
                  } while (piVar14 != piVar15);
                }
                else {
                  do {
                    if (piVar17 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                    }
                    if ((piVar21 != piVar15) ||
                       (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                    piVar15 = (int *)unaff_r5[1];
                  } while (piVar14 != piVar15);
                }
              }
              bVar1 = *(byte *)(unaff_r5 + 2);
              if ((bVar1 & 1) == 0) {
                uVar20 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
                if (uVar20 != *pbVar3 >> 1) goto LAB_0c968aca;
                iVar8 = (int)piVar16 + 9;
LAB_0c96989a:
                if (uVar20 != 0) {
                  pcVar10 = (char *)(iVar8 + -1);
                  piVar15 = unaff_r5 + 2;
                  while( true ) {
                    piVar15 = (int *)((int)piVar15 + 1);
                    pcVar10 = pcVar10 + 1;
                    if (*(char *)piVar15 != *pcVar10) break;
                    if ((int)unaff_r5 + (uVar20 - (int)piVar15) + 8 == 0) goto LAB_0c9698bc;
                  }
                  goto LAB_0c968aca;
                }
LAB_0c9698bc:
                unaff_r10 = *(int **)(unaff_r7 + 0x10);
                goto LAB_0c968c64;
              }
              uVar20 = unaff_r5[3];
              if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
                if (piVar16[3] == uVar20) {
                  iVar8 = piVar16[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                  iVar11 = unaff_r5[4];
                  goto FUN_0c968ac0;
                }
              }
              else if (uVar20 == *pbVar3 >> 1) {
                iVar11 = unaff_r5[4];
                iVar8 = (int)piVar16 + 9;
FUN_0c968ac0:
                iVar8 = FUN_0c130b48(iVar11,iVar8);
                if (iVar8 == 0) goto LAB_0c9698bc;
              }
LAB_0c968aca:
              unaff_r5 = (int *)*unaff_r5;
            } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
            uVar20 = *(uint *)(unaff_r7 + 8);
            uVar24 = *(uint *)(unaff_r7 + 0x18);
            piVar15 = *(int **)(unaff_r7 + 4);
            piVar16 = *(int **)(unaff_r7 + 0xc);
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
          }
          fVar29 = (float)(uRam2013daf4 + 1);
          fVar28 = (float)piVar17 * fRam2013daf8;
          if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c968c36:
            if (uVar24 == 0) goto LAB_0c969ae0;
            if (piVar17 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
            }
            piVar15 = (int *)piVar15[(int)piVar14];
            if (piVar15 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
            *piVar16 = (int)piRam2013daf0;
            piRam2013daf0 = piVar16;
            piRam2013dae8[(int)piVar14] = 0x2013daf0;
            if (*piVar16 != 0) {
              piVar14 = *(int **)(*piVar16 + 4);
              if (uVar24 == 0) {
                piVar14 = (int *)((uint)piVar14 & uVar20);
              }
              else if (piVar17 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
              }
              piRam2013dae8[(int)piVar14] = (int)piVar16;
            }
          }
          else {
            unaff_r4 = (int *)((int)piVar17 * 2);
            if (piVar17 < (int *)0x3) goto LAB_0c969cca;
            fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
            param_3 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar17) != 0) {
              unaff_r4 = (int *)((int)unaff_r4 + 1);
            }
            if (unaff_r4 < param_3) {
              unaff_r4 = param_3;
            }
            if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
            unaff_r4 = (int *)0x2;
LAB_0c969a76:
            fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            unaff_r5 = unaff_r4;
            if (((int *)0x2 < piVar17) &&
               (param_3 = (int *)((int)piVar17 + -1), ((uint)param_3 & (uint)piVar17) == 0)) {
              if ((int *)0x1 < piVar14) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r4 < piVar14) goto LAB_0c969d7e;
                goto LAB_0c969d84;
              }
              param_3 = piVar14;
              if (piVar14 <= unaff_r4) goto LAB_0c969aac;
              unaff_r5 = (int *)0x1;
LAB_0c969d8c:
              *(int **)(unaff_r7 + 0x18) = piVar16;
              piVar15 = (int *)FUN_0c689664((int)unaff_r5 * 4);
              piVar14 = piRam2013daec;
              piVar17 = piRam2013dae8;
              piVar16 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piRam2013dae8 = piVar15;
              if (bVar26) {
                *(int **)(unaff_r7 + 0x18) = piVar16;
                FUN_0c688864(piVar17,(int)piVar14 << 2);
                piVar16 = *(int **)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r5;
              *piRam2013dae8 = 0;
              if (unaff_r5 == (int *)0x1) {
                piVar17 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  piVar14 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                  piVar15 = piRam2013daf0;
                  piRam2013dae8[(uint)piVar14 & uVar20] = 0x2013daf0;
                  uVar24 = (uint)piVar14 & uVar20;
                  piVar17 = (int *)*piVar15;
                  while (piVar14 = piVar17, piVar17 = piRam2013daec, piVar14 != (int *)0x0) {
                    uVar19 = piVar14[1] & uVar20;
                    if (uVar19 != uVar24) {
                      if (piRam2013dae8[uVar19] == 0) {
                        piRam2013dae8[uVar19] = (int)piVar15;
                      }
                      else {
                        *piVar15 = *piVar14;
                        *piVar14 = *(int *)piRam2013dae8[uVar19];
                        *(int **)piRam2013dae8[uVar19] = piVar14;
                        piVar14 = piVar15;
                        uVar19 = uVar24;
                      }
                    }
                    uVar24 = uVar19;
                    piVar15 = piVar14;
                    piVar17 = (int *)*piVar14;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)piRam2013dae8 + iVar8) = 0;
                  piVar15 = piRam2013daf0;
                  iVar8 = iVar8 + 4;
                } while ((int)unaff_r5 * 4 - iVar8 != 0);
                piVar17 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  uVar20 = (int)unaff_r5 - 1;
                  piVar14 = (int *)piRam2013daf0[1];
                  if ((uVar20 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
                  if (unaff_r5 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
                  }
                  piRam2013dae8[(int)piVar14] = 0x2013daf0;
                  piVar21 = (int *)*piVar15;
                  piVar17 = piRam2013daec;
                  while (piVar23 = piVar21, piRam2013daec = piVar17, piVar23 != (int *)0x0) {
                    piVar17 = (int *)piVar23[1];
                    if (unaff_r5 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
                    }
                    if (piVar17 != piVar14) {
                      if (piRam2013dae8[(int)piVar17] == 0) {
                        piRam2013dae8[(int)piVar17] = (int)piVar15;
                      }
                      else {
                        *piVar15 = *piVar23;
                        *piVar23 = *(int *)piRam2013dae8[(int)piVar17];
                        *(int **)piRam2013dae8[(int)piVar17] = piVar23;
                        piVar23 = piVar15;
                        piVar17 = piVar14;
                      }
                    }
                    piVar14 = piVar17;
                    piVar17 = piRam2013daec;
                    piVar15 = piVar23;
                    piVar21 = (int *)*piVar23;
                  }
                }
              }
              goto LAB_0c968c2a;
            }
            *(int **)(unaff_r7 + 0x18) = piVar16;
            piVar14 = (int *)FUN_0c14b6ec(piVar14);
            piVar16 = *(int **)(unaff_r7 + 0x18);
            if (unaff_r4 < piVar14) {
LAB_0c969d7e:
              bVar26 = piVar17 <= piVar14;
              unaff_r5 = piVar14;
              piVar17 = piRam2013daec;
              if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
              cVar27 = SBORROW4((int)unaff_r5,0x40000000);
              cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
              if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
              goto LAB_0c96a406;
            }
LAB_0c969aac:
            piVar14 = piRam2013daec;
            piVar17 = piRam2013dae8;
            if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
            bVar26 = piRam2013dae8 != (int *)0x0;
            piVar15 = piRam2013dae8;
            piRam2013dae8 = unaff_r4;
            if (bVar26) {
              *(int **)(unaff_r7 + 0x18) = piVar16;
              FUN_0c688864(piVar17,(int)piVar14 << 2);
              piVar16 = *(int **)(unaff_r7 + 0x18);
              piVar15 = piRam2013dae8;
            }
            piVar17 = (int *)0x0;
            uVar20 = 0xffffffff;
            piVar14 = (int *)piVar16[1];
            piRam2013daec = unaff_r4;
LAB_0c969ae0:
            piVar14 = (int *)((uint)piVar14 & uVar20);
            piVar15 = (int *)piVar15[(int)piVar14];
            uVar24 = 0;
            if (piVar15 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
            *piVar16 = *piVar15;
            *piVar15 = (int)piVar16;
          }
          uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
          iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
          *(int *)(unaff_r7 + 0x1c) = iVar8;
          if (unaff_r10 == (int *)0x0) {
            if (iVar8 != unaff_r7 + 0xac) goto LAB_0c968e56;
            goto LAB_0c968cbe;
          }
          piVar16 = unaff_r10;
          if (iVar8 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
          goto LAB_0c9689ae;
        }
      }
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
      unaff_r10 = (int *)0x5bd1e995;
      pbVar5 = *(byte **)(unaff_r7 + 0x1c) + 1;
      pbVar3 = pbVar5;
      piVar17 = piVar22;
      if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
      uVar24 = *(uint *)(pbVar5 + 3);
      pbVar3 = *(byte **)(pbVar5 + 7);
      uVar20 = uVar24;
      if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
      pbVar6 = pbVar3 + (uVar24 - 4 & 0xfffffffc) + 4;
      pbVar7 = pbVar3;
      uVar19 = uVar24;
      do {
        pbVar9 = pbVar7 + 4;
        uVar19 = uVar19 * 0x5bd1e995 ^
                 (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar7 = pbVar9;
      } while (pbVar9 != pbVar6);
      uVar20 = uVar24 & 3;
      if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
      if (uVar20 == 3) {
        uVar19 = uVar19 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
      }
      else {
        piVar22 = piVar17;
        if (uVar20 != 1) goto LAB_0c968ebe;
      }
      do {
        uVar19 = (*pbVar6 ^ uVar19) * 0x5bd1e995;
        piVar22 = piVar17;
LAB_0c968ebe:
        piVar14 = piRam2013daec;
        uVar20 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (int *)(uVar20 ^ uVar20 >> 0xf);
        if (piRam2013daec == (int *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        else {
          uVar19 = (int)piRam2013daec - 1;
          uVar20 = (uint)piRam2013daec & uVar19;
          *(uint *)(unaff_r7 + 0x14) = uVar20;
          if (uVar20 == 0) {
            piVar17 = (int *)((uint)unaff_r4 & uVar19);
          }
          else {
            piVar17 = unaff_r4;
            if (piVar14 <= unaff_r4) {
              piVar17 = (int *)((int)unaff_r4 - (int)piVar14 * ((uint)unaff_r4 / (uint)piVar14));
            }
          }
          piVar16 = (int *)piRam2013dae8[(int)piVar17];
          *(int *)(unaff_r7 + 0x18) = (int)piVar17 << 2;
          piVar22 = piVar17;
          if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
            *(uint *)(unaff_r7 + 8) = uVar19;
            *(byte **)(unaff_r7 + 0xc) = pbVar5;
            *(byte **)(unaff_r7 + 0x10) = pbVar3;
            do {
              piVar15 = (int *)piVar16[1];
              if (unaff_r4 != piVar15) {
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  do {
                    if ((piVar17 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 8))) ||
                       (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c968f50;
                    piVar15 = (int *)piVar16[1];
                  } while (unaff_r4 != piVar15);
                }
                else {
                  do {
                    if (piVar14 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
                    }
                    if ((piVar17 != piVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                    goto LAB_0c968f50;
                    piVar15 = (int *)piVar16[1];
                  } while (unaff_r4 != piVar15);
                }
              }
              bVar1 = *(byte *)(piVar16 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar16[3] == uVar24) &&
                   (iVar8 = FUN_0c130b48(piVar16[4],*(undefined4 *)(unaff_r7 + 0x10),uVar24),
                   iVar8 == 0)) {
LAB_0c969046:
                  iVar8 = *(int *)(unaff_r7 + 0xc);
                  goto LAB_0c968fd4;
                }
              }
              else if (uVar24 == bVar1 >> 1) {
                if (uVar24 == 0) goto LAB_0c969046;
                pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                piVar15 = piVar16 + 2;
                while( true ) {
                  piVar15 = (int *)((int)piVar15 + 1);
                  pcVar10 = pcVar10 + 1;
                  if (*(char *)piVar15 != *pcVar10) break;
                  if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) ==
                      (char *)0x0) goto LAB_0c969046;
                }
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
LAB_0c968f50:
            pbVar5 = *(byte **)(unaff_r7 + 0xc);
          }
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar5;
        piVar16 = (int *)FUN_0c689664(0x18);
        unaff_r5 = piVar16 + 2;
        iVar8 = *(int *)(unaff_r7 + 0x14);
        if (unaff_r5 != (int *)0x0) {
          param_3 = (int *)((uint)*(byte *)(iVar8 + -1) << 0x1f);
          if ((int)param_3 < 0) {
            piVar22 = *(int **)(iVar8 + 3);
            uVar2 = *(undefined4 *)(iVar8 + 7);
            if (piVar22 < (int *)0xb) {
              *(char *)(piVar16 + 2) = (char)((int)piVar22 << 1);
              iVar11 = (int)piVar16 + 9;
            }
            else {
              cVar27 = SCARRY4((int)piVar22,0x11);
              cVar25 = (int)piVar22 + 0x11 < 0;
              *(int *)(unaff_r7 + 0xc) = iVar8;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
              if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
              *(uint *)(unaff_r7 + 0x14) = (uint)(piVar22 + 4) & 0xfffffff0;
              iVar11 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
              iVar8 = *(int *)(unaff_r7 + 0xc);
              uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar20 = *(uint *)(unaff_r7 + 0x14);
              piVar16[4] = iVar11;
              piVar16[2] = uVar20 | 1;
              piVar16[3] = (int)piVar22;
            }
            *(int *)(unaff_r7 + 0x14) = iVar8;
            func_0x0ca00680(iVar11,uVar2,(int)piVar22 + 1);
            iVar8 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar11 = *(int *)(iVar8 + 3);
            iVar12 = *(int *)(iVar8 + 7);
            *unaff_r5 = *(int *)(iVar8 + -1);
            piVar16[3] = iVar11;
            piVar16[4] = iVar12;
          }
          *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar8 + 0xb);
        }
        fVar28 = fRam2013daf8;
        fVar30 = (float)(uRam2013daf4 + 1);
        fVar29 = (float)piVar14 * fRam2013daf8;
        piVar16[1] = (int)unaff_r4;
        *piVar16 = 0;
        piVar17 = piVar22;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
          if (piVar14 == (int *)0x0) {
            piVar15 = (int *)0x1;
            goto LAB_0c96905e;
          }
          iVar11 = *(int *)(unaff_r7 + 0x18);
          piVar22 = piRam2013dae8;
LAB_0c968fb8:
          piVar15 = *(int **)((int)piVar22 + iVar11);
          if (piVar15 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
          *piVar16 = *piVar15;
          *piVar15 = (int)piVar16;
        }
        else {
          piVar15 = (int *)((int)piVar14 * 2);
          if (piVar14 < (int *)0x3) {
            piVar15 = (int *)((int)piVar15 + 1);
          }
          else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
            piVar15 = (int *)((int)piVar15 + 1);
          }
LAB_0c96905e:
          fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
          unaff_r5 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (unaff_r5 < piVar15) {
            unaff_r5 = piVar15;
          }
          if (unaff_r5 == (int *)0x1) {
            if ((int *)0x1 < piRam2013daec) {
              unaff_r5 = (int *)0x2;
              param_3 = (int *)0x1;
              goto LAB_0c96933c;
            }
            *(int *)(unaff_r7 + 0x18) = iVar8;
            piVar22 = (int *)FUN_0c689664(8);
            iVar8 = *(int *)(unaff_r7 + 0x18);
            if (piRam2013dae8 != (int *)0x0) {
              unaff_r5 = (int *)0x2;
              piVar14 = piRam2013dae8;
              piRam2013dae8 = piVar22;
              goto LAB_0c9690ac;
            }
            unaff_r5 = (int *)0x2;
            piRam2013dae8 = piVar22;
            *piVar22 = 0;
            piRam2013daec = (int *)0x2;
LAB_0c9690cc:
            iVar11 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
              piVar22 = piRam2013daf0;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r5 * 4 - iVar11 != 0);
            if (piRam2013daf0 != (int *)0x0) {
              uVar20 = (int)unaff_r5 - 1;
              piVar14 = (int *)piRam2013daf0[1];
              if ((uVar20 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5))
                  ;
                }
                piRam2013dae8[(int)piVar14] = 0x2013daf0;
                piVar15 = (int *)*piVar22;
joined_r0x0c96910c:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar21 = (int *)piVar15[1];
                    if (unaff_r5 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)unaff_r5 * ((uint)piVar21 / (uint)unaff_r5));
                    }
                    if (piVar21 != piVar14) {
                      if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c96911e;
                      piRam2013dae8[(int)piVar21] = (int)piVar22;
                    }
                    piVar23 = (int *)*piVar15;
                    piVar22 = piVar15;
                    piVar15 = piVar23;
                    piVar14 = piVar21;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915e;
              }
LAB_0c96967a:
              piVar22 = piRam2013daf0;
              piRam2013dae8[(uint)piVar14 & uVar20] = 0x2013daf0;
              uVar24 = (uint)piVar14 & uVar20;
              piVar14 = (int *)*piVar22;
              while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                uVar19 = piVar15[1] & uVar20;
                if (uVar19 != uVar24) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar15;
                    *piVar15 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar15;
                    piVar15 = piVar22;
                    uVar19 = uVar24;
                  }
                }
                uVar24 = uVar19;
                piVar22 = piVar15;
                piVar14 = (int *)*piVar15;
              }
            }
          }
          else {
            param_3 = (int *)((int)unaff_r5 + -1);
            if (((uint)param_3 & (uint)unaff_r5) != 0) {
              *(int *)(unaff_r7 + 0x18) = iVar8;
              unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
              iVar8 = *(int *)(unaff_r7 + 0x18);
            }
            if (piRam2013daec < unaff_r5) {
              cVar27 = SBORROW4((int)unaff_r5,0x40000000);
              cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
              *(int *)(unaff_r7 + 0x18) = iVar8;
              if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
              piVar22 = (int *)FUN_0c689664((int)unaff_r5 << 2);
              iVar8 = *(int *)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar14 = piRam2013dae8;
              piRam2013dae8 = piVar22;
              if (bVar26) {
LAB_0c9690ac:
                piVar22 = piRam2013daec;
                *(int *)(unaff_r7 + 0x18) = iVar8;
                FUN_0c688864(piVar14,(int)piVar22 << 2);
                iVar8 = *(int *)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r5;
              *piRam2013dae8 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
                goto LAB_0c96967a;
              }
            }
            else {
LAB_0c96933c:
              piVar14 = piRam2013daec;
              if (unaff_r5 < piRam2013daec) {
                fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if ((piRam2013daec < (int *)0x3) ||
                   (param_3 = (int *)((int)piRam2013daec + -1),
                   ((uint)param_3 & (uint)piRam2013daec) != 0)) {
                  *(int *)(unaff_r7 + 0x18) = iVar8;
                  piVar17 = (int *)FUN_0c14b6ec();
                  iVar8 = *(int *)(unaff_r7 + 0x18);
                  if (unaff_r5 < piVar17) {
LAB_0c96946e:
                    piVar22 = piVar17;
                    if (piVar14 <= piVar17) goto LAB_0c96915e;
                  }
                  else {
LAB_0c9697fa:
                    piVar15 = piRam2013daec;
                    piVar14 = piRam2013dae8;
                    piVar22 = unaff_r5;
                    if (unaff_r5 == (int *)0x0) {
                      bVar26 = piRam2013dae8 != (int *)0x0;
                      piVar22 = piRam2013dae8;
                      piRam2013dae8 = unaff_r5;
                      if (bVar26) {
                        *(int *)(unaff_r7 + 0x18) = iVar8;
                        FUN_0c688864(piVar14,(int)piVar15 << 2);
                        iVar8 = *(int *)(unaff_r7 + 0x18);
                        piVar22 = piRam2013dae8;
                      }
                      iVar11 = (int)unaff_r4 << 2;
                      piVar14 = (int *)0x0;
                      piRam2013daec = unaff_r5;
                      *(int *)(unaff_r7 + 0x18) = iVar11;
                      goto LAB_0c968fb8;
                    }
                  }
LAB_0c969386:
                  cVar27 = SBORROW4((int)piVar22,0x40000000);
                  cVar25 = (int)(piVar22 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
                }
                else {
                  if ((int *)0x1 < piVar22) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                    piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
                    piVar22 = unaff_r5;
                    if (unaff_r5 < piVar17) goto LAB_0c96946e;
                    goto LAB_0c969386;
                  }
                  if (piVar22 <= unaff_r5) goto LAB_0c9697fa;
                  piVar22 = (int *)0x1;
                }
                *(int *)(unaff_r7 + 0x18) = iVar8;
                piVar15 = (int *)FUN_0c689664((int)piVar22 * 4);
                piVar14 = piRam2013daec;
                piVar17 = piRam2013dae8;
                iVar8 = *(int *)(unaff_r7 + 0x18);
                bVar26 = piRam2013dae8 != (int *)0x0;
                piRam2013dae8 = piVar15;
                if (bVar26) {
                  *(int *)(unaff_r7 + 0x18) = iVar8;
                  FUN_0c688864(piVar17,(int)piVar14 << 2);
                  iVar8 = *(int *)(unaff_r7 + 0x18);
                }
                uVar20 = 0;
                piRam2013daec = piVar22;
                *piRam2013dae8 = 0;
                piVar17 = piVar22;
                if (piVar22 == (int *)0x1) {
                  if (piRam2013daf0 != (int *)0x0) {
                    piVar14 = (int *)piRam2013daf0[1];
                    goto LAB_0c96a296;
                  }
                }
                else {
                  iVar11 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
                    piVar15 = piRam2013daf0;
                    iVar11 = iVar11 + 4;
                  } while ((int)piVar22 * 4 != iVar11);
                  if (piRam2013daf0 != (int *)0x0) {
                    uVar20 = (int)piVar22 - 1;
                    piVar14 = (int *)piRam2013daf0[1];
                    if ((uVar20 & (uint)piVar22) != 0) {
                      if (piVar22 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
                      }
                      piRam2013dae8[(int)piVar14] = 0x2013daf0;
                      piVar21 = (int *)*piVar15;
joined_r0x0c96940e:
                      if (piVar21 != (int *)0x0) {
                        do {
                          piVar23 = (int *)piVar21[1];
                          if (piVar22 <= piVar23) {
                            piVar23 = (int *)((int)piVar23 -
                                             (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                          }
                          if (piVar23 != piVar14) {
                            if (piRam2013dae8[(int)piVar23] != 0) goto code_r0x0c969420;
                            piRam2013dae8[(int)piVar23] = (int)piVar15;
                          }
                          piVar13 = (int *)*piVar21;
                          piVar15 = piVar21;
                          piVar21 = piVar13;
                          piVar14 = piVar23;
                          if (piVar13 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c96915e;
                    }
LAB_0c96a296:
                    piVar22 = piRam2013daf0;
                    piRam2013dae8[(uint)piVar14 & uVar20] = 0x2013daf0;
                    uVar24 = (uint)piVar14 & uVar20;
                    piVar14 = (int *)*piVar22;
                    while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                      uVar19 = piVar15[1] & uVar20;
                      if (uVar19 != uVar24) {
                        if (piRam2013dae8[uVar19] == 0) {
                          piRam2013dae8[uVar19] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar15;
                          *piVar15 = *(int *)piRam2013dae8[uVar19];
                          *(int **)piRam2013dae8[uVar19] = piVar15;
                          piVar15 = piVar22;
                          uVar19 = uVar24;
                        }
                      }
                      uVar24 = uVar19;
                      piVar22 = piVar15;
                      piVar14 = (int *)*piVar15;
                    }
                  }
                }
              }
            }
          }
LAB_0c96915e:
          piVar14 = piRam2013daec;
          piVar22 = piRam2013dae8;
          if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
            unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
            iVar11 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x18) = iVar11;
            goto LAB_0c968fb8;
          }
          if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
          iVar11 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
          *(int *)(unaff_r7 + 0x18) = iVar11 * 4;
          piVar15 = (int *)piVar22[iVar11];
          if (piVar15 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
          *piVar16 = (int)piRam2013daf0;
          piRam2013daf0 = piVar16;
          *(undefined4 *)((int)piVar22 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
          if (*piVar16 != 0) {
            piVar22 = *(int **)(*piVar16 + 4);
            if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
              piVar22 = (int *)((uint)piVar22 & (int)piVar14 - 1U);
            }
            else if (piVar14 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
            }
            piRam2013dae8[(int)piVar22] = (int)piVar16;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
        iVar11 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar11;
        pbVar5 = (byte *)(iVar8 + 0x10);
        piVar22 = piVar17;
        if (iVar11 == unaff_r7 + 0xac) goto LAB_0c968cbe;
        pbVar3 = pbVar5;
        if ((int)((uint)*(byte *)(iVar8 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
        uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
        pbVar5 = pbVar3;
        uVar20 = uVar24;
        if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
        uVar19 = uVar20;
        pbVar6 = pbVar3;
        uVar24 = uVar20;
        if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
        uVar19 = uVar19 ^ (uint)pbVar6[1] << 8;
      } while( true );
    }
LAB_0c968d74:
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = (int *)unaff_r10[-7];
    piVar22 = unaff_r5;
    unaff_r11 = unaff_r10;
  } while (unaff_r5 == (int *)0x0);
  goto LAB_0c968d20;
code_r0x0c96926e:
  *piVar14 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar21] = piVar15;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar14 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar15;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar14 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar17];
  *(int **)piRam2013dae8[(int)piVar17] = piVar21;
  piVar21 = (int *)*piVar14;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar15 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar23];
  *(int **)piRam2013dae8[(int)piVar23] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar22 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar17, piVar17 != (int *)0x0) {
LAB_0c9688e4:
    piVar17 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar17;
      if (piVar17 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c968d10:
  param_3 = (int *)(unaff_r7 + 0x138);
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  piVar22 = unaff_r5;
  unaff_r11 = unaff_r10;
  if (unaff_r5 != (int *)0x0) goto LAB_0c968d20;
  goto LAB_0c968d82;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar20 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar20 = (uint)piVar14 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar17 < (int *)((int)piVar16 + 1)) {
    piVar17 = (int *)((int)piVar16 + 1);
  }
  uVar20 = (int)piVar17 - 1U & (uint)piVar17;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar14 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar17,0x40000000);
  cVar25 = (int)(piVar17 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar8 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar8,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar17;
  *puVar18 = 0;
  if (piVar17 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar16 = (int *)piVar14[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)piVar17 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar17 - 1;
  piVar16 = (int *)piVar14[1];
  if ((uVar20 & (uint)piVar17) != 0) {
    if (piVar17 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar14;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar21 = piVar15;
        piVar23 = (int *)piVar21[1];
        if (piVar17 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar17 * ((uint)piVar23 / (uint)piVar17));
        }
        if (piVar23 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar14;
        }
        piVar15 = (int *)*piVar21;
        piVar16 = piVar23;
        piVar14 = piVar21;
        if ((int *)*piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar20) * 4) = 0x2013db04;
  uVar24 = (uint)piVar16 & uVar20;
  piVar17 = (int *)*piVar14;
  while (piVar16 = piVar17, piVar16 != (int *)0x0) {
    uVar19 = piVar16[1] & uVar20;
    if (uVar19 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar16;
        piVar16 = piVar14;
        uVar19 = uVar24;
      }
    }
    uVar24 = uVar19;
    piVar14 = piVar16;
    piVar17 = (int *)*piVar16;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar14 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar21;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar17;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar8 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar17;
  } while( true );
LAB_0c968d20:
  param_1 = (int)unaff_r5 - 1;
  param_3 = (int *)((uint)unaff_r5 & param_1);
  if (param_3 == (int *)0x0) {
    param_2 = (int *)((uint)unaff_r6 & param_1);
  }
  else {
    param_2 = unaff_r6;
    if (unaff_r5 <= unaff_r6) {
      param_2 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
    }
  }
  param_4 = *unaff_r4;
  unaff_r11 = unaff_r10;
  goto code_r0x0c968d30;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar17 = (int *)*unaff_r10;
  while( true ) {
    piVar14 = piVar17;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar17 = (int *)*piVar14;
    unaff_r10 = piVar14;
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
      iVar8 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar17 = (int *)heapcheck();
        if (cVar25 == cVar27) {
          if (cVar27 == '\0') {
            func_0x0cd64a0c();
            piVar14 = extraout_r1;
            piVar17 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
              piVar16 = (int *)*param_3;
              while (piVar15 = piVar16, piVar15 != (int *)0x0) {
                piVar21 = (int *)piVar15[1];
                if (piVar17 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar17 * ((uint)piVar21 / (uint)piVar17));
                }
                if (piVar21 != piVar14) {
                  if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar21 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar15;
                    piVar21 = piVar14;
                    piVar15 = param_3;
                  }
                }
                piVar14 = piVar21;
                param_3 = piVar15;
                piVar16 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar14 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar14 + -1);
              piVar17 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar20 = (uint)piVar14 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar20 == 0) goto LAB_0c969c00;
              if (piVar14 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
              }
              puVar18 = (undefined4 *)unaff_r10[(int)piVar17];
              param_3 = piVar16;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar17 = *(int **)(*unaff_r11 + 4);
                  if (uVar20 == 0) {
                    piVar17 = (int *)((uint)piVar17 & (uint)param_3);
                  }
                  else if (piVar14 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar17] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar18;
                *unaff_r11 = (int)param_3;
                *puVar18 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar15 = piVar22;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              piVar22 = piVar15;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              piVar22 = piVar15 + 7;
              if (piVar22 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar15;
              unaff_r11[3] = piVar15[1];
              unaff_r11[4] = piVar15[2];
              *(int **)(unaff_r7 + 0x1c) = piVar22;
              FUN_0c15daf8(unaff_r11 + 5,piVar15 + 3);
              piVar17 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar15[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar17;
              piVar14 = (int *)unaff_r4[1];
              if (piVar14 == (int *)0x0) {
                fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (piVar17 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar8 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar8 == 0) {
                    piVar17 = (int *)0x2;
                    *puVar18 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar17 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar17 == (int *)0x0) {
                  piVar17 = (int *)0x1;
                }
                uVar20 = (int)piVar17 - 1U & (uint)piVar17;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar14 + -1);
              uVar20 = (uint)piVar14 & (uint)piVar16;
              if (uVar20 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar23 = (int *)((uint)piVar17 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              else {
                piVar23 = piVar17;
                if (piVar14 <= piVar17) {
                  piVar23 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar18, piVar13 == (int *)0x0)) {
                fVar28 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar29 = (float)piVar14 * fVar28;
                param_3 = piVar16;
                if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar15 = piVar22;
              if (uVar20 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                param_3 = (int *)piVar13[1];
                if (piVar17 != param_3) {
                  if (piVar14 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar14);
                    param_3 = (int *)((int)param_3 - (int)piVar14 * (int)unaff_r10);
                  }
                  if (piVar23 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar13[2];
                if ((int *)*piVar21 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar17 != (int *)piVar13[1]) {
                  param_3 = (int *)((uint)piVar16 & (uint)piVar13[1]);
                  if (piVar23 == param_3) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar21;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar13[2] == param_3) goto LAB_0c9688d6;
                piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
              } while (piVar13 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar28 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar29 = (float)piVar14 * fVar28;
              if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar14 * 2);
              if (piVar14 < (int *)0x3) goto LAB_0c969d10;
              fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (uVar20 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar17 = piVar16;
              if (piVar16 < piVar15) {
                piVar17 = piVar15;
              }
              if (piVar17 == (int *)0x1) {
                piVar17 = (int *)0x2;
              }
              else {
                if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar14 < piVar17) goto LAB_0c9698f8;
                if (piVar14 <= piVar17) goto LAB_0c9699b4;
              }
              fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar17 < piVar16) {
LAB_0c969e64:
                  piVar17 = piVar16;
                  if (piVar14 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar27 = SBORROW4((int)piVar17,0x40000000);
                  cVar25 = (int)(piVar17 + -0x10000000) < 0;
                  unaff_r10 = piVar17;
                  if (piVar17 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar17 != (int *)0x0) goto LAB_0c969e6a;
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar14 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar17 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar17 = (int *)((uint)piVar17 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar17];
                uVar20 = 0;
                param_3 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar17 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar17) goto LAB_0c969bd0;
              piVar17 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
              iVar8 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar8 == 0) {
                unaff_r4[1] = (int)piVar17;
              }
              else {
                FUN_0c688864(iVar8,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar17;
              }
              uVar20 = 0;
              *puVar18 = 0;
              if (piVar17 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar14 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar8 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)piVar17 * 4 != iVar8);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar20 = (int)piVar17 - 1;
              piVar14 = (int *)param_3[1];
              if ((uVar20 & (uint)piVar17) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar20) * 4) = 0x2013db04;
                uVar24 = (uint)piVar14 & uVar20;
                piVar17 = (int *)*param_3;
                while (piVar14 = piVar17, piVar14 != (int *)0x0) {
                  uVar19 = piVar14[1] & uVar20;
                  if (uVar19 != uVar24) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar14;
                      *piVar14 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar14;
                      piVar14 = param_3;
                      uVar19 = uVar24;
                    }
                  }
                  uVar24 = uVar19;
                  param_3 = piVar14;
                  piVar17 = (int *)*piVar14;
                }
                goto LAB_0c9699b0;
              }
              if (piVar17 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
              }
            } while( true );
          }
          piVar17 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar11 = *piVar17;
        *(int *)((int)register0x00000054 + 0x14) = piVar17[4];
        iVar8 = piVar17[3];
        piVar17[4] = 0x3f800000;
        *piVar17 = 0;
        uVar20 = piVar17[1];
        piVar22 = (int *)piVar17[2];
        piVar17[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar11;
        *(uint *)((int)register0x00000054 + 8) = uVar20;
        piVar17[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar17[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar8;
        if (iVar8 != 0) {
          uVar24 = piVar22[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar24 = uVar24 & uVar20 - 1;
          }
          else if (uVar20 <= uVar24) {
            uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
          }
          *(undefined1 **)(iVar11 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar17[3] != 0) {
            uVar20 = piVar17[1];
            uVar24 = *(uint *)(piVar17[2] + 4);
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar24 = uVar24 & uVar20 - 1;
            }
            else if (uVar20 <= uVar24) {
              uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
            }
            *(int **)(*piVar17 + uVar24 * 4) = piVar17 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar17 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar8 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar8;
    }
    func_0x0ca00680(iVar8,uVar2,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


