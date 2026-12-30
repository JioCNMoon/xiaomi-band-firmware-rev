// FUN_0c969210 @ 0xc969210  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969210(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar9;
  byte *pbVar10;
  char *pcVar11;
  int *piVar12;
  int *extraout_r1;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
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
  byte *pbVar8;
  
code_r0x0c969210:
  FUN_0c688864(param_1,param_2);
  puVar17 = (undefined4 *)*unaff_r4;
LAB_0c969216:
  piVar15 = (int *)0x0;
  unaff_r4[1] = (int)unaff_r9;
  *puVar17 = 0;
  if (unaff_r9 == (int *)0x1) {
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9692a6;
    piVar15 = (int *)0x0;
    piVar4 = (int *)piVar12[1];
    goto LAB_0c969708;
  }
LAB_0c969226:
  iVar18 = 4;
  do {
    piVar15 = (int *)*unaff_r4;
    *(undefined4 *)((int)piVar15 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)unaff_r9 * 4);
  piVar12 = (int *)unaff_r4[2];
  if (piVar12 != (int *)0x0) {
    piVar15 = (int *)((int)unaff_r9 + -1);
    piVar4 = (int *)piVar12[1];
    if (((uint)piVar15 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)unaff_r9 * ((uint)piVar4 / (uint)unaff_r9));
      }
      piVar15 = (int *)0x2013db04;
      *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
      piVar23 = (int *)*piVar12;
joined_r0x0c96925e:
      if (piVar23 != (int *)0x0) {
        do {
          piVar21 = (int *)piVar23[1];
          if (unaff_r9 <= piVar21) {
            piVar15 = (int *)((uint)piVar21 / (uint)unaff_r9);
            piVar21 = (int *)((int)piVar21 - (int)unaff_r9 * (int)piVar15);
          }
          if (piVar21 != piVar4) {
            piVar15 = (int *)*unaff_r4;
            if (piVar15[(int)piVar21] != 0) goto code_r0x0c96926e;
            piVar15[(int)piVar21] = (int)piVar12;
          }
          piVar9 = (int *)*piVar23;
          piVar4 = piVar21;
          piVar12 = piVar23;
          piVar23 = piVar9;
          if (piVar9 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9692a6;
    }
LAB_0c969708:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar4 & (uint)piVar15) * 4) = 0x2013db04;
    uVar22 = (uint)piVar4 & (uint)piVar15;
    piVar4 = (int *)*piVar12;
    while (piVar23 = piVar4, piVar23 != (int *)0x0) {
      uVar25 = piVar23[1] & (uint)piVar15;
      if (uVar25 != uVar22) {
        if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar25 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar23;
          *piVar23 = **(int **)(*unaff_r4 + uVar25 * 4);
          **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar23;
          uVar25 = uVar22;
          piVar23 = piVar12;
        }
      }
      uVar22 = uVar25;
      piVar12 = piVar23;
      piVar4 = (int *)*piVar23;
    }
  }
LAB_0c9692a6:
  piVar12 = (int *)unaff_r4[1];
LAB_0c9692a8:
  iVar18 = *unaff_r4;
  if (((int)piVar12 - 1U & (uint)piVar12) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar12 - 1U);
  }
  else if (piVar12 <= unaff_r6) {
    unaff_r9 = (int *)(((int)unaff_r6 - (int)piVar12 * ((uint)unaff_r6 / (uint)piVar12)) * 4);
    puVar17 = *(undefined4 **)(iVar18 + (int)unaff_r9);
    if (puVar17 != (undefined4 *)0x0) goto LAB_0c968e04;
    goto LAB_0c9692ca;
  }
  unaff_r9 = (int *)((int)unaff_r6 << 2);
LAB_0c968dfa:
  puVar17 = *(undefined4 **)(iVar18 + (int)unaff_r9);
  if (puVar17 == (undefined4 *)0x0) {
LAB_0c9692ca:
    iVar19 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar19;
    *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013db04;
    if (*unaff_r8 != 0) {
      piVar4 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
        piVar4 = (int *)((uint)piVar4 & (int)piVar12 - 1U);
      }
      else if (piVar12 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)piVar12 * ((uint)piVar4 / (uint)piVar12));
      }
      piVar15 = (int *)*unaff_r4;
      piVar15[(int)piVar4] = (int)unaff_r8;
    }
  }
  else {
LAB_0c968e04:
    piVar15 = (int *)*puVar17;
    *unaff_r8 = (int)piVar15;
    *puVar17 = unaff_r8;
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
  piVar12 = (int *)0x0;
  unaff_r10 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar15 = piRam2013daec;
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
  if (piVar15 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar12] = 0;
      piVar4 = piRam2013daf0;
      piVar12 = (int *)((int)piVar12 + 1);
    } while (piVar15 != piVar12);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar4 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar18 = *(int *)(unaff_r7 + 0x1c);
      pbVar3 = (byte *)(piVar4 + 2);
      FUN_0c15daf8(pbVar3,iVar18);
      piVar15 = (int *)(uint)*pbVar3;
      bVar27 = -1 < (int)piVar15 << 0x1f;
      if (bVar27) {
        piVar15 = (int *)(uint)(*pbVar3 >> 1);
      }
      *(undefined1 *)(piVar4 + 5) = *(undefined1 *)(iVar18 + 0xc);
      if (bVar27) {
        pbVar6 = (byte *)((int)piVar4 + 9);
      }
      else {
        piVar15 = (int *)piVar4[3];
        pbVar6 = (byte *)piVar4[4];
      }
      piVar23 = (int *)*piVar4;
      piVar12 = piVar15;
      if ((int *)0x3 < piVar15) {
        pbVar8 = pbVar6;
        piVar21 = piVar15;
        do {
          pbVar7 = pbVar8 + 4;
          piVar21 = (int *)((int)piVar21 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4);
        piVar12 = (int *)((uint)piVar15 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar15 + -1) & 0xfffffffc) + 4;
        piVar15 = piVar21;
      }
      if (piVar12 == (int *)0x2) {
LAB_0c969a64:
        piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar15 = (int *)(((uint)*pbVar6 ^ (uint)piVar15) * 0x5bd1e995);
      }
      else {
        if (piVar12 == (int *)0x3) {
          piVar15 = (int *)((uint)piVar15 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar12 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar22 = ((uint)piVar15 ^ (uint)piVar15 >> 0xd) * 0x5bd1e995;
      piVar15 = (int *)(uVar22 ^ uVar22 >> 0xf);
      piVar4[1] = (int)piVar15;
      piVar21 = piRam2013daec;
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
          if ((int *)0x1 < piVar21) {
            unaff_r4 = (int *)0x2;
            piVar15 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar4;
          piVar15 = (int *)FUN_0c689664(8);
          piVar4 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar12 = piRam2013dae8;
            piRam2013dae8 = piVar15;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar15;
          *piVar15 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar18 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
            piVar15 = piRam2013daf0;
            iVar18 = iVar18 + 4;
          } while (iVar18 != (int)unaff_r4 * 4);
          piVar21 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar22 = (int)unaff_r4 - 1;
            piVar12 = (int *)piRam2013daf0[1];
            if ((uVar22 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar12] = 0x2013daf0;
              piVar9 = (int *)*piVar15;
joined_r0x0c968bc0:
              piVar21 = piRam2013daec;
              if (piVar9 != (int *)0x0) {
                do {
                  piVar21 = (int *)piVar9[1];
                  if (unaff_r4 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
                  }
                  if (piVar21 != piVar12) {
                    if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar21] = (int)piVar15;
                  }
                  piVar32 = (int *)*piVar9;
                  piVar15 = piVar9;
                  piVar9 = piVar32;
                  piVar12 = piVar21;
                  piVar21 = piRam2013daec;
                  if (piVar32 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar15 = piRam2013daf0;
            piRam2013dae8[(uint)piVar12 & uVar22] = 0x2013daf0;
            uVar25 = (uint)piVar12 & uVar22;
            piVar12 = (int *)*piVar15;
            while (piVar9 = piVar12, piVar21 = piRam2013daec, piVar9 != (int *)0x0) {
              uVar20 = piVar9[1] & uVar22;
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
              piVar12 = (int *)*piVar9;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar15 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar15 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar4;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar4 = *(int **)(unaff_r7 + 0x18);
            piVar21 = piRam2013daec;
          }
          if (piVar21 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar4;
            if (unaff_r4 < (int *)0x40000000) {
              piVar15 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar4 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar12 = piRam2013dae8;
              piRam2013dae8 = piVar15;
              if (bVar27) {
LAB_0c968b62:
                piVar15 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar4;
                FUN_0c688864(piVar12,(int)piVar15 << 2);
                piVar4 = *(int **)(unaff_r7 + 0x18);
              }
              uVar22 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar12 = (int *)piRam2013daf0[1];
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
        piVar15 = (int *)piVar4[1];
        uVar25 = (uint)piVar21 & uVar22;
        piVar9 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar22 = (int)piRam2013daec - 1;
      uVar25 = (uint)piRam2013daec & uVar22;
      *(uint *)(unaff_r7 + 0x14) = uVar22;
      piVar9 = piRam2013dae8;
      if (uVar25 == 0) {
        piVar32 = (int *)(uVar22 & (uint)piVar15);
      }
      else {
        piVar32 = piVar15;
        if (piVar21 <= piVar15) {
          piVar32 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar32] != (undefined4 *)0x0) &&
         (piVar12 = *(int **)piRam2013dae8[(int)piVar32], piVar12 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(uint *)(unaff_r7 + 8) = uVar22;
        *(int **)(unaff_r7 + 0xc) = piVar4;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        *(int **)(unaff_r7 + 4) = piVar9;
        do {
          piVar23 = (int *)piVar12[1];
          if (piVar15 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar32 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)piVar12[1];
              } while (piVar15 != piVar23);
            }
            else {
              do {
                if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                if ((piVar32 != piVar23) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)piVar12[1];
              } while (piVar15 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar22 != *pbVar3 >> 1) goto LAB_0c968aca;
            iVar18 = (int)piVar4 + 9;
LAB_0c96989a:
            if (uVar22 != 0) {
              pcVar11 = (char *)(iVar18 + -1);
              piVar23 = piVar12 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar23 != *pcVar11) break;
                if ((int)piVar12 + (uVar22 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar23 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar22 = piVar12[3];
          if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar4[3] == uVar22) {
              iVar18 = piVar4[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar19 = piVar12[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar22 == *pbVar3 >> 1) {
            iVar19 = piVar12[4];
            iVar18 = (int)piVar4 + 9;
FUN_0c968ac0:
            iVar18 = FUN_0c130b48(iVar19,iVar18);
            if (iVar18 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
LAB_0c968ad0:
        uVar22 = *(uint *)(unaff_r7 + 8);
        uVar25 = *(uint *)(unaff_r7 + 0x18);
        piVar9 = *(int **)(unaff_r7 + 4);
        piVar4 = *(int **)(unaff_r7 + 0xc);
        piVar23 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar21 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar25 == 0) goto LAB_0c969ae0;
        if (piVar21 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
        }
        piVar12 = (int *)piVar9[(int)piVar15];
        if (piVar12 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar4 = (int)piRam2013daf0;
        piRam2013daf0 = piVar4;
        piRam2013dae8[(int)piVar15] = 0x2013daf0;
        if (*piVar4 != 0) {
          piVar15 = *(int **)(*piVar4 + 4);
          if (uVar25 == 0) {
            piVar15 = (int *)((uint)piVar15 & uVar22);
          }
          else if (piVar21 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
          }
          piRam2013dae8[(int)piVar15] = (int)piVar4;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar15) {
          unaff_r4 = piVar15;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        piVar12 = unaff_r4;
        if (((int *)0x2 < piVar21) &&
           (piVar15 = (int *)((int)piVar21 + -1), ((uint)piVar15 & (uint)piVar21) == 0)) {
          if ((int *)0x1 < piVar9) {
            piVar15 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
            piVar9 = (int *)(1 << ((uint)piVar15 & 0xff));
            if (unaff_r4 < piVar9) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar15 = piVar9;
          if (piVar9 <= unaff_r4) goto LAB_0c969aac;
          piVar12 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar4;
          piVar9 = (int *)FUN_0c689664((int)piVar12 * 4);
          piVar21 = piRam2013daec;
          piVar15 = piRam2013dae8;
          piVar4 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar4;
            FUN_0c688864(piVar15,(int)piVar21 << 2);
            piVar4 = *(int **)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = piVar12;
          *piRam2013dae8 = 0;
          if (piVar12 == (int *)0x1) {
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar15 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar12 = piRam2013daf0;
              piRam2013dae8[(uint)piVar15 & uVar22] = 0x2013daf0;
              uVar25 = (uint)piVar15 & uVar22;
              piVar15 = (int *)*piVar12;
              while (piVar9 = piVar15, piVar21 = piRam2013daec, piVar9 != (int *)0x0) {
                uVar20 = piVar9[1] & uVar22;
                if (uVar20 != uVar25) {
                  if (piRam2013dae8[uVar20] == 0) {
                    piRam2013dae8[uVar20] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar9;
                    *piVar9 = *(int *)piRam2013dae8[uVar20];
                    *(int **)piRam2013dae8[uVar20] = piVar9;
                    piVar9 = piVar12;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar12 = piVar9;
                piVar15 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
              piVar9 = piRam2013daf0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar12 * 4 - iVar18 != 0);
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar22 = (int)piVar12 - 1;
              piVar15 = (int *)piRam2013daf0[1];
              if ((uVar22 & (uint)piVar12) == 0) goto LAB_0c96a31e;
              if (piVar12 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
              }
              piRam2013dae8[(int)piVar15] = 0x2013daf0;
              piVar32 = (int *)*piVar9;
              piVar21 = piRam2013daec;
              while (piVar14 = piVar32, piRam2013daec = piVar21, piVar14 != (int *)0x0) {
                piVar21 = (int *)piVar14[1];
                if (piVar12 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar12 * ((uint)piVar21 / (uint)piVar12));
                }
                if (piVar21 != piVar15) {
                  if (piRam2013dae8[(int)piVar21] == 0) {
                    piRam2013dae8[(int)piVar21] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar14;
                    *piVar14 = *(int *)piRam2013dae8[(int)piVar21];
                    *(int **)piRam2013dae8[(int)piVar21] = piVar14;
                    piVar14 = piVar9;
                    piVar21 = piVar15;
                  }
                }
                piVar15 = piVar21;
                piVar21 = piRam2013daec;
                piVar9 = piVar14;
                piVar32 = (int *)*piVar14;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar4;
        piVar9 = (int *)FUN_0c14b6ec(piVar9);
        piVar4 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar9) {
LAB_0c969d7e:
          bVar27 = piVar21 <= piVar9;
          piVar12 = piVar9;
          piVar21 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)piVar12,0x40000000);
          cVar26 = (int)(piVar12 + -0x10000000) < 0;
          if (piVar12 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar32 = piRam2013daec;
        piVar21 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar9 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar4;
          FUN_0c688864(piVar21,(int)piVar32 << 2);
          piVar4 = *(int **)(unaff_r7 + 0x18);
          piVar9 = piRam2013dae8;
        }
        piVar21 = (int *)0x0;
        uVar22 = 0xffffffff;
        piVar15 = (int *)piVar4[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar15 = (int *)((uint)piVar15 & uVar22);
        piVar12 = (int *)piVar9[(int)piVar15];
        uVar25 = 0;
        if (piVar12 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar4 = *piVar12;
        *piVar12 = (int)piVar4;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar18 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar18;
      if (piVar23 == (int *)0x0) {
        if (iVar18 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar4 = piVar23;
      if (iVar18 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar23 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar3 = pbVar6;
  piVar4 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar6 + 3);
  pbVar3 = *(byte **)(pbVar6 + 7);
  uVar22 = uVar25;
  if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar7 = pbVar3 + (uVar25 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar3;
  uVar20 = uVar25;
  do {
    pbVar10 = pbVar8 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar10;
  } while (pbVar10 != pbVar7);
  uVar22 = uVar25 & 3;
  if (uVar22 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar22 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    unaff_r9 = piVar4;
    if (uVar22 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar20 = (*pbVar7 ^ uVar20) * 0x5bd1e995;
    unaff_r9 = piVar4;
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
        piVar4 = (int *)((uint)unaff_r4 & uVar20);
      }
      else {
        piVar4 = unaff_r4;
        if (piVar21 <= unaff_r4) {
          piVar4 = (int *)((int)unaff_r4 - (int)piVar21 * ((uint)unaff_r4 / (uint)piVar21));
        }
      }
      piVar15 = (int *)piRam2013dae8[(int)piVar4];
      *(int *)(unaff_r7 + 0x18) = (int)piVar4 << 2;
      unaff_r9 = piVar4;
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar3;
        do {
          piVar12 = (int *)piVar15[1];
          if (unaff_r4 != piVar12) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar4 != (int *)((uint)piVar12 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c968f50;
                piVar12 = (int *)piVar15[1];
              } while (unaff_r4 != piVar12);
            }
            else {
              do {
                if (piVar21 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar21 * ((uint)piVar12 / (uint)piVar21));
                }
                if ((piVar4 != piVar12) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c968f50;
                piVar12 = (int *)piVar15[1];
              } while (unaff_r4 != piVar12);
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
            piVar12 = piVar15 + 2;
            while( true ) {
              piVar12 = (int *)((int)piVar12 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar12 != *pcVar11) break;
              if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar12)) == (char *)0x0)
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
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar12 = piVar9 + 2;
    iVar18 = *(int *)(unaff_r7 + 0x14);
    if (piVar12 != (int *)0x0) {
      piVar15 = (int *)((uint)*(byte *)(iVar18 + -1) << 0x1f);
      if ((int)piVar15 < 0) {
        unaff_r9 = *(int **)(iVar18 + 3);
        uVar2 = *(undefined4 *)(iVar18 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar9 + 2) = (char)((int)unaff_r9 << 1);
          iVar19 = (int)piVar9 + 9;
        }
        else {
          cVar28 = SCARRY4((int)unaff_r9,0x11);
          cVar26 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar18;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar19 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar18 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar22 = *(uint *)(unaff_r7 + 0x14);
          piVar9[4] = iVar19;
          piVar9[2] = uVar22 | 1;
          piVar9[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar18;
        func_0x0ca00680(iVar19,uVar2,(int)unaff_r9 + 1);
        iVar18 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar19 = *(int *)(iVar18 + 3);
        iVar13 = *(int *)(iVar18 + 7);
        *piVar12 = *(int *)(iVar18 + -1);
        piVar9[3] = iVar19;
        piVar9[4] = iVar13;
      }
      *(undefined1 *)(piVar9 + 5) = *(undefined1 *)(iVar18 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar21 * fRam2013daf8;
    piVar9[1] = (int)unaff_r4;
    *piVar9 = 0;
    piVar4 = unaff_r9;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar21 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar19 = *(int *)(unaff_r7 + 0x18);
      piVar15 = piRam2013dae8;
LAB_0c968fb8:
      piVar12 = *(int **)((int)piVar15 + iVar19);
      if (piVar12 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar9 = *piVar12;
      *piVar12 = (int)piVar9;
    }
    else {
      piVar15 = (int *)((int)piVar21 * 2);
      if (piVar21 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c96905e:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar12 < piVar15) {
        piVar12 = piVar15;
      }
      if (piVar12 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar12 = (int *)0x2;
          piVar15 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar18;
        piVar15 = (int *)FUN_0c689664(8);
        iVar18 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar12 = (int *)0x2;
          piVar21 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          goto LAB_0c9690ac;
        }
        piVar12 = (int *)0x2;
        piRam2013dae8 = piVar15;
        *piVar15 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar19 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
          piVar15 = piRam2013daf0;
          iVar19 = iVar19 + 4;
        } while ((int)piVar12 * 4 - iVar19 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar22 = (int)piVar12 - 1;
          piVar21 = (int *)piRam2013daf0[1];
          if ((uVar22 & (uint)piVar12) != 0) {
            if (piVar12 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar12 * ((uint)piVar21 / (uint)piVar12));
            }
            piRam2013dae8[(int)piVar21] = 0x2013daf0;
            piVar32 = (int *)*piVar15;
joined_r0x0c96910c:
            if (piVar32 != (int *)0x0) {
              do {
                piVar14 = (int *)piVar32[1];
                if (piVar12 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
                }
                if (piVar14 != piVar21) {
                  if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar14] = (int)piVar15;
                }
                piVar24 = (int *)*piVar32;
                piVar15 = piVar32;
                piVar32 = piVar24;
                piVar21 = piVar14;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar15 = piRam2013daf0;
          piRam2013dae8[(uint)piVar21 & uVar22] = 0x2013daf0;
          uVar25 = (uint)piVar21 & uVar22;
          piVar12 = (int *)*piVar15;
          while (piVar21 = piVar12, piVar21 != (int *)0x0) {
            uVar20 = piVar21[1] & uVar22;
            if (uVar20 != uVar25) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar21;
                *piVar21 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar21;
                piVar21 = piVar15;
                uVar20 = uVar25;
              }
            }
            uVar25 = uVar20;
            piVar15 = piVar21;
            piVar12 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar15 = (int *)((int)piVar12 + -1);
        if (((uint)piVar15 & (uint)piVar12) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar18;
          piVar12 = (int *)FUN_0c14b6ec(piVar12);
          iVar18 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar12) {
          cVar28 = SBORROW4((int)piVar12,0x40000000);
          cVar26 = (int)(piVar12 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar18;
          if ((int *)0x3fffffff < piVar12) goto LAB_0c96a406;
          piVar15 = (int *)FUN_0c689664((int)piVar12 << 2);
          iVar18 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar21 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          if (bVar27) {
LAB_0c9690ac:
            piVar15 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar18;
            FUN_0c688864(piVar21,(int)piVar15 << 2);
            iVar18 = *(int *)(unaff_r7 + 0x18);
          }
          uVar22 = 0;
          piRam2013daec = piVar12;
          *piRam2013dae8 = 0;
          if (piVar12 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar21 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar21 = piRam2013daec;
          if (piVar12 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar15 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar15 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              piVar4 = (int *)FUN_0c14b6ec();
              iVar18 = *(int *)(unaff_r7 + 0x18);
              if (piVar12 < piVar4) {
LAB_0c96946e:
                unaff_r9 = piVar4;
                if (piVar21 <= piVar4) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar32 = piRam2013daec;
                piVar21 = piRam2013dae8;
                unaff_r9 = piVar12;
                if (piVar12 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar15 = piRam2013dae8;
                  piRam2013dae8 = piVar12;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar18;
                    FUN_0c688864(piVar21,(int)piVar32 << 2);
                    iVar18 = *(int *)(unaff_r7 + 0x18);
                    piVar15 = piRam2013dae8;
                  }
                  iVar19 = (int)unaff_r4 << 2;
                  piVar21 = (int *)0x0;
                  piRam2013daec = piVar12;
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
                piVar15 = (int *)(0x20 - LZCOUNT((int)piVar32 + -1));
                piVar4 = (int *)(1 << ((uint)piVar15 & 0xff));
                unaff_r9 = piVar12;
                if (piVar12 < piVar4) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar32 <= piVar12) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar18;
            piVar4 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar12 = piRam2013daec;
            piVar15 = piRam2013dae8;
            iVar18 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar4;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              FUN_0c688864(piVar15,(int)piVar12 << 2);
              iVar18 = *(int *)(unaff_r7 + 0x18);
            }
            uVar22 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar4 = unaff_r9;
            if (unaff_r9 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar19) = 0;
                piVar12 = piRam2013daf0;
                iVar19 = iVar19 + 4;
              } while ((int)unaff_r9 * 4 != iVar19);
              if (piRam2013daf0 != (int *)0x0) {
                uVar22 = (int)unaff_r9 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar22 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar15] = 0x2013daf0;
                  piVar21 = (int *)*piVar12;
joined_r0x0c96940e:
                  if (piVar21 != (int *)0x0) {
                    do {
                      piVar32 = (int *)piVar21[1];
                      if (unaff_r9 <= piVar32) {
                        piVar32 = (int *)((int)piVar32 -
                                         (int)unaff_r9 * ((uint)piVar32 / (uint)unaff_r9));
                      }
                      if (piVar32 != piVar15) {
                        if (piRam2013dae8[(int)piVar32] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar32] = (int)piVar12;
                      }
                      piVar14 = (int *)*piVar21;
                      piVar12 = piVar21;
                      piVar21 = piVar14;
                      piVar15 = piVar32;
                      if (piVar14 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar12 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar22] = 0x2013daf0;
                uVar25 = (uint)piVar15 & uVar22;
                piVar15 = (int *)*piVar12;
                while (piVar21 = piVar15, piVar21 != (int *)0x0) {
                  uVar20 = piVar21[1] & uVar22;
                  if (uVar20 != uVar25) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar12;
                    }
                    else {
                      *piVar12 = *piVar21;
                      *piVar21 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar21;
                      piVar21 = piVar12;
                      uVar20 = uVar25;
                    }
                  }
                  uVar25 = uVar20;
                  piVar12 = piVar21;
                  piVar15 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar21 = piRam2013daec;
      piVar15 = piRam2013dae8;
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
      piVar12 = (int *)piVar15[iVar19];
      if (piVar12 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar9 = (int)piRam2013daf0;
      piRam2013daf0 = piVar9;
      *(undefined4 *)((int)piVar15 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar9 != 0) {
        piVar15 = *(int **)(*piVar9 + 4);
        if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)piVar21 - 1U);
        }
        else if (piVar21 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
        }
        piRam2013dae8[(int)piVar15] = (int)piVar9;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar19 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar19;
    pbVar6 = (byte *)(iVar18 + 0x10);
    unaff_r9 = piVar4;
    if (iVar19 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar3 = pbVar6;
    if ((int)((uint)*(byte *)(iVar18 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar3;
    uVar22 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar20 = uVar22;
    pbVar7 = pbVar3;
    uVar25 = uVar22;
    if (uVar22 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar20 = uVar20 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c96926e:
  *piVar12 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  piVar15 = (int *)*unaff_r4;
  *(int **)piVar15[(int)piVar21] = piVar23;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c96925e;
code_r0x0c968bea:
  *piVar15 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar9;
  piVar9 = (int *)*piVar15;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar12 = *piVar21;
  *piVar21 = *(int *)piRam2013dae8[(int)piVar32];
  *(int **)piRam2013dae8[(int)piVar32] = piVar21;
  piVar21 = (int *)*piVar12;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar15 = *piVar32;
  *piVar32 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar32;
  piVar32 = (int *)*piVar15;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r10,0x24), unaff_r10 = piVar15, piVar15 != (int *)0x0) {
LAB_0c9688e4:
    piVar15 = (int *)*unaff_r10;
    if ((int)((uint)*(byte *)(unaff_r10 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
      unaff_r10 = piVar15;
      if (piVar15 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
LAB_0c968d10:
  piVar15 = (int *)(unaff_r7 + 0x138);
  piVar12 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r9 = piVar12;
  if (piVar12 != (int *)0x0) {
LAB_0c968d20:
    uVar22 = (int)piVar12 - 1;
    piVar15 = (int *)((uint)piVar12 & uVar22);
    if (piVar15 == (int *)0x0) {
      piVar4 = (int *)((uint)unaff_r6 & uVar22);
    }
    else {
      piVar4 = unaff_r6;
      if (piVar12 <= unaff_r6) {
        piVar4 = (int *)((int)unaff_r6 - (int)piVar12 * ((uint)unaff_r6 / (uint)piVar12));
      }
    }
    unaff_r9 = (int *)((int)piVar4 << 2);
    piVar23 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
    if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
      if (piVar15 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar23[1]) {
            piVar15 = (int *)piVar23[2];
            if (unaff_r6 == piVar15) goto joined_r0x0c968e44;
          }
          else {
            piVar15 = (int *)((uint)piVar23[1] & uVar22);
            if (piVar4 != piVar15) goto LAB_0c968d82;
          }
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        piVar15 = (int *)piVar23[1];
        if (unaff_r6 == piVar15) {
          piVar15 = (int *)piVar23[2];
          if (unaff_r6 == piVar15) goto joined_r0x0c968e44;
        }
        else {
          if (piVar12 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
          }
          if (piVar4 != piVar15) break;
        }
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar4 = unaff_r8 + 2;
  piVar23 = unaff_r10;
  if (piVar4 != (int *)0x0) {
    iVar18 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar19 = unaff_r10[-5];
    unaff_r8[3] = iVar18;
    unaff_r8[4] = iVar19;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      piVar15 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (piVar15 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)piVar15 << 1);
        iVar18 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar28 = SCARRY4((int)piVar15,0x11);
        cVar26 = (int)piVar15 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar4;
        if ((int *)0xffffffef < piVar15) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = piVar15;
        *(uint *)(unaff_r7 + 0x18) = (uint)(piVar15 + 4) & 0xfffffff0;
        iVar18 = FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
        uVar22 = *(uint *)(unaff_r7 + 0x18);
        piVar4 = *(int **)(unaff_r7 + 0x10);
        piVar15 = *(int **)(unaff_r7 + 0x14);
        piVar4[4] = (int)piVar15;
        piVar4[5] = iVar18;
        piVar4[3] = uVar22 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar4;
      func_0x0ca00680(iVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar15 + 1);
      piVar4 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar18 = unaff_r10[-3];
      iVar19 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar18;
      unaff_r8[7] = iVar19;
    }
    piVar15 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar4 + 6) = *(byte *)(unaff_r10 + -1);
  }
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)piVar12 * fVar29;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (piVar12 != (int *)0x0) {
      iVar18 = *unaff_r4;
      goto LAB_0c968dfa;
    }
    piVar4 = (int *)0x1;
  }
  else {
    piVar4 = (int *)((int)piVar12 * 2);
    if (piVar12 < (int *)0x3) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
    else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (unaff_r9 < piVar4) {
    unaff_r9 = piVar4;
  }
  if (unaff_r9 == (int *)0x1) {
    piVar12 = (int *)unaff_r4[1];
    if (piVar12 < (int *)0x2) {
      puVar17 = (undefined4 *)FUN_0c689664(8);
      param_1 = *unaff_r4;
      *unaff_r4 = (int)puVar17;
      if (param_1 == 0) {
        *puVar17 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c969226;
      }
      unaff_r9 = (int *)0x2;
LAB_0c96920c:
      param_2 = unaff_r4[1] << 2;
      goto code_r0x0c969210;
    }
    unaff_r9 = (int *)0x2;
  }
  else {
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
      unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
    }
    piVar12 = (int *)unaff_r4[1];
    if (piVar12 < unaff_r9) {
      cVar28 = SBORROW4((int)unaff_r9,0x40000000);
      cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
      puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
      param_1 = *unaff_r4;
      *unaff_r4 = (int)puVar17;
      if (param_1 == 0) goto LAB_0c969216;
      goto LAB_0c96920c;
    }
  }
  if (piVar12 <= unaff_r9) goto LAB_0c9692a8;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar4 = unaff_r9;
  if ((piVar12 < (int *)0x3) || (((int)piVar12 - 1U & (uint)piVar12) != 0)) {
    piVar21 = (int *)FUN_0c14b6ec();
    if (piVar21 <= unaff_r9) goto LAB_0c96982e;
  }
  else {
    if (piVar21 < (int *)0x2) {
      if (unaff_r9 < piVar21) {
        piVar4 = (int *)0x1;
LAB_0c9694ce:
        *(int **)(unaff_r7 + 0x1c) = piVar4;
        puVar17 = (undefined4 *)FUN_0c689664((int)piVar4 * 4);
        iVar18 = *unaff_r4;
        piVar12 = *(int **)(unaff_r7 + 0x1c);
        *unaff_r4 = (int)puVar17;
        if (iVar18 == 0) {
          unaff_r4[1] = (int)piVar12;
        }
        else {
          iVar19 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x1c) = piVar12;
          FUN_0c688864(iVar18,iVar19 << 2);
          piVar12 = *(int **)(unaff_r7 + 0x1c);
          puVar17 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar12;
        }
        piVar15 = (int *)0x0;
        *puVar17 = 0;
        if (piVar12 == (int *)0x1) {
          piVar4 = (int *)unaff_r4[2];
          if (piVar4 == (int *)0x0) goto LAB_0c9692a6;
          piVar23 = (int *)piVar4[1];
          goto LAB_0c96a22c;
        }
        iVar18 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)piVar4 * 4 - iVar18 != 0);
        piVar4 = (int *)unaff_r4[2];
        if (piVar4 == (int *)0x0) goto LAB_0c9692a6;
        piVar15 = (int *)((int)piVar12 + -1);
        piVar23 = (int *)piVar4[1];
        if (((uint)piVar15 & (uint)piVar12) == 0) goto LAB_0c96a22c;
        if (piVar12 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
        }
        piVar15 = (int *)*unaff_r4;
        piVar15[(int)piVar23] = 0x2013db04;
        piVar21 = (int *)*piVar4;
joined_r0x0c96953a:
        if (piVar21 != (int *)0x0) {
          do {
            piVar15 = (int *)piVar21[1];
            if (piVar12 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
            }
            if (piVar15 != piVar23) {
              if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) goto code_r0x0c969552;
              *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar4;
            }
            piVar9 = (int *)*piVar21;
            piVar4 = piVar21;
            piVar21 = piVar9;
            piVar23 = piVar15;
            if (piVar9 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c9692a6;
      }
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
        piVar12 = (int *)0x0;
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c968dfa;
      }
      goto LAB_0c9694c6;
    }
    piVar15 = (int *)(0x20 - LZCOUNT((int)piVar21 + -1));
    piVar21 = (int *)(1 << ((uint)piVar15 & 0xff));
    if (piVar21 <= unaff_r9) goto LAB_0c9694c6;
  }
  piVar4 = piVar21;
  if (piVar12 <= piVar21) goto LAB_0c9692a6;
LAB_0c9694c6:
  cVar28 = SBORROW4((int)piVar4,0x40000000);
  cVar26 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  goto LAB_0c9694ce;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar12 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  unaff_r9 = piVar12;
  if (piVar12 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
LAB_0c96a22c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)piVar15) * 4) = 0x2013db04;
  uVar22 = (uint)piVar23 & (uint)piVar15;
  piVar12 = (int *)*piVar4;
  while (piVar23 = piVar12, piVar23 != (int *)0x0) {
    uVar25 = piVar23[1] & (uint)piVar15;
    if (uVar25 != uVar22) {
      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar25 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
        **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar23;
        piVar23 = piVar4;
        uVar25 = uVar22;
      }
    }
    uVar22 = uVar25;
    piVar4 = piVar23;
    piVar12 = (int *)*piVar23;
  }
  goto LAB_0c9692a6;
code_r0x0c969552:
  *piVar4 = *piVar21;
  *piVar21 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar15 = *(int **)(*unaff_r4 + (int)piVar15 * 4);
  *piVar15 = (int)piVar21;
  piVar21 = (int *)*piVar4;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar16 = (int *)*piVar16;
  if (piVar16 == (int *)0x0) {
LAB_0c969b2a:
    uVar22 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar23 = (int *)*unaff_r4;
  uVar22 = (uint)piVar21 & (uint)piVar9;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar4 < (int *)((int)piVar9 + 1)) {
    piVar4 = (int *)((int)piVar9 + 1);
  }
  uVar22 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar22 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar21 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar4,0x40000000);
  cVar26 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar18 = *unaff_r4;
  *unaff_r4 = (int)puVar17;
  if (iVar18 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar18,unaff_r4[1] << 2);
    puVar17 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar4;
  *puVar17 = 0;
  if (piVar4 == (int *)0x1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar22 = 0;
    piVar23 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar18 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)piVar4 * 4);
  piVar15 = (int *)unaff_r4[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar22 = (int)piVar4 - 1;
  piVar23 = (int *)piVar15[1];
  if ((uVar22 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
    piVar21 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar21 != (int *)0x0) {
      do {
        piVar9 = piVar21;
        piVar32 = (int *)piVar9[1];
        if (piVar4 <= piVar32) {
          piVar32 = (int *)((int)piVar32 - (int)piVar4 * ((uint)piVar32 / (uint)piVar4));
        }
        if (piVar32 != piVar23) {
          if (*(int *)(*unaff_r4 + (int)piVar32 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar32 * 4) = piVar15;
        }
        piVar21 = (int *)*piVar9;
        piVar23 = piVar32;
        piVar15 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar22) * 4) = 0x2013db04;
  uVar25 = (uint)piVar23 & uVar22;
  piVar4 = (int *)*piVar15;
  while (piVar23 = piVar4, piVar23 != (int *)0x0) {
    uVar20 = piVar23[1] & uVar22;
    if (uVar20 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
        **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar23;
        piVar23 = piVar15;
        uVar20 = uVar25;
      }
    }
    uVar25 = uVar20;
    piVar15 = piVar23;
    piVar4 = (int *)*piVar23;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar32 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar32 * 4) = piVar9;
  piVar21 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar12;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c96a4b8:
      iVar18 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar15;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar12;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar23 + 2);
  piVar15 = (int *)*piVar23;
  while( true ) {
    piVar12 = piVar15;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    if (piVar12 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar12 + 2);
    piVar15 = (int *)*piVar12;
    piVar23 = piVar12;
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
  piVar12 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar12 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar15 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar12;
  uRam2013dae4 = uVar2;
  if ((int)piVar15 < 0) {
    if (piVar12 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar12 << 1);
      iVar18 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar12,0x11);
      cVar26 = (int)piVar12 + 0x11 < 0;
      if ((int *)0xffffffef < piVar12) {
LAB_0c96a406:
        piVar4 = (int *)heapcheck();
        if (cVar26 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar21 = extraout_r1;
            piVar4 = piVar23;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
              piVar23 = (int *)*piVar15;
              while (piVar9 = piVar23, piVar9 != (int *)0x0) {
                piVar32 = (int *)piVar9[1];
                if (piVar4 <= piVar32) {
                  piVar32 = (int *)((int)piVar32 - (int)piVar4 * ((uint)piVar32 / (uint)piVar4));
                }
                if (piVar32 != piVar21) {
                  if (*(int *)(*unaff_r4 + (int)piVar32 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar32 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r4 + (int)piVar32 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar32 * 4) = piVar9;
                    piVar32 = piVar21;
                    piVar9 = piVar15;
                  }
                }
                piVar21 = piVar32;
                piVar15 = piVar9;
                piVar23 = (int *)*piVar9;
              }
LAB_0c9699b0:
              piVar21 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar9 = (int *)((int)piVar21 + -1);
              piVar4 = (int *)unaff_r10[1];
              piVar23 = (int *)*unaff_r4;
              uVar22 = (uint)piVar21 & (uint)piVar9;
LAB_0c9699c4:
              if (uVar22 == 0) goto LAB_0c969c00;
              if (piVar21 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar21 * ((uint)piVar4 / (uint)piVar21));
              }
              puVar17 = (undefined4 *)piVar23[(int)piVar4];
              piVar15 = piVar9;
joined_r0x0c9699dc:
              if (puVar17 == (undefined4 *)0x0) {
                *unaff_r10 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r10;
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
                if (*unaff_r10 != 0) {
                  piVar4 = *(int **)(*unaff_r10 + 4);
                  if (uVar22 == 0) {
                    piVar4 = (int *)((uint)piVar4 & (uint)piVar15);
                  }
                  else if (piVar21 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar21 * ((uint)piVar4 / (uint)piVar21));
                  }
                  piVar15 = (int *)*unaff_r4;
                  piVar15[(int)piVar4] = (int)unaff_r10;
                }
              }
              else {
                piVar15 = (int *)*puVar17;
                *unaff_r10 = (int)piVar15;
                *puVar17 = unaff_r10;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar32 = unaff_r9;
LAB_0c9688d6:
              unaff_r10 = piVar12;
              unaff_r9 = piVar32;
              if (unaff_r10 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar32 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar14 = unaff_r10 + 2;
              unaff_r10[2] = *piVar32;
              unaff_r10[3] = piVar32[1];
              unaff_r10[4] = piVar32[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r10 + 5,piVar32 + 3);
              piVar4 = (int *)*piVar14;
              *(char *)(unaff_r10 + 8) = (char)piVar32[6];
              piVar12 = (int *)*unaff_r10;
              unaff_r10[1] = (int)piVar4;
              piVar21 = (int *)unaff_r4[1];
              if (piVar21 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar4 < (int *)0x2) {
                  puVar17 = (undefined4 *)FUN_0c689664(8);
                  iVar18 = *unaff_r4;
                  *unaff_r4 = (int)puVar17;
                  if (iVar18 == 0) {
                    piVar4 = (int *)0x2;
                    *puVar17 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar4 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar4 == (int *)0x0) {
                  piVar4 = (int *)0x1;
                }
                uVar22 = (int)piVar4 - 1U & (uint)piVar4;
                goto joined_r0x0c9698f4;
              }
              piVar9 = (int *)((int)piVar21 + -1);
              uVar22 = (uint)piVar21 & (uint)piVar9;
              if (uVar22 == 0) {
                piVar23 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar4 & (uint)piVar9);
                puVar17 = (undefined4 *)piVar23[(int)piVar24];
              }
              else {
                piVar24 = piVar4;
                if (piVar21 <= piVar4) {
                  piVar24 = (int *)((int)piVar4 - (int)piVar21 * ((uint)piVar4 / (uint)piVar21));
                }
                piVar23 = (int *)*unaff_r4;
                puVar17 = (undefined4 *)piVar23[(int)piVar24];
              }
              if ((puVar17 == (undefined4 *)0x0) ||
                 (piVar16 = (int *)*puVar17, piVar16 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar21 * fVar29;
                piVar15 = piVar9;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar32 = unaff_r9;
              if (uVar22 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar22;
LAB_0c9688c8:
                piVar15 = (int *)piVar16[1];
                if (piVar4 != piVar15) {
                  if (piVar21 <= piVar15) {
                    piVar23 = (int *)((uint)piVar15 / (uint)piVar21);
                    piVar15 = (int *)((int)piVar15 - (int)piVar21 * (int)piVar23);
                  }
                  if (piVar24 == piVar15) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar15 = (int *)piVar16[2];
                if ((int *)*piVar14 != piVar15) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar4 != (int *)piVar16[1]) {
                  piVar15 = (int *)((uint)piVar9 & (uint)piVar16[1]);
                  if (piVar24 == piVar15) {
                    piVar16 = (int *)*piVar16;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar15 = (int *)*piVar14;
                piVar23 = (int *)0x0;
                if ((int *)piVar16[2] == piVar15) goto LAB_0c9688d6;
                piVar16 = (int *)*piVar16;
joined_r0x0c969d4e:
              } while (piVar16 != (int *)0x0);
              piVar23 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar21 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar9 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar22 != 0) {
                piVar9 = (int *)((int)piVar9 + 1);
              }
              piVar4 = piVar9;
              if (piVar9 < piVar32) {
                piVar4 = piVar32;
              }
              if (piVar4 == (int *)0x1) {
                piVar4 = (int *)0x2;
              }
              else {
                if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar21 < piVar4) goto LAB_0c9698f8;
                if (piVar21 <= piVar4) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                if (piVar4 < piVar23) {
LAB_0c969e64:
                  piVar4 = piVar23;
                  if (piVar21 <= piVar23) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar4,0x40000000);
                  cVar26 = (int)(piVar4 + -0x10000000) < 0;
                  piVar23 = piVar4;
                  if (piVar4 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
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
                piVar21 = (int *)0x0;
                piVar9 = (int *)0xffffffff;
                piVar4 = (int *)unaff_r10[1];
LAB_0c969c00:
                piVar4 = (int *)((uint)piVar4 & (uint)piVar9);
                puVar17 = (undefined4 *)piVar23[(int)piVar4];
                uVar22 = 0;
                piVar15 = piVar9;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
                if (piVar4 < piVar23) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar23 <= piVar4) goto LAB_0c969bd0;
              piVar4 = (int *)0x1;
LAB_0c969e72:
              puVar17 = (undefined4 *)FUN_0c689664((int)piVar4 * 4);
              iVar18 = *unaff_r4;
              *unaff_r4 = (int)puVar17;
              if (iVar18 == 0) {
                unaff_r4[1] = (int)piVar4;
              }
              else {
                FUN_0c688864(iVar18,unaff_r4[1] << 2);
                puVar17 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar4;
              }
              uVar22 = 0;
              *puVar17 = 0;
              if (piVar4 == (int *)0x1) {
                piVar15 = (int *)unaff_r4[2];
                if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
                piVar21 = (int *)piVar15[1];
                goto LAB_0c96a382;
              }
              iVar18 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar18) = 0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar4 * 4 != iVar18);
              piVar15 = (int *)unaff_r4[2];
              if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
              uVar22 = (int)piVar4 - 1;
              piVar21 = (int *)piVar15[1];
              if ((uVar22 & (uint)piVar4) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar22) * 4) = 0x2013db04;
                uVar25 = (uint)piVar21 & uVar22;
                piVar4 = (int *)*piVar15;
                while (piVar23 = piVar4, piVar23 != (int *)0x0) {
                  uVar20 = piVar23[1] & uVar22;
                  if (uVar20 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar20 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar23;
                      *piVar23 = **(int **)(*unaff_r4 + uVar20 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar23;
                      piVar23 = piVar15;
                      uVar20 = uVar25;
                    }
                  }
                  uVar25 = uVar20;
                  piVar15 = piVar23;
                  piVar4 = (int *)*piVar23;
                }
                goto LAB_0c9699b0;
              }
              if (piVar4 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar4 * ((uint)piVar21 / (uint)piVar4));
              }
            } while( true );
          }
          piVar4 = (int *)0x13;
          piStack_c = piVar12;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar19 = *piVar4;
        *(int *)((int)register0x00000054 + 0x14) = piVar4[4];
        iVar18 = piVar4[3];
        piVar4[4] = 0x3f800000;
        *piVar4 = 0;
        uVar22 = piVar4[1];
        piVar15 = (int *)piVar4[2];
        piVar4[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar19;
        *(uint *)((int)register0x00000054 + 8) = uVar22;
        piVar4[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar15;
        piVar4[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar18;
        if (iVar18 != 0) {
          uVar25 = piVar15[1];
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar25 = uVar25 & uVar22 - 1;
          }
          else if (uVar22 <= uVar25) {
            uVar25 = uVar25 - uVar22 * (uVar25 / uVar22);
          }
          *(undefined1 **)(iVar19 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar4[3] != 0) {
            uVar22 = piVar4[1];
            uVar25 = *(uint *)(piVar4[2] + 4);
            if ((uVar22 & uVar22 - 1) == 0) {
              uVar25 = uVar25 & uVar22 - 1;
            }
            else if (uVar22 <= uVar25) {
              uVar25 = uVar25 - uVar22 * (uVar25 / uVar22);
            }
            *(int **)(*piVar4 + uVar25 * 4) = piVar4 + 2;
          }
          piVar15 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar15 == (int *)0x0) goto LAB_0c96a4b8;
        piVar12 = (int *)*piVar15;
        if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar18 = FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar12 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar12;
      *(int *)(unaff_r7 + 0xb4) = iVar18;
    }
    func_0x0ca00680(iVar18,uVar2,(int)piVar12 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar12;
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


