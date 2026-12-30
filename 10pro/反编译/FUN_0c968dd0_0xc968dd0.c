// FUN_0c968dd0 @ 0xc968dd0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968dd0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *piVar21;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar22;
  uint uVar23;
  char cVar24;
  bool bVar25;
  char cVar26;
  float in_s13;
  int *in_s14;
  float fVar27;
  uint in_s15;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar9;
  
code_r0x0c968dd0:
  fVar28 = (float)in_s15;
  fVar27 = (float)in_s14 * in_s13;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (unaff_r5 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c9691c4;
    }
    iVar4 = *unaff_r4;
  }
  else {
    piVar20 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
LAB_0c9691c4:
    fVar27 = (float)FPRoundInt(fVar28 / in_s13,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (unaff_r9 < piVar20) {
      unaff_r9 = piVar20;
    }
    if (unaff_r9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      if ((int *)0x1 < unaff_r5) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c969480;
      }
      puVar17 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar17;
      if (iVar4 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c96920c;
      }
      *puVar17 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c969226:
      iVar4 = 4;
      do {
        param_3 = (int *)*unaff_r4;
        *(undefined4 *)((int)param_3 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)unaff_r9 * 4);
      piVar20 = (int *)unaff_r4[2];
      if (piVar20 != (int *)0x0) {
        param_3 = (int *)((int)unaff_r9 + -1);
        piVar14 = (int *)piVar20[1];
        if (((uint)param_3 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
          }
          param_3 = (int *)0x2013db04;
          *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
          piVar16 = (int *)*piVar20;
joined_r0x0c96925e:
          if (piVar16 != (int *)0x0) {
            do {
              piVar15 = (int *)piVar16[1];
              if (unaff_r9 <= piVar15) {
                param_3 = (int *)((uint)piVar15 / (uint)unaff_r9);
                piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)param_3);
              }
              if (piVar15 != piVar14) {
                param_3 = (int *)*unaff_r4;
                if (param_3[(int)piVar15] != 0) goto code_r0x0c96926e;
                param_3[(int)piVar15] = (int)piVar20;
              }
              piVar21 = (int *)*piVar16;
              piVar14 = piVar15;
              piVar20 = piVar16;
              piVar16 = piVar21;
              if (piVar21 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c9692a6;
        }
LAB_0c969708:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)param_3) * 4) = 0x2013db04;
        uVar19 = (uint)piVar14 & (uint)param_3;
        piVar14 = (int *)*piVar20;
        while (piVar16 = piVar14, piVar16 != (int *)0x0) {
          uVar23 = piVar16[1] & (uint)param_3;
          if (uVar23 != uVar19) {
            if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar23 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar16;
              *piVar16 = **(int **)(*unaff_r4 + uVar23 * 4);
              **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar16;
              uVar23 = uVar19;
              piVar16 = piVar20;
            }
          }
          uVar19 = uVar23;
          piVar20 = piVar16;
          piVar14 = (int *)*piVar16;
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
        cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
        if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
        puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar17;
        if (iVar4 != 0) {
LAB_0c96920c:
          FUN_0c688864(iVar4,unaff_r4[1] << 2);
          puVar17 = (undefined4 *)*unaff_r4;
        }
        param_3 = (int *)0x0;
        unaff_r4[1] = (int)unaff_r9;
        *puVar17 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
        piVar20 = (int *)unaff_r4[2];
        if (piVar20 != (int *)0x0) {
          param_3 = (int *)0x0;
          piVar14 = (int *)piVar20[1];
          goto LAB_0c969708;
        }
        goto LAB_0c9692a6;
      }
LAB_0c969480:
      if (unaff_r9 < unaff_r5) {
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        piVar20 = unaff_r9;
        if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          piVar14 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar14) {
LAB_0c96959a:
            piVar20 = piVar14;
            if (unaff_r5 <= piVar14) goto LAB_0c9692a6;
          }
          else {
LAB_0c96982e:
            if (unaff_r9 == (int *)0x0) {
              iVar4 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar4 == 0) {
                unaff_r4[1] = 0;
                iVar4 = 0;
              }
              else {
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                iVar4 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c968dfa;
            }
          }
LAB_0c9694c6:
          cVar26 = SBORROW4((int)piVar20,0x40000000);
          cVar24 = (int)(piVar20 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
        }
        else {
          if ((int *)0x1 < piVar14) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
            piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < piVar14) goto LAB_0c96959a;
            goto LAB_0c9694c6;
          }
          if (piVar14 <= unaff_r9) goto LAB_0c96982e;
          piVar20 = (int *)0x1;
        }
        *(int **)(unaff_r7 + 0x1c) = piVar20;
        puVar17 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
        iVar4 = *unaff_r4;
        piVar14 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar17;
        if (iVar4 == 0) {
          unaff_r4[1] = (int)piVar14;
        }
        else {
          iVar3 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          FUN_0c688864(iVar4,iVar3 << 2);
          piVar14 = *(int **)(unaff_r7 + 0x1c);
          puVar17 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar14;
        }
        param_3 = (int *)0x0;
        *puVar17 = 0;
        if (piVar14 == (int *)0x1) {
          piVar20 = (int *)unaff_r4[2];
          if (piVar20 != (int *)0x0) {
            piVar16 = (int *)piVar20[1];
            goto LAB_0c96a22c;
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar20 * 4 - iVar4 != 0);
          piVar20 = (int *)unaff_r4[2];
          if (piVar20 != (int *)0x0) {
            param_3 = (int *)((int)piVar14 + -1);
            piVar16 = (int *)piVar20[1];
            if (((uint)param_3 & (uint)piVar14) != 0) {
              if (piVar14 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
              }
              param_3 = (int *)*unaff_r4;
              param_3[(int)piVar16] = 0x2013db04;
              piVar15 = (int *)*piVar20;
joined_r0x0c96953a:
              if (piVar15 != (int *)0x0) {
                do {
                  param_3 = (int *)piVar15[1];
                  if (piVar14 <= param_3) {
                    param_3 = (int *)((int)param_3 - (int)piVar14 * ((uint)param_3 / (uint)piVar14))
                    ;
                  }
                  if (param_3 != piVar16) {
                    if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                    *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar20;
                  }
                  piVar21 = (int *)*piVar15;
                  piVar20 = piVar15;
                  piVar15 = piVar21;
                  piVar16 = param_3;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c96a22c:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)param_3) * 4) = 0x2013db04;
            uVar19 = (uint)piVar16 & (uint)param_3;
            piVar14 = (int *)*piVar20;
            while (piVar16 = piVar14, piVar16 != (int *)0x0) {
              uVar23 = piVar16[1] & (uint)param_3;
              if (uVar23 != uVar19) {
                if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar23 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                  **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar16;
                  piVar16 = piVar20;
                  uVar23 = uVar19;
                }
              }
              uVar19 = uVar23;
              piVar20 = piVar16;
              piVar14 = (int *)*piVar16;
            }
          }
        }
        goto LAB_0c9692a6;
      }
    }
    iVar4 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
    }
    else if (unaff_r5 <= unaff_r6) {
      unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar17 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      goto joined_r0x0c9692c6;
    }
    unaff_r9 = (int *)((int)unaff_r6 << 2);
  }
LAB_0c968dfa:
  puVar17 = *(undefined4 **)(iVar4 + (int)unaff_r9);
joined_r0x0c9692c6:
  if (puVar17 == (undefined4 *)0x0) {
    iVar3 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar3;
    *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
    if (*unaff_r8 != 0) {
      piVar20 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar20] = (int)unaff_r8;
    }
  }
  else {
    param_3 = (int *)*puVar17;
    *unaff_r8 = (int)param_3;
    *puVar17 = unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  bVar25 = unaff_r10 != (int *)(unaff_r7 + 0x138);
  unaff_r10 = unaff_r11;
  if (bVar25) goto LAB_0c968d74;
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
  piVar20 = piRam2013daec;
  puVar17 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar17;
  uVar6 = puVar17[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar6;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar20 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar14] = 0;
      piVar16 = piRam2013daf0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar20 != piVar14);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar16 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      pbVar5 = (byte *)(piVar16 + 2);
      FUN_0c15daf8(pbVar5,iVar4);
      piVar20 = (int *)(uint)*pbVar5;
      bVar25 = -1 < (int)piVar20 << 0x1f;
      if (bVar25) {
        piVar20 = (int *)(uint)(*pbVar5 >> 1);
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar4 + 0xc);
      if (bVar25) {
        pbVar7 = (byte *)((int)piVar16 + 9);
      }
      else {
        piVar20 = (int *)piVar16[3];
        pbVar7 = (byte *)piVar16[4];
      }
      unaff_r10 = (int *)*piVar16;
      unaff_r5 = piVar20;
      if ((int *)0x3 < piVar20) {
        pbVar9 = pbVar7;
        piVar14 = piVar20;
        do {
          pbVar8 = pbVar9 + 4;
          piVar14 = (int *)((int)piVar14 * 0x5bd1e995 ^
                           (*(int *)pbVar9 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar9 = pbVar8;
        } while (pbVar8 != pbVar7 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar20 & 3);
        pbVar7 = pbVar7 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
        piVar20 = piVar14;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
        piVar20 = (int *)(((uint)*pbVar7 ^ (uint)piVar20) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar19 = ((uint)piVar20 ^ (uint)piVar20 >> 0xd) * 0x5bd1e995;
      piVar14 = (int *)(uVar19 ^ uVar19 >> 0xf);
      piVar16[1] = (int)piVar14;
      piVar20 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar14 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar14 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar14) {
          unaff_r4 = piVar14;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar20) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar16;
          piVar20 = (int *)FUN_0c689664(8);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar14 = piRam2013dae8;
            piRam2013dae8 = piVar20;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar20;
          *piVar20 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
            piVar14 = piRam2013daf0;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)unaff_r4 * 4);
          piVar20 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar19 = (int)unaff_r4 - 1;
            piVar15 = (int *)piRam2013daf0[1];
            if ((uVar19 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r4 * ((uint)piVar15 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar15] = 0x2013daf0;
              piVar21 = (int *)*piVar14;
joined_r0x0c968bc0:
              piVar20 = piRam2013daec;
              if (piVar21 != (int *)0x0) {
                do {
                  piVar20 = (int *)piVar21[1];
                  if (unaff_r4 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
                  }
                  if (piVar20 != piVar15) {
                    if (piRam2013dae8[(int)piVar20] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar20] = (int)piVar14;
                  }
                  piVar22 = (int *)*piVar21;
                  piVar14 = piVar21;
                  piVar21 = piVar22;
                  piVar15 = piVar20;
                  piVar20 = piRam2013daec;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar14 = piRam2013daf0;
            piRam2013dae8[(uint)piVar15 & uVar19] = 0x2013daf0;
            uVar23 = (uint)piVar15 & uVar19;
            piVar20 = (int *)*piVar14;
            while (piVar15 = piVar20, piVar20 = piRam2013daec, piVar15 != (int *)0x0) {
              uVar18 = piVar15[1] & uVar19;
              if (uVar18 != uVar23) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar15;
                  *piVar15 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar15;
                  piVar15 = piVar14;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar14 = piVar15;
              piVar20 = (int *)*piVar15;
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
            piVar20 = piRam2013daec;
          }
          if (piVar20 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar16;
            if (unaff_r4 < (int *)0x40000000) {
              piVar20 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar16 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar14 = piRam2013dae8;
              piRam2013dae8 = piVar20;
              if (bVar25) {
LAB_0c968b62:
                piVar20 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar16;
                FUN_0c688864(piVar14,(int)piVar20 << 2);
                piVar16 = *(int **)(unaff_r7 + 0x18);
              }
              uVar19 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar20 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar20) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar19 = (int)piVar20 - 1;
        piVar14 = (int *)piVar16[1];
        uVar23 = (uint)piVar20 & uVar19;
        piVar15 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar19 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar19;
      piVar15 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar21 = (int *)(uVar19 & (uint)piVar14);
      }
      else {
        piVar21 = piVar14;
        if (piVar20 <= piVar14) {
          piVar21 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar21] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar21], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(int **)(unaff_r7 + 0xc) = piVar16;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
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
                if (piVar20 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar20 * ((uint)piVar15 / (uint)piVar20));
                }
                if ((piVar21 != piVar15) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar15 = (int *)unaff_r5[1];
              } while (piVar14 != piVar15);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar19 != *pbVar5 >> 1) goto LAB_0c968aca;
            iVar4 = (int)piVar16 + 9;
LAB_0c96989a:
            if (uVar19 != 0) {
              pcVar11 = (char *)(iVar4 + -1);
              piVar15 = unaff_r5 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar15 != *pcVar11) break;
                if ((int)unaff_r5 + (uVar19 - (int)piVar15) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar19 = unaff_r5[3];
          if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar16[3] == uVar19) {
              iVar4 = piVar16[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar3 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar19 == *pbVar5 >> 1) {
            iVar3 = unaff_r5[4];
            iVar4 = (int)piVar16 + 9;
FUN_0c968ac0:
            iVar4 = FUN_0c130b48(iVar3,iVar4);
            if (iVar4 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar19 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar15 = *(int **)(unaff_r7 + 4);
        piVar16 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar20 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar20 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
        }
        piVar15 = (int *)piVar15[(int)piVar14];
        if (piVar15 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar16 = (int)piRam2013daf0;
        piRam2013daf0 = piVar16;
        piRam2013dae8[(int)piVar14] = 0x2013daf0;
        if (*piVar16 != 0) {
          piVar14 = *(int **)(*piVar16 + 4);
          if (uVar23 == 0) {
            piVar14 = (int *)((uint)piVar14 & uVar19);
          }
          else if (piVar20 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
          }
          piRam2013dae8[(int)piVar14] = (int)piVar16;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar20 * 2);
        if (piVar20 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar20) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar14 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar20) &&
           (param_3 = (int *)((int)piVar20 + -1), ((uint)param_3 & (uint)piVar20) == 0)) {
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
          piVar20 = piRam2013dae8;
          piVar16 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar15;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar16;
            FUN_0c688864(piVar20,(int)piVar14 << 2);
            piVar16 = *(int **)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar20 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar14 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar15 = piRam2013daf0;
              piRam2013dae8[(uint)piVar14 & uVar19] = 0x2013daf0;
              uVar23 = (uint)piVar14 & uVar19;
              piVar20 = (int *)*piVar15;
              while (piVar14 = piVar20, piVar20 = piRam2013daec, piVar14 != (int *)0x0) {
                uVar18 = piVar14[1] & uVar19;
                if (uVar18 != uVar23) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar14;
                    piVar14 = piVar15;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar15 = piVar14;
                piVar20 = (int *)*piVar14;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
              piVar15 = piRam2013daf0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r5 * 4 - iVar4 != 0);
            piVar20 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar19 = (int)unaff_r5 - 1;
              piVar14 = (int *)piRam2013daf0[1];
              if ((uVar19 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar21 = (int *)*piVar15;
              piVar20 = piRam2013daec;
              while (piVar22 = piVar21, piRam2013daec = piVar20, piVar22 != (int *)0x0) {
                piVar20 = (int *)piVar22[1];
                if (unaff_r5 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5))
                  ;
                }
                if (piVar20 != piVar14) {
                  if (piRam2013dae8[(int)piVar20] == 0) {
                    piRam2013dae8[(int)piVar20] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar22;
                    *piVar22 = *(int *)piRam2013dae8[(int)piVar20];
                    *(int **)piRam2013dae8[(int)piVar20] = piVar22;
                    piVar22 = piVar15;
                    piVar20 = piVar14;
                  }
                }
                piVar14 = piVar20;
                piVar20 = piRam2013daec;
                piVar15 = piVar22;
                piVar21 = (int *)*piVar22;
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
          bVar25 = piVar20 <= piVar14;
          unaff_r5 = piVar14;
          piVar20 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar14 = piRam2013daec;
        piVar20 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar15 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar16;
          FUN_0c688864(piVar20,(int)piVar14 << 2);
          piVar16 = *(int **)(unaff_r7 + 0x18);
          piVar15 = piRam2013dae8;
        }
        piVar20 = (int *)0x0;
        uVar19 = 0xffffffff;
        piVar14 = (int *)piVar16[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar14 = (int *)((uint)piVar14 & uVar19);
        piVar15 = (int *)piVar15[(int)piVar14];
        uVar23 = 0;
        if (piVar15 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar16 = *piVar15;
        *piVar15 = (int)piVar16;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      if (unaff_r10 == (int *)0x0) {
        if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar16 = unaff_r10;
      if (iVar4 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar7 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar5 = pbVar7;
  piVar20 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar7 + 3);
  pbVar5 = *(byte **)(pbVar7 + 7);
  uVar19 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar8 = pbVar5 + (uVar23 - 4 & 0xfffffffc) + 4;
  pbVar9 = pbVar5;
  uVar18 = uVar23;
  do {
    pbVar10 = pbVar9 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar9 = pbVar10;
  } while (pbVar10 != pbVar8);
  uVar19 = uVar23 & 3;
  if (uVar19 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar19 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
  }
  else {
    unaff_r9 = piVar20;
    if (uVar19 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar8 ^ uVar18) * 0x5bd1e995;
    unaff_r9 = piVar20;
LAB_0c968ebe:
    piVar14 = piRam2013daec;
    uVar19 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar19 ^ uVar19 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar18 = (int)piRam2013daec - 1;
      uVar19 = (uint)piRam2013daec & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar19;
      if (uVar19 == 0) {
        piVar20 = (int *)((uint)unaff_r4 & uVar18);
      }
      else {
        piVar20 = unaff_r4;
        if (piVar14 <= unaff_r4) {
          piVar20 = (int *)((int)unaff_r4 - (int)piVar14 * ((uint)unaff_r4 / (uint)piVar14));
        }
      }
      piVar16 = (int *)piRam2013dae8[(int)piVar20];
      *(int *)(unaff_r7 + 0x18) = (int)piVar20 << 2;
      unaff_r9 = piVar20;
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar7;
        *(byte **)(unaff_r7 + 0x10) = pbVar5;
        do {
          piVar15 = (int *)piVar16[1];
          if (unaff_r4 != piVar15) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar20 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c968f50;
                piVar15 = (int *)piVar16[1];
              } while (unaff_r4 != piVar15);
            }
            else {
              do {
                if (piVar14 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
                }
                if ((piVar20 != piVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto LAB_0c968f50;
                piVar15 = (int *)piVar16[1];
              } while (unaff_r4 != piVar15);
            }
          }
          bVar1 = *(byte *)(piVar16 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar16[3] == uVar23) &&
               (iVar4 = FUN_0c130b48(piVar16[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23), iVar4 == 0
               )) {
LAB_0c969046:
              iVar4 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar23 == bVar1 >> 1) {
            if (uVar23 == 0) goto LAB_0c969046;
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
        pbVar7 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar7;
    piVar16 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar16 + 2;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar4 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        unaff_r9 = *(int **)(iVar4 + 3);
        uVar2 = *(undefined4 *)(iVar4 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)piVar16 + 9;
        }
        else {
          cVar26 = SCARRY4((int)unaff_r9,0x11);
          cVar24 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar4;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar4 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar19 = *(uint *)(unaff_r7 + 0x14);
          piVar16[4] = iVar3;
          piVar16[2] = uVar19 | 1;
          piVar16[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar4;
        func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
        iVar4 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar4 + 3);
        iVar12 = *(int *)(iVar4 + 7);
        *unaff_r5 = *(int *)(iVar4 + -1);
        piVar16[3] = iVar3;
        piVar16[4] = iVar12;
      }
      *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar4 + 0xb);
    }
    fVar27 = fRam2013daf8;
    fVar29 = (float)(uRam2013daf4 + 1);
    fVar28 = (float)piVar14 * fRam2013daf8;
    piVar16[1] = (int)unaff_r4;
    *piVar16 = 0;
    piVar20 = unaff_r9;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (piVar14 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x18);
      piVar21 = piRam2013dae8;
LAB_0c968fb8:
      piVar15 = *(int **)((int)piVar21 + iVar3);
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
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r5 < piVar15) {
        unaff_r5 = piVar15;
      }
      if (unaff_r5 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          unaff_r5 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar4;
        piVar14 = (int *)FUN_0c689664(8);
        iVar4 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar15 = piRam2013dae8;
          piRam2013dae8 = piVar14;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar14;
        *piVar14 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
          piVar14 = piRam2013daf0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar19 = (int)unaff_r5 - 1;
          piVar15 = (int *)piRam2013daf0[1];
          if ((uVar19 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar15] = 0x2013daf0;
            piVar21 = (int *)*piVar14;
joined_r0x0c96910c:
            if (piVar21 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar21[1];
                if (unaff_r5 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5))
                  ;
                }
                if (piVar22 != piVar15) {
                  if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar22] = (int)piVar14;
                }
                piVar13 = (int *)*piVar21;
                piVar14 = piVar21;
                piVar21 = piVar13;
                piVar15 = piVar22;
                if (piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar15 & uVar19] = 0x2013daf0;
          uVar23 = (uint)piVar15 & uVar19;
          piVar15 = (int *)*piVar14;
          while (piVar21 = piVar15, piVar21 != (int *)0x0) {
            uVar18 = piVar21[1] & uVar19;
            if (uVar18 != uVar23) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar21;
                *piVar21 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar21;
                piVar21 = piVar14;
                uVar18 = uVar23;
              }
            }
            uVar23 = uVar18;
            piVar14 = piVar21;
            piVar15 = (int *)*piVar21;
          }
        }
      }
      else {
        param_3 = (int *)((int)unaff_r5 + -1);
        if (((uint)param_3 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar4;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar4 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar4;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar14 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar4 = *(int *)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piVar15 = piRam2013dae8;
          piRam2013dae8 = piVar14;
          if (bVar25) {
LAB_0c9690ac:
            piVar14 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar4;
            FUN_0c688864(piVar15,(int)piVar14 << 2);
            iVar4 = *(int *)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar15 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar14 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar4;
              piVar20 = (int *)FUN_0c14b6ec();
              iVar4 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar20) {
LAB_0c96946e:
                unaff_r9 = piVar20;
                if (piVar14 <= piVar20) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar15 = piRam2013daec;
                piVar14 = piRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar25 = piRam2013dae8 != (int *)0x0;
                  piVar21 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar25) {
                    *(int *)(unaff_r7 + 0x18) = iVar4;
                    FUN_0c688864(piVar14,(int)piVar15 << 2);
                    iVar4 = *(int *)(unaff_r7 + 0x18);
                    piVar21 = piRam2013dae8;
                  }
                  iVar3 = (int)unaff_r4 << 2;
                  piVar14 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar15) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
                piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar20) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar15 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar4;
            piVar15 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar14 = piRam2013daec;
            piVar20 = piRam2013dae8;
            iVar4 = *(int *)(unaff_r7 + 0x18);
            bVar25 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar15;
            if (bVar25) {
              *(int *)(unaff_r7 + 0x18) = iVar4;
              FUN_0c688864(piVar20,(int)piVar14 << 2);
              iVar4 = *(int *)(unaff_r7 + 0x18);
            }
            uVar19 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar20 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                piVar15 = piRam2013daf0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r9 * 4 != iVar3);
              if (piRam2013daf0 != (int *)0x0) {
                uVar19 = (int)unaff_r9 - 1;
                piVar14 = (int *)piRam2013daf0[1];
                if ((uVar19 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar14] = 0x2013daf0;
                  piVar21 = (int *)*piVar15;
joined_r0x0c96940e:
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar22 = (int *)piVar21[1];
                      if (unaff_r9 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                      }
                      if (piVar22 != piVar14) {
                        if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar22] = (int)piVar15;
                      }
                      piVar13 = (int *)*piVar21;
                      piVar15 = piVar21;
                      piVar21 = piVar13;
                      piVar14 = piVar22;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar15 = piRam2013daf0;
                piRam2013dae8[(uint)piVar14 & uVar19] = 0x2013daf0;
                uVar23 = (uint)piVar14 & uVar19;
                piVar14 = (int *)*piVar15;
                while (piVar21 = piVar14, piVar21 != (int *)0x0) {
                  uVar18 = piVar21[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar21;
                      *piVar21 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar21;
                      piVar21 = piVar15;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  piVar15 = piVar21;
                  piVar14 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar14 = piRam2013daec;
      piVar21 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar3 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar3;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar3 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar3 * 4;
      piVar15 = (int *)piVar21[iVar3];
      if (piVar15 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar16 = (int)piRam2013daf0;
      piRam2013daf0 = piVar16;
      *(undefined4 *)((int)piVar21 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar16 != 0) {
        piVar15 = *(int **)(*piVar16 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
        }
        piRam2013dae8[(int)piVar15] = (int)piVar16;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar7 = (byte *)(iVar4 + 0x10);
    unaff_r9 = piVar20;
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar5 = pbVar7;
    if ((int)((uint)*(byte *)(iVar4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar7 = pbVar5;
    uVar19 = uVar23;
    if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar19;
    pbVar8 = pbVar5;
    uVar23 = uVar19;
    if (uVar19 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar8[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar20 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar15] = piVar16;
  piVar16 = (int *)*piVar20;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar20 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar15;
  piVar15 = (int *)*piVar20;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar14 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar20];
  *(int **)piRam2013dae8[(int)piVar20] = piVar21;
  piVar21 = (int *)*piVar14;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar15 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar14 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar21;
  piVar21 = (int *)*piVar14;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar20, piVar20 != (int *)0x0) {
LAB_0c9688e4:
    piVar20 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar20;
      if (piVar20 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
LAB_0c968d10:
  param_3 = (int *)(unaff_r7 + 0x138);
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r9 = unaff_r5;
  if (unaff_r5 != (int *)0x0) {
LAB_0c968d20:
    uVar19 = (int)unaff_r5 - 1;
    param_3 = (int *)((uint)unaff_r5 & uVar19);
    if (param_3 == (int *)0x0) {
      piVar20 = (int *)((uint)unaff_r6 & uVar19);
    }
    else {
      piVar20 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        piVar20 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (int *)((int)piVar20 << 2);
    piVar14 = *(int **)(*unaff_r4 + (int)piVar20 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar14[1]) {
            param_3 = (int *)piVar14[2];
            if (unaff_r6 == param_3) goto joined_r0x0c968e44;
          }
          else {
            param_3 = (int *)((uint)piVar14[1] & uVar19);
            if (piVar20 != param_3) goto LAB_0c968d82;
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        param_3 = (int *)piVar14[1];
        if (unaff_r6 == param_3) {
          param_3 = (int *)piVar14[2];
          if (unaff_r6 == param_3) goto joined_r0x0c968e44;
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (piVar20 != param_3) break;
        }
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar20 = unaff_r8 + 2;
  unaff_r11 = unaff_r10;
  if (piVar20 != (int *)0x0) {
    iVar4 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar3 = unaff_r10[-5];
    unaff_r8[3] = iVar4;
    unaff_r8[4] = iVar3;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar4 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar26 = SCARRY4((int)param_3,0x11);
        cVar24 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar20;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar19 = *(uint *)(unaff_r7 + 0x18);
        piVar20 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar20[4] = (int)param_3;
        piVar20[5] = iVar4;
        piVar20[3] = uVar19 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar20;
      func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar20 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar4 = unaff_r10[-3];
      iVar3 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar4;
      unaff_r8[7] = iVar3;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar20 + 6) = *(byte *)(unaff_r10 + -1);
  }
  in_s13 = (float)unaff_r4[4];
  in_s15 = unaff_r4[3] + 1;
  in_s14 = unaff_r5;
  goto code_r0x0c968dd0;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  unaff_r9 = unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar19 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar19 = (uint)piVar14 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar20 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar20 < (int *)((int)piVar16 + 1)) {
    piVar20 = (int *)((int)piVar16 + 1);
  }
  uVar19 = (int)piVar20 - 1U & (uint)piVar20;
joined_r0x0c9698f4:
  if (uVar19 != 0) {
LAB_0c969d32:
    piVar20 = (int *)FUN_0c14b6ec(piVar20);
    piVar14 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar20,0x40000000);
  cVar24 = (int)(piVar20 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar17;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar17 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar20;
  *puVar17 = 0;
  if (piVar20 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
    uVar19 = 0;
    piVar16 = (int *)piVar14[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar20 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
  uVar19 = (int)piVar20 - 1;
  piVar16 = (int *)piVar14[1];
  if ((uVar19 & (uint)piVar20) != 0) {
    if (piVar20 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar14;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar21 = piVar15;
        piVar22 = (int *)piVar21[1];
        if (piVar20 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
        }
        if (piVar22 != piVar16) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar14;
        }
        piVar15 = (int *)*piVar21;
        piVar16 = piVar22;
        piVar14 = piVar21;
        if ((int *)*piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar19) * 4) = 0x2013db04;
  uVar23 = (uint)piVar16 & uVar19;
  piVar20 = (int *)*piVar14;
  while (piVar16 = piVar20, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & uVar19;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar14;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar14 = piVar16;
    piVar20 = (int *)*piVar16;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar14 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar21;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar20;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar20;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar20 = (int *)*unaff_r10;
  while( true ) {
    piVar14 = piVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar20 = (int *)*piVar14;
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
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar24 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar20 = (int *)heapcheck();
        if (cVar24 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar14 = extraout_r1;
            piVar20 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
              piVar16 = (int *)*param_3;
              while (piVar15 = piVar16, piVar15 != (int *)0x0) {
                piVar21 = (int *)piVar15[1];
                if (piVar20 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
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
              piVar20 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar19 = (uint)piVar14 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar19 == 0) goto LAB_0c969c00;
              if (piVar14 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar14 * ((uint)piVar20 / (uint)piVar14));
              }
              puVar17 = (undefined4 *)unaff_r10[(int)piVar20];
              param_3 = piVar16;
joined_r0x0c9699dc:
              if (puVar17 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar20 = *(int **)(*unaff_r11 + 4);
                  if (uVar19 == 0) {
                    piVar20 = (int *)((uint)piVar20 & (uint)param_3);
                  }
                  else if (piVar14 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar14 * ((uint)piVar20 / (uint)piVar14))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar20] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar17;
                *unaff_r11 = (int)param_3;
                *puVar17 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar15 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar15;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar15 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar21 = unaff_r11 + 2;
              unaff_r11[2] = *piVar15;
              unaff_r11[3] = piVar15[1];
              unaff_r11[4] = piVar15[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar15 + 3);
              piVar20 = (int *)*piVar21;
              *(char *)(unaff_r11 + 8) = (char)piVar15[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar20;
              piVar14 = (int *)unaff_r4[1];
              if (piVar14 == (int *)0x0) {
                fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar20 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (piVar20 < (int *)0x2) {
                  puVar17 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *unaff_r4;
                  *unaff_r4 = (int)puVar17;
                  if (iVar4 == 0) {
                    piVar20 = (int *)0x2;
                    *puVar17 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar20 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar20 == (int *)0x0) {
                  piVar20 = (int *)0x1;
                }
                uVar19 = (int)piVar20 - 1U & (uint)piVar20;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar14 + -1);
              uVar19 = (uint)piVar14 & (uint)piVar16;
              if (uVar19 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar22 = (int *)((uint)piVar20 & (uint)piVar16);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              else {
                piVar22 = piVar20;
                if (piVar14 <= piVar20) {
                  piVar22 = (int *)((int)piVar20 - (int)piVar14 * ((uint)piVar20 / (uint)piVar14));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar17 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              if ((puVar17 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar17, piVar13 == (int *)0x0)) {
                fVar27 = (float)unaff_r4[4];
                fVar29 = (float)(unaff_r4[3] + 1);
                fVar28 = (float)piVar14 * fVar27;
                param_3 = piVar16;
                if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar15 = unaff_r9;
              if (uVar19 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar19;
LAB_0c9688c8:
                param_3 = (int *)piVar13[1];
                if (piVar20 != param_3) {
                  if (piVar14 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar14);
                    param_3 = (int *)((int)param_3 - (int)piVar14 * (int)unaff_r10);
                  }
                  if (piVar22 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar13[2];
                if ((int *)*piVar21 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar20 != (int *)piVar13[1]) {
                  param_3 = (int *)((uint)piVar16 & (uint)piVar13[1]);
                  if (piVar22 == param_3) {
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
              fVar27 = (float)unaff_r4[4];
              fVar29 = (float)(unaff_r4[3] + 1);
              fVar28 = (float)piVar14 * fVar27;
              if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar14 * 2);
              if (piVar14 < (int *)0x3) goto LAB_0c969d10;
              fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (uVar19 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar20 = piVar16;
              if (piVar16 < piVar15) {
                piVar20 = piVar15;
              }
              if (piVar20 == (int *)0x1) {
                piVar20 = (int *)0x2;
              }
              else {
                if (((int)piVar20 - 1U & (uint)piVar20) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar14 < piVar20) goto LAB_0c9698f8;
                if (piVar14 <= piVar20) goto LAB_0c9699b4;
              }
              fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar20 < piVar16) {
LAB_0c969e64:
                  piVar20 = piVar16;
                  if (piVar14 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar26 = SBORROW4((int)piVar20,0x40000000);
                  cVar24 = (int)(piVar20 + -0x10000000) < 0;
                  unaff_r10 = piVar20;
                  if (piVar20 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar20 != (int *)0x0) goto LAB_0c969e6a;
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar14 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar20 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar20 = (int *)((uint)piVar20 & (uint)piVar16);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar20];
                uVar19 = 0;
                param_3 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar20 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar20) goto LAB_0c969bd0;
              piVar20 = (int *)0x1;
LAB_0c969e72:
              puVar17 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar17;
              if (iVar4 == 0) {
                unaff_r4[1] = (int)piVar20;
              }
              else {
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar17 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar20;
              }
              uVar19 = 0;
              *puVar17 = 0;
              if (piVar20 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar14 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)piVar20 * 4 != iVar4);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar19 = (int)piVar20 - 1;
              piVar14 = (int *)param_3[1];
              if ((uVar19 & (uint)piVar20) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar19) * 4) = 0x2013db04;
                uVar23 = (uint)piVar14 & uVar19;
                piVar20 = (int *)*param_3;
                while (piVar14 = piVar20, piVar14 != (int *)0x0) {
                  uVar18 = piVar14[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar14;
                      *piVar14 = **(int **)(*unaff_r4 + uVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar14;
                      piVar14 = param_3;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  param_3 = piVar14;
                  piVar20 = (int *)*piVar14;
                }
                goto LAB_0c9699b0;
              }
              if (piVar20 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar20 * ((uint)piVar14 / (uint)piVar20));
              }
            } while( true );
          }
          piVar20 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar3 = *piVar20;
        *(int *)((int)register0x00000054 + 0x14) = piVar20[4];
        iVar4 = piVar20[3];
        piVar20[4] = 0x3f800000;
        *piVar20 = 0;
        uVar19 = piVar20[1];
        piVar14 = (int *)piVar20[2];
        piVar20[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar3;
        *(uint *)((int)register0x00000054 + 8) = uVar19;
        piVar20[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar14;
        piVar20[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar4;
        if (iVar4 != 0) {
          uVar23 = piVar14[1];
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar23 = uVar23 & uVar19 - 1;
          }
          else if (uVar19 <= uVar23) {
            uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
          }
          *(undefined1 **)(iVar3 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar20[3] != 0) {
            uVar19 = piVar20[1];
            uVar23 = *(uint *)(piVar20[2] + 4);
            if ((uVar19 & uVar19 - 1) == 0) {
              uVar23 = uVar23 & uVar19 - 1;
            }
            else if (uVar19 <= uVar23) {
              uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
            }
            *(int **)(*piVar20 + uVar23 * 4) = piVar20 + 2;
          }
          piVar14 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar14 == (int *)0x0) goto LAB_0c96a4b8;
        piVar20 = (int *)*piVar14;
        if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar4 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)unaff_r5 + 1);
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


