// FUN_0c9691f0 @ 0xc9691f0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9691f0(undefined4 param_1,undefined4 param_2,int *param_3)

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
  int *piVar13;
  int *extraout_r1;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *unaff_r5;
  int *piVar21;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar22;
  uint uVar23;
  char in_CY;
  char cVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
code_r0x0c9691f0:
  if (in_CY != '\0') goto LAB_0c969480;
  cVar26 = SBORROW4((int)unaff_r9,0x40000000);
  cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
  puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar5 == 0) goto LAB_0c969216;
LAB_0c96920c:
  FUN_0c688864(iVar5,unaff_r4[1] << 2);
  puVar4 = (undefined4 *)*unaff_r4;
LAB_0c969216:
  param_3 = (int *)0x0;
  unaff_r4[1] = (int)unaff_r9;
  *puVar4 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c9692a6;
    param_3 = (int *)0x0;
    piVar6 = (int *)piVar13[1];
    goto LAB_0c969708;
  }
LAB_0c969226:
  iVar5 = 4;
  do {
    param_3 = (int *)*unaff_r4;
    *(undefined4 *)((int)param_3 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)unaff_r9 * 4);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 != (int *)0x0) {
    param_3 = (int *)((int)unaff_r9 + -1);
    piVar6 = (int *)piVar13[1];
    if (((uint)param_3 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)unaff_r9 * ((uint)piVar6 / (uint)unaff_r9));
      }
      param_3 = (int *)0x2013db04;
      *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
      piVar21 = (int *)*piVar13;
joined_r0x0c96925e:
      if (piVar21 != (int *)0x0) {
        do {
          piVar16 = (int *)piVar21[1];
          if (unaff_r9 <= piVar16) {
            param_3 = (int *)((uint)piVar16 / (uint)unaff_r9);
            piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * (int)param_3);
          }
          if (piVar16 != piVar6) {
            param_3 = (int *)*unaff_r4;
            if (param_3[(int)piVar16] != 0) goto code_r0x0c96926e;
            param_3[(int)piVar16] = (int)piVar13;
          }
          piVar20 = (int *)*piVar21;
          piVar6 = piVar16;
          piVar13 = piVar21;
          piVar21 = piVar20;
          if (piVar20 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9692a6;
    }
LAB_0c969708:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)param_3) * 4) = 0x2013db04;
    uVar19 = (uint)piVar6 & (uint)param_3;
    piVar6 = (int *)*piVar13;
    while (piVar21 = piVar6, piVar21 != (int *)0x0) {
      uVar23 = piVar21[1] & (uint)param_3;
      if (uVar23 != uVar19) {
        if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar23 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar21;
          *piVar21 = **(int **)(*unaff_r4 + uVar23 * 4);
          **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar21;
          uVar23 = uVar19;
          piVar21 = piVar13;
        }
      }
      uVar19 = uVar23;
      piVar13 = piVar21;
      piVar6 = (int *)*piVar21;
    }
  }
LAB_0c9692a6:
  unaff_r5 = (int *)unaff_r4[1];
LAB_0c9692a8:
  iVar5 = *unaff_r4;
  if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
  }
  else if (unaff_r5 <= unaff_r6) {
    unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
    puVar4 = *(undefined4 **)(iVar5 + (int)unaff_r9);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c968e04;
    goto LAB_0c9692ca;
  }
  unaff_r9 = (int *)((int)unaff_r6 << 2);
LAB_0c968dfa:
  puVar4 = *(undefined4 **)(iVar5 + (int)unaff_r9);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c9692ca:
    iVar17 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar17;
    *(undefined4 *)(iVar5 + (int)unaff_r9) = 0x2013db04;
    if (*unaff_r8 != 0) {
      piVar13 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar13] = (int)unaff_r8;
    }
  }
  else {
LAB_0c968e04:
    param_3 = (int *)*puVar4;
    *unaff_r8 = (int)param_3;
    *puVar4 = unaff_r8;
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
  piVar6 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar13 = piRam2013daec;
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
  if (piVar13 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar6] = 0;
      piVar21 = piRam2013daf0;
      piVar6 = (int *)((int)piVar6 + 1);
    } while (piVar13 != piVar6);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar21 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar5 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar21 + 2);
      FUN_0c15daf8(pbVar3,iVar5);
      piVar13 = (int *)(uint)*pbVar3;
      bVar25 = -1 < (int)piVar13 << 0x1f;
      if (bVar25) {
        piVar13 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar21 + 5) = *(undefined1 *)(iVar5 + 0xc);
      if (bVar25) {
        pbVar8 = (byte *)((int)piVar21 + 9);
      }
      else {
        piVar13 = (int *)piVar21[3];
        pbVar8 = (byte *)piVar21[4];
      }
      unaff_r10 = (int *)*piVar21;
      unaff_r5 = piVar13;
      if ((int *)0x3 < piVar13) {
        pbVar10 = pbVar8;
        piVar6 = piVar13;
        do {
          pbVar9 = pbVar10 + 4;
          piVar6 = (int *)((int)piVar6 * 0x5bd1e995 ^
                          (*(int *)pbVar10 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar13 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar13 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar13 + -1) & 0xfffffffc) + 4;
        piVar13 = piVar6;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar13 = (int *)(((uint)*pbVar8 ^ (uint)piVar13) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar19 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
      piVar6 = (int *)(uVar19 ^ uVar19 >> 0xf);
      piVar21[1] = (int)piVar6;
      piVar13 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar6 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar6 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar6) {
          unaff_r4 = piVar6;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar13) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar21;
          piVar13 = (int *)FUN_0c689664(8);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar6 = piRam2013dae8;
            piRam2013dae8 = piVar13;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar13;
          *piVar13 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
            piVar6 = piRam2013daf0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r4 * 4);
          piVar13 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar19 = (int)unaff_r4 - 1;
            piVar16 = (int *)piRam2013daf0[1];
            if ((uVar19 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r4 * ((uint)piVar16 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              piVar20 = (int *)*piVar6;
joined_r0x0c968bc0:
              piVar13 = piRam2013daec;
              if (piVar20 != (int *)0x0) {
                do {
                  piVar13 = (int *)piVar20[1];
                  if (unaff_r4 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
                  }
                  if (piVar13 != piVar16) {
                    if (piRam2013dae8[(int)piVar13] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar13] = (int)piVar6;
                  }
                  piVar22 = (int *)*piVar20;
                  piVar6 = piVar20;
                  piVar20 = piVar22;
                  piVar16 = piVar13;
                  piVar13 = piRam2013daec;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar6 = piRam2013daf0;
            piRam2013dae8[(uint)piVar16 & uVar19] = 0x2013daf0;
            uVar23 = (uint)piVar16 & uVar19;
            piVar13 = (int *)*piVar6;
            while (piVar16 = piVar13, piVar13 = piRam2013daec, piVar16 != (int *)0x0) {
              uVar18 = piVar16[1] & uVar19;
              if (uVar18 != uVar23) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar6;
                }
                else {
                  *piVar6 = *piVar16;
                  *piVar16 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar16;
                  piVar16 = piVar6;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar6 = piVar16;
              piVar13 = (int *)*piVar16;
            }
          }
        }
        else {
LAB_0c968b36:
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar21;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar21 = *(int **)(unaff_r7 + 0x18);
            piVar13 = piRam2013daec;
          }
          if (piVar13 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar24 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar21;
            if (unaff_r4 < (int *)0x40000000) {
              piVar13 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar21 = *(int **)(unaff_r7 + 0x18);
              bVar25 = piRam2013dae8 != (int *)0x0;
              piVar6 = piRam2013dae8;
              piRam2013dae8 = piVar13;
              if (bVar25) {
LAB_0c968b62:
                piVar13 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar21;
                FUN_0c688864(piVar6,(int)piVar13 << 2);
                piVar21 = *(int **)(unaff_r7 + 0x18);
              }
              uVar19 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar13 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar16 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar13) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar19 = (int)piVar13 - 1;
        piVar6 = (int *)piVar21[1];
        uVar23 = (uint)piVar13 & uVar19;
        piVar16 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar19 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar19;
      piVar16 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar20 = (int *)(uVar19 & (uint)piVar6);
      }
      else {
        piVar20 = piVar6;
        if (piVar13 <= piVar6) {
          piVar20 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar20] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar20], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(int **)(unaff_r7 + 0xc) = piVar21;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar16;
        do {
          piVar16 = (int *)unaff_r5[1];
          if (piVar6 != piVar16) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar20 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar6 != piVar16);
            }
            else {
              do {
                if (piVar13 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13));
                }
                if ((piVar20 != piVar16) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar16 = (int *)unaff_r5[1];
              } while (piVar6 != piVar16);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar19 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar5 = (int)piVar21 + 9;
LAB_0c96989a:
            if (uVar19 != 0) {
              pcVar12 = (char *)(iVar5 + -1);
              piVar16 = unaff_r5 + 2;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar16 != *pcVar12) break;
                if ((int)unaff_r5 + (uVar19 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar19 = unaff_r5[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar21[3] == uVar19) {
              iVar5 = piVar21[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar17 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar19 == *pbVar3 >> 1) {
            iVar17 = unaff_r5[4];
            iVar5 = (int)piVar21 + 9;
FUN_0c968ac0:
            iVar5 = FUN_0c130b48(iVar17,iVar5);
            if (iVar5 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar19 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar16 = *(int **)(unaff_r7 + 4);
        piVar21 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar13 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar13 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
        }
        piVar16 = (int *)piVar16[(int)piVar6];
        if (piVar16 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar21 = (int)piRam2013daf0;
        piRam2013daf0 = piVar21;
        piRam2013dae8[(int)piVar6] = 0x2013daf0;
        if (*piVar21 != 0) {
          piVar6 = *(int **)(*piVar21 + 4);
          if (uVar23 == 0) {
            piVar6 = (int *)((uint)piVar6 & uVar19);
          }
          else if (piVar13 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
          }
          piRam2013dae8[(int)piVar6] = (int)piVar21;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar13) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar6 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar13) &&
           (param_3 = (int *)((int)piVar13 + -1), ((uint)param_3 & (uint)piVar13) == 0)) {
          if ((int *)0x1 < piVar6) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
            piVar6 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar6) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar6;
          if (piVar6 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar21;
          piVar16 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar6 = piRam2013daec;
          piVar13 = piRam2013dae8;
          piVar21 = *(int **)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar16;
          if (bVar25) {
            *(int **)(unaff_r7 + 0x18) = piVar21;
            FUN_0c688864(piVar13,(int)piVar6 << 2);
            piVar21 = *(int **)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar13 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar6 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar16 = piRam2013daf0;
              piRam2013dae8[(uint)piVar6 & uVar19] = 0x2013daf0;
              uVar23 = (uint)piVar6 & uVar19;
              piVar13 = (int *)*piVar16;
              while (piVar6 = piVar13, piVar13 = piRam2013daec, piVar6 != (int *)0x0) {
                uVar18 = piVar6[1] & uVar19;
                if (uVar18 != uVar23) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar6;
                    *piVar6 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar6;
                    piVar6 = piVar16;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar16 = piVar6;
                piVar13 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
              piVar16 = piRam2013daf0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r5 * 4 - iVar5 != 0);
            piVar13 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar19 = (int)unaff_r5 - 1;
              piVar6 = (int *)piRam2013daf0[1];
              if ((uVar19 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar6] = 0x2013daf0;
              piVar20 = (int *)*piVar16;
              piVar13 = piRam2013daec;
              while (piVar22 = piVar20, piRam2013daec = piVar13, piVar22 != (int *)0x0) {
                piVar13 = (int *)piVar22[1];
                if (unaff_r5 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5))
                  ;
                }
                if (piVar13 != piVar6) {
                  if (piRam2013dae8[(int)piVar13] == 0) {
                    piRam2013dae8[(int)piVar13] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar22;
                    *piVar22 = *(int *)piRam2013dae8[(int)piVar13];
                    *(int **)piRam2013dae8[(int)piVar13] = piVar22;
                    piVar22 = piVar16;
                    piVar13 = piVar6;
                  }
                }
                piVar6 = piVar13;
                piVar13 = piRam2013daec;
                piVar16 = piVar22;
                piVar20 = (int *)*piVar22;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar21;
        piVar6 = (int *)FUN_0c14b6ec(piVar6);
        piVar21 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar6) {
LAB_0c969d7e:
          bVar25 = piVar13 <= piVar6;
          unaff_r5 = piVar6;
          piVar13 = piRam2013daec;
          if (bVar25) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar6 = piRam2013daec;
        piVar13 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar25 = piRam2013dae8 != (int *)0x0;
        piVar16 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar25) {
          *(int **)(unaff_r7 + 0x18) = piVar21;
          FUN_0c688864(piVar13,(int)piVar6 << 2);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          piVar16 = piRam2013dae8;
        }
        piVar13 = (int *)0x0;
        uVar19 = 0xffffffff;
        piVar6 = (int *)piVar21[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar6 = (int *)((uint)piVar6 & uVar19);
        piVar16 = (int *)piVar16[(int)piVar6];
        uVar23 = 0;
        if (piVar16 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar21 = *piVar16;
        *piVar16 = (int)piVar21;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar5 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar5;
      if (unaff_r10 == (int *)0x0) {
        if (iVar5 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar21 = unaff_r10;
      if (iVar5 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar8;
  piVar13 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar8 + 3);
  pbVar3 = *(byte **)(pbVar8 + 7);
  uVar19 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar3 + (uVar23 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar3;
  uVar18 = uVar23;
  do {
    pbVar11 = pbVar10 + 4;
    uVar18 = uVar18 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar19 = uVar23 & 3;
  if (uVar19 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar19 == 3) {
    uVar18 = uVar18 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    unaff_r9 = piVar13;
    if (uVar19 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar18 = (*pbVar9 ^ uVar18) * 0x5bd1e995;
    unaff_r9 = piVar13;
LAB_0c968ebe:
    piVar6 = piRam2013daec;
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
        piVar13 = (int *)((uint)unaff_r4 & uVar18);
      }
      else {
        piVar13 = unaff_r4;
        if (piVar6 <= unaff_r4) {
          piVar13 = (int *)((int)unaff_r4 - (int)piVar6 * ((uint)unaff_r4 / (uint)piVar6));
        }
      }
      piVar21 = (int *)piRam2013dae8[(int)piVar13];
      *(int *)(unaff_r7 + 0x18) = (int)piVar13 << 2;
      unaff_r9 = piVar13;
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar18;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar16 = (int *)piVar21[1];
          if (unaff_r4 != piVar16) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar13 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968f50;
                piVar16 = (int *)piVar21[1];
              } while (unaff_r4 != piVar16);
            }
            else {
              do {
                if (piVar6 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar6 * ((uint)piVar16 / (uint)piVar6));
                }
                if ((piVar13 != piVar16) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c968f50;
                piVar16 = (int *)piVar21[1];
              } while (unaff_r4 != piVar16);
            }
          }
          bVar1 = *(byte *)(piVar21 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar21[3] == uVar23) &&
               (iVar5 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23), iVar5 == 0
               )) {
LAB_0c969046:
              iVar5 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar23 == bVar1 >> 1) {
            if (uVar23 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar16 = piVar21 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar16 != *pcVar12) break;
              if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) == (char *)0x0)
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
    piVar21 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar21 + 2;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar5 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        unaff_r9 = *(int **)(iVar5 + 3);
        uVar2 = *(undefined4 *)(iVar5 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar21 + 2) = (char)((int)unaff_r9 << 1);
          iVar17 = (int)piVar21 + 9;
        }
        else {
          cVar26 = SCARRY4((int)unaff_r9,0x11);
          cVar24 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar5;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar17 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar19 = *(uint *)(unaff_r7 + 0x14);
          piVar21[4] = iVar17;
          piVar21[2] = uVar19 | 1;
          piVar21[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar5;
        func_0x0ca00680(iVar17,uVar2,(int)unaff_r9 + 1);
        iVar5 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar17 = *(int *)(iVar5 + 3);
        iVar14 = *(int *)(iVar5 + 7);
        *unaff_r5 = *(int *)(iVar5 + -1);
        piVar21[3] = iVar17;
        piVar21[4] = iVar14;
      }
      *(undefined1 *)(piVar21 + 5) = *(undefined1 *)(iVar5 + 0xb);
    }
    fVar27 = fRam2013daf8;
    fVar29 = (float)(uRam2013daf4 + 1);
    fVar28 = (float)piVar6 * fRam2013daf8;
    piVar21[1] = (int)unaff_r4;
    *piVar21 = 0;
    piVar13 = unaff_r9;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (piVar6 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar17 = *(int *)(unaff_r7 + 0x18);
      piVar20 = piRam2013dae8;
LAB_0c968fb8:
      piVar16 = *(int **)((int)piVar20 + iVar17);
      if (piVar16 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar21 = *piVar16;
      *piVar16 = (int)piVar21;
    }
    else {
      piVar16 = (int *)((int)piVar6 * 2);
      if (piVar6 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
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
        *(int *)(unaff_r7 + 0x18) = iVar5;
        piVar6 = (int *)FUN_0c689664(8);
        iVar5 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar16 = piRam2013dae8;
          piRam2013dae8 = piVar6;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar6;
        *piVar6 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar17 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
          piVar6 = piRam2013daf0;
          iVar17 = iVar17 + 4;
        } while ((int)unaff_r5 * 4 - iVar17 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar19 = (int)unaff_r5 - 1;
          piVar16 = (int *)piRam2013daf0[1];
          if ((uVar19 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar16] = 0x2013daf0;
            piVar20 = (int *)*piVar6;
joined_r0x0c96910c:
            if (piVar20 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar20[1];
                if (unaff_r5 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5))
                  ;
                }
                if (piVar22 != piVar16) {
                  if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar22] = (int)piVar6;
                }
                piVar15 = (int *)*piVar20;
                piVar6 = piVar20;
                piVar20 = piVar15;
                piVar16 = piVar22;
                if (piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar6 = piRam2013daf0;
          piRam2013dae8[(uint)piVar16 & uVar19] = 0x2013daf0;
          uVar23 = (uint)piVar16 & uVar19;
          piVar16 = (int *)*piVar6;
          while (piVar20 = piVar16, piVar20 != (int *)0x0) {
            uVar18 = piVar20[1] & uVar19;
            if (uVar18 != uVar23) {
              if (piRam2013dae8[uVar18] == 0) {
                piRam2013dae8[uVar18] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar20;
                *piVar20 = *(int *)piRam2013dae8[uVar18];
                *(int **)piRam2013dae8[uVar18] = piVar20;
                piVar20 = piVar6;
                uVar18 = uVar23;
              }
            }
            uVar23 = uVar18;
            piVar6 = piVar20;
            piVar16 = (int *)*piVar20;
          }
        }
      }
      else {
        param_3 = (int *)((int)unaff_r5 + -1);
        if (((uint)param_3 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar5;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar5 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar24 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar5;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar6 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar25 = piRam2013dae8 != (int *)0x0;
          piVar16 = piRam2013dae8;
          piRam2013dae8 = piVar6;
          if (bVar25) {
LAB_0c9690ac:
            piVar6 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar5;
            FUN_0c688864(piVar16,(int)piVar6 << 2);
            iVar5 = *(int *)(unaff_r7 + 0x18);
          }
          uVar19 = 0;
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
          piVar6 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              piVar13 = (int *)FUN_0c14b6ec();
              iVar5 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar13) {
LAB_0c96946e:
                unaff_r9 = piVar13;
                if (piVar6 <= piVar13) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar16 = piRam2013daec;
                piVar6 = piRam2013dae8;
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar25 = piRam2013dae8 != (int *)0x0;
                  piVar20 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar25) {
                    *(int *)(unaff_r7 + 0x18) = iVar5;
                    FUN_0c688864(piVar6,(int)piVar16 << 2);
                    iVar5 = *(int *)(unaff_r7 + 0x18);
                    piVar20 = piRam2013dae8;
                  }
                  iVar17 = (int)unaff_r4 << 2;
                  piVar6 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar17;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar24 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar16) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
                piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar13) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar16 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar5;
            piVar16 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar6 = piRam2013daec;
            piVar13 = piRam2013dae8;
            iVar5 = *(int *)(unaff_r7 + 0x18);
            bVar25 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar16;
            if (bVar25) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              FUN_0c688864(piVar13,(int)piVar6 << 2);
              iVar5 = *(int *)(unaff_r7 + 0x18);
            }
            uVar19 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar13 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar6 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar17 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
                piVar16 = piRam2013daf0;
                iVar17 = iVar17 + 4;
              } while ((int)unaff_r9 * 4 != iVar17);
              if (piRam2013daf0 != (int *)0x0) {
                uVar19 = (int)unaff_r9 - 1;
                piVar6 = (int *)piRam2013daf0[1];
                if ((uVar19 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)unaff_r9 * ((uint)piVar6 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar6] = 0x2013daf0;
                  piVar20 = (int *)*piVar16;
joined_r0x0c96940e:
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar22 = (int *)piVar20[1];
                      if (unaff_r9 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                      }
                      if (piVar22 != piVar6) {
                        if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar22] = (int)piVar16;
                      }
                      piVar15 = (int *)*piVar20;
                      piVar16 = piVar20;
                      piVar20 = piVar15;
                      piVar6 = piVar22;
                      if (piVar15 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar16 = piRam2013daf0;
                piRam2013dae8[(uint)piVar6 & uVar19] = 0x2013daf0;
                uVar23 = (uint)piVar6 & uVar19;
                piVar6 = (int *)*piVar16;
                while (piVar20 = piVar6, piVar20 != (int *)0x0) {
                  uVar18 = piVar20[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (piRam2013dae8[uVar18] == 0) {
                      piRam2013dae8[uVar18] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar20;
                      *piVar20 = *(int *)piRam2013dae8[uVar18];
                      *(int **)piRam2013dae8[uVar18] = piVar20;
                      piVar20 = piVar16;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  piVar16 = piVar20;
                  piVar6 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar6 = piRam2013daec;
      piVar20 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar17 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar17;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar17 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar17 * 4;
      piVar16 = (int *)piVar20[iVar17];
      if (piVar16 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar21 = (int)piRam2013daf0;
      piRam2013daf0 = piVar21;
      *(undefined4 *)((int)piVar20 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar21 != 0) {
        piVar16 = *(int **)(*piVar21 + 4);
        if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar6 - 1U);
        }
        else if (piVar6 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar6 * ((uint)piVar16 / (uint)piVar6));
        }
        piRam2013dae8[(int)piVar16] = (int)piVar21;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar17 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar17;
    pbVar8 = (byte *)(iVar5 + 0x10);
    unaff_r9 = piVar13;
    if (iVar17 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar8;
    if ((int)((uint)*(byte *)(iVar5 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar3;
    uVar19 = uVar23;
    if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
    uVar18 = uVar19;
    pbVar9 = pbVar3;
    uVar23 = uVar19;
    if (uVar19 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar18 = uVar18 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar13 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar16] = piVar21;
  piVar21 = (int *)*piVar13;
  goto joined_r0x0c96925e;
code_r0x0c968bea:
  *piVar6 = *piVar20;
  *piVar20 = *(int *)piRam2013dae8[(int)piVar13];
  *(int **)piRam2013dae8[(int)piVar13] = piVar20;
  piVar20 = (int *)*piVar6;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar16 = *piVar20;
  *piVar20 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar20;
  piVar20 = (int *)*piVar16;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar6 = *piVar20;
  *piVar20 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar20;
  piVar20 = (int *)*piVar6;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar13, piVar13 != (int *)0x0) {
LAB_0c9688e4:
    piVar13 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar13;
      if (piVar13 == (int *)0x0) {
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
      piVar13 = (int *)((uint)unaff_r6 & uVar19);
    }
    else {
      piVar13 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        piVar13 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (int *)((int)piVar13 << 2);
    piVar6 = *(int **)(*unaff_r4 + (int)piVar13 * 4);
    if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar6[1]) {
            param_3 = (int *)piVar6[2];
            if (unaff_r6 == param_3) goto joined_r0x0c968e44;
          }
          else {
            param_3 = (int *)((uint)piVar6[1] & uVar19);
            if (piVar13 != param_3) goto LAB_0c968d82;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        param_3 = (int *)piVar6[1];
        if (unaff_r6 == param_3) {
          param_3 = (int *)piVar6[2];
          if (unaff_r6 == param_3) goto joined_r0x0c968e44;
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (piVar13 != param_3) break;
        }
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar13 = unaff_r8 + 2;
  unaff_r11 = unaff_r10;
  if (piVar13 != (int *)0x0) {
    iVar5 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar17 = unaff_r10[-5];
    unaff_r8[3] = iVar5;
    unaff_r8[4] = iVar17;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar5 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar26 = SCARRY4((int)param_3,0x11);
        cVar24 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar13;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar19 = *(uint *)(unaff_r7 + 0x18);
        piVar13 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar13[4] = (int)param_3;
        piVar13[5] = iVar5;
        piVar13[3] = uVar19 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar13;
      func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar13 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r10[-3];
      iVar17 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar5;
      unaff_r8[7] = iVar17;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar13 + 6) = *(byte *)(unaff_r10 + -1);
  }
  fVar27 = (float)unaff_r4[4];
  fVar29 = (float)(unaff_r4[3] + 1);
  fVar28 = (float)unaff_r5 * fVar27;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (unaff_r5 != (int *)0x0) {
      iVar5 = *unaff_r4;
      goto LAB_0c968dfa;
    }
    piVar13 = (int *)0x1;
  }
  else {
    piVar13 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar13 = (int *)((int)piVar13 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar13 = (int *)((int)piVar13 + 1);
    }
  }
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (unaff_r9 < piVar13) {
    unaff_r9 = piVar13;
  }
  if (unaff_r9 != (int *)0x1) {
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
      unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
    }
    unaff_r5 = (int *)unaff_r4[1];
    in_CY = unaff_r9 <= unaff_r5;
    goto code_r0x0c9691f0;
  }
  unaff_r5 = (int *)unaff_r4[1];
  if (unaff_r5 < (int *)0x2) {
    puVar4 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r4;
    *unaff_r4 = (int)puVar4;
    if (iVar5 == 0) {
      *puVar4 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
      goto LAB_0c969226;
    }
    unaff_r9 = (int *)0x2;
    goto LAB_0c96920c;
  }
  unaff_r9 = (int *)0x2;
LAB_0c969480:
  if (unaff_r5 <= unaff_r9) goto LAB_0c9692a8;
  fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  piVar13 = unaff_r9;
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar6 = (int *)FUN_0c14b6ec();
    if (piVar6 <= unaff_r9) goto LAB_0c96982e;
  }
  else {
    if (piVar6 < (int *)0x2) {
      if (unaff_r9 < piVar6) {
        piVar13 = (int *)0x1;
LAB_0c9694ce:
        *(int **)(unaff_r7 + 0x1c) = piVar13;
        puVar4 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
        iVar5 = *unaff_r4;
        piVar6 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar4;
        if (iVar5 == 0) {
          unaff_r4[1] = (int)piVar6;
        }
        else {
          iVar17 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar6;
          FUN_0c688864(iVar5,iVar17 << 2);
          piVar6 = *(int **)(unaff_r7 + 0x1c);
          puVar4 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar6;
        }
        param_3 = (int *)0x0;
        *puVar4 = 0;
        if (piVar6 == (int *)0x1) {
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 == (int *)0x0) goto LAB_0c9692a6;
          piVar21 = (int *)piVar13[1];
          goto LAB_0c96a22c;
        }
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar13 * 4 - iVar5 != 0);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 == (int *)0x0) goto LAB_0c9692a6;
        param_3 = (int *)((int)piVar6 + -1);
        piVar21 = (int *)piVar13[1];
        if (((uint)param_3 & (uint)piVar6) == 0) goto LAB_0c96a22c;
        if (piVar6 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar6 * ((uint)piVar21 / (uint)piVar6));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar21] = 0x2013db04;
        piVar16 = (int *)*piVar13;
joined_r0x0c96953a:
        if (piVar16 != (int *)0x0) {
          do {
            param_3 = (int *)piVar16[1];
            if (piVar6 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6));
            }
            if (param_3 != piVar21) {
              if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
              *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar13;
            }
            piVar20 = (int *)*piVar16;
            piVar13 = piVar16;
            piVar16 = piVar20;
            piVar21 = param_3;
            if (piVar20 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c9692a6;
      }
LAB_0c96982e:
      if (unaff_r9 == (int *)0x0) {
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
        unaff_r5 = (int *)0x0;
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c968dfa;
      }
      goto LAB_0c9694c6;
    }
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
    piVar6 = (int *)(1 << ((uint)param_3 & 0xff));
    if (piVar6 <= unaff_r9) goto LAB_0c9694c6;
  }
  piVar13 = piVar6;
  if (unaff_r5 <= piVar6) goto LAB_0c9692a6;
LAB_0c9694c6:
  cVar26 = SBORROW4((int)piVar13,0x40000000);
  cVar24 = (int)(piVar13 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
  goto LAB_0c9694ce;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  unaff_r9 = unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
LAB_0c96a22c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)param_3) * 4) = 0x2013db04;
  uVar19 = (uint)piVar21 & (uint)param_3;
  piVar6 = (int *)*piVar13;
  while (piVar21 = piVar6, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)param_3;
    if (uVar23 != uVar19) {
      if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar23 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
        **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar21;
        piVar21 = piVar13;
        uVar23 = uVar19;
      }
    }
    uVar19 = uVar23;
    piVar13 = piVar21;
    piVar6 = (int *)*piVar21;
  }
  goto LAB_0c9692a6;
code_r0x0c969552:
  *piVar13 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar16;
  piVar16 = (int *)*piVar13;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar19 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar19 = (uint)piVar6 & (uint)piVar21;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar13 < (int *)((int)piVar21 + 1)) {
    piVar13 = (int *)((int)piVar21 + 1);
  }
  uVar19 = (int)piVar13 - 1U & (uint)piVar13;
joined_r0x0c9698f4:
  if (uVar19 != 0) {
LAB_0c969d32:
    piVar13 = (int *)FUN_0c14b6ec(piVar13);
    piVar6 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar13,0x40000000);
  cVar24 = (int)(piVar13 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
  puVar4 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar5 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar5,unaff_r4[1] << 2);
    puVar4 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar13;
  *puVar4 = 0;
  if (piVar13 == (int *)0x1) {
    piVar6 = (int *)unaff_r4[2];
    if (piVar6 == (int *)0x0) goto LAB_0c9699b0;
    uVar19 = 0;
    piVar21 = (int *)piVar6[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar13 * 4);
  piVar6 = (int *)unaff_r4[2];
  if (piVar6 == (int *)0x0) goto LAB_0c9699b0;
  uVar19 = (int)piVar13 - 1;
  piVar21 = (int *)piVar6[1];
  if ((uVar19 & (uint)piVar13) != 0) {
    if (piVar13 <= piVar21) {
      piVar21 = (int *)((int)piVar21 - (int)piVar13 * ((uint)piVar21 / (uint)piVar13));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar6;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar20 = piVar16;
        piVar22 = (int *)piVar20[1];
        if (piVar13 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
        }
        if (piVar22 != piVar21) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar6;
        }
        piVar16 = (int *)*piVar20;
        piVar21 = piVar22;
        piVar6 = piVar20;
        if ((int *)*piVar20 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar19) * 4) = 0x2013db04;
  uVar23 = (uint)piVar21 & uVar19;
  piVar13 = (int *)*piVar6;
  while (piVar21 = piVar13, piVar21 != (int *)0x0) {
    uVar18 = piVar21[1] & uVar19;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar6;
      }
      else {
        *piVar6 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar21;
        piVar21 = piVar6;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar6 = piVar21;
    piVar13 = (int *)*piVar21;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar6 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar20;
  piVar16 = (int *)*piVar6;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar6,0x24);
  piVar6 = piVar13;
  do {
    if (piVar6 == (int *)0x0) {
LAB_0c96a4b8:
      iVar5 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar6;
    if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
    FUN_0c688864(piVar6,0x24);
    piVar6 = piVar13;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar13 = (int *)*unaff_r10;
  while( true ) {
    piVar6 = piVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar6 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar6 + 2);
    piVar13 = (int *)*piVar6;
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
      iVar5 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar24 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar13 = (int *)heapcheck();
        if (cVar24 == cVar26) {
          if (cVar26 == '\0') {
            func_0x0cd64a0c();
            piVar6 = extraout_r1;
            piVar13 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
              piVar21 = (int *)*param_3;
              while (piVar16 = piVar21, piVar16 != (int *)0x0) {
                piVar20 = (int *)piVar16[1];
                if (piVar13 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar13 * ((uint)piVar20 / (uint)piVar13));
                }
                if (piVar20 != piVar6) {
                  if (*(int *)(*unaff_r4 + (int)piVar20 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar20 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar16;
                    *piVar16 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar16;
                    piVar20 = piVar6;
                    piVar16 = param_3;
                  }
                }
                piVar6 = piVar20;
                param_3 = piVar16;
                piVar21 = (int *)*piVar16;
              }
LAB_0c9699b0:
              piVar6 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar21 = (int *)((int)piVar6 + -1);
              piVar13 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar19 = (uint)piVar6 & (uint)piVar21;
LAB_0c9699c4:
              if (uVar19 == 0) goto LAB_0c969c00;
              if (piVar6 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar6 * ((uint)piVar13 / (uint)piVar6));
              }
              puVar4 = (undefined4 *)unaff_r10[(int)piVar13];
              param_3 = piVar21;
joined_r0x0c9699dc:
              if (puVar4 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar13 = *(int **)(*unaff_r11 + 4);
                  if (uVar19 == 0) {
                    piVar13 = (int *)((uint)piVar13 & (uint)param_3);
                  }
                  else if (piVar6 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar6 * ((uint)piVar13 / (uint)piVar6));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar13] = (int)unaff_r11;
                }
              }
              else {
                param_3 = (int *)*puVar4;
                *unaff_r11 = (int)param_3;
                *puVar4 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar16 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar16;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar16 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar20 = unaff_r11 + 2;
              unaff_r11[2] = *piVar16;
              unaff_r11[3] = piVar16[1];
              unaff_r11[4] = piVar16[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar16 + 3);
              piVar13 = (int *)*piVar20;
              *(char *)(unaff_r11 + 8) = (char)piVar16[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar13;
              piVar6 = (int *)unaff_r4[1];
              if (piVar6 == (int *)0x0) {
                fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar13 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (piVar13 < (int *)0x2) {
                  puVar4 = (undefined4 *)FUN_0c689664(8);
                  iVar5 = *unaff_r4;
                  *unaff_r4 = (int)puVar4;
                  if (iVar5 == 0) {
                    piVar13 = (int *)0x2;
                    *puVar4 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar13 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar13 == (int *)0x0) {
                  piVar13 = (int *)0x1;
                }
                uVar19 = (int)piVar13 - 1U & (uint)piVar13;
                goto joined_r0x0c9698f4;
              }
              piVar21 = (int *)((int)piVar6 + -1);
              uVar19 = (uint)piVar6 & (uint)piVar21;
              if (uVar19 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar22 = (int *)((uint)piVar13 & (uint)piVar21);
                puVar4 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              else {
                piVar22 = piVar13;
                if (piVar6 <= piVar13) {
                  piVar22 = (int *)((int)piVar13 - (int)piVar6 * ((uint)piVar13 / (uint)piVar6));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar4 = (undefined4 *)unaff_r10[(int)piVar22];
              }
              if ((puVar4 == (undefined4 *)0x0) || (piVar15 = (int *)*puVar4, piVar15 == (int *)0x0)
                 ) {
                fVar27 = (float)unaff_r4[4];
                fVar29 = (float)(unaff_r4[3] + 1);
                fVar28 = (float)piVar6 * fVar27;
                param_3 = piVar21;
                if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar16 = unaff_r9;
              if (uVar19 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar19;
LAB_0c9688c8:
                param_3 = (int *)piVar15[1];
                if (piVar13 != param_3) {
                  if (piVar6 <= param_3) {
                    unaff_r10 = (int *)((uint)param_3 / (uint)piVar6);
                    param_3 = (int *)((int)param_3 - (int)piVar6 * (int)unaff_r10);
                  }
                  if (piVar22 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar15[2];
                if ((int *)*piVar20 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar13 != (int *)piVar15[1]) {
                  param_3 = (int *)((uint)piVar21 & (uint)piVar15[1]);
                  if (piVar22 == param_3) {
                    piVar15 = (int *)*piVar15;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar20;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar15[2] == param_3) goto LAB_0c9688d6;
                piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
              } while (piVar15 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar27 = (float)unaff_r4[4];
              fVar29 = (float)(unaff_r4[3] + 1);
              fVar28 = (float)piVar6 * fVar27;
              if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar21 = (int *)((int)piVar6 * 2);
              if (piVar6 < (int *)0x3) goto LAB_0c969d10;
              fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (uVar19 != 0) {
                piVar21 = (int *)((int)piVar21 + 1);
              }
              piVar13 = piVar21;
              if (piVar21 < piVar16) {
                piVar13 = piVar16;
              }
              if (piVar13 == (int *)0x1) {
                piVar13 = (int *)0x2;
              }
              else {
                if (((int)piVar13 - 1U & (uint)piVar13) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar6 < piVar13) goto LAB_0c9698f8;
                if (piVar6 <= piVar13) goto LAB_0c9699b4;
              }
              fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar21 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((piVar6 < (int *)0x3) || (((int)piVar6 - 1U & (uint)piVar6) != 0)) {
                piVar21 = (int *)FUN_0c14b6ec(piVar21);
                if (piVar13 < piVar21) {
LAB_0c969e64:
                  piVar13 = piVar21;
                  if (piVar6 <= piVar21) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar26 = SBORROW4((int)piVar13,0x40000000);
                  cVar24 = (int)(piVar13 + -0x10000000) < 0;
                  unaff_r10 = piVar13;
                  if (piVar13 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar13 != (int *)0x0) goto LAB_0c969e6a;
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
                piVar6 = (int *)0x0;
                piVar21 = (int *)0xffffffff;
                piVar13 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar13 = (int *)((uint)piVar13 & (uint)piVar21);
                puVar4 = (undefined4 *)unaff_r10[(int)piVar13];
                uVar19 = 0;
                param_3 = piVar21;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar21) {
                piVar21 = (int *)(1 << (0x20U - LZCOUNT((int)piVar21 + -1) & 0xff));
                if (piVar13 < piVar21) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar21 <= piVar13) goto LAB_0c969bd0;
              piVar13 = (int *)0x1;
LAB_0c969e72:
              puVar4 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar4;
              if (iVar5 == 0) {
                unaff_r4[1] = (int)piVar13;
              }
              else {
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                puVar4 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar13;
              }
              uVar19 = 0;
              *puVar4 = 0;
              if (piVar13 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar6 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar13 * 4 != iVar5);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar19 = (int)piVar13 - 1;
              piVar6 = (int *)param_3[1];
              if ((uVar19 & (uint)piVar13) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & uVar19) * 4) = 0x2013db04;
                uVar23 = (uint)piVar6 & uVar19;
                piVar13 = (int *)*param_3;
                while (piVar6 = piVar13, piVar6 != (int *)0x0) {
                  uVar18 = piVar6[1] & uVar19;
                  if (uVar18 != uVar23) {
                    if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar18 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar6;
                      *piVar6 = **(int **)(*unaff_r4 + uVar18 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar6;
                      piVar6 = param_3;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  param_3 = piVar6;
                  piVar13 = (int *)*piVar6;
                }
                goto LAB_0c9699b0;
              }
              if (piVar13 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
              }
            } while( true );
          }
          piVar13 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar17 = *piVar13;
        *(int *)((int)register0x00000054 + 0x14) = piVar13[4];
        iVar5 = piVar13[3];
        piVar13[4] = 0x3f800000;
        *piVar13 = 0;
        uVar19 = piVar13[1];
        piVar6 = (int *)piVar13[2];
        piVar13[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar17;
        *(uint *)((int)register0x00000054 + 8) = uVar19;
        piVar13[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar6;
        piVar13[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar5;
        if (iVar5 != 0) {
          uVar23 = piVar6[1];
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar23 = uVar23 & uVar19 - 1;
          }
          else if (uVar19 <= uVar23) {
            uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
          }
          *(undefined1 **)(iVar17 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar13[3] != 0) {
            uVar19 = piVar13[1];
            uVar23 = *(uint *)(piVar13[2] + 4);
            if ((uVar19 & uVar19 - 1) == 0) {
              uVar23 = uVar23 & uVar19 - 1;
            }
            else if (uVar19 <= uVar23) {
              uVar23 = uVar23 - uVar19 * (uVar23 / uVar19);
            }
            *(int **)(*piVar13 + uVar23 * 4) = piVar13 + 2;
          }
          piVar6 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar6 == (int *)0x0) goto LAB_0c96a4b8;
        piVar13 = (int *)*piVar6;
        if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar5 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)unaff_r5 + 1);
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


