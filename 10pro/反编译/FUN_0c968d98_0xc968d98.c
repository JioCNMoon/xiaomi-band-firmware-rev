// FUN_0c968d98 @ 0xc968d98  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968d98(int *param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar8;
  char *pcVar9;
  int *extraout_r1;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *unaff_r4;
  int *piVar22;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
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
  
code_r0x0c968d98:
  param_1[2] = param_3;
  iVar10 = unaff_r11[-5];
  param_4[1] = param_2;
  param_4[2] = iVar10;
  if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
    piVar12 = (int *)unaff_r11[-3];
    *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
    if (piVar12 < (int *)0xb) {
      *(char *)(param_4 + 3) = (char)((int)piVar12 << 1);
      iVar10 = (int)param_1 + 0x15;
    }
    else {
      cVar27 = SCARRY4((int)piVar12,0x11);
      cVar25 = (int)piVar12 + 0x11 < 0;
      *(int **)(unaff_r7 + 0x10) = param_4;
      if ((int *)0xffffffef < piVar12) goto LAB_0c96a406;
      *(int **)(unaff_r7 + 0x14) = piVar12;
      *(uint *)(unaff_r7 + 0x18) = (uint)(piVar12 + 4) & 0xfffffff0;
      iVar10 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
      uVar21 = *(uint *)(unaff_r7 + 0x18);
      param_4 = *(int **)(unaff_r7 + 0x10);
      piVar12 = *(int **)(unaff_r7 + 0x14);
      param_4[4] = (int)piVar12;
      param_4[5] = iVar10;
      param_4[3] = uVar21 | 1;
    }
    *(int **)(unaff_r7 + 0x18) = param_4;
    func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar12 + 1);
    param_4 = *(int **)(unaff_r7 + 0x18);
  }
  else {
    iVar10 = unaff_r11[-3];
    iVar11 = unaff_r11[-2];
    param_1[5] = unaff_r11[-4];
    param_1[6] = iVar10;
    param_1[7] = iVar11;
  }
  piVar12 = (int *)(uint)*(byte *)(unaff_r11 + -1);
  *(byte *)(param_4 + 6) = *(byte *)(unaff_r11 + -1);
  param_1 = unaff_r8;
LAB_0c968dc0:
  fVar28 = (float)unaff_r4[4];
  fVar30 = (float)(unaff_r4[3] + 1);
  fVar29 = (float)unaff_r5 * fVar28;
  param_1[1] = (int)unaff_r6;
  *param_1 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (unaff_r5 == (int *)0x0) {
      piVar15 = (int *)0x1;
      goto LAB_0c9691c4;
    }
    iVar10 = *unaff_r4;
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
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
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
      iVar10 = *unaff_r4;
      *unaff_r4 = (int)puVar18;
      if (iVar10 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c96920c;
      }
      *puVar18 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c969226:
      iVar10 = 4;
      do {
        piVar12 = (int *)*unaff_r4;
        *(undefined4 *)((int)piVar12 + iVar10) = 0;
        iVar10 = iVar10 + 4;
      } while (iVar10 != (int)unaff_r9 * 4);
      piVar15 = (int *)unaff_r4[2];
      if (piVar15 != (int *)0x0) {
        piVar12 = (int *)((int)unaff_r9 + -1);
        piVar17 = (int *)piVar15[1];
        if (((uint)piVar12 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
          }
          piVar12 = (int *)0x2013db04;
          *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
          piVar16 = (int *)*piVar15;
joined_r0x0c96925e:
          if (piVar16 != (int *)0x0) {
            do {
              piVar22 = (int *)piVar16[1];
              if (unaff_r9 <= piVar22) {
                piVar12 = (int *)((uint)piVar22 / (uint)unaff_r9);
                piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * (int)piVar12);
              }
              if (piVar22 != piVar17) {
                piVar12 = (int *)*unaff_r4;
                if (piVar12[(int)piVar22] != 0) goto code_r0x0c96926e;
                piVar12[(int)piVar22] = (int)piVar15;
              }
              piVar19 = (int *)*piVar16;
              piVar17 = piVar22;
              piVar15 = piVar16;
              piVar16 = piVar19;
              if (piVar19 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c9692a6;
        }
LAB_0c969708:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)piVar12) * 4) = 0x2013db04;
        uVar21 = (uint)piVar17 & (uint)piVar12;
        piVar17 = (int *)*piVar15;
        while (piVar16 = piVar17, piVar16 != (int *)0x0) {
          uVar24 = piVar16[1] & (uint)piVar12;
          if (uVar24 != uVar21) {
            if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar24 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar16;
              *piVar16 = **(int **)(*unaff_r4 + uVar24 * 4);
              **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar16;
              uVar24 = uVar21;
              piVar16 = piVar15;
            }
          }
          uVar21 = uVar24;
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
        cVar27 = SBORROW4((int)unaff_r9,0x40000000);
        cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
        puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar18;
        if (iVar10 != 0) {
LAB_0c96920c:
          FUN_0c688864(iVar10,unaff_r4[1] << 2);
          puVar18 = (undefined4 *)*unaff_r4;
        }
        piVar12 = (int *)0x0;
        unaff_r4[1] = (int)unaff_r9;
        *puVar18 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          piVar12 = (int *)0x0;
          piVar17 = (int *)piVar15[1];
          goto LAB_0c969708;
        }
        goto LAB_0c9692a6;
      }
LAB_0c969480:
      if (unaff_r9 < unaff_r5) {
        fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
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
              iVar10 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar10 == 0) {
                unaff_r4[1] = 0;
                iVar10 = 0;
              }
              else {
                FUN_0c688864(iVar10,unaff_r4[1] << 2);
                iVar10 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c968dfa;
            }
          }
LAB_0c9694c6:
          cVar27 = SBORROW4((int)piVar15,0x40000000);
          cVar25 = (int)(piVar15 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
        }
        else {
          if ((int *)0x1 < piVar17) {
            piVar12 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
            piVar17 = (int *)(1 << ((uint)piVar12 & 0xff));
            if (unaff_r9 < piVar17) goto LAB_0c96959a;
            goto LAB_0c9694c6;
          }
          if (piVar17 <= unaff_r9) goto LAB_0c96982e;
          piVar15 = (int *)0x1;
        }
        *(int **)(unaff_r7 + 0x1c) = piVar15;
        puVar18 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
        iVar10 = *unaff_r4;
        piVar17 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar18;
        if (iVar10 == 0) {
          unaff_r4[1] = (int)piVar17;
        }
        else {
          iVar11 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar17;
          FUN_0c688864(iVar10,iVar11 << 2);
          piVar17 = *(int **)(unaff_r7 + 0x1c);
          puVar18 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar17;
        }
        piVar12 = (int *)0x0;
        *puVar18 = 0;
        if (piVar17 == (int *)0x1) {
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            piVar16 = (int *)piVar15[1];
            goto LAB_0c96a22c;
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while ((int)piVar15 * 4 - iVar10 != 0);
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            piVar12 = (int *)((int)piVar17 + -1);
            piVar16 = (int *)piVar15[1];
            if (((uint)piVar12 & (uint)piVar17) != 0) {
              if (piVar17 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
              }
              piVar12 = (int *)*unaff_r4;
              piVar12[(int)piVar16] = 0x2013db04;
              piVar22 = (int *)*piVar15;
joined_r0x0c96953a:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar12 = (int *)piVar22[1];
                  if (piVar17 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17))
                    ;
                  }
                  if (piVar12 != piVar16) {
                    if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c969552;
                    *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar15;
                  }
                  piVar19 = (int *)*piVar22;
                  piVar15 = piVar22;
                  piVar22 = piVar19;
                  piVar16 = piVar12;
                  if (piVar19 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c96a22c:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar12) * 4) = 0x2013db04;
            uVar21 = (uint)piVar16 & (uint)piVar12;
            piVar17 = (int *)*piVar15;
            while (piVar16 = piVar17, piVar16 != (int *)0x0) {
              uVar24 = piVar16[1] & (uint)piVar12;
              if (uVar24 != uVar21) {
                if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar24 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                  **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar16;
                  piVar16 = piVar15;
                  uVar24 = uVar21;
                }
              }
              uVar21 = uVar24;
              piVar15 = piVar16;
              piVar17 = (int *)*piVar16;
            }
          }
        }
        goto LAB_0c9692a6;
      }
    }
    iVar10 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
    }
    else if (unaff_r5 <= unaff_r6) {
      unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar18 = *(undefined4 **)(iVar10 + (int)unaff_r9);
      goto joined_r0x0c9692c6;
    }
    unaff_r9 = (int *)((int)unaff_r6 << 2);
  }
LAB_0c968dfa:
  puVar18 = *(undefined4 **)(iVar10 + (int)unaff_r9);
joined_r0x0c9692c6:
  if (puVar18 == (undefined4 *)0x0) {
    iVar11 = unaff_r4[2];
    unaff_r4[2] = (int)param_1;
    *param_1 = iVar11;
    *(undefined4 *)(iVar10 + (int)unaff_r9) = 0x2013db04;
    if (*param_1 != 0) {
      piVar15 = *(int **)(*param_1 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
      }
      piVar12 = (int *)*unaff_r4;
      piVar12[(int)piVar15] = (int)param_1;
    }
  }
  else {
    piVar12 = (int *)*puVar18;
    *param_1 = (int)piVar12;
    *puVar18 = param_1;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  bVar26 = unaff_r10 != (int *)(unaff_r7 + 0x138);
  unaff_r10 = unaff_r11;
  if (bVar26) goto LAB_0c968d74;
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
  piVar12 = piRam2013daec;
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
  if (piVar12 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar15] = 0;
      piVar17 = piRam2013daf0;
      piVar15 = (int *)((int)piVar15 + 1);
    } while (piVar12 != piVar15);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar17 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar10 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar17 + 2);
      FUN_0c15daf8(pbVar3,iVar10);
      piVar12 = (int *)(uint)*pbVar3;
      bVar26 = -1 < (int)piVar12 << 0x1f;
      if (bVar26) {
        piVar12 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar10 + 0xc);
      if (bVar26) {
        pbVar5 = (byte *)((int)piVar17 + 9);
      }
      else {
        piVar12 = (int *)piVar17[3];
        pbVar5 = (byte *)piVar17[4];
      }
      unaff_r10 = (int *)*piVar17;
      unaff_r5 = piVar12;
      if ((int *)0x3 < piVar12) {
        pbVar7 = pbVar5;
        piVar15 = piVar12;
        do {
          pbVar6 = pbVar7 + 4;
          piVar15 = (int *)((int)piVar15 * 0x5bd1e995 ^
                           (*(int *)pbVar7 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar7 = pbVar6;
        } while (pbVar6 != pbVar5 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar12 & 3);
        pbVar5 = pbVar5 + ((uint)(piVar12 + -1) & 0xfffffffc) + 4;
        piVar12 = piVar15;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar5[1] << 8);
LAB_0c968a1e:
        piVar12 = (int *)(((uint)*pbVar5 ^ (uint)piVar12) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar12 = (int *)((uint)piVar12 ^ (uint)pbVar5[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)piVar12 ^ (uint)piVar12 >> 0xd) * 0x5bd1e995;
      piVar12 = (int *)(uVar21 ^ uVar21 >> 0xf);
      piVar17[1] = (int)piVar12;
      piVar15 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar29 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar29) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar12 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar12 = (int *)0x1;
        }
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r4 < piVar12) {
          unaff_r4 = piVar12;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar15) {
            unaff_r4 = (int *)0x2;
            piVar12 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar17;
          piVar12 = (int *)FUN_0c689664(8);
          piVar17 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar15 = piRam2013dae8;
            piRam2013dae8 = piVar12;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar12;
          *piVar12 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar10 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar10) = 0;
            piVar12 = piRam2013daf0;
            iVar10 = iVar10 + 4;
          } while (iVar10 != (int)unaff_r4 * 4);
          piVar15 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar21 = (int)unaff_r4 - 1;
            piVar16 = (int *)piRam2013daf0[1];
            if ((uVar21 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              piVar22 = (int *)*piVar12;
joined_r0x0c968bc0:
              piVar15 = piRam2013daec;
              if (piVar22 != (int *)0x0) {
                do {
                  piVar15 = (int *)piVar22[1];
                  if (unaff_r4 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
                  }
                  if (piVar15 != piVar16) {
                    if (piRam2013dae8[(int)piVar15] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar15] = (int)piVar12;
                  }
                  piVar19 = (int *)*piVar22;
                  piVar12 = piVar22;
                  piVar22 = piVar19;
                  piVar16 = piVar15;
                  piVar15 = piRam2013daec;
                  if (piVar19 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar12 = piRam2013daf0;
            piRam2013dae8[(uint)piVar16 & uVar21] = 0x2013daf0;
            uVar24 = (uint)piVar16 & uVar21;
            piVar15 = (int *)*piVar12;
            while (piVar16 = piVar15, piVar15 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar20 = piVar16[1] & uVar21;
              if (uVar20 != uVar24) {
                if (piRam2013dae8[uVar20] == 0) {
                  piRam2013dae8[uVar20] = (int)piVar12;
                }
                else {
                  *piVar12 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar20];
                  *(int **)piRam2013dae8[uVar20] = piVar16;
                  piVar16 = piVar12;
                  uVar20 = uVar24;
                }
              }
              uVar24 = uVar20;
              piVar12 = piVar16;
              piVar15 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar12 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar12 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar17;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar17 = *(int **)(unaff_r7 + 0x18);
            piVar15 = piRam2013daec;
          }
          if (piVar15 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar17;
            if (unaff_r4 < (int *)0x40000000) {
              piVar12 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar17 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar15 = piRam2013dae8;
              piRam2013dae8 = piVar12;
              if (bVar26) {
LAB_0c968b62:
                piVar12 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar17;
                FUN_0c688864(piVar15,(int)piVar12 << 2);
                piVar17 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar15 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar16 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar15) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar21 = (int)piVar15 - 1;
        piVar12 = (int *)piVar17[1];
        uVar24 = (uint)piVar15 & uVar21;
        piVar16 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar21 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      piVar16 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar22 = (int *)(uVar21 & (uint)piVar12);
      }
      else {
        piVar22 = piVar12;
        if (piVar15 <= piVar12) {
          piVar22 = (int *)((int)piVar12 - (int)piVar15 * ((uint)piVar12 / (uint)piVar15));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar22] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar22], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(int **)(unaff_r7 + 0xc) = piVar17;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar16;
        do {
          piVar16 = (int *)unaff_r5[1];
          if (piVar12 != piVar16) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar12 != piVar16);
            }
            else {
              do {
                if (piVar15 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
                }
                if ((piVar22 != piVar16) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar12 != piVar16);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar21 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar10 = (int)piVar17 + 9;
LAB_0c96989a:
            if (uVar21 != 0) {
              pcVar9 = (char *)(iVar10 + -1);
              piVar16 = unaff_r5 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar16 != *pcVar9) break;
                if ((int)unaff_r5 + (uVar21 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar17[3] == uVar21) {
              iVar10 = piVar17[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar21 == *pbVar3 >> 1) {
            iVar11 = unaff_r5[4];
            iVar10 = (int)piVar17 + 9;
FUN_0c968ac0:
            iVar10 = FUN_0c130b48(iVar11,iVar10);
            if (iVar10 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar21 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar16 = *(int **)(unaff_r7 + 4);
        piVar17 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar29 = (float)(uRam2013daf4 + 1);
      fVar28 = (float)piVar15 * fRam2013daf8;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar15 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar15 * ((uint)piVar12 / (uint)piVar15));
        }
        piVar16 = (int *)piVar16[(int)piVar12];
        if (piVar16 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar17 = (int)piRam2013daf0;
        piRam2013daf0 = piVar17;
        piRam2013dae8[(int)piVar12] = 0x2013daf0;
        if (*piVar17 != 0) {
          piVar12 = *(int **)(*piVar17 + 4);
          if (uVar24 == 0) {
            piVar12 = (int *)((uint)piVar12 & uVar21);
          }
          else if (piVar15 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar15 * ((uint)piVar12 / (uint)piVar15));
          }
          piRam2013dae8[(int)piVar12] = (int)piVar17;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar15 * 2);
        if (piVar15 < (int *)0x3) goto LAB_0c969cca;
        fVar28 = (float)FPRoundInt(fVar29 / fRam2013daf8,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar15) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar12) {
          unaff_r4 = piVar12;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar15) &&
           (piVar12 = (int *)((int)piVar15 + -1), ((uint)piVar12 & (uint)piVar15) == 0)) {
          if ((int *)0x1 < piVar16) {
            piVar12 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
            piVar16 = (int *)(1 << ((uint)piVar12 & 0xff));
            if (unaff_r4 < piVar16) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar12 = piVar16;
          if (piVar16 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar17;
          piVar16 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar15 = piRam2013daec;
          piVar12 = piRam2013dae8;
          piVar17 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar16;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar17;
            FUN_0c688864(piVar12,(int)piVar15 << 2);
            piVar17 = *(int **)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar15 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar12 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar16 = piRam2013daf0;
              piRam2013dae8[(uint)piVar12 & uVar21] = 0x2013daf0;
              uVar24 = (uint)piVar12 & uVar21;
              piVar12 = (int *)*piVar16;
              while (piVar22 = piVar12, piVar15 = piRam2013daec, piVar22 != (int *)0x0) {
                uVar20 = piVar22[1] & uVar21;
                if (uVar20 != uVar24) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar22;
                    piVar22 = piVar16;
                    uVar20 = uVar24;
                  }
                }
                uVar24 = uVar20;
                piVar16 = piVar22;
                piVar12 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar10) = 0;
              piVar16 = piRam2013daf0;
              iVar10 = iVar10 + 4;
            } while ((int)unaff_r5 * 4 - iVar10 != 0);
            piVar15 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)unaff_r5 - 1;
              piVar12 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar12] = 0x2013daf0;
              piVar22 = (int *)*piVar16;
              piVar15 = piRam2013daec;
              while (piVar19 = piVar22, piRam2013daec = piVar15, piVar19 != (int *)0x0) {
                piVar15 = (int *)piVar19[1];
                if (unaff_r5 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5))
                  ;
                }
                if (piVar15 != piVar12) {
                  if (piRam2013dae8[(int)piVar15] == 0) {
                    piRam2013dae8[(int)piVar15] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar19;
                    *piVar19 = *(int *)piRam2013dae8[(int)piVar15];
                    *(int **)piRam2013dae8[(int)piVar15] = piVar19;
                    piVar19 = piVar16;
                    piVar15 = piVar12;
                  }
                }
                piVar12 = piVar15;
                piVar15 = piRam2013daec;
                piVar16 = piVar19;
                piVar22 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar17;
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
        piVar17 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar16) {
LAB_0c969d7e:
          bVar26 = piVar15 <= piVar16;
          unaff_r5 = piVar16;
          piVar15 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar22 = piRam2013daec;
        piVar15 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar16 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar17;
          FUN_0c688864(piVar15,(int)piVar22 << 2);
          piVar17 = *(int **)(unaff_r7 + 0x18);
          piVar16 = piRam2013dae8;
        }
        piVar15 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar12 = (int *)piVar17[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar12 = (int *)((uint)piVar12 & uVar21);
        piVar16 = (int *)piVar16[(int)piVar12];
        uVar24 = 0;
        if (piVar16 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar17 = *piVar16;
        *piVar16 = (int)piVar17;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar10 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      if (unaff_r10 == (int *)0x0) {
        if (iVar10 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar17 = unaff_r10;
      if (iVar10 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar5 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar5;
  piVar15 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar5 + 3);
  pbVar3 = *(byte **)(pbVar5 + 7);
  uVar21 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar6 = pbVar3 + (uVar24 - 4 & 0xfffffffc) + 4;
  pbVar7 = pbVar3;
  uVar20 = uVar24;
  do {
    pbVar8 = pbVar7 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar7 = pbVar8;
  } while (pbVar8 != pbVar6);
  uVar21 = uVar24 & 3;
  if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar21 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
  }
  else {
    unaff_r9 = piVar15;
    if (uVar21 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar20 = (*pbVar6 ^ uVar20) * 0x5bd1e995;
    unaff_r9 = piVar15;
LAB_0c968ebe:
    piVar17 = piRam2013daec;
    uVar21 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = (int)piRam2013daec - 1;
      uVar21 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      if (uVar21 == 0) {
        piVar15 = (int *)((uint)unaff_r4 & uVar20);
      }
      else {
        piVar15 = unaff_r4;
        if (piVar17 <= unaff_r4) {
          piVar15 = (int *)((int)unaff_r4 - (int)piVar17 * ((uint)unaff_r4 / (uint)piVar17));
        }
      }
      piVar12 = (int *)piRam2013dae8[(int)piVar15];
      *(int *)(unaff_r7 + 0x18) = (int)piVar15 << 2;
      unaff_r9 = piVar15;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar5;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar16 = (int *)piVar12[1];
          if (unaff_r4 != piVar16) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar15 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c968f50;
                piVar16 = (int *)piVar12[1];
              } while (unaff_r4 != piVar16);
            }
            else {
              do {
                if (piVar17 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
                }
                if ((piVar15 != piVar16) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c968f50;
                piVar16 = (int *)piVar12[1];
              } while (unaff_r4 != piVar16);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar24) &&
               (iVar10 = FUN_0c130b48(piVar12[4],*(undefined4 *)(unaff_r7 + 0x10),uVar24),
               iVar10 == 0)) {
LAB_0c969046:
              iVar10 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar24 == bVar1 >> 1) {
            if (uVar24 == 0) goto LAB_0c969046;
            pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar16 = piVar12 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar16 != *pcVar9) break;
              if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c968f50:
        pbVar5 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar5;
    piVar16 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar16 + 2;
    iVar10 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      piVar12 = (int *)((uint)*(byte *)(iVar10 + -1) << 0x1f);
      if ((int)piVar12 < 0) {
        unaff_r9 = *(int **)(iVar10 + 3);
        uVar2 = *(undefined4 *)(iVar10 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
          iVar11 = (int)piVar16 + 9;
        }
        else {
          cVar27 = SCARRY4((int)unaff_r9,0x11);
          cVar25 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar10;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar11 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar10 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar21 = *(uint *)(unaff_r7 + 0x14);
          piVar16[4] = iVar11;
          piVar16[2] = uVar21 | 1;
          piVar16[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar10;
        func_0x0ca00680(iVar11,uVar2,(int)unaff_r9 + 1);
        iVar10 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar11 = *(int *)(iVar10 + 3);
        iVar13 = *(int *)(iVar10 + 7);
        *unaff_r5 = *(int *)(iVar10 + -1);
        piVar16[3] = iVar11;
        piVar16[4] = iVar13;
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar10 + 0xb);
    }
    fVar28 = fRam2013daf8;
    fVar30 = (float)(uRam2013daf4 + 1);
    fVar29 = (float)piVar17 * fRam2013daf8;
    piVar16[1] = (int)unaff_r4;
    *piVar16 = 0;
    piVar15 = unaff_r9;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (piVar17 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar11 = *(int *)(unaff_r7 + 0x18);
      piVar12 = piRam2013dae8;
LAB_0c968fb8:
      piVar22 = *(int **)((int)piVar12 + iVar11);
      if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar16 = *piVar22;
      *piVar22 = (int)piVar16;
    }
    else {
      piVar12 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c96905e:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r5 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < piVar12) {
        unaff_r5 = piVar12;
      }
      if (unaff_r5 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          unaff_r5 = (int *)0x2;
          piVar12 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar10;
        piVar12 = (int *)FUN_0c689664(8);
        iVar10 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = piVar12;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar12;
        *piVar12 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar11 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
          piVar12 = piRam2013daf0;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r5 * 4 - iVar11 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar21 = (int)unaff_r5 - 1;
          piVar17 = (int *)piRam2013daf0[1];
          if ((uVar21 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar17] = 0x2013daf0;
            piVar22 = (int *)*piVar12;
joined_r0x0c96910c:
            if (piVar22 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar22[1];
                if (unaff_r5 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5))
                  ;
                }
                if (piVar19 != piVar17) {
                  if (piRam2013dae8[(int)piVar19] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar19] = (int)piVar12;
                }
                piVar23 = (int *)*piVar22;
                piVar12 = piVar22;
                piVar22 = piVar23;
                piVar17 = piVar19;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar12 = piRam2013daf0;
          piRam2013dae8[(uint)piVar17 & uVar21] = 0x2013daf0;
          uVar24 = (uint)piVar17 & uVar21;
          piVar17 = (int *)*piVar12;
          while (piVar22 = piVar17, piVar22 != (int *)0x0) {
            uVar20 = piVar22[1] & uVar21;
            if (uVar20 != uVar24) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar22;
                *piVar22 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar22;
                piVar22 = piVar12;
                uVar20 = uVar24;
              }
            }
            uVar24 = uVar20;
            piVar12 = piVar22;
            piVar17 = (int *)*piVar22;
          }
        }
      }
      else {
        piVar12 = (int *)((int)unaff_r5 + -1);
        if (((uint)piVar12 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar10;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar10 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar27 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar10;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar12 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar10 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar17 = piRam2013dae8;
          piRam2013dae8 = piVar12;
          if (bVar26) {
LAB_0c9690ac:
            piVar12 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar10;
            FUN_0c688864(piVar17,(int)piVar12 << 2);
            iVar10 = *(int *)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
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
            fVar28 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar12 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar12 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar10;
              piVar15 = (int *)FUN_0c14b6ec();
              iVar10 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar15) {
LAB_0c96946e:
                unaff_r9 = piVar15;
                if (piVar17 <= piVar15) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar22 = piRam2013daec;
                piVar17 = piRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar12 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar10;
                    FUN_0c688864(piVar17,(int)piVar22 << 2);
                    iVar10 = *(int *)(unaff_r7 + 0x18);
                    piVar12 = piRam2013dae8;
                  }
                  iVar11 = (int)unaff_r4 << 2;
                  piVar17 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar11;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar27 = SBORROW4((int)unaff_r9,0x40000000);
              cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar12 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                piVar15 = (int *)(1 << ((uint)piVar12 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar15) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar22 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar10;
            piVar17 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar15 = piRam2013daec;
            piVar12 = piRam2013dae8;
            iVar10 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar17;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar10;
              FUN_0c688864(piVar12,(int)piVar15 << 2);
              iVar10 = *(int *)(unaff_r7 + 0x18);
            }
            uVar21 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar15 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar12 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar11) = 0;
                piVar17 = piRam2013daf0;
                iVar11 = iVar11 + 4;
              } while ((int)unaff_r9 * 4 != iVar11);
              if (piRam2013daf0 != (int *)0x0) {
                uVar21 = (int)unaff_r9 - 1;
                piVar12 = (int *)piRam2013daf0[1];
                if ((uVar21 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar12] = 0x2013daf0;
                  piVar22 = (int *)*piVar17;
joined_r0x0c96940e:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar19 = (int *)piVar22[1];
                      if (unaff_r9 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)unaff_r9 * ((uint)piVar19 / (uint)unaff_r9));
                      }
                      if (piVar19 != piVar12) {
                        if (piRam2013dae8[(int)piVar19] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar19] = (int)piVar17;
                      }
                      piVar23 = (int *)*piVar22;
                      piVar17 = piVar22;
                      piVar22 = piVar23;
                      piVar12 = piVar19;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar17 = piRam2013daf0;
                piRam2013dae8[(uint)piVar12 & uVar21] = 0x2013daf0;
                uVar24 = (uint)piVar12 & uVar21;
                piVar12 = (int *)*piVar17;
                while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                  uVar20 = piVar22[1] & uVar21;
                  if (uVar20 != uVar24) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar22;
                      *piVar22 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar22;
                      piVar22 = piVar17;
                      uVar20 = uVar24;
                    }
                  }
                  uVar24 = uVar20;
                  piVar17 = piVar22;
                  piVar12 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar17 = piRam2013daec;
      piVar12 = piRam2013dae8;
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
      piVar22 = (int *)piVar12[iVar11];
      if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar16 = (int)piRam2013daf0;
      piRam2013daf0 = piVar16;
      *(undefined4 *)((int)piVar12 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar16 != 0) {
        piVar12 = *(int **)(*piVar16 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
        }
        piRam2013dae8[(int)piVar12] = (int)piVar16;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar11 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar11;
    pbVar5 = (byte *)(iVar10 + 0x10);
    unaff_r9 = piVar15;
    if (iVar11 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar5;
    if ((int)((uint)*(byte *)(iVar10 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar5 = pbVar3;
    uVar21 = uVar24;
    if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
    uVar20 = uVar21;
    pbVar6 = pbVar3;
    uVar24 = uVar21;
    if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar20 = uVar20 ^ (uint)pbVar6[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar15 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  piVar12 = (int *)*unaff_r4;
  *(int **)piVar12[(int)piVar22] = piVar16;
  piVar16 = (int *)*piVar15;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  piVar12 = *(int **)(*unaff_r4 + (int)piVar12 * 4);
  *piVar12 = (int)piVar22;
  piVar22 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar12 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar15];
  *(int **)piRam2013dae8[(int)piVar15] = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar17 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar19];
  *(int **)piRam2013dae8[(int)piVar19] = piVar22;
  piVar22 = (int *)*piVar17;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar12 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar19];
  *(int **)piRam2013dae8[(int)piVar19] = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar12, piVar12 != (int *)0x0) {
LAB_0c9688e4:
    piVar12 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar12;
      if (piVar12 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
LAB_0c968d10:
  piVar12 = (int *)(unaff_r7 + 0x138);
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r9 = unaff_r5;
  if (unaff_r5 != (int *)0x0) {
LAB_0c968d20:
    uVar21 = (int)unaff_r5 - 1;
    piVar12 = (int *)((uint)unaff_r5 & uVar21);
    if (piVar12 == (int *)0x0) {
      piVar15 = (int *)((uint)unaff_r6 & uVar21);
    }
    else {
      piVar15 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        piVar15 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (int *)((int)piVar15 << 2);
    piVar17 = *(int **)(*unaff_r4 + (int)piVar15 * 4);
    if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
      if (piVar12 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar17[1]) {
            piVar12 = (int *)piVar17[2];
            if (unaff_r6 == piVar12) goto joined_r0x0c968e44;
          }
          else {
            piVar12 = (int *)((uint)piVar17[1] & uVar21);
            if (piVar15 != piVar12) goto LAB_0c968d82;
          }
          piVar17 = (int *)*piVar17;
          if (piVar17 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        piVar12 = (int *)piVar17[1];
        if (unaff_r6 == piVar12) {
          piVar12 = (int *)piVar17[2];
          if (unaff_r6 == piVar12) goto joined_r0x0c968e44;
        }
        else {
          if (unaff_r5 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
          }
          if (piVar15 != piVar12) break;
        }
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  param_1 = (int *)FUN_0c689664(0x24);
  param_4 = param_1 + 2;
  unaff_r11 = unaff_r10;
  if (param_4 != (int *)0x0) goto code_r0x0c968d90;
  goto LAB_0c968dc0;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  unaff_r9 = unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
code_r0x0c968d90:
  param_3 = unaff_r10[-7];
  param_2 = unaff_r10[-6];
  unaff_r8 = param_1;
  goto code_r0x0c968d98;
LAB_0c9688c0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar21 = (uint)piVar17 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar15 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar15 < (int *)((int)piVar16 + 1)) {
    piVar15 = (int *)((int)piVar16 + 1);
  }
  uVar21 = (int)piVar15 - 1U & (uint)piVar15;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar15 = (int *)FUN_0c14b6ec(piVar15);
    piVar17 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar15,0x40000000);
  cVar25 = (int)(piVar15 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar15 << 2);
  iVar10 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar10 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar10,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar15;
  *puVar18 = 0;
  if (piVar15 == (int *)0x1) {
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar17 = (int *)piVar12[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar10 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar10) = 0;
    iVar10 = iVar10 + 4;
  } while (iVar10 != (int)piVar15 * 4);
  piVar12 = (int *)unaff_r4[2];
  if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar15 - 1;
  piVar17 = (int *)piVar12[1];
  if ((uVar21 & (uint)piVar15) != 0) {
    if (piVar15 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar12;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar22 = piVar16;
        piVar19 = (int *)piVar22[1];
        if (piVar15 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar15 * ((uint)piVar19 / (uint)piVar15));
        }
        if (piVar19 != piVar17) {
          if (*(int *)(*unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar12;
        }
        piVar16 = (int *)*piVar22;
        piVar17 = piVar19;
        piVar12 = piVar22;
        if ((int *)*piVar22 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar21) * 4) = 0x2013db04;
  uVar24 = (uint)piVar17 & uVar21;
  piVar15 = (int *)*piVar12;
  while (piVar17 = piVar15, piVar17 != (int *)0x0) {
    uVar20 = piVar17[1] & uVar21;
    if (uVar20 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
        **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar17;
        piVar17 = piVar12;
        uVar20 = uVar24;
      }
    }
    uVar24 = uVar20;
    piVar12 = piVar17;
    piVar15 = (int *)*piVar17;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar22;
  piVar16 = (int *)*piVar12;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar15;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c96a4b8:
      iVar10 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar10 != 0) {
        FUN_0c688864(iVar10,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar15;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar12 = (int *)*unaff_r10;
  while( true ) {
    piVar15 = piVar12;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar12 = (int *)*piVar15;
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
  piVar12 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if ((int)piVar12 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar10 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar15 = (int *)heapcheck();
        if (cVar25 == cVar27) {
          if (cVar27 == '\0') {
            func_0x0cd64a0c();
            piVar17 = extraout_r1;
            piVar15 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
              piVar16 = (int *)*piVar12;
              while (piVar22 = piVar16, piVar22 != (int *)0x0) {
                piVar19 = (int *)piVar22[1];
                if (piVar15 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar15 * ((uint)piVar19 / (uint)piVar15));
                }
                if (piVar19 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar19 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar22;
                    piVar19 = piVar17;
                    piVar22 = piVar12;
                  }
                }
                piVar17 = piVar19;
                piVar12 = piVar22;
                piVar16 = (int *)*piVar22;
              }
LAB_0c9699b0:
              piVar17 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar17 + -1);
              piVar15 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar21 = (uint)piVar17 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar21 == 0) goto LAB_0c969c00;
              if (piVar17 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
              }
              puVar18 = (undefined4 *)unaff_r10[(int)piVar15];
              piVar12 = piVar16;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar15 = *(int **)(*unaff_r11 + 4);
                  if (uVar21 == 0) {
                    piVar15 = (int *)((uint)piVar15 & (uint)piVar12);
                  }
                  else if (piVar17 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17))
                    ;
                  }
                  piVar12 = (int *)*unaff_r4;
                  piVar12[(int)piVar15] = (int)unaff_r11;
                }
              }
              else {
                piVar12 = (int *)*puVar18;
                *unaff_r11 = (int)piVar12;
                *puVar18 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar22 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar22;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar22 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar19 = unaff_r11 + 2;
              unaff_r11[2] = *piVar22;
              unaff_r11[3] = piVar22[1];
              unaff_r11[4] = piVar22[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar22 + 3);
              piVar15 = (int *)*piVar19;
              *(char *)(unaff_r11 + 8) = (char)piVar22[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar15;
              piVar17 = (int *)unaff_r4[1];
              if (piVar17 == (int *)0x0) {
                fVar28 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar15 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (piVar15 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar10 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar10 == 0) {
                    piVar15 = (int *)0x2;
                    *puVar18 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar15 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar15 == (int *)0x0) {
                  piVar15 = (int *)0x1;
                }
                uVar21 = (int)piVar15 - 1U & (uint)piVar15;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar17 + -1);
              uVar21 = (uint)piVar17 & (uint)piVar16;
              if (uVar21 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar23 = (int *)((uint)piVar15 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              else {
                piVar23 = piVar15;
                if (piVar17 <= piVar15) {
                  piVar23 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar14 = (int *)*puVar18, piVar14 == (int *)0x0)) {
                fVar28 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar29 = (float)piVar17 * fVar28;
                piVar12 = piVar16;
                if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar22 = unaff_r9;
              if (uVar21 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                piVar12 = (int *)piVar14[1];
                if (piVar15 != piVar12) {
                  if (piVar17 <= piVar12) {
                    unaff_r10 = (int *)((uint)piVar12 / (uint)piVar17);
                    piVar12 = (int *)((int)piVar12 - (int)piVar17 * (int)unaff_r10);
                  }
                  if (piVar23 == piVar12) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar12 = (int *)piVar14[2];
                if ((int *)*piVar19 != piVar12) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar15 != (int *)piVar14[1]) {
                  piVar12 = (int *)((uint)piVar16 & (uint)piVar14[1]);
                  if (piVar23 == piVar12) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar12 = (int *)*piVar19;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar14[2] == piVar12) goto LAB_0c9688d6;
                piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
              } while (piVar14 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar28 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar29 = (float)piVar17 * fVar28;
              if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar17 * 2);
              if (piVar17 < (int *)0x3) goto LAB_0c969d10;
              fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (uVar21 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar15 = piVar16;
              if (piVar16 < piVar22) {
                piVar15 = piVar22;
              }
              if (piVar15 == (int *)0x1) {
                piVar15 = (int *)0x2;
              }
              else {
                if (((int)piVar15 - 1U & (uint)piVar15) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar17 < piVar15) goto LAB_0c9698f8;
                if (piVar17 <= piVar15) goto LAB_0c9699b4;
              }
              fVar28 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar15 < piVar16) {
LAB_0c969e64:
                  piVar15 = piVar16;
                  if (piVar17 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar27 = SBORROW4((int)piVar15,0x40000000);
                  cVar25 = (int)(piVar15 + -0x10000000) < 0;
                  unaff_r10 = piVar15;
                  if (piVar15 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar15 != (int *)0x0) goto LAB_0c969e6a;
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar15 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar15 = (int *)((uint)piVar15 & (uint)piVar16);
                puVar18 = (undefined4 *)unaff_r10[(int)piVar15];
                uVar21 = 0;
                piVar12 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar15 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar15) goto LAB_0c969bd0;
              piVar15 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
              iVar10 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar10 == 0) {
                unaff_r4[1] = (int)piVar15;
              }
              else {
                FUN_0c688864(iVar10,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar15;
              }
              uVar21 = 0;
              *puVar18 = 0;
              if (piVar15 == (int *)0x1) {
                piVar12 = (int *)unaff_r4[2];
                if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
                piVar17 = (int *)piVar12[1];
                goto LAB_0c96a382;
              }
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)piVar15 * 4 != iVar10);
              piVar12 = (int *)unaff_r4[2];
              if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
              uVar21 = (int)piVar15 - 1;
              piVar17 = (int *)piVar12[1];
              if ((uVar21 & (uint)piVar15) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar21) * 4) = 0x2013db04;
                uVar24 = (uint)piVar17 & uVar21;
                piVar15 = (int *)*piVar12;
                while (piVar17 = piVar15, piVar17 != (int *)0x0) {
                  uVar20 = piVar17[1] & uVar21;
                  if (uVar20 != uVar24) {
                    if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar20 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar17;
                      *piVar17 = **(int **)(*unaff_r4 + uVar20 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar17;
                      piVar17 = piVar12;
                      uVar20 = uVar24;
                    }
                  }
                  uVar24 = uVar20;
                  piVar12 = piVar17;
                  piVar15 = (int *)*piVar17;
                }
                goto LAB_0c9699b0;
              }
              if (piVar15 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar15 * ((uint)piVar17 / (uint)piVar15));
              }
            } while( true );
          }
          piVar15 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar11 = *piVar15;
        *(int *)((int)register0x00000054 + 0x14) = piVar15[4];
        iVar10 = piVar15[3];
        piVar15[4] = 0x3f800000;
        *piVar15 = 0;
        uVar21 = piVar15[1];
        piVar12 = (int *)piVar15[2];
        piVar15[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar11;
        *(uint *)((int)register0x00000054 + 8) = uVar21;
        piVar15[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar12;
        piVar15[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar10;
        if (iVar10 != 0) {
          uVar24 = piVar12[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar24 = uVar24 & uVar21 - 1;
          }
          else if (uVar21 <= uVar24) {
            uVar24 = uVar24 - uVar21 * (uVar24 / uVar21);
          }
          *(undefined1 **)(iVar11 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar15[3] != 0) {
            uVar21 = piVar15[1];
            uVar24 = *(uint *)(piVar15[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar24 = uVar24 & uVar21 - 1;
            }
            else if (uVar21 <= uVar24) {
              uVar24 = uVar24 - uVar21 * (uVar24 / uVar21);
            }
            *(int **)(*piVar15 + uVar24 * 4) = piVar15 + 2;
          }
          piVar12 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar12 == (int *)0x0) goto LAB_0c96a4b8;
        piVar15 = (int *)*piVar12;
        if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar10 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar10;
    }
    func_0x0ca00680(iVar10,uVar2,(int)unaff_r5 + 1);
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


