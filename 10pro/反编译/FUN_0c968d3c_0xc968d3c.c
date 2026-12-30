// FUN_0c968d3c @ 0xc968d3c  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968d3c(uint param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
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
  uint uVar20;
  int *unaff_r4;
  int *piVar21;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar22;
  uint uVar23;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968d3c:
  if (param_4 != (int *)0x0) {
    if (param_3 == (int *)0x0) {
      do {
        if (unaff_r6 == (int *)param_4[1]) {
          param_3 = (int *)param_4[2];
          if (unaff_r6 == param_3) {
            piVar3 = unaff_r11 + 7;
            if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
            goto LAB_0c96890c;
          }
        }
        else {
          param_3 = (int *)((uint)param_4[1] & param_1);
          if (param_2 != param_3) break;
        }
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
    else {
      do {
        param_3 = (int *)param_4[1];
        if (unaff_r6 == param_3) {
          param_3 = (int *)param_4[2];
          if (unaff_r6 == param_3) {
            piVar3 = unaff_r11 + 7;
            if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
            goto LAB_0c968d74;
          }
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (param_2 != param_3) break;
        }
        param_4 = (int *)*param_4;
      } while (param_4 != (int *)0x0);
    }
  }
LAB_0c968d82:
  piVar3 = (int *)FUN_0c689664(0x24);
  piVar15 = piVar3 + 2;
  if (piVar15 != (int *)0x0) {
    iVar9 = unaff_r11[-6];
    piVar3[2] = unaff_r11[-7];
    iVar12 = unaff_r11[-5];
    piVar3[3] = iVar9;
    piVar3[4] = iVar12;
    if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r11[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(piVar3 + 5) = (char)((int)param_3 << 1);
        iVar9 = (int)piVar3 + 0x15;
      }
      else {
        cVar26 = SCARRY4((int)param_3,0x11);
        cVar25 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar15;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar9 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar20 = *(uint *)(unaff_r7 + 0x18);
        piVar15 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar15[4] = (int)param_3;
        piVar15[5] = iVar9;
        piVar15[3] = uVar20 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar15;
      func_0x0ca00680(iVar9,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar15 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar9 = unaff_r11[-3];
      iVar12 = unaff_r11[-2];
      piVar3[5] = unaff_r11[-4];
      piVar3[6] = iVar9;
      piVar3[7] = iVar12;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
    *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + -1);
  }
  fVar27 = (float)unaff_r4[4];
  fVar29 = (float)(unaff_r4[3] + 1);
  fVar28 = (float)unaff_r5 * fVar27;
  piVar3[1] = (int)unaff_r6;
  *piVar3 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (unaff_r5 == (int *)0x0) {
      piVar15 = (int *)0x1;
      goto LAB_0c9691c4;
    }
    iVar9 = *unaff_r4;
LAB_0c968dfa:
    puVar18 = *(undefined4 **)(iVar9 + (int)unaff_r9);
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
    param_3 = (int *)*puVar18;
    *piVar3 = (int)param_3;
    *puVar18 = piVar3;
  }
  else {
    piVar15 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar15 = (int *)((int)piVar15 + 1);
    }
LAB_0c9691c4:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r9 < piVar15) {
      unaff_r9 = piVar15;
    }
    if (unaff_r9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      if ((int *)0x1 < unaff_r5) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c969480;
      }
      puVar18 = (undefined4 *)FUN_0c689664(8);
      iVar9 = *unaff_r4;
      *unaff_r4 = (int)puVar18;
      if (iVar9 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c96920c;
      }
      *puVar18 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c969226:
      iVar9 = 4;
      do {
        param_3 = (int *)*unaff_r4;
        *(undefined4 *)((int)param_3 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while (iVar9 != (int)unaff_r9 * 4);
      piVar15 = (int *)unaff_r4[2];
      if (piVar15 != (int *)0x0) {
        param_3 = (int *)((int)unaff_r9 + -1);
        piVar17 = (int *)piVar15[1];
        if (((uint)param_3 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
          }
          param_3 = (int *)0x2013db04;
          *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
          piVar16 = (int *)*piVar15;
joined_r0x0c96925e:
          if (piVar16 != (int *)0x0) {
            do {
              piVar21 = (int *)piVar16[1];
              if (unaff_r9 <= piVar21) {
                param_3 = (int *)((uint)piVar21 / (uint)unaff_r9);
                piVar21 = (int *)((int)piVar21 - (int)unaff_r9 * (int)param_3);
              }
              if (piVar21 != piVar17) {
                param_3 = (int *)*unaff_r4;
                if (param_3[(int)piVar21] != 0) goto code_r0x0c96926e;
                param_3[(int)piVar21] = (int)piVar15;
              }
              piVar22 = (int *)*piVar16;
              piVar17 = piVar21;
              piVar15 = piVar16;
              piVar16 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c9692a6;
        }
LAB_0c969708:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)param_3) * 4) = 0x2013db04;
        uVar20 = (uint)piVar17 & (uint)param_3;
        piVar17 = (int *)*piVar15;
        while (piVar16 = piVar17, piVar16 != (int *)0x0) {
          uVar23 = piVar16[1] & (uint)param_3;
          if (uVar23 != uVar20) {
            if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar16;
              *piVar16 = **(int **)(*unaff_r4 + uVar23 * 4);
              **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar16;
              uVar23 = uVar20;
              piVar16 = piVar15;
            }
          }
          uVar20 = uVar23;
          piVar15 = piVar16;
          piVar17 = (int *)*piVar16;
        }
      }
LAB_0c9692a6:
      unaff_r5 = (int *)unaff_r4[1];
    }
    else {
      if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
        unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (int *)unaff_r4[1];
      if (unaff_r5 < unaff_r9) {
        cVar26 = SBORROW4((int)unaff_r9,0x40000000);
        cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar9 != 0) {
LAB_0c96920c:
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          puVar18 = (undefined4 *)*unaff_r4;
        }
        param_3 = (int *)0x0;
        unaff_r4[1] = (int)unaff_r9;
        *puVar18 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          param_3 = (int *)0x0;
          piVar17 = (int *)piVar15[1];
          goto LAB_0c969708;
        }
        goto LAB_0c9692a6;
      }
LAB_0c969480:
      if (unaff_r9 < unaff_r5) {
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        piVar15 = unaff_r9;
        if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          piVar17 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar17) {
LAB_0c96959a:
            piVar15 = piVar17;
            if (unaff_r5 <= piVar17) goto LAB_0c9692a6;
          }
          else {
LAB_0c96982e:
            if (unaff_r9 == (int *)0x0) {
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
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c968dfa;
            }
          }
LAB_0c9694c6:
          cVar26 = SBORROW4((int)piVar15,0x40000000);
          cVar25 = (int)(piVar15 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
        }
        else {
          if ((int *)0x1 < piVar17) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
            piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < piVar17) goto LAB_0c96959a;
            goto LAB_0c9694c6;
          }
          if (piVar17 <= unaff_r9) goto LAB_0c96982e;
          piVar15 = (int *)0x1;
        }
        *(int **)(unaff_r7 + 0x1c) = piVar15;
        puVar18 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
        iVar9 = *unaff_r4;
        piVar17 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar18;
        if (iVar9 == 0) {
          unaff_r4[1] = (int)piVar17;
        }
        else {
          iVar12 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar17;
          FUN_0c688864(iVar9,iVar12 << 2);
          piVar17 = *(int **)(unaff_r7 + 0x1c);
          puVar18 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar17;
        }
        param_3 = (int *)0x0;
        *puVar18 = 0;
        if (piVar17 == (int *)0x1) {
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            piVar16 = (int *)piVar15[1];
            goto LAB_0c96a22c;
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)piVar15 * 4 - iVar9 != 0);
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            param_3 = (int *)((int)piVar17 + -1);
            piVar16 = (int *)piVar15[1];
            if (((uint)param_3 & (uint)piVar17) != 0) {
              if (piVar17 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
              }
              param_3 = (int *)*unaff_r4;
              param_3[(int)piVar16] = 0x2013db04;
              piVar21 = (int *)*piVar15;
joined_r0x0c96953a:
              if (piVar21 != (int *)0x0) {
                do {
                  param_3 = (int *)piVar21[1];
                  if (piVar17 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar17 * ((uint)param_3 / (uint)piVar17))
                    ;
                  }
                  if (param_3 != piVar16) {
                    if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                    *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar15;
                  }
                  piVar22 = (int *)*piVar21;
                  piVar15 = piVar21;
                  piVar21 = piVar22;
                  piVar16 = param_3;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c96a22c:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
            uVar20 = (uint)piVar16 & (uint)param_3;
            piVar17 = (int *)*piVar15;
            while (piVar16 = piVar17, piVar16 != (int *)0x0) {
              uVar23 = piVar16[1] & (uint)param_3;
              if (uVar23 != uVar20) {
                if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar23 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                  **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar16;
                  piVar16 = piVar15;
                  uVar23 = uVar20;
                }
              }
              uVar20 = uVar23;
              piVar15 = piVar16;
              piVar17 = (int *)*piVar16;
            }
          }
        }
        goto LAB_0c9692a6;
      }
    }
    iVar9 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c96931c:
      unaff_r9 = (int *)((int)unaff_r6 << 2);
      goto LAB_0c968dfa;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c96931c;
    unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
    puVar18 = *(undefined4 **)(iVar9 + (int)unaff_r9);
    if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
    iVar12 = unaff_r4[2];
    unaff_r4[2] = (int)piVar3;
    *piVar3 = iVar12;
    *(undefined4 *)(iVar9 + (int)unaff_r9) = 0x2013db04;
    if (*piVar3 != 0) {
      piVar15 = *(int **)(*piVar3 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar15] = (int)piVar3;
    }
  }
  piVar3 = unaff_r11 + 7;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) {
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
    piVar15 = (int *)0x0;
    unaff_r11 = (int *)0x2013dae8;
    *(undefined4 *)(unaff_r7 + 0x8c) = 8;
    piVar3 = piRam2013daec;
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
    if (piVar3 != (int *)0x0) {
      do {
        piRam2013dae8[(int)piVar15] = 0;
        piVar17 = piRam2013daf0;
        piVar15 = (int *)((int)piVar15 + 1);
      } while (piVar3 != piVar15);
      piRam2013daf0 = (int *)0x0;
      uRam2013daf4 = 0;
      if (piVar17 != (int *)0x0) {
        unaff_r9 = (int *)0x5bd1e995;
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        pbVar4 = (byte *)(piVar17 + 2);
        FUN_0c15daf8(pbVar4,iVar9);
        piVar3 = (int *)(uint)*pbVar4;
        bVar24 = -1 < (int)piVar3 << 0x1f;
        if (bVar24) {
          piVar3 = (int *)(uint)(*pbVar4 >> 1);
        }
        *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar9 + 0xc);
        if (bVar24) {
          pbVar6 = (byte *)((int)piVar17 + 9);
        }
        else {
          piVar3 = (int *)piVar17[3];
          pbVar6 = (byte *)piVar17[4];
        }
        unaff_r10 = (int *)*piVar17;
        unaff_r5 = piVar3;
        if ((int *)0x3 < piVar3) {
          pbVar8 = pbVar6;
          piVar15 = piVar3;
          do {
            pbVar7 = pbVar8 + 4;
            piVar15 = (int *)((int)piVar15 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar7;
          } while (pbVar7 != pbVar6 + ((uint)(piVar3 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar3 & 3);
          pbVar6 = pbVar6 + ((uint)(piVar3 + -1) & 0xfffffffc) + 4;
          piVar3 = piVar15;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
          piVar3 = (int *)((uint)piVar3 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
          piVar3 = (int *)(((uint)*pbVar6 ^ (uint)piVar3) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar3 = (int *)((uint)piVar3 ^ (uint)pbVar6[2] << 0x10);
            goto LAB_0c969a64;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
        }
        uVar20 = ((uint)piVar3 ^ (uint)piVar3 >> 0xd) * 0x5bd1e995;
        piVar15 = (int *)(uVar20 ^ uVar20 >> 0xf);
        piVar17[1] = (int)piVar15;
        piVar3 = piRam2013daec;
        if (piRam2013daec == (int *)0x0) {
          fVar28 = (float)(uRam2013daf4 + 1);
          if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
            unaff_r4 = (int *)0x0;
LAB_0c969cca:
            piVar15 = (int *)((int)unaff_r4 + 1);
          }
          else {
            piVar15 = (int *)0x1;
          }
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
          unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (unaff_r4 < piVar15) {
            unaff_r4 = piVar15;
          }
          if (unaff_r4 == (int *)0x1) {
            if ((int *)0x1 < piVar3) {
              unaff_r4 = (int *)0x2;
              param_3 = (int *)0x1;
              goto LAB_0c969a70;
            }
            *(int **)(unaff_r7 + 0x18) = piVar17;
            piVar3 = (int *)FUN_0c689664(8);
            piVar17 = *(int **)(unaff_r7 + 0x18);
            if (piRam2013dae8 != (int *)0x0) {
              unaff_r4 = (int *)0x2;
              piVar15 = piRam2013dae8;
              piRam2013dae8 = piVar3;
              goto LAB_0c968b62;
            }
            unaff_r4 = (int *)0x2;
            piRam2013dae8 = piVar3;
            *piVar3 = 0;
            piRam2013daec = (int *)0x2;
LAB_0c968b82:
            iVar9 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar9) = 0;
              piVar15 = piRam2013daf0;
              iVar9 = iVar9 + 4;
            } while (iVar9 != (int)unaff_r4 * 4);
            piVar3 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar20 = (int)unaff_r4 - 1;
              piVar16 = (int *)piRam2013daf0[1];
              if ((uVar20 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4))
                  ;
                }
                piRam2013dae8[(int)piVar16] = 0x2013daf0;
                piVar21 = (int *)*piVar15;
joined_r0x0c968bc0:
                piVar3 = piRam2013daec;
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar3 = (int *)piVar21[1];
                    if (unaff_r4 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4)
                                      );
                    }
                    if (piVar3 != piVar16) {
                      if (piRam2013dae8[(int)piVar3] != 0) goto code_r0x0c968bea;
                      piRam2013dae8[(int)piVar3] = (int)piVar15;
                    }
                    piVar22 = (int *)*piVar21;
                    piVar15 = piVar21;
                    piVar21 = piVar22;
                    piVar16 = piVar3;
                    piVar3 = piRam2013daec;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c968c2a;
              }
LAB_0c969f28:
              piVar15 = piRam2013daf0;
              piRam2013dae8[(uint)piVar16 & uVar20] = 0x2013daf0;
              uVar23 = (uint)piVar16 & uVar20;
              piVar3 = (int *)*piVar15;
              while (piVar16 = piVar3, piVar3 = piRam2013daec, piVar16 != (int *)0x0) {
                uVar19 = piVar16[1] & uVar20;
                if (uVar19 != uVar23) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar16;
                    piVar16 = piVar15;
                    uVar19 = uVar23;
                  }
                }
                uVar23 = uVar19;
                piVar15 = piVar16;
                piVar3 = (int *)*piVar16;
              }
            }
          }
          else {
LAB_0c968b36:
            param_3 = (int *)((int)unaff_r4 + -1);
            if (((uint)param_3 & (uint)unaff_r4) != 0) {
              *(int **)(unaff_r7 + 0x18) = piVar17;
              unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
              piVar17 = *(int **)(unaff_r7 + 0x18);
              piVar3 = piRam2013daec;
            }
            if (piVar3 < unaff_r4) {
              cVar26 = SBORROW4((int)unaff_r4,0x40000000);
              cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
              *(int **)(unaff_r7 + 0x18) = piVar17;
              if (unaff_r4 < (int *)0x40000000) {
                piVar3 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                piVar17 = *(int **)(unaff_r7 + 0x18);
                bVar24 = piRam2013dae8 != (int *)0x0;
                piVar15 = piRam2013dae8;
                piRam2013dae8 = piVar3;
                if (bVar24) {
LAB_0c968b62:
                  piVar3 = piRam2013daec;
                  *(int **)(unaff_r7 + 0x18) = piVar17;
                  FUN_0c688864(piVar15,(int)piVar3 << 2);
                  piVar17 = *(int **)(unaff_r7 + 0x18);
                }
                uVar20 = 0;
                piRam2013daec = unaff_r4;
                *piRam2013dae8 = 0;
                if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
                piVar3 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  piVar16 = (int *)piRam2013daf0[1];
                  goto LAB_0c969f28;
                }
                goto LAB_0c968c2a;
              }
              goto LAB_0c96a406;
            }
LAB_0c969a70:
            if (unaff_r4 < piVar3) goto LAB_0c969a76;
          }
LAB_0c968c2a:
          uVar20 = (int)piVar3 - 1;
          piVar15 = (int *)piVar17[1];
          uVar23 = (uint)piVar3 & uVar20;
          piVar16 = piRam2013dae8;
          goto LAB_0c968c36;
        }
        uVar20 = (int)piRam2013daec - 1;
        uVar23 = (uint)piRam2013daec & uVar20;
        *(uint *)(unaff_r7 + 0x14) = uVar20;
        piVar16 = piRam2013dae8;
        if (uVar23 == 0) {
          piVar21 = (int *)(uVar20 & (uint)piVar15);
        }
        else {
          piVar21 = piVar15;
          if (piVar3 <= piVar15) {
            piVar21 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar21] != (undefined4 *)0x0) &&
           (unaff_r5 = *(int **)piRam2013dae8[(int)piVar21], unaff_r5 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r10;
          *(uint *)(unaff_r7 + 8) = uVar20;
          *(int **)(unaff_r7 + 0xc) = piVar17;
          *(uint *)(unaff_r7 + 0x18) = uVar23;
          *(int **)(unaff_r7 + 4) = piVar16;
          do {
            piVar16 = (int *)unaff_r5[1];
            if (piVar15 != piVar16) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar21 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                     (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar16 = (int *)unaff_r5[1];
                } while (piVar15 != piVar16);
              }
              else {
                do {
                  if (piVar3 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar3 * ((uint)piVar16 / (uint)piVar3));
                  }
                  if ((piVar21 != piVar16) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar16 = (int *)unaff_r5[1];
                } while (piVar15 != piVar16);
              }
            }
            bVar1 = *(byte *)(unaff_r5 + 2);
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar20 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar9 = (int)piVar17 + 9;
LAB_0c96989a:
              if (uVar20 != 0) {
                pcVar11 = (char *)(iVar9 + -1);
                piVar16 = unaff_r5 + 2;
                while( true ) {
                  piVar16 = (int *)((int)piVar16 + 1);
                  pcVar11 = pcVar11 + 1;
                  if (*(char *)piVar16 != *pcVar11) break;
                  if ((int)unaff_r5 + (uVar20 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar20 = unaff_r5[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar17[3] == uVar20) {
                iVar9 = piVar17[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar12 = unaff_r5[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar20 == *pbVar4 >> 1) {
              iVar12 = unaff_r5[4];
              iVar9 = (int)piVar17 + 9;
FUN_0c968ac0:
              iVar9 = FUN_0c130b48(iVar12,iVar9);
              if (iVar9 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            unaff_r5 = (int *)*unaff_r5;
          } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
          uVar20 = *(uint *)(unaff_r7 + 8);
          uVar23 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 4);
          piVar17 = *(int **)(unaff_r7 + 0xc);
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
        }
        fVar28 = (float)(uRam2013daf4 + 1);
        fVar27 = (float)piVar3 * fRam2013daf8;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
          if (uVar23 == 0) goto LAB_0c969ae0;
          if (piVar3 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
          }
          piVar16 = (int *)piVar16[(int)piVar15];
          if (piVar16 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar17 = (int)piRam2013daf0;
          piRam2013daf0 = piVar17;
          piRam2013dae8[(int)piVar15] = 0x2013daf0;
          if (*piVar17 != 0) {
            piVar15 = *(int **)(*piVar17 + 4);
            if (uVar23 == 0) {
              piVar15 = (int *)((uint)piVar15 & uVar20);
            }
            else if (piVar3 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
            }
            piRam2013dae8[(int)piVar15] = (int)piVar17;
          }
        }
        else {
          unaff_r4 = (int *)((int)piVar3 * 2);
          if (piVar3 < (int *)0x3) goto LAB_0c969cca;
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
          param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar3) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < param_3) {
            unaff_r4 = param_3;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          unaff_r5 = unaff_r4;
          if (((int *)0x2 < piVar3) &&
             (param_3 = (int *)((int)piVar3 + -1), ((uint)param_3 & (uint)piVar3) == 0)) {
            if ((int *)0x1 < piVar15) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
              piVar15 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < piVar15) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            param_3 = piVar15;
            if (piVar15 <= unaff_r4) goto LAB_0c969aac;
            unaff_r5 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar17;
            piVar16 = (int *)FUN_0c689664((int)unaff_r5 * 4);
            piVar15 = piRam2013daec;
            piVar3 = piRam2013dae8;
            piVar17 = *(int **)(unaff_r7 + 0x18);
            bVar24 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar16;
            if (bVar24) {
              *(int **)(unaff_r7 + 0x18) = piVar17;
              FUN_0c688864(piVar3,(int)piVar15 << 2);
              piVar17 = *(int **)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = unaff_r5;
            *piRam2013dae8 = 0;
            if (unaff_r5 == (int *)0x1) {
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar16 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar20] = 0x2013daf0;
                uVar23 = (uint)piVar15 & uVar20;
                piVar3 = (int *)*piVar16;
                while (piVar15 = piVar3, piVar3 = piRam2013daec, piVar15 != (int *)0x0) {
                  uVar19 = piVar15[1] & uVar20;
                  if (uVar19 != uVar23) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar15;
                      *piVar15 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar15;
                      piVar15 = piVar16;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar16 = piVar15;
                  piVar3 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar9) = 0;
                piVar16 = piRam2013daf0;
                iVar9 = iVar9 + 4;
              } while ((int)unaff_r5 * 4 - iVar9 != 0);
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar20 = (int)unaff_r5 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar20 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
                if (unaff_r5 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5))
                  ;
                }
                piRam2013dae8[(int)piVar15] = 0x2013daf0;
                piVar21 = (int *)*piVar16;
                piVar3 = piRam2013daec;
                while (piVar22 = piVar21, piRam2013daec = piVar3, piVar22 != (int *)0x0) {
                  piVar3 = (int *)piVar22[1];
                  if (unaff_r5 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)unaff_r5 * ((uint)piVar3 / (uint)unaff_r5));
                  }
                  if (piVar3 != piVar15) {
                    if (piRam2013dae8[(int)piVar3] == 0) {
                      piRam2013dae8[(int)piVar3] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar22;
                      *piVar22 = *(int *)piRam2013dae8[(int)piVar3];
                      *(int **)piRam2013dae8[(int)piVar3] = piVar22;
                      piVar22 = piVar16;
                      piVar3 = piVar15;
                    }
                  }
                  piVar15 = piVar3;
                  piVar3 = piRam2013daec;
                  piVar16 = piVar22;
                  piVar21 = (int *)*piVar22;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar17;
          piVar15 = (int *)FUN_0c14b6ec(piVar15);
          piVar17 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar15) {
LAB_0c969d7e:
            bVar24 = piVar3 <= piVar15;
            unaff_r5 = piVar15;
            piVar3 = piRam2013daec;
            if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar15 = piRam2013daec;
          piVar3 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar24 = piRam2013dae8 != (int *)0x0;
          piVar16 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar17;
            FUN_0c688864(piVar3,(int)piVar15 << 2);
            piVar17 = *(int **)(unaff_r7 + 0x18);
            piVar16 = piRam2013dae8;
          }
          piVar3 = (int *)0x0;
          uVar20 = 0xffffffff;
          piVar15 = (int *)piVar17[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar15 = (int *)((uint)piVar15 & uVar20);
          piVar16 = (int *)piVar16[(int)piVar15];
          uVar23 = 0;
          if (piVar16 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar17 = *piVar16;
          *piVar16 = (int)piVar17;
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar9 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar9;
        if (unaff_r10 == (int *)0x0) {
          if (iVar9 != unaff_r7 + 0xac) goto LAB_0c968e56;
          goto LAB_0c968cbe;
        }
        piVar17 = unaff_r10;
        if (iVar9 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
    }
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    unaff_r10 = (int *)0x5bd1e995;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar4 = pbVar6;
    piVar3 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar23 = *(uint *)(pbVar6 + 3);
    pbVar4 = *(byte **)(pbVar6 + 7);
    uVar20 = uVar23;
    if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar7 = pbVar4 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar4;
    uVar19 = uVar23;
    do {
      pbVar10 = pbVar8 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar10;
    } while (pbVar10 != pbVar7);
    uVar20 = uVar23 & 3;
    if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar20 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else {
      unaff_r9 = piVar3;
      if (uVar20 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
      unaff_r9 = piVar3;
LAB_0c968ebe:
      piVar15 = piRam2013daec;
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
          piVar3 = (int *)((uint)unaff_r4 & uVar19);
        }
        else {
          piVar3 = unaff_r4;
          if (piVar15 <= unaff_r4) {
            piVar3 = (int *)((int)unaff_r4 - (int)piVar15 * ((uint)unaff_r4 / (uint)piVar15));
          }
        }
        piVar17 = (int *)piRam2013dae8[(int)piVar3];
        *(int *)(unaff_r7 + 0x18) = (int)piVar3 << 2;
        unaff_r9 = piVar3;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar19;
          *(byte **)(unaff_r7 + 0xc) = pbVar6;
          *(byte **)(unaff_r7 + 0x10) = pbVar4;
          do {
            piVar16 = (int *)piVar17[1];
            if (unaff_r4 != piVar16) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar3 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c968f50;
                  piVar16 = (int *)piVar17[1];
                } while (unaff_r4 != piVar16);
              }
              else {
                do {
                  if (piVar15 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15))
                    ;
                  }
                  if ((piVar3 != piVar16) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar16 = (int *)piVar17[1];
                } while (unaff_r4 != piVar16);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar23) &&
                 (iVar9 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
                 iVar9 == 0)) {
LAB_0c969046:
                iVar9 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c969046;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar16 = piVar17 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar16 != *pcVar11) break;
                if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
LAB_0c968f50:
          pbVar6 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar6;
      piVar17 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar17 + 2;
      iVar9 = *(int *)(unaff_r7 + 0x14);
      if (unaff_r5 != (int *)0x0) {
        param_3 = (int *)((uint)*(byte *)(iVar9 + -1) << 0x1f);
        if ((int)param_3 < 0) {
          unaff_r9 = *(int **)(iVar9 + 3);
          uVar2 = *(undefined4 *)(iVar9 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar17 + 2) = (char)((int)unaff_r9 << 1);
            iVar12 = (int)piVar17 + 9;
          }
          else {
            cVar26 = SCARRY4((int)unaff_r9,0x11);
            cVar25 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar9;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar12 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar9 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar20 = *(uint *)(unaff_r7 + 0x14);
            piVar17[4] = iVar12;
            piVar17[2] = uVar20 | 1;
            piVar17[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar9;
          func_0x0ca00680(iVar12,uVar2,(int)unaff_r9 + 1);
          iVar9 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar12 = *(int *)(iVar9 + 3);
          iVar13 = *(int *)(iVar9 + 7);
          *unaff_r5 = *(int *)(iVar9 + -1);
          piVar17[3] = iVar12;
          piVar17[4] = iVar13;
        }
        *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar9 + 0xb);
      }
      fVar27 = fRam2013daf8;
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar15 * fRam2013daf8;
      piVar17[1] = (int)unaff_r4;
      *piVar17 = 0;
      piVar3 = unaff_r9;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (piVar15 == (int *)0x0) {
          piVar16 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar12 = *(int *)(unaff_r7 + 0x18);
        piVar21 = piRam2013dae8;
LAB_0c968fb8:
        piVar16 = *(int **)((int)piVar21 + iVar12);
        if (piVar16 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar17 = *piVar16;
        *piVar16 = (int)piVar17;
      }
      else {
        piVar16 = (int *)((int)piVar15 * 2);
        if (piVar15 < (int *)0x3) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
        else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
          piVar16 = (int *)((int)piVar16 + 1);
        }
LAB_0c96905e:
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r5 < piVar16) {
          unaff_r5 = piVar16;
        }
        if (unaff_r5 == (int *)0x1) {
          if ((int *)0x1 < piRam2013daec) {
            unaff_r5 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar9;
          piVar15 = (int *)FUN_0c689664(8);
          iVar9 = *(int *)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r5 = (int *)0x2;
            piVar16 = piRam2013dae8;
            piRam2013dae8 = piVar15;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          piRam2013dae8 = piVar15;
          *piVar15 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c9690cc:
          iVar12 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
            piVar15 = piRam2013daf0;
            iVar12 = iVar12 + 4;
          } while ((int)unaff_r5 * 4 - iVar12 != 0);
          if (piRam2013daf0 != (int *)0x0) {
            uVar20 = (int)unaff_r5 - 1;
            piVar16 = (int *)piRam2013daf0[1];
            if ((uVar20 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              piVar21 = (int *)*piVar15;
joined_r0x0c96910c:
              if (piVar21 != (int *)0x0) {
                do {
                  piVar22 = (int *)piVar21[1];
                  if (unaff_r5 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
                  }
                  if (piVar22 != piVar16) {
                    if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c96911e;
                    piRam2013dae8[(int)piVar22] = (int)piVar15;
                  }
                  piVar14 = (int *)*piVar21;
                  piVar15 = piVar21;
                  piVar21 = piVar14;
                  piVar16 = piVar22;
                  if (piVar14 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915e;
            }
LAB_0c96967a:
            piVar15 = piRam2013daf0;
            piRam2013dae8[(uint)piVar16 & uVar20] = 0x2013daf0;
            uVar23 = (uint)piVar16 & uVar20;
            piVar16 = (int *)*piVar15;
            while (piVar21 = piVar16, piVar21 != (int *)0x0) {
              uVar19 = piVar21[1] & uVar20;
              if (uVar19 != uVar23) {
                if (piRam2013dae8[uVar19] == 0) {
                  piRam2013dae8[uVar19] = (int)piVar15;
                }
                else {
                  *piVar15 = *piVar21;
                  *piVar21 = *(int *)piRam2013dae8[uVar19];
                  *(int **)piRam2013dae8[uVar19] = piVar21;
                  piVar21 = piVar15;
                  uVar19 = uVar23;
                }
              }
              uVar23 = uVar19;
              piVar15 = piVar21;
              piVar16 = (int *)*piVar21;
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
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar9;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
            piVar15 = (int *)FUN_0c689664((int)unaff_r5 << 2);
            iVar9 = *(int *)(unaff_r7 + 0x18);
            bVar24 = piRam2013dae8 != (int *)0x0;
            piVar16 = piRam2013dae8;
            piRam2013dae8 = piVar15;
            if (bVar24) {
LAB_0c9690ac:
              piVar15 = piRam2013daec;
              *(int *)(unaff_r7 + 0x18) = iVar9;
              FUN_0c688864(piVar16,(int)piVar15 << 2);
              iVar9 = *(int *)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = unaff_r5;
            *piRam2013dae8 = 0;
            if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
            if (piRam2013daf0 != (int *)0x0) {
              piVar16 = (int *)piRam2013daf0[1];
              goto LAB_0c96967a;
            }
          }
          else {
LAB_0c96933c:
            piVar15 = piRam2013daec;
            if (unaff_r5 < piRam2013daec) {
              fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piRam2013daec < (int *)0x3) ||
                 (param_3 = (int *)((int)piRam2013daec + -1),
                 ((uint)param_3 & (uint)piRam2013daec) != 0)) {
                *(int *)(unaff_r7 + 0x18) = iVar9;
                piVar3 = (int *)FUN_0c14b6ec();
                iVar9 = *(int *)(unaff_r7 + 0x18);
                if (unaff_r5 < piVar3) {
LAB_0c96946e:
                  unaff_r9 = piVar3;
                  if (piVar15 <= piVar3) goto LAB_0c96915e;
                }
                else {
LAB_0c9697fa:
                  piVar16 = piRam2013daec;
                  piVar15 = piRam2013dae8;
                  unaff_r9 = unaff_r5;
                  if (unaff_r5 == (int *)0x0) {
                    bVar24 = piRam2013dae8 != (int *)0x0;
                    piVar21 = piRam2013dae8;
                    piRam2013dae8 = unaff_r5;
                    if (bVar24) {
                      *(int *)(unaff_r7 + 0x18) = iVar9;
                      FUN_0c688864(piVar15,(int)piVar16 << 2);
                      iVar9 = *(int *)(unaff_r7 + 0x18);
                      piVar21 = piRam2013dae8;
                    }
                    iVar12 = (int)unaff_r4 << 2;
                    piVar15 = (int *)0x0;
                    piRam2013daec = unaff_r5;
                    *(int *)(unaff_r7 + 0x18) = iVar12;
                    goto LAB_0c968fb8;
                  }
                }
LAB_0c969386:
                cVar26 = SBORROW4((int)unaff_r9,0x40000000);
                cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
                if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
              }
              else {
                if ((int *)0x1 < piVar16) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
                  piVar3 = (int *)(1 << ((uint)param_3 & 0xff));
                  unaff_r9 = unaff_r5;
                  if (unaff_r5 < piVar3) goto LAB_0c96946e;
                  goto LAB_0c969386;
                }
                if (piVar16 <= unaff_r5) goto LAB_0c9697fa;
                unaff_r9 = (int *)0x1;
              }
              *(int *)(unaff_r7 + 0x18) = iVar9;
              piVar16 = (int *)FUN_0c689664((int)unaff_r9 * 4);
              piVar15 = piRam2013daec;
              piVar3 = piRam2013dae8;
              iVar9 = *(int *)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piRam2013dae8 = piVar16;
              if (bVar24) {
                *(int *)(unaff_r7 + 0x18) = iVar9;
                FUN_0c688864(piVar3,(int)piVar15 << 2);
                iVar9 = *(int *)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r9;
              *piRam2013dae8 = 0;
              piVar3 = unaff_r9;
              if (unaff_r9 == (int *)0x1) {
                if (piRam2013daf0 != (int *)0x0) {
                  piVar15 = (int *)piRam2013daf0[1];
                  goto LAB_0c96a296;
                }
              }
              else {
                iVar12 = 4;
                do {
                  *(undefined4 *)((int)piRam2013dae8 + iVar12) = 0;
                  piVar16 = piRam2013daf0;
                  iVar12 = iVar12 + 4;
                } while ((int)unaff_r9 * 4 != iVar12);
                if (piRam2013daf0 != (int *)0x0) {
                  uVar20 = (int)unaff_r9 - 1;
                  piVar15 = (int *)piRam2013daf0[1];
                  if ((uVar20 & (uint)unaff_r9) != 0) {
                    if (unaff_r9 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                    }
                    piRam2013dae8[(int)piVar15] = 0x2013daf0;
                    piVar21 = (int *)*piVar16;
joined_r0x0c96940e:
                    if (piVar21 != (int *)0x0) {
                      do {
                        piVar22 = (int *)piVar21[1];
                        if (unaff_r9 <= piVar22) {
                          piVar22 = (int *)((int)piVar22 -
                                           (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                        }
                        if (piVar22 != piVar15) {
                          if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c969420;
                          piRam2013dae8[(int)piVar22] = (int)piVar16;
                        }
                        piVar14 = (int *)*piVar21;
                        piVar16 = piVar21;
                        piVar21 = piVar14;
                        piVar15 = piVar22;
                        if (piVar14 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c96915e;
                  }
LAB_0c96a296:
                  piVar16 = piRam2013daf0;
                  piRam2013dae8[(uint)piVar15 & uVar20] = 0x2013daf0;
                  uVar23 = (uint)piVar15 & uVar20;
                  piVar15 = (int *)*piVar16;
                  while (piVar21 = piVar15, piVar21 != (int *)0x0) {
                    uVar19 = piVar21[1] & uVar20;
                    if (uVar19 != uVar23) {
                      if (piRam2013dae8[uVar19] == 0) {
                        piRam2013dae8[uVar19] = (int)piVar16;
                      }
                      else {
                        *piVar16 = *piVar21;
                        *piVar21 = *(int *)piRam2013dae8[uVar19];
                        *(int **)piRam2013dae8[uVar19] = piVar21;
                        piVar21 = piVar16;
                        uVar19 = uVar23;
                      }
                    }
                    uVar23 = uVar19;
                    piVar16 = piVar21;
                    piVar15 = (int *)*piVar21;
                  }
                }
              }
            }
          }
        }
LAB_0c96915e:
        piVar15 = piRam2013daec;
        piVar21 = piRam2013dae8;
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
        piVar16 = (int *)piVar21[iVar12];
        if (piVar16 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar17 = (int)piRam2013daf0;
        piRam2013daf0 = piVar17;
        *(undefined4 *)((int)piVar21 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
        if (*piVar17 != 0) {
          piVar16 = *(int **)(*piVar17 + 4);
          if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
            piVar16 = (int *)((uint)piVar16 & (int)piVar15 - 1U);
          }
          else if (piVar15 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
          }
          piRam2013dae8[(int)piVar16] = (int)piVar17;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
      iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar12;
      pbVar6 = (byte *)(iVar9 + 0x10);
      unaff_r9 = piVar3;
      if (iVar12 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar4 = pbVar6;
      if ((int)((uint)*(byte *)(iVar9 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar6 = pbVar4;
      uVar20 = uVar23;
      if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
      uVar19 = uVar20;
      pbVar7 = pbVar4;
      uVar23 = uVar20;
      if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
    } while( true );
  }
LAB_0c968d74:
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)piVar3[-7];
  unaff_r10 = piVar3;
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar21] = piVar16;
  piVar16 = (int *)*piVar15;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar15 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar3];
  *(int **)piRam2013dae8[(int)piVar3] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar16 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar16;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar15 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar3, piVar3 != (int *)0x0) {
LAB_0c9688e4:
    piVar3 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar3;
      if (piVar3 == (int *)0x0) {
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
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
joined_r0x0c968d1e:
  unaff_r9 = unaff_r5;
  unaff_r11 = unaff_r10;
  if (unaff_r5 == (int *)0x0) goto LAB_0c968d82;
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
  unaff_r9 = (int *)((int)param_2 << 2);
  param_4 = *(int **)(*unaff_r4 + (int)param_2 * 4);
  if (param_4 != (int *)0x0) goto code_r0x0c968d3a;
  goto LAB_0c968d82;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar20 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar20 = (uint)piVar15 & (uint)piVar17;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar3 < (int *)((int)piVar17 + 1)) {
    piVar3 = (int *)((int)piVar17 + 1);
  }
  uVar20 = (int)piVar3 - 1U & (uint)piVar3;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    piVar15 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar3,0x40000000);
  cVar25 = (int)(piVar3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar3) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar9 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar9 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar9,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar3;
  *puVar18 = 0;
  if (piVar3 == (int *)0x1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar17 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar9 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while (iVar9 != (int)piVar3 * 4);
  piVar15 = (int *)unaff_r4[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar3 - 1;
  piVar17 = (int *)piVar15[1];
  if ((uVar20 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar3 * ((uint)piVar17 / (uint)piVar3));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar21 = piVar16;
        piVar22 = (int *)piVar21[1];
        if (piVar3 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar3 * ((uint)piVar22 / (uint)piVar3));
        }
        if (piVar22 != piVar17) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar15;
        }
        piVar16 = (int *)*piVar21;
        piVar17 = piVar22;
        piVar15 = piVar21;
        if ((int *)*piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar20) * 4) = 0x2013db04;
  uVar23 = (uint)piVar17 & uVar20;
  piVar3 = (int *)*piVar15;
  while (piVar17 = piVar3, piVar17 != (int *)0x0) {
    uVar19 = piVar17[1] & uVar20;
    if (uVar19 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar17;
        piVar17 = piVar15;
        uVar19 = uVar23;
      }
    }
    uVar23 = uVar19;
    piVar15 = piVar17;
    piVar3 = (int *)*piVar17;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
  piVar16 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar3;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c96a4b8:
      iVar9 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar3 = (int *)*piVar15;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar3;
  } while( true );
code_r0x0c968d3a:
  param_4 = (int *)*param_4;
  goto code_r0x0c968d3c;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar3 = (int *)*unaff_r10;
  while( true ) {
    piVar15 = piVar3;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar3 = (int *)*piVar15;
    unaff_r10 = piVar15;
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
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar3 = (int *)heapcheck();
        if (cVar25 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar15 = extraout_r1;
            piVar3 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
              piVar17 = (int *)*param_3;
              while (piVar16 = piVar17, piVar16 != (int *)0x0) {
                piVar21 = (int *)piVar16[1];
                if (piVar3 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar3 * ((uint)piVar21 / (uint)piVar3));
                }
                if (piVar21 != piVar15) {
                  if (*(int *)(*unaff_r4 + (int)piVar21 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar21 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar16;
                    piVar21 = piVar15;
                    piVar16 = param_3;
                  }
                }
                piVar15 = piVar21;
                param_3 = piVar16;
                piVar17 = (int *)*piVar16;
              }
LAB_0c9699b0:
              piVar15 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar17 = (int *)((int)piVar15 + -1);
              piVar3 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar20 = (uint)piVar15 & (uint)piVar17;
LAB_0c9699c4:
              if (uVar20 == 0) goto LAB_0c969c00;
              if (piVar15 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15));
              }
              puVar18 = (undefined4 *)unaff_r10[(int)piVar3];
              param_3 = piVar17;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar3 = *(int **)(*unaff_r11 + 4);
                  if (uVar20 == 0) {
                    piVar3 = (int *)((uint)piVar3 & (uint)param_3);
                  }
                  else if (piVar15 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar3] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar18;
                *unaff_r11 = (int)param_3;
                *puVar18 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar16 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar16;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar16 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar16;
              unaff_r11[3] = piVar16[1];
              unaff_r11[4] = piVar16[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar16 + 3);
              piVar3 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar16[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar3;
              piVar15 = (int *)unaff_r4[1];
              if (piVar15 == (int *)0x0) {
                fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (piVar3 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar9 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar9 == 0) {
                    piVar3 = (int *)0x2;
                    *puVar18 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar3 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar3 == (int *)0x0) {
                  piVar3 = (int *)0x1;
                }
                uVar20 = (int)piVar3 - 1U & (uint)piVar3;
                goto joined_r0x0c9698f4;
              }
              piVar17 = (int *)((int)piVar15 + -1);
              uVar20 = (uint)piVar15 & (uint)piVar17;
              if (uVar20 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar22 = (int *)((uint)piVar3 & (uint)piVar17);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              else {
                piVar22 = piVar3;
                if (piVar15 <= piVar3) {
                  piVar22 = (int *)((int)piVar3 - (int)piVar15 * ((uint)piVar3 / (uint)piVar15));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar14 = (int *)*puVar18, piVar14 == (int *)0x0)) {
                fVar27 = (float)unaff_r4[4];
                fVar29 = (float)(unaff_r4[3] + 1);
                fVar28 = (float)piVar15 * fVar27;
                param_3 = piVar17;
                if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar16 = unaff_r9;
              if (uVar20 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                param_3 = (int *)piVar14[1];
                if (piVar3 != param_3) {
                  if (piVar15 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar15);
                    param_3 = (int *)((int)param_3 - (int)piVar15 * (int)unaff_r10);
                  }
                  if (piVar22 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar14[2];
                if ((int *)*piVar21 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar3 != (int *)piVar14[1]) {
                  param_3 = (int *)((uint)piVar17 & (uint)piVar14[1]);
                  if (piVar22 == param_3) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar21;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar14[2] == param_3) goto LAB_0c9688d6;
                piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
              } while (piVar14 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar27 = (float)unaff_r4[4];
              fVar29 = (float)(unaff_r4[3] + 1);
              fVar28 = (float)piVar15 * fVar27;
              if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar17 = (int *)((int)piVar15 * 2);
              if (piVar15 < (int *)0x3) goto LAB_0c969d10;
              fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (uVar20 != 0) {
                piVar17 = (int *)((int)piVar17 + 1);
              }
              piVar3 = piVar17;
              if (piVar17 < piVar16) {
                piVar3 = piVar16;
              }
              if (piVar3 == (int *)0x1) {
                piVar3 = (int *)0x2;
              }
              else {
                if (((int)piVar3 - 1U & (uint)piVar3) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar15 < piVar3) goto LAB_0c9698f8;
                if (piVar15 <= piVar3) goto LAB_0c9699b4;
              }
              fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
                piVar17 = (int *)FUN_0c14b6ec(piVar17);
                if (piVar3 < piVar17) {
LAB_0c969e64:
                  piVar3 = piVar17;
                  if (piVar15 <= piVar17) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar26 = SBORROW4((int)piVar3,0x40000000);
                  cVar25 = (int)(piVar3 + -0x10000000) < 0;
                  unaff_r10 = piVar3;
                  if (piVar3 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar3 != (int *)0x0) goto LAB_0c969e6a;
                iVar9 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar9 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar9,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar15 = (int *)0x0;
                piVar17 = (int *)0xffffffff;
                piVar3 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar3 = (int *)((uint)piVar3 & (uint)piVar17);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar3];
                uVar20 = 0;
                param_3 = piVar17;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar17) {
                piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
                if (piVar3 < piVar17) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar17 <= piVar3) goto LAB_0c969bd0;
              piVar3 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar3 * 4);
              iVar9 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar9 == 0) {
                unaff_r4[1] = (int)piVar3;
              }
              else {
                FUN_0c688864(iVar9,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar3;
              }
              uVar20 = 0;
              *puVar18 = 0;
              if (piVar3 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar15 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar9 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)piVar3 * 4 != iVar9);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar20 = (int)piVar3 - 1;
              piVar15 = (int *)param_3[1];
              if ((uVar20 & (uint)piVar3) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar20) * 4) = 0x2013db04;
                uVar23 = (uint)piVar15 & uVar20;
                piVar3 = (int *)*param_3;
                while (piVar15 = piVar3, piVar15 != (int *)0x0) {
                  uVar19 = piVar15[1] & uVar20;
                  if (uVar19 != uVar23) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar15;
                      *piVar15 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar15;
                      piVar15 = param_3;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  param_3 = piVar15;
                  piVar3 = (int *)*piVar15;
                }
                goto LAB_0c9699b0;
              }
              if (piVar3 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar3 * ((uint)piVar15 / (uint)piVar3));
              }
            } while( true );
          }
          piVar3 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar12 = *piVar3;
        *(int *)((int)register0x00000054 + 0x14) = piVar3[4];
        iVar9 = piVar3[3];
        piVar3[4] = 0x3f800000;
        *piVar3 = 0;
        uVar20 = piVar3[1];
        piVar15 = (int *)piVar3[2];
        piVar3[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar12;
        *(uint *)((int)register0x00000054 + 8) = uVar20;
        piVar3[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar15;
        piVar3[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar9;
        if (iVar9 != 0) {
          uVar23 = piVar15[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar23 = uVar23 & uVar20 - 1;
          }
          else if (uVar20 <= uVar23) {
            uVar23 = uVar23 - uVar20 * (uVar23 / uVar20);
          }
          *(undefined1 **)(iVar12 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar3[3] != 0) {
            uVar20 = piVar3[1];
            uVar23 = *(uint *)(piVar3[2] + 4);
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar23 = uVar23 & uVar20 - 1;
            }
            else if (uVar20 <= uVar23) {
              uVar23 = uVar23 - uVar20 * (uVar23 / uVar20);
            }
            *(int **)(*piVar3 + uVar23 * 4) = piVar3 + 2;
          }
          piVar15 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar15 == (int *)0x0) goto LAB_0c96a4b8;
        piVar3 = (int *)*piVar15;
        if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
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
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


