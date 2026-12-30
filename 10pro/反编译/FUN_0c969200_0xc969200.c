// FUN_0c969200 @ 0xc969200  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969200(int param_1)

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
  int *piVar11;
  byte *pbVar12;
  char *pcVar13;
  int *piVar14;
  int *extraout_r1;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int *unaff_r4;
  int *piVar23;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar24;
  uint uVar25;
  char cVar26;
  bool bVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int *piVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
code_r0x0c969200:
  puVar4 = (undefined4 *)FUN_0c689664(param_1);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar4;
  if (iVar5 == 0) goto LAB_0c969216;
LAB_0c96920c:
  FUN_0c688864(iVar5,unaff_r4[1] << 2);
  puVar4 = (undefined4 *)*unaff_r4;
LAB_0c969216:
  piVar17 = (int *)0x0;
  unaff_r4[1] = (int)unaff_r9;
  *puVar4 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9692a6;
    piVar17 = (int *)0x0;
    piVar6 = (int *)piVar14[1];
    goto LAB_0c969708;
  }
LAB_0c969226:
  iVar5 = 4;
  do {
    piVar17 = (int *)*unaff_r4;
    *(undefined4 *)((int)piVar17 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)unaff_r9 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 != (int *)0x0) {
    piVar17 = (int *)((int)unaff_r9 + -1);
    piVar6 = (int *)piVar14[1];
    if (((uint)piVar17 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)unaff_r9 * ((uint)piVar6 / (uint)unaff_r9));
      }
      piVar17 = (int *)0x2013db04;
      *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
      piVar23 = (int *)*piVar14;
joined_r0x0c96925e:
      if (piVar23 != (int *)0x0) {
        do {
          piVar21 = (int *)piVar23[1];
          if (unaff_r9 <= piVar21) {
            piVar17 = (int *)((uint)piVar21 / (uint)unaff_r9);
            piVar21 = (int *)((int)piVar21 - (int)unaff_r9 * (int)piVar17);
          }
          if (piVar21 != piVar6) {
            piVar17 = (int *)*unaff_r4;
            if (piVar17[(int)piVar21] != 0) goto code_r0x0c96926e;
            piVar17[(int)piVar21] = (int)piVar14;
          }
          piVar11 = (int *)*piVar23;
          piVar6 = piVar21;
          piVar14 = piVar23;
          piVar23 = piVar11;
          if (piVar11 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9692a6;
    }
LAB_0c969708:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar6 & (uint)piVar17) * 4) = 0x2013db04;
    uVar22 = (uint)piVar6 & (uint)piVar17;
    piVar6 = (int *)*piVar14;
    while (piVar23 = piVar6, piVar23 != (int *)0x0) {
      uVar25 = piVar23[1] & (uint)piVar17;
      if (uVar25 != uVar22) {
        if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar25 * 4) = piVar14;
        }
        else {
          *piVar14 = *piVar23;
          *piVar23 = **(int **)(*unaff_r4 + uVar25 * 4);
          **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar23;
          uVar25 = uVar22;
          piVar23 = piVar14;
        }
      }
      uVar22 = uVar25;
      piVar14 = piVar23;
      piVar6 = (int *)*piVar23;
    }
  }
LAB_0c9692a6:
  piVar14 = (int *)unaff_r4[1];
LAB_0c9692a8:
  iVar5 = *unaff_r4;
  if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar14 - 1U);
  }
  else if (piVar14 <= unaff_r6) {
    unaff_r9 = (int *)(((int)unaff_r6 - (int)piVar14 * ((uint)unaff_r6 / (uint)piVar14)) * 4);
    puVar4 = *(undefined4 **)(iVar5 + (int)unaff_r9);
    if (puVar4 != (undefined4 *)0x0) goto LAB_0c968e04;
    goto LAB_0c9692ca;
  }
  unaff_r9 = (int *)((int)unaff_r6 << 2);
LAB_0c968dfa:
  puVar4 = *(undefined4 **)(iVar5 + (int)unaff_r9);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c9692ca:
    iVar19 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar19;
    *(undefined4 *)(iVar5 + (int)unaff_r9) = 0x2013db04;
    if (*unaff_r8 != 0) {
      piVar6 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
        piVar6 = (int *)((uint)piVar6 & (int)piVar14 - 1U);
      }
      else if (piVar14 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
      }
      piVar17 = (int *)*unaff_r4;
      piVar17[(int)piVar6] = (int)unaff_r8;
    }
  }
  else {
LAB_0c968e04:
    piVar17 = (int *)*puVar4;
    *unaff_r8 = (int)piVar17;
    *puVar4 = unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  bVar27 = unaff_r10 != (int *)(unaff_r7 + 0x138);
  unaff_r10 = unaff_r11;
  if (bVar27) goto LAB_0c968d74;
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
  unaff_r10 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar17 = piRam2013daec;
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
  if (piVar17 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar14] = 0;
      piVar6 = piRam2013daf0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar17 != piVar14);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar6 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar5 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar6 + 2);
      FUN_0c15daf8(pbVar3,iVar5);
      piVar17 = (int *)(uint)*pbVar3;
      bVar27 = -1 < (int)piVar17 << 0x1f;
      if (bVar27) {
        piVar17 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(iVar5 + 0xc);
      if (bVar27) {
        pbVar8 = (byte *)((int)piVar6 + 9);
      }
      else {
        piVar17 = (int *)piVar6[3];
        pbVar8 = (byte *)piVar6[4];
      }
      piVar23 = (int *)*piVar6;
      piVar14 = piVar17;
      if ((int *)0x3 < piVar17) {
        pbVar10 = pbVar8;
        piVar21 = piVar17;
        do {
          pbVar9 = pbVar10 + 4;
          piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                           (*(int *)pbVar10 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
        piVar14 = (int *)((uint)piVar17 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
        piVar17 = piVar21;
      }
      if (piVar14 == (int *)0x2) {
LAB_0c969a64:
        piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar17 = (int *)(((uint)*pbVar8 ^ (uint)piVar17) * 0x5bd1e995);
      }
      else {
        if (piVar14 == (int *)0x3) {
          piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar14 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar22 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
      piVar17 = (int *)(uVar22 ^ uVar22 >> 0xf);
      piVar6[1] = (int)piVar17;
      piVar21 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar17 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar17 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar17) {
          unaff_r4 = piVar17;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar21) {
            unaff_r4 = (int *)0x2;
            piVar17 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar6;
          piVar17 = (int *)FUN_0c689664(8);
          piVar6 = *(int **)(unaff_r7 + 0x18);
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
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
            piVar17 = piRam2013daf0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r4 * 4);
          piVar21 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar22 = (int)unaff_r4 - 1;
            piVar14 = (int *)piRam2013daf0[1];
            if ((uVar22 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar14] = 0x2013daf0;
              piVar11 = (int *)*piVar17;
joined_r0x0c968bc0:
              piVar21 = piRam2013daec;
              if (piVar11 != (int *)0x0) {
                do {
                  piVar21 = (int *)piVar11[1];
                  if (unaff_r4 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
                  }
                  if (piVar21 != piVar14) {
                    if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar21] = (int)piVar17;
                  }
                  piVar32 = (int *)*piVar11;
                  piVar17 = piVar11;
                  piVar11 = piVar32;
                  piVar14 = piVar21;
                  piVar21 = piRam2013daec;
                  if (piVar32 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar17 = piRam2013daf0;
            piRam2013dae8[(uint)piVar14 & uVar22] = 0x2013daf0;
            uVar25 = (uint)piVar14 & uVar22;
            piVar14 = (int *)*piVar17;
            while (piVar11 = piVar14, piVar21 = piRam2013daec, piVar11 != (int *)0x0) {
              uVar20 = piVar11[1] & uVar22;
              if (uVar20 != uVar25) {
                if (piRam2013dae8[uVar20] == 0) {
                  piRam2013dae8[uVar20] = (int)piVar17;
                }
                else {
                  *piVar17 = *piVar11;
                  *piVar11 = *(int *)piRam2013dae8[uVar20];
                  *(int **)piRam2013dae8[uVar20] = piVar11;
                  piVar11 = piVar17;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar17 = piVar11;
              piVar14 = (int *)*piVar11;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar17 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar17 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar6;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar6 = *(int **)(unaff_r7 + 0x18);
            piVar21 = piRam2013daec;
          }
          if (piVar21 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar6;
            if (unaff_r4 < (int *)0x40000000) {
              piVar17 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar6 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar14 = piRam2013dae8;
              piRam2013dae8 = piVar17;
              if (bVar27) {
LAB_0c968b62:
                piVar17 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar6;
                FUN_0c688864(piVar14,(int)piVar17 << 2);
                piVar6 = *(int **)(unaff_r7 + 0x18);
              }
              uVar22 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar21) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar22 = (int)piVar21 - 1;
        piVar17 = (int *)piVar6[1];
        uVar25 = (uint)piVar21 & uVar22;
        piVar11 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar22 = (int)piRam2013daec - 1;
      uVar25 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      piVar11 = piRam2013dae8;
      if (uVar25 == 0) {
        piVar32 = (int *)(uVar22 & (uint)piVar17);
      }
      else {
        piVar32 = piVar17;
        if (piVar21 <= piVar17) {
          piVar32 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar32] != (undefined4 *)0x0) &&
         (piVar14 = *(int **)piRam2013dae8[(int)piVar32], piVar14 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(int **)(unaff_r7 + 0xc) = piVar6;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        *(int **)(unaff_r7 + 4) = piVar11;
        do {
          piVar23 = (int *)piVar14[1];
          if (piVar17 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar32 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)piVar14[1];
              } while (piVar17 != piVar23);
            }
            else {
              do {
                if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                if ((piVar32 != piVar23) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)piVar14[1];
              } while (piVar17 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar22 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar5 = (int)piVar6 + 9;
LAB_0c96989a:
            if (uVar22 != 0) {
              pcVar13 = (char *)(iVar5 + -1);
              piVar23 = piVar14 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar23 != *pcVar13) break;
                if ((int)piVar14 + (uVar22 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar23 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar22 = piVar14[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar6[3] == uVar22) {
              iVar5 = piVar6[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar19 = piVar14[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar22 == *pbVar3 >> 1) {
            iVar19 = piVar14[4];
            iVar5 = (int)piVar6 + 9;
FUN_0c968ac0:
            iVar5 = FUN_0c130b48(iVar19,iVar5);
            if (iVar5 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c968ad0:
        uVar22 = *(uint *)(unaff_r7 + 8);
        uVar25 = *(uint *)(unaff_r7 + 0x18);
        piVar11 = *(int **)(unaff_r7 + 4);
        piVar6 = *(int **)(unaff_r7 + 0xc);
        piVar23 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar21 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar25 == 0) goto LAB_0c969ae0;
        if (piVar21 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
        }
        piVar14 = (int *)piVar11[(int)piVar17];
        if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar6 = (int)piRam2013daf0;
        piRam2013daf0 = piVar6;
        piRam2013dae8[(int)piVar17] = 0x2013daf0;
        if (*piVar6 != 0) {
          piVar17 = *(int **)(*piVar6 + 4);
          if (uVar25 == 0) {
            piVar17 = (int *)((uint)piVar17 & uVar22);
          }
          else if (piVar21 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
          }
          piRam2013dae8[(int)piVar17] = (int)piVar6;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar17) {
          unaff_r4 = piVar17;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar11 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar14 = unaff_r4;
        if (((int *)0x2 < piVar21) &&
           (piVar17 = (int *)((int)piVar21 + -1), ((uint)piVar17 & (uint)piVar21) == 0)) {
          if ((int *)0x1 < piVar11) {
            piVar17 = (int *)(0x20 - LZCOUNT((int)piVar11 + -1));
            piVar11 = (int *)(1 << ((uint)piVar17 & 0xff));
            if (unaff_r4 < piVar11) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar17 = piVar11;
          if (piVar11 <= unaff_r4) goto LAB_0c969aac;
          piVar14 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar6;
          piVar11 = (int *)FUN_0c689664((int)piVar14 * 4);
          piVar21 = piRam2013daec;
          piVar17 = piRam2013dae8;
          piVar6 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar11;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar6;
            FUN_0c688864(piVar17,(int)piVar21 << 2);
            piVar6 = *(int **)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = piVar14;
          *piRam2013dae8 = 0;
          if (piVar14 == (int *)0x1) {
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar17 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar14 = piRam2013daf0;
              piRam2013dae8[(uint)piVar17 & uVar22] = 0x2013daf0;
              uVar25 = (uint)piVar17 & uVar22;
              piVar17 = (int *)*piVar14;
              while (piVar11 = piVar17, piVar21 = piRam2013daec, piVar11 != (int *)0x0) {
                uVar20 = piVar11[1] & uVar22;
                if (uVar20 != uVar25) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar14;
                  }
                  else {
                    *piVar14 = *piVar11;
                    *piVar11 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar11;
                    piVar11 = piVar14;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar14 = piVar11;
                piVar17 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar5) = 0;
              piVar11 = piRam2013daf0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar14 * 4 - iVar5 != 0);
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar22 = (int)piVar14 - 1;
              piVar17 = (int *)piRam2013daf0[1];
              if ((uVar22 & (uint)piVar14) == 0) goto LAB_0c96a31e;
              if (piVar14 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
              }
              piRam2013dae8[(int)piVar17] = 0x2013daf0;
              piVar32 = (int *)*piVar11;
              piVar21 = piRam2013daec;
              while (piVar16 = piVar32, piRam2013daec = piVar21, piVar16 != (int *)0x0) {
                piVar21 = (int *)piVar16[1];
                if (piVar14 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
                }
                if (piVar21 != piVar17) {
                  if (piRam2013dae8[(int)piVar21] == 0) {
                    piRam2013dae8[(int)piVar21] = (int)piVar11;
                  }
                  else {
                    *piVar11 = *piVar16;
                    *piVar16 = *(int *)piRam2013dae8[(int)piVar21];
                    *(int **)piRam2013dae8[(int)piVar21] = piVar16;
                    piVar16 = piVar11;
                    piVar21 = piVar17;
                  }
                }
                piVar17 = piVar21;
                piVar21 = piRam2013daec;
                piVar11 = piVar16;
                piVar32 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar6;
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
        piVar6 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar11) {
LAB_0c969d7e:
          bVar27 = piVar21 <= piVar11;
          piVar14 = piVar11;
          piVar21 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar14,0x40000000);
          cVar26 = (int)(piVar14 + -0x10000000) < 0;
          if (piVar14 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar32 = piRam2013daec;
        piVar21 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar11 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar6;
          FUN_0c688864(piVar21,(int)piVar32 << 2);
          piVar6 = *(int **)(unaff_r7 + 0x18);
          piVar11 = piRam2013dae8;
        }
        piVar21 = (int *)0x0;
        uVar22 = 0xffffffff;
        piVar17 = (int *)piVar6[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar17 = (int *)((uint)piVar17 & uVar22);
        piVar14 = (int *)piVar11[(int)piVar17];
        uVar25 = 0;
        if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar6 = *piVar14;
        *piVar14 = (int)piVar6;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar5 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar5;
      if (piVar23 == (int *)0x0) {
        if (iVar5 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar6 = piVar23;
      if (iVar5 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar23 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar8;
  piVar6 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar8 + 3);
  pbVar3 = *(byte **)(pbVar8 + 7);
  uVar22 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar3 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar3;
  uVar20 = uVar25;
  do {
    pbVar12 = pbVar10 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar12;
  } while (pbVar12 != pbVar9);
  uVar22 = uVar25 & 3;
  if (uVar22 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar22 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    unaff_r9 = piVar6;
    if (uVar22 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar20 = (*pbVar9 ^ uVar20) * 0x5bd1e995;
    unaff_r9 = piVar6;
LAB_0c968ebe:
    piVar21 = piRam2013daec;
    uVar22 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar22 ^ uVar22 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = (int)piRam2013daec - 1;
      uVar22 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      if (uVar22 == 0) {
        piVar6 = (int *)((uint)unaff_r4 & uVar20);
      }
      else {
        piVar6 = unaff_r4;
        if (piVar21 <= unaff_r4) {
          piVar6 = (int *)((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21));
        }
      }
      piVar17 = (int *)piRam2013dae8[(int)piVar6];
      *(int *)(unaff_r7 + 0x18) = (int)piVar6 << 2;
      unaff_r9 = piVar6;
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar14 = (int *)piVar17[1];
          if (unaff_r4 != piVar14) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar6 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c968f50;
                piVar14 = (int *)piVar17[1];
              } while (unaff_r4 != piVar14);
            }
            else {
              do {
                if (piVar21 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
                }
                if ((piVar6 != piVar14) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c968f50;
                piVar14 = (int *)piVar17[1];
              } while (unaff_r4 != piVar14);
            }
          }
          bVar1 = *(byte *)(piVar17 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar17[3] == uVar25) &&
               (iVar5 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25), iVar5 == 0
               )) {
LAB_0c969046:
              iVar5 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar13 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar14 = piVar17 + 2;
            while( true ) {
              piVar14 = (int *)((int)piVar14 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar14 != *pcVar13) break;
              if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar14 = piVar11 + 2;
    iVar5 = *(int *)(unaff_r7 + 0x14);
    if (piVar14 != (int *)0x0) {
      piVar17 = (int *)((uint)*(byte *)(iVar5 + -1) << 0x1f);
      if ((int)piVar17 < 0) {
        unaff_r9 = *(int **)(iVar5 + 3);
        uVar2 = *(undefined4 *)(iVar5 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar11 + 2) = (char)((int)unaff_r9 << 1);
          iVar19 = (int)piVar11 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar26 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar5;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar19 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar5 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar22 = *(uint *)(unaff_r7 + 0x14);
          piVar11[4] = iVar19;
          piVar11[2] = uVar22 | 1;
          piVar11[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar5;
        func_0x0ca00680(iVar19,uVar2,(int)unaff_r9 + 1);
        iVar5 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar19 = *(int *)(iVar5 + 3);
        iVar15 = *(int *)(iVar5 + 7);
        *piVar14 = *(int *)(iVar5 + -1);
        piVar11[3] = iVar19;
        piVar11[4] = iVar15;
      }
      *(undefined1 *)(piVar11 + 5) = *(undefined1 *)(iVar5 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar21 * fRam2013daf8;
    piVar11[1] = (int)unaff_r4;
    *piVar11 = 0;
    piVar6 = unaff_r9;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar21 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar19 = *(int *)(unaff_r7 + 0x18);
      piVar17 = piRam2013dae8;
LAB_0c968fb8:
      piVar14 = *(int **)((int)piVar17 + iVar19);
      if (piVar14 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar11 = *piVar14;
      *piVar14 = (int)piVar11;
    }
    else {
      piVar17 = (int *)((int)piVar21 * 2);
      if (piVar21 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar14 < piVar17) {
        piVar14 = piVar17;
      }
      if (piVar14 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar14 = (int *)0x2;
          piVar17 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar5;
        piVar17 = (int *)FUN_0c689664(8);
        iVar5 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar14 = (int *)0x2;
          piVar21 = piRam2013dae8;
          piRam2013dae8 = piVar17;
          goto LAB_0c9690ac;
        }
        piVar14 = (int *)0x2;
        piRam2013dae8 = piVar17;
        *piVar17 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
          piVar17 = piRam2013daf0;
          iVar19 = iVar19 + 4;
        } while ((int)piVar14 * 4 - iVar19 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar22 = (int)piVar14 - 1;
          piVar21 = (int *)piRam2013daf0[1];
          if ((uVar22 & (uint)piVar14) != 0) {
            if (piVar14 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
            }
            piRam2013dae8[(int)piVar21] = 0x2013daf0;
            piVar32 = (int *)*piVar17;
joined_r0x0c96910c:
            if (piVar32 != (int *)0x0) {
              do {
                piVar16 = (int *)piVar32[1];
                if (piVar14 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
                }
                if (piVar16 != piVar21) {
                  if (piRam2013dae8[(int)piVar16] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar16] = (int)piVar17;
                }
                piVar24 = (int *)*piVar32;
                piVar17 = piVar32;
                piVar32 = piVar24;
                piVar21 = piVar16;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar17 = piRam2013daf0;
          piRam2013dae8[(uint)piVar21 & uVar22] = 0x2013daf0;
          uVar25 = (uint)piVar21 & uVar22;
          piVar14 = (int *)*piVar17;
          while (piVar21 = piVar14, piVar21 != (int *)0x0) {
            uVar20 = piVar21[1] & uVar22;
            if (uVar20 != uVar25) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar17;
              }
              else {
                *piVar17 = *piVar21;
                *piVar21 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar21;
                piVar21 = piVar17;
                uVar20 = uVar25;
              }
            }
            uVar25 = uVar20;
            piVar17 = piVar21;
            piVar14 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar17 = (int *)((int)piVar14 + -1);
        if (((uint)piVar17 & (uint)piVar14) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar5;
          piVar14 = (int *)FUN_0c14b6ec(piVar14);
          iVar5 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar14) {
          cVar28 = SBORROW4((int)piVar14,0x40000000);
          cVar26 = (int)(piVar14 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar5;
          if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          piVar17 = (int *)FUN_0c689664((int)piVar14 << 2);
          iVar5 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar21 = piRam2013dae8;
          piRam2013dae8 = piVar17;
          if (bVar27) {
LAB_0c9690ac:
            piVar17 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar5;
            FUN_0c688864(piVar21,(int)piVar17 << 2);
            iVar5 = *(int *)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = piVar14;
          *piRam2013dae8 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar21 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar21 = piRam2013daec;
          if (piVar14 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar17 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar17 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              piVar6 = (int *)FUN_0c14b6ec();
              iVar5 = *(int *)(unaff_r7 + 0x18);
              if (piVar14 < piVar6) {
LAB_0c96946e:
                unaff_r9 = piVar6;
                if (piVar21 <= piVar6) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar32 = piRam2013daec;
                piVar21 = piRam2013dae8;
                unaff_r9 = piVar14;
                if (piVar14 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar17 = piRam2013dae8;
                  piRam2013dae8 = piVar14;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar5;
                    FUN_0c688864(piVar21,(int)piVar32 << 2);
                    iVar5 = *(int *)(unaff_r7 + 0x18);
                    piVar17 = piRam2013dae8;
                  }
                  iVar19 = (int)unaff_r4 << 2;
                  piVar21 = (int *)0x0;
                  piRam2013daec = piVar14;
                  *(int *)(unaff_r7 + 0x18) = iVar19;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar32) {
                piVar17 = (int *)(0x20 - LZCOUNT((int)piVar32 + -1));
                piVar6 = (int *)(1 << ((uint)piVar17 & 0xff));
                unaff_r9 = piVar14;
                if (piVar14 < piVar6) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar32 <= piVar14) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar5;
            piVar6 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar14 = piRam2013daec;
            piVar17 = piRam2013dae8;
            iVar5 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar6;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              FUN_0c688864(piVar17,(int)piVar14 << 2);
              iVar5 = *(int *)(unaff_r7 + 0x18);
            }
            uVar22 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar6 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar17 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
                piVar14 = piRam2013daf0;
                iVar19 = iVar19 + 4;
              } while ((int)unaff_r9 * 4 != iVar19);
              if (piRam2013daf0 != (int *)0x0) {
                uVar22 = (int)unaff_r9 - 1;
                piVar17 = (int *)piRam2013daf0[1];
                if ((uVar22 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 -
                                     (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar17] = 0x2013daf0;
                  piVar21 = (int *)*piVar14;
joined_r0x0c96940e:
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar32 = (int *)piVar21[1];
                      if (unaff_r9 <= piVar32) {
                        piVar32 = (int *)((int)piVar32 -
                                         (int)unaff_r9 * ((uint)piVar32 / (uint)unaff_r9));
                      }
                      if (piVar32 != piVar17) {
                        if (piRam2013dae8[(int)piVar32] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar32] = (int)piVar14;
                      }
                      piVar16 = (int *)*piVar21;
                      piVar14 = piVar21;
                      piVar21 = piVar16;
                      piVar17 = piVar32;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar14 = piRam2013daf0;
                piRam2013dae8[(uint)piVar17 & uVar22] = 0x2013daf0;
                uVar25 = (uint)piVar17 & uVar22;
                piVar17 = (int *)*piVar14;
                while (piVar21 = piVar17, piVar21 != (int *)0x0) {
                  uVar20 = piVar21[1] & uVar22;
                  if (uVar20 != uVar25) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar21;
                      *piVar21 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar21;
                      piVar21 = piVar14;
                      uVar20 = uVar25;
                    }
                  }
                  uVar25 = uVar20;
                  piVar14 = piVar21;
                  piVar17 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar21 = piRam2013daec;
      piVar17 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar19 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar19;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar19 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar19 * 4;
      piVar14 = (int *)piVar17[iVar19];
      if (piVar14 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar11 = (int)piRam2013daf0;
      piRam2013daf0 = piVar11;
      *(undefined4 *)((int)piVar17 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar11 != 0) {
        piVar17 = *(int **)(*piVar11 + 4);
        if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar21 - 1U);
        }
        else if (piVar21 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
        }
        piRam2013dae8[(int)piVar17] = (int)piVar11;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar19 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar19;
    pbVar8 = (byte *)(iVar5 + 0x10);
    unaff_r9 = piVar6;
    if (iVar19 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar8;
    if ((int)((uint)*(byte *)(iVar5 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar3;
    uVar22 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar20 = uVar22;
    pbVar9 = pbVar3;
    uVar25 = uVar22;
    if (uVar22 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar20 = uVar20 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  piVar17 = (int *)*unaff_r4;
  *(int **)piVar17[(int)piVar21] = piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c96925e;
code_r0x0c968bea:
  *piVar17 = *piVar11;
  *piVar11 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar11;
  piVar11 = (int *)*piVar17;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar14 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar32];
  *(int **)piRam2013dae8[(int)piVar32] = piVar21;
  piVar21 = (int *)*piVar14;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar17 = *piVar32;
  *piVar32 = *(int *)piRam2013dae8[(int)piVar16];
  *(int **)piRam2013dae8[(int)piVar16] = piVar32;
  piVar32 = (int *)*piVar17;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r10,0x24), unaff_r10 = piVar17, piVar17 != (int *)0x0) {
LAB_0c9688e4:
    piVar17 = (int *)*unaff_r10;
    if ((int)((uint)*(byte *)(unaff_r10 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
      unaff_r10 = piVar17;
      if (piVar17 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
LAB_0c968d10:
  piVar17 = (int *)(unaff_r7 + 0x138);
  piVar14 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r9 = piVar14;
  if (piVar14 != (int *)0x0) {
LAB_0c968d20:
    uVar22 = (int)piVar14 - 1;
    piVar17 = (int *)((uint)piVar14 & uVar22);
    if (piVar17 == (int *)0x0) {
      piVar6 = (int *)((uint)unaff_r6 & uVar22);
    }
    else {
      piVar6 = unaff_r6;
      if (piVar14 <= unaff_r6) {
        piVar6 = (int *)((int)unaff_r6 - (int)piVar14 * ((uint)unaff_r6 / (uint)piVar14));
      }
    }
    unaff_r9 = (int *)((int)piVar6 << 2);
    piVar23 = *(int **)(*unaff_r4 + (int)piVar6 * 4);
    if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
      if (piVar17 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar23[1]) {
            piVar17 = (int *)piVar23[2];
            if (unaff_r6 == piVar17) goto joined_r0x0c968e44;
          }
          else {
            piVar17 = (int *)((uint)piVar23[1] & uVar22);
            if (piVar6 != piVar17) goto LAB_0c968d82;
          }
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        piVar17 = (int *)piVar23[1];
        if (unaff_r6 == piVar17) {
          piVar17 = (int *)piVar23[2];
          if (unaff_r6 == piVar17) goto joined_r0x0c968e44;
        }
        else {
          if (piVar14 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
          }
          if (piVar6 != piVar17) break;
        }
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar6 = unaff_r8 + 2;
  piVar23 = unaff_r10;
  if (piVar6 != (int *)0x0) {
    iVar5 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar19 = unaff_r10[-5];
    unaff_r8[3] = iVar5;
    unaff_r8[4] = iVar19;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      piVar17 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (piVar17 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)piVar17 << 1);
        iVar5 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar28 = SCARRY4((int)piVar17,0x11);
        cVar26 = (int)piVar17 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar6;
        if ((int *)0xffffffef < piVar17) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = piVar17;
        *(uint *)(unaff_r7 + 0x18) = (uint)(piVar17 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        piVar6 = *(int **)(unaff_r7 + 0x10);
        piVar17 = *(int **)(unaff_r7 + 0x14);
        piVar6[4] = (int)piVar17;
        piVar6[5] = iVar5;
        piVar6[3] = uVar22 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar6;
      func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar17 + 1);
      piVar6 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar5 = unaff_r10[-3];
      iVar19 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar5;
      unaff_r8[7] = iVar19;
    }
    piVar17 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar6 + 6) = *(byte *)(unaff_r10 + -1);
  }
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)piVar14 * fVar29;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (piVar14 != (int *)0x0) {
      iVar5 = *unaff_r4;
      goto LAB_0c968dfa;
    }
    piVar6 = (int *)0x1;
  }
  else {
    piVar6 = (int *)((int)piVar14 * 2);
    if (piVar14 < (int *)0x3) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (unaff_r9 < piVar6) {
    unaff_r9 = piVar6;
  }
  if (unaff_r9 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[1];
    if (piVar14 < (int *)0x2) {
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
  }
  else {
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
      unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
    }
    piVar14 = (int *)unaff_r4[1];
    if (piVar14 < unaff_r9) {
      cVar28 = SBORROW4((int)unaff_r9,0x40000000);
      cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
      if (unaff_r9 < (int *)0x40000000) {
        param_1 = (int)unaff_r9 << 2;
        goto code_r0x0c969200;
      }
      goto LAB_0c96a406;
    }
  }
  if (piVar14 <= unaff_r9) goto LAB_0c9692a8;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar6 = unaff_r9;
  if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
    piVar21 = (int *)FUN_0c14b6ec();
    if (piVar21 <= unaff_r9) goto LAB_0c96982e;
  }
  else {
    if (piVar21 < (int *)0x2) {
      if (unaff_r9 < piVar21) {
        piVar6 = (int *)0x1;
LAB_0c9694ce:
        *(int **)(unaff_r7 + 0x1c) = piVar6;
        puVar4 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
        iVar5 = *unaff_r4;
        piVar14 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar4;
        if (iVar5 == 0) {
          unaff_r4[1] = (int)piVar14;
        }
        else {
          iVar19 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          FUN_0c688864(iVar5,iVar19 << 2);
          piVar14 = *(int **)(unaff_r7 + 0x1c);
          puVar4 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar14;
        }
        piVar17 = (int *)0x0;
        *puVar4 = 0;
        if (piVar14 == (int *)0x1) {
          piVar6 = (int *)unaff_r4[2];
          if (piVar6 == (int *)0x0) goto LAB_0c9692a6;
          piVar23 = (int *)piVar6[1];
          goto LAB_0c96a22c;
        }
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar6 * 4 - iVar5 != 0);
        piVar6 = (int *)unaff_r4[2];
        if (piVar6 == (int *)0x0) goto LAB_0c9692a6;
        piVar17 = (int *)((int)piVar14 + -1);
        piVar23 = (int *)piVar6[1];
        if (((uint)piVar17 & (uint)piVar14) == 0) goto LAB_0c96a22c;
        if (piVar14 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
        }
        piVar17 = (int *)*unaff_r4;
        piVar17[(int)piVar23] = 0x2013db04;
        piVar21 = (int *)*piVar6;
joined_r0x0c96953a:
        if (piVar21 != (int *)0x0) {
          do {
            piVar17 = (int *)piVar21[1];
            if (piVar14 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
            }
            if (piVar17 != piVar23) {
              if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c969552;
              *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar6;
            }
            piVar11 = (int *)*piVar21;
            piVar6 = piVar21;
            piVar21 = piVar11;
            piVar23 = piVar17;
            if (piVar11 == (int *)0x0) break;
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
        piVar14 = (int *)0x0;
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c968dfa;
      }
      goto LAB_0c9694c6;
    }
    piVar17 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
    piVar21 = (int *)(1 << ((uint)piVar17 & 0xff));
    if (piVar21 <= unaff_r9) goto LAB_0c9694c6;
  }
  piVar6 = piVar21;
  if (piVar14 <= piVar21) goto LAB_0c9692a6;
LAB_0c9694c6:
  cVar28 = SBORROW4((int)piVar6,0x40000000);
  cVar26 = (int)(piVar6 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar6) goto LAB_0c96a406;
  goto LAB_0c9694ce;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar14 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  unaff_r9 = piVar14;
  if (piVar14 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
LAB_0c96a22c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)piVar17) * 4) = 0x2013db04;
  uVar22 = (uint)piVar23 & (uint)piVar17;
  piVar14 = (int *)*piVar6;
  while (piVar23 = piVar14, piVar23 != (int *)0x0) {
    uVar25 = piVar23[1] & (uint)piVar17;
    if (uVar25 != uVar22) {
      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar25 * 4) = piVar6;
      }
      else {
        *piVar6 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
        **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar23;
        piVar23 = piVar6;
        uVar25 = uVar22;
      }
    }
    uVar22 = uVar25;
    piVar6 = piVar23;
    piVar14 = (int *)*piVar23;
  }
  goto LAB_0c9692a6;
code_r0x0c969552:
  *piVar6 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  piVar17 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
  *piVar17 = (int)piVar21;
  piVar21 = (int *)*piVar6;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar22 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar23 = (int *)*unaff_r4;
  uVar22 = (uint)piVar21 & (uint)piVar11;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar6 < (int *)((int)piVar11 + 1)) {
    piVar6 = (int *)((int)piVar11 + 1);
  }
  uVar22 = (int)piVar6 - 1U & (uint)piVar6;
joined_r0x0c9698f4:
  if (uVar22 != 0) {
LAB_0c969d32:
    piVar6 = (int *)FUN_0c14b6ec(piVar6);
    piVar21 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar6,0x40000000);
  cVar26 = (int)(piVar6 + -0x10000000) < 0;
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
    piVar17 = (int *)unaff_r4[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
    uVar22 = 0;
    piVar23 = (int *)piVar17[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar6 * 4);
  piVar17 = (int *)unaff_r4[2];
  if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
  uVar22 = (int)piVar6 - 1;
  piVar23 = (int *)piVar17[1];
  if ((uVar22 & (uint)piVar6) != 0) {
    if (piVar6 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)piVar6 * ((uint)piVar23 / (uint)piVar6));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
    piVar21 = (int *)*piVar17;
joined_r0x0c969960:
    if (piVar21 != (int *)0x0) {
      do {
        piVar11 = piVar21;
        piVar32 = (int *)piVar11[1];
        if (piVar6 <= piVar32) {
          piVar32 = (int *)((int)piVar32 - (int)piVar6 * ((uint)piVar32 / (uint)piVar6));
        }
        if (piVar32 != piVar23) {
          if (*(int *)(*unaff_r4 + (int)piVar32 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar32 * 4) = piVar17;
        }
        piVar21 = (int *)*piVar11;
        piVar23 = piVar32;
        piVar17 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar22) * 4) = 0x2013db04;
  uVar25 = (uint)piVar23 & uVar22;
  piVar6 = (int *)*piVar17;
  while (piVar23 = piVar6, piVar23 != (int *)0x0) {
    uVar20 = piVar23[1] & uVar22;
    if (uVar20 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
        **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar23;
        piVar23 = piVar17;
        uVar20 = uVar25;
      }
    }
    uVar25 = uVar20;
    piVar17 = piVar23;
    piVar6 = (int *)*piVar23;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar17 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + (int)piVar32 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar32 * 4) = piVar11;
  piVar21 = (int *)*piVar17;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar17,0x24);
  piVar17 = piVar14;
  do {
    if (piVar17 == (int *)0x0) {
LAB_0c96a4b8:
      iVar5 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar14 = (int *)*piVar17;
    if (-1 < (int)((uint)*(byte *)(piVar17 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
    FUN_0c688864(piVar17,0x24);
    piVar17 = piVar14;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar23 + 2);
  piVar17 = (int *)*piVar23;
  while( true ) {
    piVar14 = piVar17;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar17 = (int *)*piVar14;
    piVar23 = piVar14;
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
  piVar14 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar14 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar17 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar14;
  uRam2013dae4 = uVar2;
  if ((int)piVar17 < 0) {
    if (piVar14 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar14 << 1);
      iVar5 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar14,0x11);
      cVar26 = (int)piVar14 + 0x11 < 0;
      if ((int *)0xffffffef < piVar14) {
LAB_0c96a406:
        piVar6 = (int *)heapcheck();
        if (cVar26 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar21 = extraout_r1;
            piVar6 = piVar23;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
              piVar23 = (int *)*piVar17;
              while (piVar11 = piVar23, piVar11 != (int *)0x0) {
                piVar32 = (int *)piVar11[1];
                if (piVar6 <= piVar32) {
                  piVar32 = (int *)((int)piVar32 - (int)piVar6 * ((uint)piVar32 / (uint)piVar6));
                }
                if (piVar32 != piVar21) {
                  if (*(int *)(*unaff_r4 + (int)piVar32 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar32 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar11;
                    *piVar11 = **(int **)(*unaff_r4 + (int)piVar32 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar32 * 4) = piVar11;
                    piVar32 = piVar21;
                    piVar11 = piVar17;
                  }
                }
                piVar21 = piVar32;
                piVar17 = piVar11;
                piVar23 = (int *)*piVar11;
              }
LAB_0c9699b0:
              piVar21 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar11 = (int *)((int)piVar21 + -1);
              piVar6 = (int *)unaff_r10[1];
              piVar23 = (int *)*unaff_r4;
              uVar22 = (uint)piVar21 & (uint)piVar11;
LAB_0c9699c4:
              if (uVar22 == 0) goto LAB_0c969c00;
              if (piVar21 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar21 * ((uint)piVar6 / (uint)piVar21));
              }
              puVar4 = (undefined4 *)piVar23[(int)piVar6];
              piVar17 = piVar11;
joined_r0x0c9699dc:
              if (puVar4 == (undefined4 *)0x0) {
                *unaff_r10 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r10;
                *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013db04;
                if (*unaff_r10 != 0) {
                  piVar6 = *(int **)(*unaff_r10 + 4);
                  if (uVar22 == 0) {
                    piVar6 = (int *)((uint)piVar6 & (uint)piVar17);
                  }
                  else if (piVar21 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar21 * ((uint)piVar6 / (uint)piVar21));
                  }
                  piVar17 = (int *)*unaff_r4;
                  piVar17[(int)piVar6] = (int)unaff_r10;
                }
              }
              else {
                piVar17 = (int *)*puVar4;
                *unaff_r10 = (int)piVar17;
                *puVar4 = unaff_r10;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar32 = unaff_r9;
LAB_0c9688d6:
              unaff_r10 = piVar14;
              unaff_r9 = piVar32;
              if (unaff_r10 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar32 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar16 = unaff_r10 + 2;
              unaff_r10[2] = *piVar32;
              unaff_r10[3] = piVar32[1];
              unaff_r10[4] = piVar32[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r10 + 5,piVar32 + 3);
              piVar6 = (int *)*piVar16;
              *(char *)(unaff_r10 + 8) = (char)piVar32[6];
              piVar14 = (int *)*unaff_r10;
              unaff_r10[1] = (int)piVar6;
              piVar21 = (int *)unaff_r4[1];
              if (piVar21 == (int *)0x0) {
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
                uVar22 = (int)piVar6 - 1U & (uint)piVar6;
                goto joined_r0x0c9698f4;
              }
              piVar11 = (int *)((int)piVar21 + -1);
              uVar22 = (uint)piVar21 & (uint)piVar11;
              if (uVar22 == 0) {
                piVar23 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar6 & (uint)piVar11);
                puVar4 = (undefined4 *)piVar23[(int)piVar24];
              }
              else {
                piVar24 = piVar6;
                if (piVar21 <= piVar6) {
                  piVar24 = (int *)((int)piVar6 - (int)piVar21 * ((uint)piVar6 / (uint)piVar21));
                }
                piVar23 = (int *)*unaff_r4;
                puVar4 = (undefined4 *)piVar23[(int)piVar24];
              }
              if ((puVar4 == (undefined4 *)0x0) || (piVar18 = (int *)*puVar4, piVar18 == (int *)0x0)
                 ) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar21 * fVar29;
                piVar17 = piVar11;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar32 = unaff_r9;
              if (uVar22 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar22;
LAB_0c9688c8:
                piVar17 = (int *)piVar18[1];
                if (piVar6 != piVar17) {
                  if (piVar21 <= piVar17) {
                    piVar23 = (int *)((uint)piVar17 / (uint)piVar21);
                    piVar17 = (int *)((int)piVar17 - (int)piVar21 * (int)piVar23);
                  }
                  if (piVar24 == piVar17) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar17 = (int *)piVar18[2];
                if ((int *)*piVar16 != piVar17) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar6 != (int *)piVar18[1]) {
                  piVar17 = (int *)((uint)piVar11 & (uint)piVar18[1]);
                  if (piVar24 == piVar17) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar17 = (int *)*piVar16;
                piVar23 = (int *)0x0;
                if ((int *)piVar18[2] == piVar17) goto LAB_0c9688d6;
                piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
              } while (piVar18 != (int *)0x0);
              piVar23 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar21 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar11 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar22 != 0) {
                piVar11 = (int *)((int)piVar11 + 1);
              }
              piVar6 = piVar11;
              if (piVar11 < piVar32) {
                piVar6 = piVar32;
              }
              if (piVar6 == (int *)0x1) {
                piVar6 = (int *)0x2;
              }
              else {
                if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar21 < piVar6) goto LAB_0c9698f8;
                if (piVar21 <= piVar6) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                if (piVar6 < piVar23) {
LAB_0c969e64:
                  piVar6 = piVar23;
                  if (piVar21 <= piVar23) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar6,0x40000000);
                  cVar26 = (int)(piVar6 + -0x10000000) < 0;
                  piVar23 = piVar6;
                  if (piVar6 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar6 != (int *)0x0) goto LAB_0c969e6a;
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  piVar23 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  piVar23 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar21 = (int *)0x0;
                piVar11 = (int *)0xffffffff;
                piVar6 = (int *)unaff_r10[1];
LAB_0c969c00:
                piVar6 = (int *)((uint)piVar6 & (uint)piVar11);
                puVar4 = (undefined4 *)piVar23[(int)piVar6];
                uVar22 = 0;
                piVar17 = piVar11;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
                if (piVar6 < piVar23) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar23 <= piVar6) goto LAB_0c969bd0;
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
              uVar22 = 0;
              *puVar4 = 0;
              if (piVar6 == (int *)0x1) {
                piVar17 = (int *)unaff_r4[2];
                if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
                piVar21 = (int *)piVar17[1];
                goto LAB_0c96a382;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar6 * 4 != iVar5);
              piVar17 = (int *)unaff_r4[2];
              if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
              uVar22 = (int)piVar6 - 1;
              piVar21 = (int *)piVar17[1];
              if ((uVar22 & (uint)piVar6) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar22) * 4) = 0x2013db04;
                uVar25 = (uint)piVar21 & uVar22;
                piVar6 = (int *)*piVar17;
                while (piVar23 = piVar6, piVar23 != (int *)0x0) {
                  uVar20 = piVar23[1] & uVar22;
                  if (uVar20 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar20 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar23;
                      *piVar23 = **(int **)(*unaff_r4 + uVar20 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar23;
                      piVar23 = piVar17;
                      uVar20 = uVar25;
                    }
                  }
                  uVar25 = uVar20;
                  piVar17 = piVar23;
                  piVar6 = (int *)*piVar23;
                }
                goto LAB_0c9699b0;
              }
              if (piVar6 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar6 * ((uint)piVar21 / (uint)piVar6));
              }
            } while( true );
          }
          piVar6 = (int *)0x13;
          piStack_c = piVar14;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar19 = *piVar6;
        *(int *)((int)register0x00000054 + 0x14) = piVar6[4];
        iVar5 = piVar6[3];
        piVar6[4] = 0x3f800000;
        *piVar6 = 0;
        uVar22 = piVar6[1];
        piVar17 = (int *)piVar6[2];
        piVar6[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar19;
        *(uint *)((int)register0x00000054 + 8) = uVar22;
        piVar6[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar17;
        piVar6[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar5;
        if (iVar5 != 0) {
          uVar25 = piVar17[1];
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar25 = uVar25 & uVar22 - 1;
          }
          else if (uVar22 <= uVar25) {
            uVar25 = uVar25 - uVar22 * (uVar25 / uVar22);
          }
          *(undefined1 **)(iVar19 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar6[3] != 0) {
            uVar22 = piVar6[1];
            uVar25 = *(uint *)(piVar6[2] + 4);
            if ((uVar22 & uVar22 - 1) == 0) {
              uVar25 = uVar25 & uVar22 - 1;
            }
            else if (uVar22 <= uVar25) {
              uVar25 = uVar25 - uVar22 * (uVar25 / uVar22);
            }
            *(int **)(*piVar6 + uVar25 * 4) = piVar6 + 2;
          }
          piVar17 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar17 == (int *)0x0) goto LAB_0c96a4b8;
        piVar14 = (int *)*piVar17;
        if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar5 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar14;
      *(int *)(unaff_r7 + 0xb4) = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)piVar14 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar14;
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


