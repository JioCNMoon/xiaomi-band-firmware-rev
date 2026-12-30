// FUN_0c9691c0 @ 0xc9691c0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9691c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int *unaff_r4;
  int *piVar21;
  int *piVar22;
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
  float in_s13;
  float fVar28;
  float in_s15;
  float fVar29;
  int *piVar30;
  float fVar31;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
code_r0x0c9691c0:
  unaff_r9 = (int *)((int)unaff_r9 + 1);
LAB_0c9691c4:
  fVar29 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar30 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar30 < unaff_r9) {
    piVar30 = unaff_r9;
  }
  if (piVar30 == (int *)0x1) {
    piVar21 = (int *)unaff_r4[1];
    if ((int *)0x1 < piVar21) {
      piVar30 = (int *)0x2;
      goto LAB_0c969480;
    }
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r4;
    *unaff_r4 = (int)puVar4;
    if (iVar5 != 0) {
      piVar30 = (int *)0x2;
      goto LAB_0c96920c;
    }
    *puVar4 = 0;
    piVar30 = (int *)0x2;
    unaff_r4[1] = 2;
LAB_0c969226:
    iVar5 = 4;
    do {
      param_3 = (int *)*unaff_r4;
      *(undefined4 *)((int)param_3 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while (iVar5 != (int)piVar30 * 4);
    piVar21 = (int *)unaff_r4[2];
    if (piVar21 != (int *)0x0) {
      param_3 = (int *)((int)piVar30 + -1);
      piVar6 = (int *)piVar21[1];
      if (((uint)param_3 & (uint)piVar30) != 0) {
        if (piVar30 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar30 * ((uint)piVar6 / (uint)piVar30));
        }
        param_3 = (int *)0x2013db04;
        *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
        piVar22 = (int *)*piVar21;
joined_r0x0c96925e:
        if (piVar22 != (int *)0x0) {
          do {
            piVar19 = (int *)piVar22[1];
            if (piVar30 <= piVar19) {
              param_3 = (int *)((uint)piVar19 / (uint)piVar30);
              piVar19 = (int *)((int)piVar19 - (int)piVar30 * (int)param_3);
            }
            if (piVar19 != piVar6) {
              param_3 = (int *)*unaff_r4;
              if (param_3[(int)piVar19] != 0) goto code_r0x0c96926e;
              param_3[(int)piVar19] = (int)piVar21;
            }
            piVar15 = (int *)*piVar22;
            piVar6 = piVar19;
            piVar21 = piVar22;
            piVar22 = piVar15;
            if (piVar15 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c9692a6;
      }
LAB_0c969708:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)param_3) * 4) = 0x2013db04;
      uVar20 = (uint)piVar6 & (uint)param_3;
      piVar30 = (int *)*piVar21;
      while (piVar6 = piVar30, piVar6 != (int *)0x0) {
        uVar24 = piVar6[1] & (uint)param_3;
        if (uVar24 != uVar20) {
          if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar24 * 4) = piVar21;
          }
          else {
            *piVar21 = *piVar6;
            *piVar6 = **(int **)(*unaff_r4 + uVar24 * 4);
            **(undefined4 **)(*unaff_r4 + uVar24 * 4) = piVar6;
            uVar24 = uVar20;
            piVar6 = piVar21;
          }
        }
        uVar20 = uVar24;
        piVar21 = piVar6;
        piVar30 = (int *)*piVar6;
      }
    }
LAB_0c9692a6:
    piVar21 = (int *)unaff_r4[1];
  }
  else {
    if (((int)piVar30 - 1U & (uint)piVar30) != 0) {
      piVar30 = (int *)FUN_0c14b6ec(piVar30);
    }
    piVar21 = (int *)unaff_r4[1];
    if (piVar21 < piVar30) {
      cVar27 = SBORROW4((int)piVar30,0x40000000);
      cVar25 = (int)(piVar30 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar30) goto LAB_0c96a406;
      puVar4 = (undefined4 *)FUN_0c689664((int)piVar30 << 2);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar4;
      if (iVar5 != 0) {
LAB_0c96920c:
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        puVar4 = (undefined4 *)*unaff_r4;
      }
      param_3 = (int *)0x0;
      unaff_r4[1] = (int)piVar30;
      *puVar4 = 0;
      if (piVar30 != (int *)0x1) goto LAB_0c969226;
      piVar21 = (int *)unaff_r4[2];
      if (piVar21 != (int *)0x0) {
        param_3 = (int *)0x0;
        piVar6 = (int *)piVar21[1];
        goto LAB_0c969708;
      }
      goto LAB_0c9692a6;
    }
LAB_0c969480:
    if (piVar30 < piVar21) {
      fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      piVar6 = piVar30;
      if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
        piVar22 = (int *)FUN_0c14b6ec();
        if (piVar30 < piVar22) {
LAB_0c96959a:
          piVar6 = piVar22;
          if (piVar21 <= piVar22) goto LAB_0c9692a6;
        }
        else {
LAB_0c96982e:
          if (piVar30 == (int *)0x0) {
            iVar5 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar5 == 0) {
              unaff_r4[1] = 0;
              iVar5 = 0;
            }
            else {
              FUN_0c688864(iVar5,unaff_r4[1] << 2);
              iVar5 = *unaff_r4;
              unaff_r4[1] = 0;
            }
            piVar21 = (int *)0x0;
            piVar30 = (int *)((int)unaff_r6 << 2);
            goto LAB_0c968dfa;
          }
        }
LAB_0c9694c6:
        cVar27 = SBORROW4((int)piVar6,0x40000000);
        cVar25 = (int)(piVar6 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar6) goto LAB_0c96a406;
      }
      else {
        if ((int *)0x1 < piVar22) {
          param_3 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
          piVar22 = (int *)(1 << ((uint)param_3 & 0xff));
          if (piVar30 < piVar22) goto LAB_0c96959a;
          goto LAB_0c9694c6;
        }
        if (piVar22 <= piVar30) goto LAB_0c96982e;
        piVar6 = (int *)0x1;
      }
      *(int **)(unaff_r7 + 0x1c) = piVar6;
      puVar4 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
      iVar5 = *unaff_r4;
      piVar30 = *(int **)(unaff_r7 + 0x1c);
      *unaff_r4 = (int)puVar4;
      if (iVar5 == 0) {
        unaff_r4[1] = (int)piVar30;
      }
      else {
        iVar16 = unaff_r4[1];
        *(int **)(unaff_r7 + 0x1c) = piVar30;
        FUN_0c688864(iVar5,iVar16 << 2);
        piVar30 = *(int **)(unaff_r7 + 0x1c);
        puVar4 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = (int)piVar30;
      }
      param_3 = (int *)0x0;
      *puVar4 = 0;
      if (piVar30 == (int *)0x1) {
        piVar21 = (int *)unaff_r4[2];
        if (piVar21 != (int *)0x0) {
          piVar6 = (int *)piVar21[1];
          goto LAB_0c96a22c;
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar6 * 4 - iVar5 != 0);
        piVar21 = (int *)unaff_r4[2];
        if (piVar21 != (int *)0x0) {
          param_3 = (int *)((int)piVar30 + -1);
          piVar6 = (int *)piVar21[1];
          if (((uint)param_3 & (uint)piVar30) != 0) {
            if (piVar30 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar30 * ((uint)piVar6 / (uint)piVar30));
            }
            param_3 = (int *)*unaff_r4;
            param_3[(int)piVar6] = 0x2013db04;
            piVar22 = (int *)*piVar21;
joined_r0x0c96953a:
            if (piVar22 != (int *)0x0) {
              do {
                param_3 = (int *)piVar22[1];
                if (piVar30 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar30 * ((uint)param_3 / (uint)piVar30));
                }
                if (param_3 != piVar6) {
                  if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                  *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar21;
                }
                piVar19 = (int *)*piVar22;
                piVar21 = piVar22;
                piVar22 = piVar19;
                piVar6 = param_3;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c96a22c:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)param_3) * 4) = 0x2013db04;
          uVar20 = (uint)piVar6 & (uint)param_3;
          piVar30 = (int *)*piVar21;
          while (piVar6 = piVar30, piVar6 != (int *)0x0) {
            uVar24 = piVar6[1] & (uint)param_3;
            if (uVar24 != uVar20) {
              if (*(int *)(*unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar24 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar6;
                *piVar6 = **(undefined4 **)(*unaff_r4 + uVar24 * 4);
                **(int **)(*unaff_r4 + uVar24 * 4) = (int)piVar6;
                piVar6 = piVar21;
                uVar24 = uVar20;
              }
            }
            uVar20 = uVar24;
            piVar21 = piVar6;
            piVar30 = (int *)*piVar6;
          }
        }
      }
      goto LAB_0c9692a6;
    }
  }
  iVar5 = *unaff_r4;
  if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar21 - 1U);
  }
  else if (piVar21 <= unaff_r6) {
    piVar30 = (int *)(((int)unaff_r6 - (int)piVar21 * ((uint)unaff_r6 / (uint)piVar21)) * 4);
    puVar4 = *(undefined4 **)(iVar5 + (int)piVar30);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c968e04;
    goto LAB_0c9692ca;
  }
  piVar30 = (int *)((int)unaff_r6 << 2);
LAB_0c968dfa:
  puVar4 = *(undefined4 **)(iVar5 + (int)piVar30);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c9692ca:
    iVar16 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar16;
    *(undefined4 *)(iVar5 + (int)piVar30) = 0x2013db04;
    if (*unaff_r8 != 0) {
      piVar6 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
        piVar6 = (int *)((uint)piVar6 & (int)piVar21 - 1U);
      }
      else if (piVar21 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar21 * ((uint)piVar6 / (uint)piVar21));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar6] = (int)unaff_r8;
    }
  }
  else {
LAB_0c968e04:
    param_3 = (int *)*puVar4;
    *unaff_r8 = (int)param_3;
    *puVar4 = unaff_r8;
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
  piVar6 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar21 = piRam2013daec;
  puVar4 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar4;
  uVar7 = puVar4[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar21 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar6] = 0;
      piVar22 = piRam2013daf0;
      piVar6 = (int *)((int)piVar6 + 1);
    } while (piVar21 != piVar6);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar22 != (int *)0x0) {
      piVar30 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar5 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar22 + 2);
      FUN_0c15daf8(pbVar3,iVar5);
      piVar6 = (int *)(uint)*pbVar3;
      bVar26 = -1 < (int)piVar6 << 0x1f;
      if (bVar26) {
        piVar6 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar22 + 5) = *(undefined1 *)(iVar5 + 0xc);
      if (bVar26) {
        pbVar8 = (byte *)((int)piVar22 + 9);
      }
      else {
        piVar6 = (int *)piVar22[3];
        pbVar8 = (byte *)piVar22[4];
      }
      unaff_r10 = (int *)*piVar22;
      piVar21 = piVar6;
      if ((int *)0x3 < piVar6) {
        pbVar10 = pbVar8;
        piVar19 = piVar6;
        do {
          pbVar9 = pbVar10 + 4;
          piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                           (*(int *)pbVar10 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4);
        piVar21 = (int *)((uint)piVar6 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar6 + -1) & 0xfffffffc) + 4;
        piVar6 = piVar19;
      }
      if (piVar21 == (int *)0x2) {
LAB_0c969a64:
        piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar6 = (int *)(((uint)*pbVar8 ^ (uint)piVar6) * 0x5bd1e995);
      }
      else {
        if (piVar21 == (int *)0x3) {
          piVar6 = (int *)((uint)piVar6 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar21 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar20 = ((uint)piVar6 ^ (uint)piVar6 >> 0xd) * 0x5bd1e995;
      piVar19 = (int *)(uVar20 ^ uVar20 >> 0xf);
      piVar22[1] = (int)piVar19;
      piVar6 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar19 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar19 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar19) {
          unaff_r4 = piVar19;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar6) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar22;
          piVar21 = (int *)FUN_0c689664(8);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar6 = piRam2013dae8;
            piRam2013dae8 = piVar21;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar21;
          *piVar21 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
            piVar21 = piRam2013daf0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r4 * 4);
          piVar6 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar20 = (int)unaff_r4 - 1;
            piVar19 = (int *)piRam2013daf0[1];
            if ((uVar20 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar19] = 0x2013daf0;
              piVar15 = (int *)*piVar21;
joined_r0x0c968bc0:
              piVar6 = piRam2013daec;
              if (piVar15 != (int *)0x0) {
                do {
                  piVar6 = (int *)piVar15[1];
                  if (unaff_r4 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)unaff_r4 * ((uint)piVar6 / (uint)unaff_r4));
                  }
                  if (piVar6 != piVar19) {
                    if (piRam2013dae8[(int)piVar6] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar6] = (int)piVar21;
                  }
                  piVar17 = (int *)*piVar15;
                  piVar21 = piVar15;
                  piVar15 = piVar17;
                  piVar19 = piVar6;
                  piVar6 = piRam2013daec;
                  if (piVar17 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar21 = piRam2013daf0;
            piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
            uVar24 = (uint)piVar19 & uVar20;
            piVar6 = (int *)*piVar21;
            while (piVar19 = piVar6, piVar6 = piRam2013daec, piVar19 != (int *)0x0) {
              uVar18 = piVar19[1] & uVar20;
              if (uVar18 != uVar24) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar21;
                }
                else {
                  *piVar21 = *piVar19;
                  *piVar19 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar19;
                  piVar19 = piVar21;
                  uVar18 = uVar24;
                }
              }
              uVar24 = uVar18;
              piVar21 = piVar19;
              piVar6 = (int *)*piVar19;
            }
          }
        }
        else {
LAB_0c968b36:
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar22;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar22 = *(int **)(unaff_r7 + 0x18);
            piVar6 = piRam2013daec;
          }
          if (piVar6 < unaff_r4) {
            cVar27 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar22;
            if (unaff_r4 < (int *)0x40000000) {
              piVar21 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar22 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar6 = piRam2013dae8;
              piRam2013dae8 = piVar21;
              if (bVar26) {
LAB_0c968b62:
                piVar21 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar22;
                FUN_0c688864(piVar6,(int)piVar21 << 2);
                piVar22 = *(int **)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar6 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar19 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar6) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar20 = (int)piVar6 - 1;
        piVar19 = (int *)piVar22[1];
        uVar24 = (uint)piVar6 & uVar20;
        piVar15 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar20 = (int)piRam2013daec - 1;
      uVar24 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      piVar15 = piRam2013dae8;
      if (uVar24 == 0) {
        piVar17 = (int *)(uVar20 & (uint)piVar19);
      }
      else {
        piVar17 = piVar19;
        if (piVar6 <= piVar19) {
          piVar17 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar17] != (undefined4 *)0x0) &&
         (piVar21 = *(int **)piRam2013dae8[(int)piVar17], piVar21 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(int **)(unaff_r7 + 0xc) = piVar22;
        *(uint *)(unaff_r7 + 0x18) = uVar24;
        *(int **)(unaff_r7 + 4) = piVar15;
        do {
          piVar15 = (int *)piVar21[1];
          if (piVar19 != piVar15) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar17 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968ad0;
                piVar15 = (int *)piVar21[1];
              } while (piVar19 != piVar15);
            }
            else {
              do {
                if (piVar6 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar6 * ((uint)piVar15 / (uint)piVar6));
                }
                if ((piVar17 != piVar15) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar15 = (int *)piVar21[1];
              } while (piVar19 != piVar15);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar20 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar5 = (int)piVar22 + 9;
LAB_0c96989a:
            if (uVar20 != 0) {
              pcVar12 = (char *)(iVar5 + -1);
              piVar15 = piVar21 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar15 != *pcVar12) break;
                if ((int)piVar21 + (uVar20 - (int)piVar15) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar20 = piVar21[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar22[3] == uVar20) {
              iVar5 = piVar22[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar16 = piVar21[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar20 == *pbVar3 >> 1) {
            iVar16 = piVar21[4];
            iVar5 = (int)piVar22 + 9;
FUN_0c968ac0:
            iVar5 = FUN_0c130b48(iVar16,iVar5);
            if (iVar5 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
LAB_0c968ad0:
        uVar20 = *(uint *)(unaff_r7 + 8);
        uVar24 = *(uint *)(unaff_r7 + 0x18);
        piVar15 = *(int **)(unaff_r7 + 4);
        piVar22 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar6 * fRam2013daf8;
      if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar24 == 0) goto LAB_0c969ae0;
        if (piVar6 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
        }
        piVar21 = (int *)piVar15[(int)piVar19];
        if (piVar21 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar22 = (int)piRam2013daf0;
        piRam2013daf0 = piVar22;
        piRam2013dae8[(int)piVar19] = 0x2013daf0;
        if (*piVar22 != 0) {
          piVar21 = *(int **)(*piVar22 + 4);
          if (uVar24 == 0) {
            piVar21 = (int *)((uint)piVar21 & uVar20);
          }
          else if (piVar6 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)piVar6 * ((uint)piVar21 / (uint)piVar6));
          }
          piRam2013dae8[(int)piVar21] = (int)piVar22;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar6 * 2);
        if (piVar6 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar6) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar21 = unaff_r4;
        if (((int *)0x2 < piVar6) &&
           (param_3 = (int *)((int)piVar6 + -1), ((uint)param_3 & (uint)piVar6) == 0)) {
          if ((int *)0x1 < piVar19) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
            piVar19 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar19) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar19;
          if (piVar19 <= unaff_r4) goto LAB_0c969aac;
          piVar21 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar22;
          piVar15 = (int *)FUN_0c689664((int)piVar21 * 4);
          piVar19 = piRam2013daec;
          piVar6 = piRam2013dae8;
          piVar22 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar15;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar22;
            FUN_0c688864(piVar6,(int)piVar19 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = piVar21;
          *piRam2013dae8 = 0;
          if (piVar21 == (int *)0x1) {
            piVar6 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar19 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar21 = piRam2013daf0;
              piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
              uVar24 = (uint)piVar19 & uVar20;
              piVar6 = (int *)*piVar21;
              while (piVar19 = piVar6, piVar6 = piRam2013daec, piVar19 != (int *)0x0) {
                uVar18 = piVar19[1] & uVar20;
                if (uVar18 != uVar24) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar21;
                  }
                  else {
                    *piVar21 = *piVar19;
                    *piVar19 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar19;
                    piVar19 = piVar21;
                    uVar18 = uVar24;
                  }
                }
                uVar24 = uVar18;
                piVar21 = piVar19;
                piVar6 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
              piVar15 = piRam2013daf0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar21 * 4 - iVar5 != 0);
            piVar6 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar20 = (int)piVar21 - 1;
              piVar19 = (int *)piRam2013daf0[1];
              if ((uVar20 & (uint)piVar21) == 0) goto LAB_0c96a31e;
              if (piVar21 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
              }
              piRam2013dae8[(int)piVar19] = 0x2013daf0;
              piVar17 = (int *)*piVar15;
              piVar6 = piRam2013daec;
              while (piVar23 = piVar17, piRam2013daec = piVar6, piVar23 != (int *)0x0) {
                piVar6 = (int *)piVar23[1];
                if (piVar21 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar21 * ((uint)piVar6 / (uint)piVar21));
                }
                if (piVar6 != piVar19) {
                  if (piRam2013dae8[(int)piVar6] == 0) {
                    piRam2013dae8[(int)piVar6] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar23;
                    *piVar23 = *(int *)piRam2013dae8[(int)piVar6];
                    *(int **)piRam2013dae8[(int)piVar6] = piVar23;
                    piVar23 = piVar15;
                    piVar6 = piVar19;
                  }
                }
                piVar19 = piVar6;
                piVar6 = piRam2013daec;
                piVar15 = piVar23;
                piVar17 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar22;
        piVar19 = (int *)FUN_0c14b6ec(piVar19);
        piVar22 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar19) {
LAB_0c969d7e:
          bVar26 = piVar6 <= piVar19;
          piVar21 = piVar19;
          piVar6 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar27 = SBORROW4((int)piVar21,0x40000000);
          cVar25 = (int)(piVar21 + -0x10000000) < 0;
          if (piVar21 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar19 = piRam2013daec;
        piVar6 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar15 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar22;
          FUN_0c688864(piVar6,(int)piVar19 << 2);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          piVar15 = piRam2013dae8;
        }
        piVar6 = (int *)0x0;
        uVar20 = 0xffffffff;
        piVar19 = (int *)piVar22[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar19 = (int *)((uint)piVar19 & uVar20);
        piVar21 = (int *)piVar15[(int)piVar19];
        uVar24 = 0;
        if (piVar21 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar22 = *piVar21;
        *piVar21 = (int)piVar22;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar5 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar5;
      if (unaff_r10 == (int *)0x0) {
        if (iVar5 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar22 = unaff_r10;
      if (iVar5 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar8;
  piVar6 = piVar30;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar24 = *(uint *)(pbVar8 + 3);
  pbVar3 = *(byte **)(pbVar8 + 7);
  uVar20 = uVar24;
  if (uVar24 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar3 + (uVar24 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar3;
  uVar18 = uVar24;
  do {
    pbVar11 = pbVar10 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar20 = uVar24 & 3;
  if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar20 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    piVar30 = piVar6;
    if (uVar20 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar9 ^ uVar18) * 0x5bd1e995;
    piVar30 = piVar6;
LAB_0c968ebe:
    piVar22 = piRam2013daec;
    uVar20 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar18 = (int)piRam2013daec - 1;
      uVar20 = (uint)piRam2013daec & uVar18;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      if (uVar20 == 0) {
        piVar6 = (int *)((uint)unaff_r4 & uVar18);
      }
      else {
        piVar6 = unaff_r4;
        if (piVar22 <= unaff_r4) {
          piVar6 = (int *)((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22));
        }
      }
      piVar21 = (int *)piRam2013dae8[(int)piVar6];
      *(int *)(unaff_r7 + 0x18) = (int)piVar6 << 2;
      piVar30 = piVar6;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar19 = (int *)piVar21[1];
          if (unaff_r4 != piVar19) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar6 != (int *)((uint)piVar19 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968f50;
                piVar19 = (int *)piVar21[1];
              } while (unaff_r4 != piVar19);
            }
            else {
              do {
                if (piVar22 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
                }
                if ((piVar6 != piVar19) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c968f50;
                piVar19 = (int *)piVar21[1];
              } while (unaff_r4 != piVar19);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar21[3] == uVar24) &&
               (iVar5 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x10),uVar24), iVar5 == 0
               )) {
LAB_0c969046:
              iVar5 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar24 == bVar1 >> 1) {
            if (uVar24 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar19 = piVar21 + 2;
            while( true ) {
              piVar19 = (int *)((int)piVar19 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar19 != *pcVar12) break;
              if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar21 = (int *)*piVar21;
        } while (piVar21 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar19 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar19 + 2;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (piVar21 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar5 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        piVar30 = *(int **)(iVar5 + 3);
        uVar2 = *(undefined4 *)(iVar5 + 7);
        if (piVar30 < (int *)0xb) {
          *(char *)(piVar19 + 2) = (char)((int)piVar30 << 1);
          iVar16 = (int)piVar19 + 9;
        }
        else {
          cVar27 = SCARRY4((int)piVar30,0x11);
          cVar25 = (int)piVar30 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar5;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < piVar30) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar30 + 4) & 0xfffffff0;
          iVar16 = FUN_0c689664((uint)(piVar30 + 4) & 0xfffffff0);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          piVar19[4] = iVar16;
          piVar19[2] = uVar20 | 1;
          piVar19[3] = (int)piVar30;
        }
        *(int *)(unaff_r7 + 0x14) = iVar5;
        func_0x0ca00680(iVar16,uVar2,(int)piVar30 + 1);
        iVar5 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar16 = *(int *)(iVar5 + 3);
        iVar13 = *(int *)(iVar5 + 7);
        *piVar21 = *(int *)(iVar5 + -1);
        piVar19[3] = iVar16;
        piVar19[4] = iVar13;
      }
      *(undefined1 *)(piVar19 + 5) = *(undefined1 *)(iVar5 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar28 = (float)piVar22 * fRam2013daf8;
    piVar19[1] = (int)unaff_r4;
    *piVar19 = 0;
    piVar6 = piVar30;
    if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28))) {
      if (piVar22 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar16 = *(int *)(unaff_r7 + 0x18);
      piVar30 = piRam2013dae8;
LAB_0c968fb8:
      piVar21 = *(int **)((int)piVar30 + iVar16);
      if (piVar21 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar19 = *piVar21;
      *piVar21 = (int)piVar19;
    }
    else {
      piVar15 = (int *)((int)piVar22 * 2);
      if (piVar22 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar21 < piVar15) {
        piVar21 = piVar15;
      }
      if (piVar21 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar21 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar5;
        piVar30 = (int *)FUN_0c689664(8);
        iVar5 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar21 = (int *)0x2;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar30;
          goto LAB_0c9690ac;
        }
        piVar21 = (int *)0x2;
        piRam2013dae8 = piVar30;
        *piVar30 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar16 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
          piVar30 = piRam2013daf0;
          iVar16 = iVar16 + 4;
        } while ((int)piVar21 * 4 - iVar16 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar20 = (int)piVar21 - 1;
          piVar22 = (int *)piRam2013daf0[1];
          if ((uVar20 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
            }
            piRam2013dae8[(int)piVar22] = 0x2013daf0;
            piVar15 = (int *)*piVar30;
joined_r0x0c96910c:
            if (piVar15 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar15[1];
                if (piVar21 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
                }
                if (piVar17 != piVar22) {
                  if (piRam2013dae8[(int)piVar17] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar17] = (int)piVar30;
                }
                piVar23 = (int *)*piVar15;
                piVar30 = piVar15;
                piVar15 = piVar23;
                piVar22 = piVar17;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar30 = piRam2013daf0;
          piRam2013dae8[(uint)piVar22 & uVar20] = 0x2013daf0;
          uVar24 = (uint)piVar22 & uVar20;
          piVar21 = (int *)*piVar30;
          while (piVar22 = piVar21, piVar22 != (int *)0x0) {
            uVar18 = piVar22[1] & uVar20;
            if (uVar18 != uVar24) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar30;
              }
              else {
                *piVar30 = *piVar22;
                *piVar22 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar22;
                piVar22 = piVar30;
                uVar18 = uVar24;
              }
            }
            uVar24 = uVar18;
            piVar30 = piVar22;
            piVar21 = (int *)*piVar22;
          }
        }
      }
      else {
        param_3 = (int *)((int)piVar21 + -1);
        if (((uint)param_3 & (uint)piVar21) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar5;
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
          iVar5 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar21) {
          cVar27 = SBORROW4((int)piVar21,0x40000000);
          cVar25 = (int)(piVar21 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar5;
          if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
          piVar30 = (int *)FUN_0c689664((int)piVar21 << 2);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar30;
          if (bVar26) {
LAB_0c9690ac:
            piVar30 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar5;
            FUN_0c688864(piVar22,(int)piVar30 << 2);
            iVar5 = *(int *)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = piVar21;
          *piRam2013dae8 = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar22 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar22 = piRam2013daec;
          if (piVar21 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar30 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              piVar6 = (int *)FUN_0c14b6ec();
              iVar5 = *(int *)(unaff_r7 + 0x18);
              if (piVar21 < piVar6) {
LAB_0c96946e:
                piVar30 = piVar6;
                if (piVar22 <= piVar6) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar15 = piRam2013daec;
                piVar22 = piRam2013dae8;
                piVar30 = piVar21;
                if (piVar21 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar30 = piRam2013dae8;
                  piRam2013dae8 = piVar21;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar5;
                    FUN_0c688864(piVar22,(int)piVar15 << 2);
                    iVar5 = *(int *)(unaff_r7 + 0x18);
                    piVar30 = piRam2013dae8;
                  }
                  iVar16 = (int)unaff_r4 << 2;
                  piVar22 = (int *)0x0;
                  piRam2013daec = piVar21;
                  *(int *)(unaff_r7 + 0x18) = iVar16;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar27 = SBORROW4((int)piVar30,0x40000000);
              cVar25 = (int)(piVar30 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar30) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar30) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar30 + -1));
                piVar6 = (int *)(1 << ((uint)param_3 & 0xff));
                piVar30 = piVar21;
                if (piVar21 < piVar6) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar30 <= piVar21) goto LAB_0c9697fa;
              piVar30 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar5;
            piVar22 = (int *)FUN_0c689664((int)piVar30 * 4);
            piVar6 = piRam2013daec;
            piVar21 = piRam2013dae8;
            iVar5 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar22;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              FUN_0c688864(piVar21,(int)piVar6 << 2);
              iVar5 = *(int *)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = piVar30;
            *piRam2013dae8 = 0;
            piVar6 = piVar30;
            if (piVar30 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar21 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
                piVar22 = piRam2013daf0;
                iVar16 = iVar16 + 4;
              } while ((int)piVar30 * 4 != iVar16);
              if (piRam2013daf0 != (int *)0x0) {
                uVar20 = (int)piVar30 - 1;
                piVar21 = (int *)piRam2013daf0[1];
                if ((uVar20 & (uint)piVar30) != 0) {
                  if (piVar30 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar30 * ((uint)piVar21 / (uint)piVar30))
                    ;
                  }
                  piRam2013dae8[(int)piVar21] = 0x2013daf0;
                  piVar15 = (int *)*piVar22;
joined_r0x0c96940e:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar17 = (int *)piVar15[1];
                      if (piVar30 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)piVar30 * ((uint)piVar17 / (uint)piVar30));
                      }
                      if (piVar17 != piVar21) {
                        if (piRam2013dae8[(int)piVar17] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar17] = (int)piVar22;
                      }
                      piVar23 = (int *)*piVar15;
                      piVar22 = piVar15;
                      piVar15 = piVar23;
                      piVar21 = piVar17;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar30 = piRam2013daf0;
                piRam2013dae8[(uint)piVar21 & uVar20] = 0x2013daf0;
                uVar24 = (uint)piVar21 & uVar20;
                piVar21 = (int *)*piVar30;
                while (piVar22 = piVar21, piVar22 != (int *)0x0) {
                  uVar18 = piVar22[1] & uVar20;
                  if (uVar18 != uVar24) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar30;
                    }
                    else {
                      *piVar30 = *piVar22;
                      *piVar22 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar22;
                      piVar22 = piVar30;
                      uVar18 = uVar24;
                    }
                  }
                  uVar24 = uVar18;
                  piVar30 = piVar22;
                  piVar21 = (int *)*piVar22;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar22 = piRam2013daec;
      piVar30 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar16 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar16;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar16 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar16 * 4;
      piVar21 = (int *)piVar30[iVar16];
      if (piVar21 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar19 = (int)piRam2013daf0;
      piRam2013daf0 = piVar19;
      *(undefined4 *)((int)piVar30 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar19 != 0) {
        piVar30 = *(int **)(*piVar19 + 4);
        if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
          piVar30 = (int *)((uint)piVar30 & (int)piVar22 - 1U);
        }
        else if (piVar22 <= piVar30) {
          piVar30 = (int *)((int)piVar30 - (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
        }
        piRam2013dae8[(int)piVar30] = (int)piVar19;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar16 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar16;
    pbVar8 = (byte *)(iVar5 + 0x10);
    piVar30 = piVar6;
    if (iVar16 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar8;
    if ((int)((uint)*(byte *)(iVar5 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar24 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar3;
    uVar20 = uVar24;
    if (3 < uVar24) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar20;
    pbVar9 = pbVar3;
    uVar24 = uVar20;
    if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar21 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar19] = piVar22;
  piVar22 = (int *)*piVar21;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar21 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar22;
  piVar22 = (int *)*piVar21;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar21 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar6];
  *(int **)piRam2013dae8[(int)piVar6] = piVar15;
  piVar15 = (int *)*piVar21;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar22 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar17];
  *(int **)piRam2013dae8[(int)piVar17] = piVar15;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar30 = *piVar15;
  *piVar15 = *(int *)piRam2013dae8[(int)piVar17];
  *(int **)piRam2013dae8[(int)piVar17] = piVar15;
  piVar15 = (int *)*piVar30;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar21, piVar21 != (int *)0x0) {
LAB_0c9688e4:
    piVar21 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar21;
      if (piVar21 == (int *)0x0) {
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
  piVar21 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  piVar30 = piVar21;
  if (piVar21 != (int *)0x0) {
LAB_0c968d20:
    uVar20 = (int)piVar21 - 1;
    param_3 = (int *)((uint)piVar21 & uVar20);
    if (param_3 == (int *)0x0) {
      piVar6 = (int *)((uint)unaff_r6 & uVar20);
    }
    else {
      piVar6 = unaff_r6;
      if (piVar21 <= unaff_r6) {
        piVar6 = (int *)((int)unaff_r6 - (int)piVar21 * ((uint)unaff_r6 / (uint)piVar21));
      }
    }
    piVar30 = (int *)((int)piVar6 << 2);
    piVar22 = *(int **)(*unaff_r4 + (int)piVar6 * 4);
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar22[1]) {
            param_3 = (int *)piVar22[2];
            if (unaff_r6 == param_3) goto joined_r0x0c968e44;
          }
          else {
            param_3 = (int *)((uint)piVar22[1] & uVar20);
            if (piVar6 != param_3) goto LAB_0c968d82;
          }
          piVar22 = (int *)*piVar22;
          if (piVar22 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        param_3 = (int *)piVar22[1];
        if (unaff_r6 == param_3) {
          param_3 = (int *)piVar22[2];
          if (unaff_r6 == param_3) goto joined_r0x0c968e44;
        }
        else {
          if (piVar21 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar21 * ((uint)param_3 / (uint)piVar21));
          }
          if (piVar6 != param_3) break;
        }
        piVar22 = (int *)*piVar22;
        if (piVar22 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar6 = unaff_r8 + 2;
  unaff_r11 = unaff_r10;
  if (piVar6 != (int *)0x0) {
    iVar5 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar16 = unaff_r10[-5];
    unaff_r8[3] = iVar5;
    unaff_r8[4] = iVar16;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar5 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar27 = SCARRY4((int)param_3,0x11);
        cVar25 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar6;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar20 = *(uint *)(unaff_r7 + 0x18);
        piVar6 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar6[4] = (int)param_3;
        piVar6[5] = iVar5;
        piVar6[3] = uVar20 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar6;
      func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar6 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r10[-3];
      iVar16 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar5;
      unaff_r8[7] = iVar16;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar6 + 6) = *(byte *)(unaff_r10 + -1);
  }
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar29 = (float)piVar21 * in_s13;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (in_s15 != fVar29 && in_s15 < fVar29 == (NAN(in_s15) || NAN(fVar29))) {
    unaff_r9 = (int *)((int)piVar21 * 2);
    if (piVar21 < (int *)0x3) goto code_r0x0c9691c0;
    if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
      unaff_r9 = (int *)((int)unaff_r9 + 1);
    }
    goto LAB_0c9691c4;
  }
  if (piVar21 != (int *)0x0) {
    iVar5 = *unaff_r4;
    goto LAB_0c968dfa;
  }
  unaff_r9 = (int *)0x1;
  goto LAB_0c9691c4;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar21 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  piVar30 = piVar21;
  if (piVar21 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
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
  uVar20 = (uint)piVar22 & (uint)piVar19;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar6 < (int *)((int)piVar19 + 1)) {
    piVar6 = (int *)((int)piVar19 + 1);
  }
  uVar20 = (int)piVar6 - 1U & (uint)piVar6;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar6 = (int *)FUN_0c14b6ec(piVar6);
    piVar22 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar6,0x40000000);
  cVar25 = (int)(piVar6 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar6) goto LAB_0c96a406;
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar6 << 2);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar5 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar5,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar6;
  *puVar4 = 0;
  if (piVar6 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar19 = (int *)piVar22[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar6 * 4);
  piVar22 = (int *)unaff_r4[2];
  if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar6 - 1;
  piVar19 = (int *)piVar22[1];
  if ((uVar20 & (uint)piVar6) != 0) {
    if (piVar6 <= piVar19) {
      piVar19 = (int *)((int)piVar19 - (int)piVar6 * ((uint)piVar19 / (uint)piVar6));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar22;
joined_r0x0c969960:
    if (piVar15 != (int *)0x0) {
      do {
        piVar17 = piVar15;
        piVar23 = (int *)piVar17[1];
        if (piVar6 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar6 * ((uint)piVar23 / (uint)piVar6));
        }
        if (piVar23 != piVar19) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
        }
        piVar15 = (int *)*piVar17;
        piVar19 = piVar23;
        piVar22 = piVar17;
        if ((int *)*piVar17 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & uVar20) * 4) = 0x2013db04;
  uVar24 = (uint)piVar19 & uVar20;
  piVar6 = (int *)*piVar22;
  while (piVar19 = piVar6, piVar19 != (int *)0x0) {
    uVar18 = piVar19[1] & uVar20;
    if (uVar18 != uVar24) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar19;
        *piVar19 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar19;
        piVar19 = piVar22;
        uVar18 = uVar24;
      }
    }
    uVar24 = uVar18;
    piVar22 = piVar19;
    piVar6 = (int *)*piVar19;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar22 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar17;
  piVar15 = (int *)*piVar22;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar30,0x24);
  piVar30 = piVar21;
  do {
    if (piVar30 == (int *)0x0) {
LAB_0c96a4b8:
      iVar5 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar30;
    if (-1 < (int)((uint)*(byte *)(piVar30 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
    FUN_0c688864(piVar30,0x24);
    piVar30 = piVar21;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar21 = (int *)*unaff_r10;
  while( true ) {
    piVar6 = piVar21;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar6 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar6 + 2);
    piVar21 = (int *)*piVar6;
    unaff_r10 = piVar6;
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
  piVar21 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar21 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar21;
  uRam2013dae4 = uVar2;
  if ((int)param_3 < 0) {
    if (piVar21 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar21 << 1);
      iVar5 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)piVar21,0x11);
      cVar25 = (int)piVar21 + 0x11 < 0;
      if ((int *)0xffffffef < piVar21) {
LAB_0c96a406:
        piVar6 = (int *)heapcheck();
        if (cVar25 == cVar27) {
          if (cVar27 == '\0') {
            func_0x0cd64a0c();
            piVar22 = extraout_r1;
            piVar6 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
              piVar19 = (int *)*param_3;
              while (piVar15 = piVar19, piVar15 != (int *)0x0) {
                piVar17 = (int *)piVar15[1];
                if (piVar6 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar6 * ((uint)piVar17 / (uint)piVar6));
                }
                if (piVar17 != piVar22) {
                  if (*(int *)(*unaff_r4 + (int)piVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar17 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar15;
                    piVar17 = piVar22;
                    piVar15 = param_3;
                  }
                }
                piVar22 = piVar17;
                param_3 = piVar15;
                piVar19 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar22 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar19 = (int *)((int)piVar22 + -1);
              piVar6 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar20 = (uint)piVar22 & (uint)piVar19;
LAB_0c9699c4:
              if (uVar20 == 0) goto LAB_0c969c00;
              if (piVar22 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar22 * ((uint)piVar6 / (uint)piVar22));
              }
              puVar4 = (undefined4 *)unaff_r10[(int)piVar6];
              param_3 = piVar19;
joined_r0x0c9699dc:
              if (puVar4 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar6 = *(int **)(*unaff_r11 + 4);
                  if (uVar20 == 0) {
                    piVar6 = (int *)((uint)piVar6 & (uint)param_3);
                  }
                  else if (piVar22 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar22 * ((uint)piVar6 / (uint)piVar22));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar6] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar4;
                *unaff_r11 = (int)param_3;
                *puVar4 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar15 = piVar30;
LAB_0c9688d6:
              unaff_r11 = piVar21;
              piVar30 = piVar15;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              piVar30 = piVar15 + 7;
              if (piVar30 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar17 = unaff_r11 + 2;
              unaff_r11[2] = *piVar15;
              unaff_r11[3] = piVar15[1];
              unaff_r11[4] = piVar15[2];
              *(int **)(unaff_r7 + 0x1c) = piVar30;
              FUN_0c15daf8(unaff_r11 + 5,piVar15 + 3);
              piVar6 = (int *)*piVar17;
              *(char *)(unaff_r11 + 8) = (char)piVar15[6];
              piVar21 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar6;
              piVar22 = (int *)unaff_r4[1];
              if (piVar22 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar6 < (int *)0x2) {
                  puVar4 = (undefined4 *)FUN_0c689664(8);
                  iVar5 = *unaff_r4;
                  *unaff_r4 = (int)puVar4;
                  if (iVar5 == 0) {
                    piVar6 = (int *)0x2;
                    *puVar4 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar6 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar6 == (int *)0x0) {
                  piVar6 = (int *)0x1;
                }
                uVar20 = (int)piVar6 - 1U & (uint)piVar6;
                goto joined_r0x0c9698f4;
              }
              piVar19 = (int *)((int)piVar22 + -1);
              uVar20 = (uint)piVar22 & (uint)piVar19;
              if (uVar20 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar23 = (int *)((uint)piVar6 & (uint)piVar19);
                puVar4 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              else {
                piVar23 = piVar6;
                if (piVar22 <= piVar6) {
                  piVar23 = (int *)((int)piVar6 - (int)piVar22 * ((uint)piVar6 / (uint)piVar22));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar4 = (undefined4 *)unaff_r10[(int)piVar23];
              }
              if ((puVar4 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar4, piVar14 == (int *)0x0)
                 ) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar28 = (float)piVar22 * fVar29;
                param_3 = piVar19;
                if (fVar31 != fVar28 && fVar31 < fVar28 == (NAN(fVar31) || NAN(fVar28)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar15 = piVar30;
              if (uVar20 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                param_3 = (int *)piVar14[1];
                if (piVar6 != param_3) {
                  if (piVar22 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar22);
                    param_3 = (int *)((int)param_3 - (int)piVar22 * (int)unaff_r10);
                  }
                  if (piVar23 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar14[2];
                if ((int *)*piVar17 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar6 != (int *)piVar14[1]) {
                  param_3 = (int *)((uint)piVar19 & (uint)piVar14[1]);
                  if (piVar23 == param_3) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar17;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar14[2] == param_3) goto LAB_0c9688d6;
                piVar14 = (int *)*piVar14;
joined_r0x0c969d4e:
              } while (piVar14 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar28 = (float)piVar22 * fVar29;
              if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar19 = (int *)((int)piVar22 * 2);
              if (piVar22 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar20 != 0) {
                piVar19 = (int *)((int)piVar19 + 1);
              }
              piVar6 = piVar19;
              if (piVar19 < piVar15) {
                piVar6 = piVar15;
              }
              if (piVar6 == (int *)0x1) {
                piVar6 = (int *)0x2;
              }
              else {
                if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar22 < piVar6) goto LAB_0c9698f8;
                if (piVar22 <= piVar6) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
                piVar19 = (int *)FUN_0c14b6ec(piVar19);
                if (piVar6 < piVar19) {
LAB_0c969e64:
                  piVar6 = piVar19;
                  if (piVar22 <= piVar19) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar27 = SBORROW4((int)piVar6,0x40000000);
                  cVar25 = (int)(piVar6 + -0x10000000) < 0;
                  unaff_r10 = piVar6;
                  if (piVar6 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar6 != (int *)0x0) goto LAB_0c969e6a;
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar22 = (int *)0x0;
                piVar19 = (int *)0xffffffff;
                piVar6 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar6 = (int *)((uint)piVar6 & (uint)piVar19);
                puVar4 = (undefined4 *)unaff_r10[(int)piVar6];
                uVar20 = 0;
                param_3 = piVar19;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
                if (piVar6 < piVar19) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar19 <= piVar6) goto LAB_0c969bd0;
              piVar6 = (int *)0x1;
LAB_0c969e72:
              puVar4 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar4;
              if (iVar5 == 0) {
                unaff_r4[1] = (int)piVar6;
              }
              else {
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar4 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar6;
              }
              uVar20 = 0;
              *puVar4 = 0;
              if (piVar6 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar22 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar6 * 4 != iVar5);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar20 = (int)piVar6 - 1;
              piVar22 = (int *)param_3[1];
              if ((uVar20 & (uint)piVar6) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar20) * 4) = 0x2013db04;
                uVar24 = (uint)piVar22 & uVar20;
                piVar6 = (int *)*param_3;
                while (piVar22 = piVar6, piVar22 != (int *)0x0) {
                  uVar18 = piVar22[1] & uVar20;
                  if (uVar18 != uVar24) {
                    if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar22;
                      *piVar22 = **(int **)(*unaff_r4 + uVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar22;
                      piVar22 = param_3;
                      uVar18 = uVar24;
                    }
                  }
                  uVar24 = uVar18;
                  param_3 = piVar22;
                  piVar6 = (int *)*piVar22;
                }
                goto LAB_0c9699b0;
              }
              if (piVar6 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar6 * ((uint)piVar22 / (uint)piVar6));
              }
            } while( true );
          }
          piVar6 = (int *)0x13;
          piStack_c = piVar21;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar16 = *piVar6;
        *(int *)((int)register0x00000054 + 0x14) = piVar6[4];
        iVar5 = piVar6[3];
        piVar6[4] = 0x3f800000;
        *piVar6 = 0;
        uVar20 = piVar6[1];
        piVar30 = (int *)piVar6[2];
        piVar6[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar16;
        *(uint *)((int)register0x00000054 + 8) = uVar20;
        piVar6[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar30;
        piVar6[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar5;
        if (iVar5 != 0) {
          uVar24 = piVar30[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar24 = uVar24 & uVar20 - 1;
          }
          else if (uVar20 <= uVar24) {
            uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
          }
          *(undefined1 **)(iVar16 + uVar24 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar6[3] != 0) {
            uVar20 = piVar6[1];
            uVar24 = *(uint *)(piVar6[2] + 4);
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar24 = uVar24 & uVar20 - 1;
            }
            else if (uVar20 <= uVar24) {
              uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
            }
            *(int **)(*piVar6 + uVar24 * 4) = piVar6 + 2;
          }
          piVar30 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar30 == (int *)0x0) goto LAB_0c96a4b8;
        piVar21 = (int *)*piVar30;
        if ((int)((uint)*(byte *)(piVar30 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar5 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar21 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar21;
      *(int *)(unaff_r7 + 0xb4) = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)piVar21 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar21;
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


