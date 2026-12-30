// FUN_0c968850 @ 0xc968850  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968850(int *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar9;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *unaff_r4;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int *unaff_r5;
  int *piVar21;
  int *unaff_r6;
  int *piVar22;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar23;
  int *unaff_r11;
  int *in_r12;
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
  
code_r0x0c968850:
  piVar23 = (int *)*unaff_r4;
  piVar24 = (int *)((uint)param_1 & (uint)in_r12);
  piVar15 = (int *)piVar23[(int)piVar24];
  piVar16 = unaff_r11;
  if (piVar15 == (int *)0x0) goto LAB_0c969c9e;
LAB_0c968862:
  piVar15 = (int *)*piVar15;
  unaff_r11 = piVar16;
  if (piVar15 == (int *)0x0) goto LAB_0c969c9e;
  unaff_r11 = unaff_r5;
  piVar9 = unaff_r9;
  if (param_2 == 0) {
    do {
      while (param_1 != (int *)piVar15[1]) {
        piVar12 = (int *)((uint)in_r12 & (uint)piVar15[1]);
        if ((piVar24 != piVar12) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
        goto LAB_0c969d66;
      }
      piVar12 = (int *)*unaff_r6;
      piVar23 = (int *)0x0;
      if ((int *)piVar15[2] == piVar12) goto LAB_0c9688d6;
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
LAB_0c969d66:
    piVar23 = (int *)0x0;
  }
  else {
    *(uint *)(unaff_r7 + 0x18) = param_2;
    do {
      piVar12 = (int *)piVar15[1];
      if (param_1 == piVar12) {
        piVar12 = (int *)piVar15[2];
        if ((int *)*unaff_r6 == piVar12) goto LAB_0c9688d6;
      }
      else {
        if (unaff_r8 <= piVar12) {
          piVar23 = (int *)((uint)piVar12 / (uint)unaff_r8);
          piVar12 = (int *)((int)piVar12 - (int)unaff_r8 * (int)piVar23);
        }
        if (piVar24 != piVar12) break;
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
    param_2 = *(uint *)(unaff_r7 + 0x18);
  }
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)unaff_r8 * fVar29;
  unaff_r11 = piVar16;
  if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c969b54;
  piVar23 = (int *)*unaff_r4;
  param_2 = (uint)unaff_r8 & (uint)in_r12;
LAB_0c9699c4:
  if (param_2 == 0) goto LAB_0c969c00;
  if (unaff_r8 <= param_1) {
    param_1 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  puVar17 = (undefined4 *)piVar23[(int)param_1];
  piVar12 = in_r12;
joined_r0x0c9699dc:
  if (puVar17 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013db04;
    if (*unaff_r11 != 0) {
      piVar16 = *(int **)(*unaff_r11 + 4);
      if (param_2 == 0) {
        piVar16 = (int *)((uint)piVar16 & (uint)piVar12);
      }
      else if (unaff_r8 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r8 * ((uint)piVar16 / (uint)unaff_r8));
      }
      piVar12 = (int *)*unaff_r4;
      piVar12[(int)piVar16] = (int)unaff_r11;
    }
  }
  else {
    piVar12 = (int *)*puVar17;
    *unaff_r11 = (int)piVar12;
    *puVar17 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  unaff_r11 = unaff_r5;
  piVar9 = unaff_r9;
LAB_0c9688d6:
  unaff_r9 = piVar9;
  if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
  unaff_r9 = piVar9 + 7;
  if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
  unaff_r6 = unaff_r11 + 2;
  unaff_r11[2] = *piVar9;
  unaff_r11[3] = piVar9[1];
  unaff_r11[4] = piVar9[2];
  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,piVar9 + 3);
  param_1 = (int *)*unaff_r6;
  *(char *)(unaff_r11 + 8) = (char)piVar9[6];
  unaff_r5 = (int *)*unaff_r11;
  unaff_r11[1] = (int)param_1;
  unaff_r8 = (int *)unaff_r4[1];
  if (unaff_r8 != (int *)0x0) goto code_r0x0c968842;
  fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar24 < (int *)0x2) {
    puVar17 = (undefined4 *)FUN_0c689664(8);
    iVar18 = *unaff_r4;
    *unaff_r4 = (int)puVar17;
    if (iVar18 != 0) {
      piVar24 = (int *)0x2;
LAB_0c96990e:
      FUN_0c688864(iVar18,unaff_r4[1] << 2);
      puVar17 = (undefined4 *)*unaff_r4;
      goto LAB_0c969918;
    }
    piVar24 = (int *)0x2;
    *puVar17 = 0;
    unaff_r4[1] = 2;
  }
  else {
    if (piVar24 == (int *)0x0) {
      piVar24 = (int *)0x1;
    }
    if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto LAB_0c969d32;
LAB_0c9698f8:
    cVar28 = SBORROW4((int)piVar24,0x40000000);
    cVar27 = (int)(piVar24 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
    puVar17 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
    iVar18 = *unaff_r4;
    *unaff_r4 = (int)puVar17;
    if (iVar18 != 0) goto LAB_0c96990e;
LAB_0c969918:
    unaff_r4[1] = (int)piVar24;
    *puVar17 = 0;
    if (piVar24 == (int *)0x1) {
      piVar23 = (int *)unaff_r4[2];
      if (piVar23 == (int *)0x0) goto LAB_0c9699b0;
      uVar19 = 0;
      piVar16 = (int *)piVar23[1];
      goto LAB_0c969f8e;
    }
  }
  iVar18 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)piVar24 * 4);
  piVar23 = (int *)unaff_r4[2];
  if (piVar23 == (int *)0x0) goto LAB_0c9699b0;
  uVar19 = (int)piVar24 - 1;
  piVar16 = (int *)piVar23[1];
  if ((uVar19 & (uint)piVar24) == 0) {
LAB_0c969f8e:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar19) * 4) = 0x2013db04;
    uVar25 = (uint)piVar16 & uVar19;
    piVar16 = (int *)*piVar23;
    while (piVar24 = piVar16, piVar24 != (int *)0x0) {
      uVar20 = piVar24[1] & uVar19;
      if (uVar20 != uVar25) {
        if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar20 * 4) = piVar23;
        }
        else {
          *piVar23 = *piVar24;
          *piVar24 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
          **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar24;
          piVar24 = piVar23;
          uVar20 = uVar25;
        }
      }
      uVar25 = uVar20;
      piVar23 = piVar24;
      piVar16 = (int *)*piVar24;
    }
  }
  else {
    if (piVar24 <= piVar16) {
      piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar15 = (int *)*piVar23;
    while (piVar15 != (int *)0x0) {
      piVar9 = (int *)piVar15[1];
      if (piVar24 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
      }
      if (piVar9 == piVar16) {
LAB_0c9699a8:
        piVar23 = piVar15;
        piVar15 = (int *)*piVar15;
        piVar16 = piVar9;
      }
      else {
        if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar23;
          goto LAB_0c9699a8;
        }
        *piVar23 = *piVar15;
        *piVar15 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
        **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar15;
        piVar15 = (int *)*piVar23;
      }
    }
  }
  goto LAB_0c9699b0;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar23;
    if (piVar23 == (int *)0x0) break;
LAB_0c9688e4:
    piVar23 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar23;
      if (piVar23 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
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
  piVar16 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar23 = piRam2013daec;
  puVar17 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar17;
  uVar5 = puVar17[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar23 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar16] = 0;
      piVar24 = piRam2013daf0;
      piVar16 = (int *)((int)piVar16 + 1);
    } while (piVar23 != piVar16);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar24 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar18 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar24 + 2);
      FUN_0c15daf8(pbVar4,iVar18);
      piVar16 = (int *)(uint)*pbVar4;
      bVar26 = -1 < (int)piVar16 << 0x1f;
      if (bVar26) {
        piVar16 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar24 + 5) = *(undefined1 *)(iVar18 + 0xc);
      if (bVar26) {
        pbVar6 = (byte *)((int)piVar24 + 9);
      }
      else {
        piVar16 = (int *)piVar24[3];
        pbVar6 = (byte *)piVar24[4];
      }
      piVar23 = (int *)*piVar24;
      unaff_r5 = piVar16;
      if ((int *)0x3 < piVar16) {
        pbVar8 = pbVar6;
        piVar15 = piVar16;
        do {
          pbVar7 = pbVar8 + 4;
          piVar15 = (int *)((int)piVar15 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar16 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4;
        piVar16 = piVar15;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar16 = (int *)(((uint)*pbVar6 ^ (uint)piVar16) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar19 = ((uint)piVar16 ^ (uint)piVar16 >> 0xd) * 0x5bd1e995;
      piVar15 = (int *)(uVar19 ^ uVar19 >> 0xf);
      piVar24[1] = (int)piVar15;
      piVar16 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar15 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar15 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar15) {
          unaff_r4 = piVar15;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar16) {
            unaff_r4 = (int *)0x2;
            piVar12 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar24;
          piVar16 = (int *)FUN_0c689664(8);
          piVar24 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar15 = piRam2013dae8;
            piRam2013dae8 = piVar16;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar16;
          *piVar16 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar18 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
            piVar15 = piRam2013daf0;
            iVar18 = iVar18 + 4;
          } while (iVar18 != (int)unaff_r4 * 4);
          piVar16 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar19 = (int)unaff_r4 - 1;
            piVar9 = (int *)piRam2013daf0[1];
            if ((uVar19 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r4 * ((uint)piVar9 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar9] = 0x2013daf0;
              piVar12 = (int *)*piVar15;
joined_r0x0c968bc0:
              piVar16 = piRam2013daec;
              if (piVar12 != (int *)0x0) {
                do {
                  piVar16 = (int *)piVar12[1];
                  if (unaff_r4 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 -
                                     (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
                  }
                  if (piVar16 != piVar9) {
                    if (piRam2013dae8[(int)piVar16] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar16] = (int)piVar15;
                  }
                  piVar14 = (int *)*piVar12;
                  piVar15 = piVar12;
                  piVar12 = piVar14;
                  piVar9 = piVar16;
                  piVar16 = piRam2013daec;
                  if (piVar14 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar15 = piRam2013daf0;
            piRam2013dae8[(uint)piVar9 & uVar19] = 0x2013daf0;
            uVar25 = (uint)piVar9 & uVar19;
            piVar16 = (int *)*piVar15;
            while (piVar9 = piVar16, piVar16 = piRam2013daec, piVar9 != (int *)0x0) {
              uVar20 = piVar9[1] & uVar19;
              if (uVar20 != uVar25) {
                if (piRam2013dae8[uVar20] == 0) {
                  piRam2013dae8[uVar20] = (int)piVar15;
                }
                else {
                  *piVar15 = *piVar9;
                  *piVar9 = *(int *)piRam2013dae8[uVar20];
                  *(int **)piRam2013dae8[uVar20] = piVar9;
                  piVar9 = piVar15;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar15 = piVar9;
              piVar16 = (int *)*piVar9;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar12 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar12 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar24;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar24 = *(int **)(unaff_r7 + 0x18);
            piVar16 = piRam2013daec;
          }
          if (piVar16 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar24;
            if (unaff_r4 < (int *)0x40000000) {
              piVar16 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar24 = *(int **)(unaff_r7 + 0x18);
              bVar26 = piRam2013dae8 != (int *)0x0;
              piVar15 = piRam2013dae8;
              piRam2013dae8 = piVar16;
              if (bVar26) {
LAB_0c968b62:
                piVar16 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar24;
                FUN_0c688864(piVar15,(int)piVar16 << 2);
                piVar24 = *(int **)(unaff_r7 + 0x18);
              }
              uVar19 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar16 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar9 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar16) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar19 = (int)piVar16 - 1;
        piVar15 = (int *)piVar24[1];
        uVar25 = (uint)piVar16 & uVar19;
        piVar9 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar19 = (int)piRam2013daec - 1;
      uVar25 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar19;
      piVar9 = piRam2013dae8;
      if (uVar25 == 0) {
        piVar12 = (int *)(uVar19 & (uint)piVar15);
      }
      else {
        piVar12 = piVar15;
        if (piVar16 <= piVar15) {
          piVar12 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar12] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar12], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(int **)(unaff_r7 + 0xc) = piVar24;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        *(int **)(unaff_r7 + 4) = piVar9;
        do {
          piVar23 = (int *)unaff_r5[1];
          if (piVar15 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar12 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)unaff_r5[1];
              } while (piVar15 != piVar23);
            }
            else {
              do {
                if (piVar16 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
                }
                if ((piVar12 != piVar23) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)unaff_r5[1];
              } while (piVar15 != piVar23);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar19 != *pbVar4 >> 1) goto LAB_0c968aca;
            iVar18 = (int)piVar24 + 9;
LAB_0c96989a:
            if (uVar19 != 0) {
              pcVar11 = (char *)(iVar18 + -1);
              piVar23 = unaff_r5 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar23 != *pcVar11) break;
                if ((int)unaff_r5 + (uVar19 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar23 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar19 = unaff_r5[3];
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar24[3] == uVar19) {
              iVar18 = piVar24[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar3 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar19 == *pbVar4 >> 1) {
            iVar3 = unaff_r5[4];
            iVar18 = (int)piVar24 + 9;
FUN_0c968ac0:
            iVar18 = FUN_0c130b48(iVar3,iVar18);
            if (iVar18 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar19 = *(uint *)(unaff_r7 + 8);
        uVar25 = *(uint *)(unaff_r7 + 0x18);
        piVar9 = *(int **)(unaff_r7 + 4);
        piVar24 = *(int **)(unaff_r7 + 0xc);
        piVar23 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar16 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar25 == 0) goto LAB_0c969ae0;
        if (piVar16 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
        }
        piVar9 = (int *)piVar9[(int)piVar15];
        if (piVar9 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar24 = (int)piRam2013daf0;
        piRam2013daf0 = piVar24;
        piRam2013dae8[(int)piVar15] = 0x2013daf0;
        if (*piVar24 != 0) {
          piVar15 = *(int **)(*piVar24 + 4);
          if (uVar25 == 0) {
            piVar15 = (int *)((uint)piVar15 & uVar19);
          }
          else if (piVar16 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar16 * ((uint)piVar15 / (uint)piVar16));
          }
          piRam2013dae8[(int)piVar15] = (int)piVar24;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar16 * 2);
        if (piVar16 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar16) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar12) {
          unaff_r4 = piVar12;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar16) &&
           (piVar12 = (int *)((int)piVar16 + -1), ((uint)piVar12 & (uint)piVar16) == 0)) {
          if ((int *)0x1 < piVar15) {
            piVar12 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
            piVar15 = (int *)(1 << ((uint)piVar12 & 0xff));
            if (unaff_r4 < piVar15) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar12 = piVar15;
          if (piVar15 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar24;
          piVar9 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar15 = piRam2013daec;
          piVar16 = piRam2013dae8;
          piVar24 = *(int **)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar26) {
            *(int **)(unaff_r7 + 0x18) = piVar24;
            FUN_0c688864(piVar16,(int)piVar15 << 2);
            piVar24 = *(int **)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar16 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar15 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar9 = piRam2013daf0;
              piRam2013dae8[(uint)piVar15 & uVar19] = 0x2013daf0;
              uVar25 = (uint)piVar15 & uVar19;
              piVar16 = (int *)*piVar9;
              while (piVar15 = piVar16, piVar16 = piRam2013daec, piVar15 != (int *)0x0) {
                uVar20 = piVar15[1] & uVar19;
                if (uVar20 != uVar25) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar15;
                    *piVar15 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar15;
                    piVar15 = piVar9;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar9 = piVar15;
                piVar16 = (int *)*piVar15;
              }
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
              piVar9 = piRam2013daf0;
              iVar18 = iVar18 + 4;
            } while ((int)unaff_r5 * 4 - iVar18 != 0);
            piVar16 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar19 = (int)unaff_r5 - 1;
              piVar15 = (int *)piRam2013daf0[1];
              if ((uVar19 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar15] = 0x2013daf0;
              piVar12 = (int *)*piVar9;
              piVar16 = piRam2013daec;
              while (piVar14 = piVar12, piRam2013daec = piVar16, piVar14 != (int *)0x0) {
                piVar16 = (int *)piVar14[1];
                if (unaff_r5 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5))
                  ;
                }
                if (piVar16 != piVar15) {
                  if (piRam2013dae8[(int)piVar16] == 0) {
                    piRam2013dae8[(int)piVar16] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[(int)piVar16];
                    *(int **)piRam2013dae8[(int)piVar16] = piVar14;
                    piVar14 = piVar9;
                    piVar16 = piVar15;
                  }
                }
                piVar15 = piVar16;
                piVar16 = piRam2013daec;
                piVar9 = piVar14;
                piVar12 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar24;
        piVar15 = (int *)FUN_0c14b6ec(piVar15);
        piVar24 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar15) {
LAB_0c969d7e:
          bVar26 = piVar16 <= piVar15;
          unaff_r5 = piVar15;
          piVar16 = piRam2013daec;
          if (bVar26) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)unaff_r5,0x40000000);
          cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar15 = piRam2013daec;
        piVar16 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar26 = piRam2013dae8 != (int *)0x0;
        piVar9 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar26) {
          *(int **)(unaff_r7 + 0x18) = piVar24;
          FUN_0c688864(piVar16,(int)piVar15 << 2);
          piVar24 = *(int **)(unaff_r7 + 0x18);
          piVar9 = piRam2013dae8;
        }
        piVar16 = (int *)0x0;
        uVar19 = 0xffffffff;
        piVar15 = (int *)piVar24[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar15 = (int *)((uint)piVar15 & uVar19);
        piVar9 = (int *)piVar9[(int)piVar15];
        uVar25 = 0;
        if (piVar9 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar24 = *piVar9;
        *piVar9 = (int)piVar24;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar18 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar18;
      if (piVar23 == (int *)0x0) {
        if (iVar18 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar24 = piVar23;
      if (iVar18 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar23 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar6;
  piVar16 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar6 + 3);
  pbVar4 = *(byte **)(pbVar6 + 7);
  uVar19 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar7 = pbVar4 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar4;
  uVar20 = uVar25;
  do {
    pbVar10 = pbVar8 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar10;
  } while (pbVar10 != pbVar7);
  uVar19 = uVar25 & 3;
  if (uVar19 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar19 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    unaff_r9 = piVar16;
    if (uVar19 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar20 = (*pbVar7 ^ uVar20) * 0x5bd1e995;
    unaff_r9 = piVar16;
LAB_0c968ebe:
    piVar24 = piRam2013daec;
    uVar19 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar19 ^ uVar19 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = (int)piRam2013daec - 1;
      uVar19 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar19;
      if (uVar19 == 0) {
        piVar16 = (int *)((uint)unaff_r4 & uVar20);
      }
      else {
        piVar16 = unaff_r4;
        if (piVar24 <= unaff_r4) {
          piVar16 = (int *)((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24));
        }
      }
      piVar15 = (int *)piRam2013dae8[(int)piVar16];
      *(int *)(unaff_r7 + 0x18) = (int)piVar16 << 2;
      unaff_r9 = piVar16;
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar9 = (int *)piVar15[1];
          if (unaff_r4 != piVar9) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar16 != (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c968f50;
                piVar9 = (int *)piVar15[1];
              } while (unaff_r4 != piVar9);
            }
            else {
              do {
                if (piVar24 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
                }
                if ((piVar16 != piVar9) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c968f50;
                piVar9 = (int *)piVar15[1];
              } while (unaff_r4 != piVar9);
            }
          }
          bVar1 = *(byte *)(piVar15 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar15[3] == uVar25) &&
               (iVar18 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
               iVar18 == 0)) {
LAB_0c969046:
              iVar18 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar9 = piVar15 + 2;
            while( true ) {
              piVar9 = (int *)((int)piVar9 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar9 != *pcVar11) break;
              if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar9)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
LAB_0c968f50:
        pbVar6 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar6;
    piVar15 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar15 + 2;
    iVar18 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      piVar12 = (int *)((uint)*(byte *)(iVar18 + -1) << 0x1f);
      if ((int)piVar12 < 0) {
        unaff_r9 = *(int **)(iVar18 + 3);
        uVar2 = *(undefined4 *)(iVar18 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar15 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)piVar15 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar27 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar18;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar18 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar19 = *(uint *)(unaff_r7 + 0x14);
          piVar15[4] = iVar3;
          piVar15[2] = uVar19 | 1;
          piVar15[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar18;
        func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
        iVar18 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar18 + 3);
        iVar13 = *(int *)(iVar18 + 7);
        *unaff_r5 = *(int *)(iVar18 + -1);
        piVar15[3] = iVar3;
        piVar15[4] = iVar13;
      }
      *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar18 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar24 * fRam2013daf8;
    piVar15[1] = (int)unaff_r4;
    *piVar15 = 0;
    piVar16 = unaff_r9;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar24 == (int *)0x0) {
        piVar9 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x18);
      piVar12 = piRam2013dae8;
LAB_0c968fb8:
      piVar9 = *(int **)((int)piVar12 + iVar3);
      if (piVar9 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar15 = *piVar9;
      *piVar9 = (int)piVar15;
    }
    else {
      piVar9 = (int *)((int)piVar24 * 2);
      if (piVar24 < (int *)0x3) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r5 < piVar9) {
        unaff_r5 = piVar9;
      }
      if (unaff_r5 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          unaff_r5 = (int *)0x2;
          piVar12 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar18;
        piVar24 = (int *)FUN_0c689664(8);
        iVar18 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar9 = piRam2013dae8;
          piRam2013dae8 = piVar24;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar24;
        *piVar24 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
          piVar24 = piRam2013daf0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar19 = (int)unaff_r5 - 1;
          piVar9 = (int *)piRam2013daf0[1];
          if ((uVar19 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar9] = 0x2013daf0;
            piVar12 = (int *)*piVar24;
joined_r0x0c96910c:
            if (piVar12 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar12[1];
                if (unaff_r5 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5))
                  ;
                }
                if (piVar14 != piVar9) {
                  if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar14] = (int)piVar24;
                }
                piVar22 = (int *)*piVar12;
                piVar24 = piVar12;
                piVar12 = piVar22;
                piVar9 = piVar14;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar24 = piRam2013daf0;
          piRam2013dae8[(uint)piVar9 & uVar19] = 0x2013daf0;
          uVar25 = (uint)piVar9 & uVar19;
          piVar9 = (int *)*piVar24;
          while (piVar12 = piVar9, piVar12 != (int *)0x0) {
            uVar20 = piVar12[1] & uVar19;
            if (uVar20 != uVar25) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar12;
                *piVar12 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar12;
                piVar12 = piVar24;
                uVar20 = uVar25;
              }
            }
            uVar25 = uVar20;
            piVar24 = piVar12;
            piVar9 = (int *)*piVar12;
          }
        }
      }
      else {
        piVar12 = (int *)((int)unaff_r5 + -1);
        if (((uint)piVar12 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar18;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar18 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar28 = SBORROW4((int)unaff_r5,0x40000000);
          cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar18;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar24 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar18 = *(int *)(unaff_r7 + 0x18);
          bVar26 = piRam2013dae8 != (int *)0x0;
          piVar9 = piRam2013dae8;
          piRam2013dae8 = piVar24;
          if (bVar26) {
LAB_0c9690ac:
            piVar24 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar18;
            FUN_0c688864(piVar9,(int)piVar24 << 2);
            iVar18 = *(int *)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar9 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar24 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar12 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar12 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              piVar16 = (int *)FUN_0c14b6ec();
              iVar18 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar16) {
LAB_0c96946e:
                unaff_r9 = piVar16;
                if (piVar24 <= piVar16) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar9 = piRam2013daec;
                piVar24 = piRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar26 = piRam2013dae8 != (int *)0x0;
                  piVar12 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar26) {
                    *(int *)(unaff_r7 + 0x18) = iVar18;
                    FUN_0c688864(piVar24,(int)piVar9 << 2);
                    iVar18 = *(int *)(unaff_r7 + 0x18);
                    piVar12 = piRam2013dae8;
                  }
                  iVar3 = (int)unaff_r4 << 2;
                  piVar24 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar9) {
                piVar12 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar16 = (int *)(1 << ((uint)piVar12 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar16) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar9 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar18;
            piVar9 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar24 = piRam2013daec;
            piVar16 = piRam2013dae8;
            iVar18 = *(int *)(unaff_r7 + 0x18);
            bVar26 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar9;
            if (bVar26) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              FUN_0c688864(piVar16,(int)piVar24 << 2);
              iVar18 = *(int *)(unaff_r7 + 0x18);
            }
            uVar19 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar16 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar24 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                piVar9 = piRam2013daf0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r9 * 4 != iVar3);
              if (piRam2013daf0 != (int *)0x0) {
                uVar19 = (int)unaff_r9 - 1;
                piVar24 = (int *)piRam2013daf0[1];
                if ((uVar19 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 -
                                     (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar24] = 0x2013daf0;
                  piVar12 = (int *)*piVar9;
joined_r0x0c96940e:
                  if (piVar12 != (int *)0x0) {
                    do {
                      piVar14 = (int *)piVar12[1];
                      if (unaff_r9 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                      }
                      if (piVar14 != piVar24) {
                        if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar14] = (int)piVar9;
                      }
                      piVar22 = (int *)*piVar12;
                      piVar9 = piVar12;
                      piVar12 = piVar22;
                      piVar24 = piVar14;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar9 = piRam2013daf0;
                piRam2013dae8[(uint)piVar24 & uVar19] = 0x2013daf0;
                uVar25 = (uint)piVar24 & uVar19;
                piVar24 = (int *)*piVar9;
                while (piVar12 = piVar24, piVar12 != (int *)0x0) {
                  uVar20 = piVar12[1] & uVar19;
                  if (uVar20 != uVar25) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar9;
                    }
                    else {
                      *piVar9 = *piVar12;
                      *piVar12 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar12;
                      piVar12 = piVar9;
                      uVar20 = uVar25;
                    }
                  }
                  uVar25 = uVar20;
                  piVar9 = piVar12;
                  piVar24 = (int *)*piVar12;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar24 = piRam2013daec;
      piVar12 = piRam2013dae8;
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
      piVar9 = (int *)piVar12[iVar3];
      if (piVar9 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar15 = (int)piRam2013daf0;
      piRam2013daf0 = piVar15;
      *(undefined4 *)((int)piVar12 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar15 != 0) {
        piVar9 = *(int **)(*piVar15 + 4);
        if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)piVar24 - 1U);
        }
        else if (piVar24 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
        }
        piRam2013dae8[(int)piVar9] = (int)piVar15;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar6 = (byte *)(iVar18 + 0x10);
    unaff_r9 = piVar16;
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar6;
    if ((int)((uint)*(byte *)(iVar18 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar4;
    uVar19 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar20 = uVar19;
    pbVar7 = pbVar4;
    uVar25 = uVar19;
    if (uVar19 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar20 = uVar20 ^ (uint)pbVar7[1] << 8;
  } while( true );
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar12 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    piVar23 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar16 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar19 = (int)unaff_r5 - 1;
      piVar12 = (int *)((uint)unaff_r5 & uVar19);
      if (piVar12 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar16 & uVar19);
      }
      else {
        piVar24 = piVar16;
        if (unaff_r5 <= piVar16) {
          piVar24 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar15 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        if (piVar12 == (int *)0x0) {
          do {
            if (piVar16 == (int *)piVar15[1]) {
              piVar12 = (int *)piVar15[2];
              if (piVar16 == piVar12) goto joined_r0x0c968e44;
            }
            else {
              piVar12 = (int *)((uint)piVar15[1] & uVar19);
              if (piVar24 != piVar12) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar12 = (int *)piVar15[1];
            if (piVar16 == piVar12) {
              piVar12 = (int *)piVar15[2];
              if (piVar16 == piVar12) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
              }
              if (piVar24 != piVar12) break;
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar24 + 2;
    unaff_r11 = piVar23;
    if (piVar15 != (int *)0x0) {
      iVar18 = piVar23[-6];
      piVar24[2] = piVar23[-7];
      iVar3 = piVar23[-5];
      piVar24[3] = iVar18;
      piVar24[4] = iVar3;
      if ((int)((uint)*(byte *)(piVar23 + -4) << 0x1f) < 0) {
        piVar12 = (int *)piVar23[-3];
        *(int *)(unaff_r7 + 0x1c) = piVar23[-2];
        if (piVar12 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar12 << 1);
          iVar18 = (int)piVar24 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar12,0x11);
          cVar27 = (int)piVar12 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar15;
          if ((int *)0xffffffef < piVar12) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar12;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar12 + 4) & 0xfffffff0;
          iVar18 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
          uVar19 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 0x10);
          piVar12 = *(int **)(unaff_r7 + 0x14);
          piVar15[4] = (int)piVar12;
          piVar15[5] = iVar18;
          piVar15[3] = uVar19 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        func_0x0ca00680(iVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar12 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar18 = piVar23[-3];
        iVar3 = piVar23[-2];
        piVar24[5] = piVar23[-4];
        piVar24[6] = iVar18;
        piVar24[7] = iVar3;
      }
      piVar12 = (int *)(uint)*(byte *)(piVar23 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(piVar23 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar31 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    piVar24[1] = (int)piVar16;
    *piVar24 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar18 = *unaff_r4;
LAB_0c968dfa:
      puVar17 = *(undefined4 **)(iVar18 + (int)unaff_r9);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar12 = (int *)*puVar17;
      *piVar24 = (int)piVar12;
      *puVar17 = piVar24;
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
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar18 = *unaff_r4;
        *unaff_r4 = (int)puVar17;
        if (iVar18 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar17 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar18 = 4;
        do {
          piVar12 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar12 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while (iVar18 != (int)unaff_r9 * 4);
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          piVar12 = (int *)((int)unaff_r9 + -1);
          piVar9 = (int *)piVar15[1];
          if (((uint)piVar12 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * ((uint)piVar9 / (uint)unaff_r9));
            }
            piVar12 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013db04;
            piVar14 = (int *)*piVar15;
joined_r0x0c96925e:
            if (piVar14 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar14[1];
                if (unaff_r9 <= piVar22) {
                  piVar12 = (int *)((uint)piVar22 / (uint)unaff_r9);
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * (int)piVar12);
                }
                if (piVar22 != piVar9) {
                  piVar12 = (int *)*unaff_r4;
                  if (piVar12[(int)piVar22] != 0) goto code_r0x0c96926e;
                  piVar12[(int)piVar22] = (int)piVar15;
                }
                piVar21 = (int *)*piVar14;
                piVar9 = piVar22;
                piVar15 = piVar14;
                piVar14 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & (uint)piVar12) * 4) = 0x2013db04;
          uVar19 = (uint)piVar9 & (uint)piVar12;
          piVar9 = (int *)*piVar15;
          while (piVar14 = piVar9, piVar14 != (int *)0x0) {
            uVar25 = piVar14[1] & (uint)piVar12;
            if (uVar25 != uVar19) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar14;
                uVar25 = uVar19;
                piVar14 = piVar15;
              }
            }
            uVar19 = uVar25;
            piVar15 = piVar14;
            piVar9 = (int *)*piVar14;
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
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar18 = *unaff_r4;
            *unaff_r4 = (int)puVar17;
            if (iVar18 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar18,unaff_r4[1] << 2);
              puVar17 = (undefined4 *)*unaff_r4;
            }
            piVar12 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar17 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar12 = (int *)0x0;
              piVar9 = (int *)piVar15[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar15 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar9 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar9) {
LAB_0c96959a:
              piVar15 = piVar9;
              if (unaff_r5 <= piVar9) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar18 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar18 == 0) {
                  unaff_r4[1] = 0;
                  iVar18 = 0;
                }
                else {
                  FUN_0c688864(iVar18,unaff_r4[1] << 2);
                  iVar18 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar16 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar15,0x40000000);
            cVar27 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar9) {
              piVar12 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
              piVar9 = (int *)(1 << ((uint)piVar12 & 0xff));
              if (unaff_r9 < piVar9) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar9 <= unaff_r9) goto LAB_0c96982e;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar15;
          puVar17 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar18 = *unaff_r4;
          piVar9 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar17;
          if (iVar18 == 0) {
            unaff_r4[1] = (int)piVar9;
          }
          else {
            iVar3 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar9;
            FUN_0c688864(iVar18,iVar3 << 2);
            piVar9 = *(int **)(unaff_r7 + 0x1c);
            puVar17 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar9;
          }
          piVar12 = (int *)0x0;
          *puVar17 = 0;
          if (piVar9 == (int *)0x1) {
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar14 = (int *)piVar15[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar18) = 0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar15 * 4 - iVar18 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              piVar12 = (int *)((int)piVar9 + -1);
              piVar14 = (int *)piVar15[1];
              if (((uint)piVar12 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar9 * ((uint)piVar14 / (uint)piVar9));
                }
                piVar12 = (int *)*unaff_r4;
                piVar12[(int)piVar14] = 0x2013db04;
                piVar22 = (int *)*piVar15;
joined_r0x0c96953a:
                if (piVar22 != (int *)0x0) {
                  do {
                    piVar12 = (int *)piVar22[1];
                    if (piVar9 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9))
                      ;
                    }
                    if (piVar12 != piVar14) {
                      if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar15;
                    }
                    piVar21 = (int *)*piVar22;
                    piVar15 = piVar22;
                    piVar22 = piVar21;
                    piVar14 = piVar12;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)piVar12) * 4) = 0x2013db04;
              uVar19 = (uint)piVar14 & (uint)piVar12;
              piVar9 = (int *)*piVar15;
              while (piVar14 = piVar9, piVar14 != (int *)0x0) {
                uVar25 = piVar14[1] & (uint)piVar12;
                if (uVar25 != uVar19) {
                  if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar25 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
                    **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar14;
                    piVar14 = piVar15;
                    uVar25 = uVar19;
                  }
                }
                uVar19 = uVar25;
                piVar15 = piVar14;
                piVar9 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar18 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar16 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar16 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5)) * 4);
      puVar17 = *(undefined4 **)(iVar18 + (int)unaff_r9);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar3 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar3;
      *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar16 = *(int **)(*piVar24 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
        }
        piVar12 = (int *)*unaff_r4;
        piVar12[(int)piVar16] = (int)piVar24;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (piVar23 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (piVar23 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  piVar23 = piVar23 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar16 = (int *)piVar23[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar15 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  piVar12 = (int *)*unaff_r4;
  *(int **)piVar12[(int)piVar22] = piVar14;
  piVar14 = (int *)*piVar15;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar22;
  *piVar22 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  piVar12 = *(int **)(*unaff_r4 + (int)piVar12 * 4);
  *piVar12 = (int)piVar22;
  piVar22 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar15 = *piVar12;
  *piVar12 = *(int *)piRam2013dae8[(int)piVar16];
  *(int **)piRam2013dae8[(int)piVar16] = piVar12;
  piVar12 = (int *)*piVar15;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar9 = *piVar12;
  *piVar12 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar12;
  piVar12 = (int *)*piVar9;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar24 = *piVar12;
  *piVar12 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar12;
  piVar12 = (int *)*piVar24;
  goto joined_r0x0c96910c;
code_r0x0c968842:
  param_3 = (int *)((int)unaff_r8 + -1);
  param_2 = (uint)unaff_r8 & (uint)param_3;
  in_r12 = param_3;
  if (param_2 == 0) goto code_r0x0c968850;
  piVar24 = param_1;
  if (unaff_r8 <= param_1) {
    piVar24 = (int *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  piVar23 = (int *)*unaff_r4;
  piVar15 = (int *)piVar23[(int)piVar24];
  piVar16 = unaff_r11;
  if (piVar15 != (int *)0x0) goto LAB_0c968862;
LAB_0c969c9e:
  in_r12 = param_3;
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)unaff_r8 * fVar29;
  piVar12 = in_r12;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c9699c4;
LAB_0c969b54:
  piVar16 = (int *)((int)unaff_r8 * 2);
  if (unaff_r8 < (int *)0x3) {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (piVar24 < (int *)((int)piVar16 + 1)) {
      piVar24 = (int *)((int)piVar16 + 1);
    }
    if (((int)piVar24 - 1U & (uint)piVar24) == 0) goto LAB_0c9698f8;
LAB_0c969d32:
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    unaff_r8 = (int *)unaff_r4[1];
LAB_0c969b8a:
    if (unaff_r8 < piVar24) goto LAB_0c9698f8;
    if (unaff_r8 <= piVar24) goto LAB_0c9699b4;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (param_2 != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    piVar24 = piVar16;
    if (piVar16 < piVar15) {
      piVar24 = piVar15;
    }
    if (piVar24 != (int *)0x1) {
      if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto LAB_0c969d32;
      goto LAB_0c969b8a;
    }
    piVar24 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar23 = piVar24;
  if ((unaff_r8 < (int *)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    if (piVar16 <= piVar24) goto LAB_0c969bd0;
LAB_0c969e64:
    piVar23 = piVar16;
    if (unaff_r8 <= piVar16) goto LAB_0c9699b0;
  }
  else if (piVar16 < (int *)0x2) {
    if (piVar24 < piVar16) {
      piVar23 = (int *)0x1;
      goto LAB_0c969e72;
    }
LAB_0c969bd0:
    if (piVar24 == (int *)0x0) goto code_r0x0c969bd6;
  }
  else {
    piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
    if (piVar24 < piVar16) goto LAB_0c969e64;
  }
  cVar28 = SBORROW4((int)piVar23,0x40000000);
  cVar27 = (int)(piVar23 + -0x10000000) < 0;
  if (piVar23 < (int *)0x40000000) {
LAB_0c969e72:
    puVar17 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
    iVar18 = *unaff_r4;
    *unaff_r4 = (int)puVar17;
    if (iVar18 == 0) {
      unaff_r4[1] = (int)piVar23;
    }
    else {
      FUN_0c688864(iVar18,unaff_r4[1] << 2);
      puVar17 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = (int)piVar23;
    }
    uVar19 = 0;
    *puVar17 = 0;
    if (piVar23 == (int *)0x1) {
      piVar12 = (int *)unaff_r4[2];
      if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
      piVar16 = (int *)piVar12[1];
    }
    else {
      iVar18 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar18) = 0;
        iVar18 = iVar18 + 4;
      } while ((int)piVar23 * 4 != iVar18);
      piVar12 = (int *)unaff_r4[2];
      if (piVar12 == (int *)0x0) goto LAB_0c9699b0;
      uVar19 = (int)piVar23 - 1;
      piVar16 = (int *)piVar12[1];
      if ((uVar19 & (uint)piVar23) != 0) {
        if (piVar23 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
        }
        goto LAB_0c969eca;
      }
    }
    *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar19) * 4) = 0x2013db04;
    uVar25 = (uint)piVar16 & uVar19;
    piVar23 = (int *)*piVar12;
    while (piVar16 = piVar23, piVar16 != (int *)0x0) {
      uVar20 = piVar16[1] & uVar19;
      if (uVar20 != uVar25) {
        if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar20 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar16;
          *piVar16 = **(int **)(*unaff_r4 + uVar20 * 4);
          **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar16;
          piVar16 = piVar12;
          uVar20 = uVar25;
        }
      }
      uVar25 = uVar20;
      piVar12 = piVar16;
      piVar23 = (int *)*piVar16;
    }
  }
  else {
LAB_0c96a406:
    piVar16 = (int *)heapcheck();
    if (cVar27 != cVar28) goto LAB_0c96a418;
    if (cVar28 != '\0') {
      piVar16 = (int *)0x13;
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      register0x00000054 = (BADSPACEBASE *)auStack_28;
LAB_0c96a418:
      iVar3 = *piVar16;
      *(int *)((int)register0x00000054 + 0x14) = piVar16[4];
      iVar18 = piVar16[3];
      piVar16[4] = 0x3f800000;
      *piVar16 = 0;
      uVar19 = piVar16[1];
      piVar23 = (int *)piVar16[2];
      piVar16[3] = 0;
      *(int *)((int)register0x00000054 + 4) = iVar3;
      *(uint *)((int)register0x00000054 + 8) = uVar19;
      piVar16[1] = 0;
      *(int **)((int)register0x00000054 + 0xc) = piVar23;
      piVar16[2] = 0;
      *(int *)((int)register0x00000054 + 0x10) = iVar18;
      if (iVar18 != 0) {
        uVar25 = piVar23[1];
        if ((uVar19 & uVar19 - 1) == 0) {
          uVar25 = uVar25 & uVar19 - 1;
        }
        else if (uVar19 <= uVar25) {
          uVar25 = uVar25 - uVar19 * (uVar25 / uVar19);
        }
        *(undefined1 **)(iVar3 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
        if (piVar16[3] != 0) {
          uVar19 = piVar16[1];
          uVar25 = *(uint *)(piVar16[2] + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar25 = uVar25 & uVar19 - 1;
          }
          else if (uVar19 <= uVar25) {
            uVar25 = uVar25 - uVar19 * (uVar25 / uVar19);
          }
          *(int **)(*piVar16 + uVar25 * 4) = piVar16 + 2;
        }
        piVar23 = *(int **)((int)register0x00000054 + 0xc);
      }
      if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
      piVar16 = (int *)*piVar23;
      if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
      goto LAB_0c96a488;
    }
    func_0x0cd64a0c();
    piVar16 = extraout_r1;
LAB_0c969eca:
    *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
    piVar24 = (int *)*piVar12;
    while (piVar15 = piVar24, piVar15 != (int *)0x0) {
      piVar9 = (int *)piVar15[1];
      if (piVar23 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piVar23 * ((uint)piVar9 / (uint)piVar23));
      }
      if (piVar9 != piVar16) {
        if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
          **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar15;
          piVar9 = piVar16;
          piVar15 = piVar12;
        }
      }
      piVar16 = piVar9;
      piVar12 = piVar15;
      piVar24 = (int *)*piVar15;
    }
  }
LAB_0c9699b0:
  unaff_r8 = (int *)unaff_r4[1];
LAB_0c9699b4:
  in_r12 = (int *)((int)unaff_r8 + -1);
  param_1 = (int *)unaff_r11[1];
  piVar23 = (int *)*unaff_r4;
  param_2 = (uint)unaff_r8 & (uint)in_r12;
  goto LAB_0c9699c4;
code_r0x0c969bd6:
  iVar18 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar18 == 0) {
    unaff_r4[1] = 0;
    piVar23 = (int *)0x0;
  }
  else {
    FUN_0c688864(iVar18,unaff_r4[1] << 2);
    piVar23 = (int *)*unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r8 = (int *)0x0;
  in_r12 = (int *)0xffffffff;
  param_1 = (int *)unaff_r11[1];
LAB_0c969c00:
  param_1 = (int *)((uint)param_1 & (uint)in_r12);
  puVar17 = (undefined4 *)piVar23[(int)param_1];
  param_2 = 0;
  piVar12 = in_r12;
  goto joined_r0x0c9699dc;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar16;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar18 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar16 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar16;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar23 + 2);
  piVar16 = (int *)*piVar23;
  while( true ) {
    piVar24 = piVar16;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    if (piVar24 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar24 + 2);
    piVar16 = (int *)*piVar24;
    piVar23 = piVar24;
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
  if (-1 < (int)piVar12) {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
    goto LAB_0c968ce4;
  }
  if (unaff_r5 < (int *)0xb) {
    *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
    iVar18 = unaff_r7 + 0xad;
  }
  else {
    cVar28 = SCARRY4((int)unaff_r5,0x11);
    cVar27 = (int)unaff_r5 + 0x11 < 0;
    if ((int *)0xffffffef < unaff_r5) goto LAB_0c96a406;
    iVar18 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(int *)(unaff_r7 + 0xb4) = iVar18;
  }
  func_0x0ca00680(iVar18,uVar2,(int)unaff_r5 + 1);
LAB_0c968ce4:
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


