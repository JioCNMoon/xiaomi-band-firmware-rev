// FUN_0c9692b8 @ 0xc9692b8  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9692b8(int param_1,undefined4 param_2,int *param_3)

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
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *unaff_r4;
  int *piVar22;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *piVar23;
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
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c9692b8:
  piVar23 = (int *)(((int)unaff_r6 - (int)unaff_r5 * unaff_r9) * 4);
  puVar16 = *(undefined4 **)(param_1 + (int)piVar23);
  if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
  iVar17 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r8;
  *unaff_r8 = iVar17;
  *(undefined4 *)(param_1 + (int)piVar23) = 0x2013db04;
  if (*unaff_r8 != 0) {
    piVar18 = *(int **)(*unaff_r8 + 4);
    if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
      piVar18 = (int *)((uint)piVar18 & (int)unaff_r5 - 1U);
    }
    else if (unaff_r5 <= piVar18) {
      piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
    }
    param_3 = (int *)*unaff_r4;
    param_3[(int)piVar18] = (int)unaff_r8;
  }
LAB_0c968e0e:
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
  piVar18 = piRam2013daec;
  puVar16 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar16;
  uVar5 = puVar16[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar18 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar14] = 0;
      piVar15 = piRam2013daf0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar18 != piVar14);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar15 != (int *)0x0) {
      piVar23 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar17 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar15 + 2);
      FUN_0c15daf8(pbVar4,iVar17);
      piVar18 = (int *)(uint)*pbVar4;
      bVar27 = -1 < (int)piVar18 << 0x1f;
      if (bVar27) {
        piVar18 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar17 + 0xc);
      if (bVar27) {
        pbVar6 = (byte *)((int)piVar15 + 9);
      }
      else {
        piVar18 = (int *)piVar15[3];
        pbVar6 = (byte *)piVar15[4];
      }
      piVar14 = (int *)*piVar15;
      unaff_r5 = piVar18;
      if ((int *)0x3 < piVar18) {
        pbVar8 = pbVar6;
        piVar20 = piVar18;
        do {
          pbVar7 = pbVar8 + 4;
          piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar18 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar18 + -1) & 0xfffffffc) + 4;
        piVar18 = piVar20;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar18 = (int *)(((uint)*pbVar6 ^ (uint)piVar18) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar18 = (int *)((uint)piVar18 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)piVar18 ^ (uint)piVar18 >> 0xd) * 0x5bd1e995;
      piVar20 = (int *)(uVar21 ^ uVar21 >> 0xf);
      piVar15[1] = (int)piVar20;
      piVar18 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar30 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar30) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar20 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar20 = (int *)0x1;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r4 < piVar20) {
          unaff_r4 = piVar20;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar18) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar18 = (int *)FUN_0c689664(8);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar20 = piRam2013dae8;
            piRam2013dae8 = piVar18;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar18;
          *piVar18 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar17 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
            piVar20 = piRam2013daf0;
            iVar17 = iVar17 + 4;
          } while (iVar17 != (int)unaff_r4 * 4);
          piVar18 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar21 = (int)unaff_r4 - 1;
            piVar9 = (int *)piRam2013daf0[1];
            if ((uVar21 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)unaff_r4 * ((uint)piVar9 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar9] = 0x2013daf0;
              piVar22 = (int *)*piVar20;
joined_r0x0c968bc0:
              piVar18 = piRam2013daec;
              if (piVar22 != (int *)0x0) {
                do {
                  piVar18 = (int *)piVar22[1];
                  if (unaff_r4 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 -
                                     (int)unaff_r4 * ((uint)piVar18 / (uint)unaff_r4));
                  }
                  if (piVar18 != piVar9) {
                    if (piRam2013dae8[(int)piVar18] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar18] = (int)piVar20;
                  }
                  piVar24 = (int *)*piVar22;
                  piVar20 = piVar22;
                  piVar22 = piVar24;
                  piVar9 = piVar18;
                  piVar18 = piRam2013daec;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar20 = piRam2013daf0;
            piRam2013dae8[(uint)piVar9 & uVar21] = 0x2013daf0;
            uVar25 = (uint)piVar9 & uVar21;
            piVar18 = (int *)*piVar20;
            while (piVar9 = piVar18, piVar18 = piRam2013daec, piVar9 != (int *)0x0) {
              uVar19 = piVar9[1] & uVar21;
              if (uVar19 != uVar25) {
                if (piRam2013dae8[uVar19] == 0) {
                  piRam2013dae8[uVar19] = (int)piVar20;
                }
                else {
                  *piVar20 = *piVar9;
                  *piVar9 = *(int *)piRam2013dae8[uVar19];
                  *(int **)piRam2013dae8[uVar19] = piVar9;
                  piVar9 = piVar20;
                  uVar19 = uVar25;
                }
              }
              uVar25 = uVar19;
              piVar20 = piVar9;
              piVar18 = (int *)*piVar9;
            }
          }
        }
        else {
LAB_0c968b36:
          param_3 = (int *)((int)unaff_r4 + -1);
          if (((uint)param_3 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar15;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar15 = *(int **)(unaff_r7 + 0x18);
            piVar18 = piRam2013daec;
          }
          if (piVar18 < unaff_r4) {
            cVar28 = SBORROW4((int)unaff_r4,0x40000000);
            cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar15;
            if (unaff_r4 < (int *)0x40000000) {
              piVar18 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar15 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar20 = piRam2013dae8;
              piRam2013dae8 = piVar18;
              if (bVar27) {
LAB_0c968b62:
                piVar18 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar15;
                FUN_0c688864(piVar20,(int)piVar18 << 2);
                piVar15 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar18 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar9 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar18) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar21 = (int)piVar18 - 1;
        piVar20 = (int *)piVar15[1];
        uVar25 = (uint)piVar18 & uVar21;
        piVar9 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar21 = (int)piRam2013daec - 1;
      uVar25 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      piVar9 = piRam2013dae8;
      if (uVar25 == 0) {
        piVar22 = (int *)(uVar21 & (uint)piVar20);
      }
      else {
        piVar22 = piVar20;
        if (piVar18 <= piVar20) {
          piVar22 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar22] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar22], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar14;
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(int **)(unaff_r7 + 0xc) = piVar15;
        *(uint *)(unaff_r7 + 0x18) = uVar25;
        *(int **)(unaff_r7 + 4) = piVar9;
        do {
          piVar14 = (int *)unaff_r5[1];
          if (piVar20 != piVar14) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar14 = (int *)unaff_r5[1];
              } while (piVar20 != piVar14);
            }
            else {
              do {
                if (piVar18 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar18 * ((uint)piVar14 / (uint)piVar18));
                }
                if ((piVar22 != piVar14) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar14 = (int *)unaff_r5[1];
              } while (piVar20 != piVar14);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar21 != *pbVar4 >> 1) goto LAB_0c968aca;
            iVar17 = (int)piVar15 + 9;
LAB_0c96989a:
            if (uVar21 != 0) {
              pcVar11 = (char *)(iVar17 + -1);
              piVar14 = unaff_r5 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar14 != *pcVar11) break;
                if ((int)unaff_r5 + (uVar21 - (int)piVar14) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar14 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar15[3] == uVar21) {
              iVar17 = piVar15[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar3 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar21 == *pbVar4 >> 1) {
            iVar3 = unaff_r5[4];
            iVar17 = (int)piVar15 + 9;
FUN_0c968ac0:
            iVar17 = FUN_0c130b48(iVar3,iVar17);
            if (iVar17 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar21 = *(uint *)(unaff_r7 + 8);
        uVar25 = *(uint *)(unaff_r7 + 0x18);
        piVar9 = *(int **)(unaff_r7 + 4);
        piVar15 = *(int **)(unaff_r7 + 0xc);
        piVar14 = *(int **)(unaff_r7 + 0x10);
      }
      fVar30 = (float)(uRam2013daf4 + 1);
      fVar29 = (float)piVar18 * fRam2013daf8;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
        if (uVar25 == 0) goto LAB_0c969ae0;
        if (piVar18 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
        }
        piVar9 = (int *)piVar9[(int)piVar20];
        if (piVar9 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar15 = (int)piRam2013daf0;
        piRam2013daf0 = piVar15;
        piRam2013dae8[(int)piVar20] = 0x2013daf0;
        if (*piVar15 != 0) {
          piVar20 = *(int **)(*piVar15 + 4);
          if (uVar25 == 0) {
            piVar20 = (int *)((uint)piVar20 & uVar21);
          }
          else if (piVar18 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
          }
          piRam2013dae8[(int)piVar20] = (int)piVar15;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar18 * 2);
        if (piVar18 < (int *)0x3) goto LAB_0c969cca;
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar18) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar18) &&
           (param_3 = (int *)((int)piVar18 + -1), ((uint)param_3 & (uint)piVar18) == 0)) {
          if ((int *)0x1 < piVar20) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
            piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar20) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar20;
          if (piVar20 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar9 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar20 = piRam2013daec;
          piVar18 = piRam2013dae8;
          piVar15 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar15;
            FUN_0c688864(piVar18,(int)piVar20 << 2);
            piVar15 = *(int **)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar18 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar20 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar9 = piRam2013daf0;
              piRam2013dae8[(uint)piVar20 & uVar21] = 0x2013daf0;
              uVar25 = (uint)piVar20 & uVar21;
              piVar18 = (int *)*piVar9;
              while (piVar20 = piVar18, piVar18 = piRam2013daec, piVar20 != (int *)0x0) {
                uVar19 = piVar20[1] & uVar21;
                if (uVar19 != uVar25) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar20;
                    *piVar20 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar20;
                    piVar20 = piVar9;
                    uVar19 = uVar25;
                  }
                }
                uVar25 = uVar19;
                piVar9 = piVar20;
                piVar18 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar17) = 0;
              piVar9 = piRam2013daf0;
              iVar17 = iVar17 + 4;
            } while ((int)unaff_r5 * 4 - iVar17 != 0);
            piVar18 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)unaff_r5 - 1;
              piVar20 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar20] = 0x2013daf0;
              piVar22 = (int *)*piVar9;
              piVar18 = piRam2013daec;
              while (piVar24 = piVar22, piRam2013daec = piVar18, piVar24 != (int *)0x0) {
                piVar18 = (int *)piVar24[1];
                if (unaff_r5 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5))
                  ;
                }
                if (piVar18 != piVar20) {
                  if (piRam2013dae8[(int)piVar18] == 0) {
                    piRam2013dae8[(int)piVar18] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar24;
                    *piVar24 = *(int *)piRam2013dae8[(int)piVar18];
                    *(int **)piRam2013dae8[(int)piVar18] = piVar24;
                    piVar24 = piVar9;
                    piVar18 = piVar20;
                  }
                }
                piVar20 = piVar18;
                piVar18 = piRam2013daec;
                piVar9 = piVar24;
                piVar22 = (int *)*piVar24;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        piVar20 = (int *)FUN_0c14b6ec(piVar20);
        piVar15 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar20) {
LAB_0c969d7e:
          bVar27 = piVar18 <= piVar20;
          unaff_r5 = piVar20;
          piVar18 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar28 = SBORROW4((int)unaff_r5,0x40000000);
          cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar20 = piRam2013daec;
        piVar18 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar9 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar15;
          FUN_0c688864(piVar18,(int)piVar20 << 2);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          piVar9 = piRam2013dae8;
        }
        piVar18 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar20 = (int *)piVar15[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar20 = (int *)((uint)piVar20 & uVar21);
        piVar9 = (int *)piVar9[(int)piVar20];
        uVar25 = 0;
        if (piVar9 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar15 = *piVar9;
        *piVar9 = (int)piVar15;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar17 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar17;
      if (piVar14 == (int *)0x0) {
        if (iVar17 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar15 = piVar14;
      if (iVar17 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar14 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar6;
  piVar18 = piVar23;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar25 = *(uint *)(pbVar6 + 3);
  pbVar4 = *(byte **)(pbVar6 + 7);
  uVar21 = uVar25;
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
  uVar21 = uVar25 & 3;
  if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar21 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    piVar23 = piVar18;
    if (uVar21 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
    piVar23 = piVar18;
LAB_0c968ebe:
    piVar15 = piRam2013daec;
    uVar21 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar21 ^ uVar21 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar19 = (int)piRam2013daec - 1;
      uVar21 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      if (uVar21 == 0) {
        piVar18 = (int *)((uint)unaff_r4 & uVar19);
      }
      else {
        piVar18 = unaff_r4;
        if (piVar15 <= unaff_r4) {
          piVar18 = (int *)((int)unaff_r4 - (int)piVar15 * ((uint)unaff_r4 / (uint)piVar15));
        }
      }
      piVar20 = (int *)piRam2013dae8[(int)piVar18];
      *(int *)(unaff_r7 + 0x18) = (int)piVar18 << 2;
      piVar23 = piVar18;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar9 = (int *)piVar20[1];
          if (unaff_r4 != piVar9) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar18 != (int *)((uint)piVar9 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968f50;
                piVar9 = (int *)piVar20[1];
              } while (unaff_r4 != piVar9);
            }
            else {
              do {
                if (piVar15 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar15 * ((uint)piVar9 / (uint)piVar15));
                }
                if ((piVar18 != piVar9) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c968f50;
                piVar9 = (int *)piVar20[1];
              } while (unaff_r4 != piVar9);
            }
          }
          bVar1 = *(byte *)(piVar20 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar20[3] == uVar25) &&
               (iVar17 = FUN_0c130b48(piVar20[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
               iVar17 == 0)) {
LAB_0c969046:
              iVar17 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar25 == bVar1 >> 1) {
            if (uVar25 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar9 = piVar20 + 2;
            while( true ) {
              piVar9 = (int *)((int)piVar9 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar9 != *pcVar11) break;
              if ((char *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)piVar9)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c968f50:
        pbVar6 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar6;
    piVar20 = (int *)FUN_0c689664(0x18);
    unaff_r5 = piVar20 + 2;
    iVar17 = *(int *)(unaff_r7 + 0x14);
    if (unaff_r5 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar17 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        piVar23 = *(int **)(iVar17 + 3);
        uVar2 = *(undefined4 *)(iVar17 + 7);
        if (piVar23 < (int *)0xb) {
          *(char *)(piVar20 + 2) = (char)((int)piVar23 << 1);
          iVar3 = (int)piVar20 + 9;
        }
        else {
          cVar28 = SCARRY4((int)piVar23,0x11);
          cVar26 = (int)piVar23 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar17;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < piVar23) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar23 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
          iVar17 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar21 = *(uint *)(unaff_r7 + 0x14);
          piVar20[4] = iVar3;
          piVar20[2] = uVar21 | 1;
          piVar20[3] = (int)piVar23;
        }
        *(int *)(unaff_r7 + 0x14) = iVar17;
        func_0x0ca00680(iVar3,uVar2,(int)piVar23 + 1);
        iVar17 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar17 + 3);
        iVar12 = *(int *)(iVar17 + 7);
        *unaff_r5 = *(int *)(iVar17 + -1);
        piVar20[3] = iVar3;
        piVar20[4] = iVar12;
      }
      *(undefined1 *)(piVar20 + 5) = *(undefined1 *)(iVar17 + 0xb);
    }
    fVar29 = fRam2013daf8;
    fVar31 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar15 * fRam2013daf8;
    piVar20[1] = (int)unaff_r4;
    *piVar20 = 0;
    piVar18 = piVar23;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (piVar15 == (int *)0x0) {
        piVar9 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x18);
      piVar23 = piRam2013dae8;
LAB_0c968fb8:
      piVar9 = *(int **)((int)piVar23 + iVar3);
      if (piVar9 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar20 = *piVar9;
      *piVar9 = (int)piVar20;
    }
    else {
      piVar9 = (int *)((int)piVar15 * 2);
      if (piVar15 < (int *)0x3) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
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
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar17;
        piVar23 = (int *)FUN_0c689664(8);
        iVar17 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r5 = (int *)0x2;
          piVar15 = piRam2013dae8;
          piRam2013dae8 = piVar23;
          goto LAB_0c9690ac;
        }
        unaff_r5 = (int *)0x2;
        piRam2013dae8 = piVar23;
        *piVar23 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
          piVar23 = piRam2013daf0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar21 = (int)unaff_r5 - 1;
          piVar15 = (int *)piRam2013daf0[1];
          if ((uVar21 & (uint)unaff_r5) != 0) {
            if (unaff_r5 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
            }
            piRam2013dae8[(int)piVar15] = 0x2013daf0;
            piVar9 = (int *)*piVar23;
joined_r0x0c96910c:
            if (piVar9 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar9[1];
                if (unaff_r5 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5))
                  ;
                }
                if (piVar22 != piVar15) {
                  if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar22] = (int)piVar23;
                }
                piVar24 = (int *)*piVar9;
                piVar23 = piVar9;
                piVar9 = piVar24;
                piVar15 = piVar22;
                if (piVar24 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar23 = piRam2013daf0;
          piRam2013dae8[(uint)piVar15 & uVar21] = 0x2013daf0;
          uVar25 = (uint)piVar15 & uVar21;
          piVar15 = (int *)*piVar23;
          while (piVar9 = piVar15, piVar9 != (int *)0x0) {
            uVar19 = piVar9[1] & uVar21;
            if (uVar19 != uVar25) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar23;
              }
              else {
                *piVar23 = *piVar9;
                *piVar9 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar9;
                piVar9 = piVar23;
                uVar19 = uVar25;
              }
            }
            uVar25 = uVar19;
            piVar23 = piVar9;
            piVar15 = (int *)*piVar9;
          }
        }
      }
      else {
        param_3 = (int *)((int)unaff_r5 + -1);
        if (((uint)param_3 & (uint)unaff_r5) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar17;
          unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
          iVar17 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < unaff_r5) {
          cVar28 = SBORROW4((int)unaff_r5,0x40000000);
          cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar17;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          piVar23 = (int *)FUN_0c689664((int)unaff_r5 << 2);
          iVar17 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar15 = piRam2013dae8;
          piRam2013dae8 = piVar23;
          if (bVar27) {
LAB_0c9690ac:
            piVar23 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar17;
            FUN_0c688864(piVar15,(int)piVar23 << 2);
            iVar17 = *(int *)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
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
          piVar15 = piRam2013daec;
          if (unaff_r5 < piRam2013daec) {
            fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar17;
              piVar18 = (int *)FUN_0c14b6ec();
              iVar17 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar18) {
LAB_0c96946e:
                piVar23 = piVar18;
                if (piVar15 <= piVar18) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar9 = piRam2013daec;
                piVar15 = piRam2013dae8;
                piVar23 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar23 = piRam2013dae8;
                  piRam2013dae8 = unaff_r5;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar17;
                    FUN_0c688864(piVar15,(int)piVar9 << 2);
                    iVar17 = *(int *)(unaff_r7 + 0x18);
                    piVar23 = piRam2013dae8;
                  }
                  iVar3 = (int)unaff_r4 << 2;
                  piVar15 = (int *)0x0;
                  piRam2013daec = unaff_r5;
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)piVar23,0x40000000);
              cVar26 = (int)(piVar23 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar23) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                piVar18 = (int *)(1 << ((uint)param_3 & 0xff));
                piVar23 = unaff_r5;
                if (unaff_r5 < piVar18) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar23 <= unaff_r5) goto LAB_0c9697fa;
              piVar23 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar17;
            piVar9 = (int *)FUN_0c689664((int)piVar23 * 4);
            piVar15 = piRam2013daec;
            piVar18 = piRam2013dae8;
            iVar17 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar9;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar17;
              FUN_0c688864(piVar18,(int)piVar15 << 2);
              iVar17 = *(int *)(unaff_r7 + 0x18);
            }
            uVar21 = 0;
            piRam2013daec = piVar23;
            *piRam2013dae8 = 0;
            piVar18 = piVar23;
            if (piVar23 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar15 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                piVar9 = piRam2013daf0;
                iVar3 = iVar3 + 4;
              } while ((int)piVar23 * 4 != iVar3);
              if (piRam2013daf0 != (int *)0x0) {
                uVar21 = (int)piVar23 - 1;
                piVar15 = (int *)piRam2013daf0[1];
                if ((uVar21 & (uint)piVar23) != 0) {
                  if (piVar23 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar23 * ((uint)piVar15 / (uint)piVar23))
                    ;
                  }
                  piRam2013dae8[(int)piVar15] = 0x2013daf0;
                  piVar22 = (int *)*piVar9;
joined_r0x0c96940e:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar22[1];
                      if (piVar23 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar23 * ((uint)piVar24 / (uint)piVar23));
                      }
                      if (piVar24 != piVar15) {
                        if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar24] = (int)piVar9;
                      }
                      piVar13 = (int *)*piVar22;
                      piVar9 = piVar22;
                      piVar22 = piVar13;
                      piVar15 = piVar24;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar23 = piRam2013daf0;
                piRam2013dae8[(uint)piVar15 & uVar21] = 0x2013daf0;
                uVar25 = (uint)piVar15 & uVar21;
                piVar15 = (int *)*piVar23;
                while (piVar9 = piVar15, piVar9 != (int *)0x0) {
                  uVar19 = piVar9[1] & uVar21;
                  if (uVar19 != uVar25) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar9;
                      *piVar9 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar9;
                      piVar9 = piVar23;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  piVar23 = piVar9;
                  piVar15 = (int *)*piVar9;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar15 = piRam2013daec;
      piVar23 = piRam2013dae8;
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
      piVar9 = (int *)piVar23[iVar3];
      if (piVar9 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar20 = (int)piRam2013daf0;
      piRam2013daf0 = piVar20;
      *(undefined4 *)((int)piVar23 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar20 != 0) {
        piVar23 = *(int **)(*piVar20 + 4);
        if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar15 - 1U);
        }
        else if (piVar15 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
        }
        piRam2013dae8[(int)piVar23] = (int)piVar20;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar6 = (byte *)(iVar17 + 0x10);
    piVar23 = piVar18;
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar6;
    if ((int)((uint)*(byte *)(iVar17 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar4;
    uVar21 = uVar25;
    if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
    uVar19 = uVar21;
    pbVar7 = pbVar4;
    uVar25 = uVar21;
    if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar20 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar18];
  *(int **)piRam2013dae8[(int)piVar18] = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar9 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar22;
  piVar22 = (int *)*piVar9;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar23 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar9;
  piVar9 = (int *)*piVar23;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r10,0x24), unaff_r10 = piVar18, piVar18 != (int *)0x0) {
LAB_0c9688e4:
    piVar18 = (int *)*unaff_r10;
    if ((int)((uint)*(byte *)(unaff_r10 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
      unaff_r10 = piVar18;
      if (piVar18 == (int *)0x0) {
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
  piVar23 = unaff_r5;
  if (unaff_r5 != (int *)0x0) {
LAB_0c968d20:
    uVar21 = (int)unaff_r5 - 1;
    param_3 = (int *)((uint)unaff_r5 & uVar21);
    if (param_3 == (int *)0x0) {
      piVar18 = (int *)((uint)unaff_r6 & uVar21);
    }
    else {
      piVar18 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        piVar18 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    piVar23 = (int *)((int)piVar18 << 2);
    piVar14 = *(int **)(*unaff_r4 + (int)piVar18 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r6 == (int *)piVar14[1]) {
            param_3 = (int *)piVar14[2];
            if (unaff_r6 == param_3) goto joined_r0x0c968e44;
          }
          else {
            param_3 = (int *)((uint)piVar14[1] & uVar21);
            if (piVar18 != param_3) goto LAB_0c968d82;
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
          if (piVar18 != param_3) break;
        }
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar18 = unaff_r8 + 2;
  piVar14 = unaff_r10;
  if (piVar18 != (int *)0x0) {
    iVar17 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar3 = unaff_r10[-5];
    unaff_r8[3] = iVar17;
    unaff_r8[4] = iVar3;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar17 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar28 = SCARRY4((int)param_3,0x11);
        cVar26 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar18;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar17 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar21 = *(uint *)(unaff_r7 + 0x18);
        piVar18 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar18[4] = (int)param_3;
        piVar18[5] = iVar17;
        piVar18[3] = uVar21 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar18;
      func_0x0ca00680(iVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar18 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar17 = unaff_r10[-3];
      iVar3 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar17;
      unaff_r8[7] = iVar3;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar18 + 6) = *(byte *)(unaff_r10 + -1);
  }
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)unaff_r5 * fVar29;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (unaff_r5 != (int *)0x0) {
      param_1 = *unaff_r4;
      goto LAB_0c968dfa;
    }
    piVar18 = (int *)0x1;
  }
  else {
    piVar18 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar23 < piVar18) {
    piVar23 = piVar18;
  }
  if (piVar23 == (int *)0x1) {
    unaff_r5 = (int *)unaff_r4[1];
    if (unaff_r5 < (int *)0x2) {
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar17 = *unaff_r4;
      *unaff_r4 = (int)puVar16;
      if (iVar17 == 0) {
        *puVar16 = 0;
        piVar23 = (int *)0x2;
        unaff_r4[1] = 2;
        goto LAB_0c969226;
      }
      piVar23 = (int *)0x2;
      goto LAB_0c96920c;
    }
    piVar23 = (int *)0x2;
  }
  else {
    if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
    }
    unaff_r5 = (int *)unaff_r4[1];
    if (unaff_r5 < piVar23) {
      cVar28 = SBORROW4((int)piVar23,0x40000000);
      cVar26 = (int)(piVar23 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
      puVar16 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
      iVar17 = *unaff_r4;
      *unaff_r4 = (int)puVar16;
      if (iVar17 != 0) {
LAB_0c96920c:
        FUN_0c688864(iVar17,unaff_r4[1] << 2);
        puVar16 = (undefined4 *)*unaff_r4;
      }
      param_3 = (int *)0x0;
      unaff_r4[1] = (int)piVar23;
      *puVar16 = 0;
      if (piVar23 == (int *)0x1) {
        piVar18 = (int *)unaff_r4[2];
        if (piVar18 == (int *)0x0) goto LAB_0c9692a6;
        param_3 = (int *)0x0;
        piVar14 = (int *)piVar18[1];
        goto LAB_0c969708;
      }
LAB_0c969226:
      iVar17 = 4;
      do {
        param_3 = (int *)*unaff_r4;
        *(undefined4 *)((int)param_3 + iVar17) = 0;
        iVar17 = iVar17 + 4;
      } while (iVar17 != (int)piVar23 * 4);
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 != (int *)0x0) {
        param_3 = (int *)((int)piVar23 + -1);
        piVar14 = (int *)piVar18[1];
        if (((uint)param_3 & (uint)piVar23) != 0) {
          if (piVar23 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23));
          }
          param_3 = (int *)0x2013db04;
          *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
          piVar15 = (int *)*piVar18;
joined_r0x0c96925e:
          if (piVar15 != (int *)0x0) {
            do {
              piVar20 = (int *)piVar15[1];
              if (piVar23 <= piVar20) {
                param_3 = (int *)((uint)piVar20 / (uint)piVar23);
                piVar20 = (int *)((int)piVar20 - (int)piVar23 * (int)param_3);
              }
              if (piVar20 != piVar14) {
                param_3 = (int *)*unaff_r4;
                if (param_3[(int)piVar20] != 0) goto code_r0x0c96926e;
                param_3[(int)piVar20] = (int)piVar18;
              }
              piVar9 = (int *)*piVar15;
              piVar14 = piVar20;
              piVar18 = piVar15;
              piVar15 = piVar9;
              if (piVar9 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c9692a6;
        }
LAB_0c969708:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)param_3) * 4) = 0x2013db04;
        uVar21 = (uint)piVar14 & (uint)param_3;
        piVar23 = (int *)*piVar18;
        while (piVar14 = piVar23, piVar14 != (int *)0x0) {
          uVar25 = piVar14[1] & (uint)param_3;
          if (uVar25 != uVar21) {
            if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar25 * 4) = piVar18;
            }
            else {
              *piVar18 = *piVar14;
              *piVar14 = **(int **)(*unaff_r4 + uVar25 * 4);
              **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar14;
              uVar25 = uVar21;
              piVar14 = piVar18;
            }
          }
          uVar21 = uVar25;
          piVar18 = piVar14;
          piVar23 = (int *)*piVar14;
        }
      }
      goto LAB_0c9692a6;
    }
  }
  if (unaff_r5 <= piVar23) goto LAB_0c9692a8;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar18 = piVar23;
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar15 = (int *)FUN_0c14b6ec();
    if (piVar23 < piVar15) {
LAB_0c96959a:
      piVar18 = piVar15;
      if (unaff_r5 <= piVar15) goto LAB_0c9692a6;
    }
    else {
LAB_0c96982e:
      if (piVar23 == (int *)0x0) {
        iVar17 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar17 == 0) {
          unaff_r4[1] = 0;
          param_1 = 0;
        }
        else {
          FUN_0c688864(iVar17,unaff_r4[1] << 2);
          param_1 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        piVar23 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c968dfa;
      }
    }
LAB_0c9694c6:
    cVar28 = SBORROW4((int)piVar18,0x40000000);
    cVar26 = (int)(piVar18 + -0x10000000) < 0;
    if ((int *)0x3fffffff < piVar18) goto LAB_0c96a406;
  }
  else {
    if ((int *)0x1 < piVar15) {
      param_3 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
      piVar15 = (int *)(1 << ((uint)param_3 & 0xff));
      if (piVar23 < piVar15) goto LAB_0c96959a;
      goto LAB_0c9694c6;
    }
    if (piVar15 <= piVar23) goto LAB_0c96982e;
    piVar18 = (int *)0x1;
  }
  *(int **)(unaff_r7 + 0x1c) = piVar18;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
  iVar17 = *unaff_r4;
  piVar23 = *(int **)(unaff_r7 + 0x1c);
  *unaff_r4 = (int)puVar16;
  if (iVar17 == 0) {
    unaff_r4[1] = (int)piVar23;
  }
  else {
    iVar3 = unaff_r4[1];
    *(int **)(unaff_r7 + 0x1c) = piVar23;
    FUN_0c688864(iVar17,iVar3 << 2);
    piVar23 = *(int **)(unaff_r7 + 0x1c);
    puVar16 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)piVar23;
  }
  param_3 = (int *)0x0;
  *puVar16 = 0;
  if (piVar23 == (int *)0x1) {
    piVar18 = (int *)unaff_r4[2];
    if (piVar18 == (int *)0x0) goto LAB_0c9692a6;
    piVar14 = (int *)piVar18[1];
    goto LAB_0c96a22c;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)piVar18 * 4 - iVar17 != 0);
  piVar18 = (int *)unaff_r4[2];
  if (piVar18 == (int *)0x0) goto LAB_0c9692a6;
  param_3 = (int *)((int)piVar23 + -1);
  piVar14 = (int *)piVar18[1];
  if (((uint)param_3 & (uint)piVar23) != 0) {
    if (piVar23 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23));
    }
    param_3 = (int *)*unaff_r4;
    param_3[(int)piVar14] = 0x2013db04;
    piVar15 = (int *)*piVar18;
joined_r0x0c96953a:
    if (piVar15 != (int *)0x0) {
      do {
        param_3 = (int *)piVar15[1];
        if (piVar23 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)piVar23 * ((uint)param_3 / (uint)piVar23));
        }
        if (param_3 != piVar14) {
          if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
          *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar18;
        }
        piVar20 = (int *)*piVar15;
        piVar18 = piVar15;
        piVar15 = piVar20;
        piVar14 = param_3;
        if (piVar20 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9692a6;
  }
LAB_0c96a22c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)param_3) * 4) = 0x2013db04;
  uVar21 = (uint)piVar14 & (uint)param_3;
  piVar23 = (int *)*piVar18;
  while (piVar14 = piVar23, piVar14 != (int *)0x0) {
    uVar25 = piVar14[1] & (uint)param_3;
    if (uVar25 != uVar21) {
      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar25 * 4) = piVar18;
      }
      else {
        *piVar18 = *piVar14;
        *piVar14 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
        **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar14;
        piVar14 = piVar18;
        uVar25 = uVar21;
      }
    }
    uVar21 = uVar25;
    piVar18 = piVar14;
    piVar23 = (int *)*piVar14;
  }
LAB_0c9692a6:
  unaff_r5 = (int *)unaff_r4[1];
LAB_0c9692a8:
  param_1 = *unaff_r4;
  if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
  }
  else if (unaff_r5 <= unaff_r6) {
    unaff_r9 = (uint)unaff_r6 / (uint)unaff_r5;
    goto code_r0x0c9692b8;
  }
  piVar23 = (int *)((int)unaff_r6 << 2);
LAB_0c968dfa:
  puVar16 = *(undefined4 **)(param_1 + (int)piVar23);
  if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
  param_3 = (int *)*puVar16;
  *unaff_r8 = (int)param_3;
  *puVar16 = unaff_r8;
  goto LAB_0c968e0e;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)unaff_r10[-7];
  piVar23 = unaff_r5;
  if (unaff_r5 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
code_r0x0c96926e:
  *piVar18 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar20] = piVar15;
  piVar15 = (int *)*piVar18;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar18 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar15;
  piVar15 = (int *)*piVar18;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar14 = (int *)*unaff_r4;
  uVar21 = (uint)piVar15 & (uint)piVar20;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar18 < (int *)((int)piVar20 + 1)) {
    piVar18 = (int *)((int)piVar20 + 1);
  }
  uVar21 = (int)piVar18 - 1U & (uint)piVar18;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar18 = (int *)FUN_0c14b6ec(piVar18);
    piVar15 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar18,0x40000000);
  cVar26 = (int)(piVar18 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar18) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
  iVar17 = *unaff_r4;
  *unaff_r4 = (int)puVar16;
  if (iVar17 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar17,unaff_r4[1] << 2);
    puVar16 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar18;
  *puVar16 = 0;
  if (piVar18 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar15 = (int *)piVar14[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar17 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (iVar17 != (int)piVar18 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar18 - 1;
  piVar15 = (int *)piVar14[1];
  if ((uVar21 & (uint)piVar18) != 0) {
    if (piVar18 <= piVar15) {
      piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
    piVar20 = (int *)*piVar14;
joined_r0x0c969960:
    if (piVar20 != (int *)0x0) {
      do {
        piVar9 = piVar20;
        piVar22 = (int *)piVar9[1];
        if (piVar18 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar18 * ((uint)piVar22 / (uint)piVar18));
        }
        if (piVar22 != piVar15) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar14;
        }
        piVar20 = (int *)*piVar9;
        piVar15 = piVar22;
        piVar14 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar21) * 4) = 0x2013db04;
  uVar25 = (uint)piVar15 & uVar21;
  piVar18 = (int *)*piVar14;
  while (piVar15 = piVar18, piVar15 != (int *)0x0) {
    uVar19 = piVar15[1] & uVar21;
    if (uVar19 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar15;
        piVar15 = piVar14;
        uVar19 = uVar25;
      }
    }
    uVar25 = uVar19;
    piVar14 = piVar15;
    piVar18 = (int *)*piVar15;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar14 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar9;
  piVar20 = (int *)*piVar14;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar18;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar17 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar17 != 0) {
        FUN_0c688864(iVar17,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar18;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar14 + 2);
  piVar18 = (int *)*piVar14;
  while( true ) {
    piVar15 = piVar18;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar14[4],piVar14[2] & 0xfffffffe);
      FUN_0c688864(piVar14,0x18);
    }
    else {
      FUN_0c688864(piVar14,0x18);
    }
    if (piVar15 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar15 + 2);
    piVar18 = (int *)*piVar15;
    piVar14 = piVar15;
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
      iVar17 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)unaff_r5,0x11);
      cVar26 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar18 = (int *)heapcheck();
        if (cVar26 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar15 = extraout_r1;
            piVar18 = piVar14;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
              piVar14 = (int *)*param_3;
              while (piVar20 = piVar14, piVar20 != (int *)0x0) {
                piVar9 = (int *)piVar20[1];
                if (piVar18 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar18 * ((uint)piVar9 / (uint)piVar18));
                }
                if (piVar9 != piVar15) {
                  if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar9 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar20;
                    *piVar20 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar20;
                    piVar9 = piVar15;
                    piVar20 = param_3;
                  }
                }
                piVar15 = piVar9;
                param_3 = piVar20;
                piVar14 = (int *)*piVar20;
              }
LAB_0c9699b0:
              piVar15 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar20 = (int *)((int)piVar15 + -1);
              piVar18 = (int *)unaff_r10[1];
              piVar14 = (int *)*unaff_r4;
              uVar21 = (uint)piVar15 & (uint)piVar20;
LAB_0c9699c4:
              if (uVar21 == 0) goto LAB_0c969c00;
              if (piVar15 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar15 * ((uint)piVar18 / (uint)piVar15));
              }
              puVar16 = (undefined4 *)piVar14[(int)piVar18];
              param_3 = piVar20;
joined_r0x0c9699dc:
              if (puVar16 == (undefined4 *)0x0) {
                *unaff_r10 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r10;
                *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013db04;
                if (*unaff_r10 != 0) {
                  piVar18 = *(int **)(*unaff_r10 + 4);
                  if (uVar21 == 0) {
                    piVar18 = (int *)((uint)piVar18 & (uint)param_3);
                  }
                  else if (piVar15 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar15 * ((uint)piVar18 / (uint)piVar15))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar18] = (int)unaff_r10;
                }
              }
              else {
                param_3 = (int *)*puVar16;
                *unaff_r10 = (int)param_3;
                *puVar16 = unaff_r10;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar9 = piVar23;
LAB_0c9688d6:
              unaff_r10 = unaff_r5;
              piVar23 = piVar9;
              if (unaff_r10 == (int *)0x0) goto LAB_0c968900;
              piVar23 = piVar9 + 7;
              if (piVar23 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar22 = unaff_r10 + 2;
              unaff_r10[2] = *piVar9;
              unaff_r10[3] = piVar9[1];
              unaff_r10[4] = piVar9[2];
              *(int **)(unaff_r7 + 0x1c) = piVar23;
              FUN_0c15daf8(unaff_r10 + 5,piVar9 + 3);
              piVar18 = (int *)*piVar22;
              *(char *)(unaff_r10 + 8) = (char)piVar9[6];
              unaff_r5 = (int *)*unaff_r10;
              unaff_r10[1] = (int)piVar18;
              piVar15 = (int *)unaff_r4[1];
              if (piVar15 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar18 < (int *)0x2) {
                  puVar16 = (undefined4 *)FUN_0c689664(8);
                  iVar17 = *unaff_r4;
                  *unaff_r4 = (int)puVar16;
                  if (iVar17 == 0) {
                    piVar18 = (int *)0x2;
                    *puVar16 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar18 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)0x1;
                }
                uVar21 = (int)piVar18 - 1U & (uint)piVar18;
                goto joined_r0x0c9698f4;
              }
              piVar20 = (int *)((int)piVar15 + -1);
              uVar21 = (uint)piVar15 & (uint)piVar20;
              if (uVar21 == 0) {
                piVar14 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar18 & (uint)piVar20);
                puVar16 = (undefined4 *)piVar14[(int)piVar24];
              }
              else {
                piVar24 = piVar18;
                if (piVar15 <= piVar18) {
                  piVar24 = (int *)((int)piVar18 - (int)piVar15 * ((uint)piVar18 / (uint)piVar15));
                }
                piVar14 = (int *)*unaff_r4;
                puVar16 = (undefined4 *)piVar14[(int)piVar24];
              }
              if ((puVar16 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar16, piVar13 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar15 * fVar29;
                param_3 = piVar20;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar9 = piVar23;
              if (uVar21 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                param_3 = (int *)piVar13[1];
                if (piVar18 != param_3) {
                  if (piVar15 <= param_3) {
                    piVar14 = (int *)((uint)param_3 / (uint)piVar15);
                    param_3 = (int *)((int)param_3 - (int)piVar15 * (int)piVar14);
                  }
                  if (piVar24 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar13[2];
                if ((int *)*piVar22 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar18 != (int *)piVar13[1]) {
                  param_3 = (int *)((uint)piVar20 & (uint)piVar13[1]);
                  if (piVar24 == param_3) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar22;
                piVar14 = (int *)0x0;
                if ((int *)piVar13[2] == param_3) goto LAB_0c9688d6;
                piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
              } while (piVar13 != (int *)0x0);
              piVar14 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar15 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar20 = (int *)((int)piVar15 * 2);
              if (piVar15 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar21 != 0) {
                piVar20 = (int *)((int)piVar20 + 1);
              }
              piVar18 = piVar20;
              if (piVar20 < piVar9) {
                piVar18 = piVar9;
              }
              if (piVar18 == (int *)0x1) {
                piVar18 = (int *)0x2;
              }
              else {
                if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar15 < piVar18) goto LAB_0c9698f8;
                if (piVar15 <= piVar18) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
                piVar14 = (int *)FUN_0c14b6ec(piVar14);
                if (piVar18 < piVar14) {
LAB_0c969e64:
                  piVar18 = piVar14;
                  if (piVar15 <= piVar14) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar18,0x40000000);
                  cVar26 = (int)(piVar18 + -0x10000000) < 0;
                  piVar14 = piVar18;
                  if (piVar18 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar18 != (int *)0x0) goto LAB_0c969e6a;
                iVar17 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar17 == 0) {
                  unaff_r4[1] = 0;
                  piVar14 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar17,unaff_r4[1] << 2);
                  piVar14 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar15 = (int *)0x0;
                piVar20 = (int *)0xffffffff;
                piVar18 = (int *)unaff_r10[1];
LAB_0c969c00:
                piVar18 = (int *)((uint)piVar18 & (uint)piVar20);
                puVar16 = (undefined4 *)piVar14[(int)piVar18];
                uVar21 = 0;
                param_3 = piVar20;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar14) {
                piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                if (piVar18 < piVar14) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar14 <= piVar18) goto LAB_0c969bd0;
              piVar18 = (int *)0x1;
LAB_0c969e72:
              puVar16 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
              iVar17 = *unaff_r4;
              *unaff_r4 = (int)puVar16;
              if (iVar17 == 0) {
                unaff_r4[1] = (int)piVar18;
              }
              else {
                FUN_0c688864(iVar17,unaff_r4[1] << 2);
                puVar16 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar18;
              }
              uVar21 = 0;
              *puVar16 = 0;
              if (piVar18 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar15 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar17 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar17) = 0;
                iVar17 = iVar17 + 4;
              } while ((int)piVar18 * 4 != iVar17);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar21 = (int)piVar18 - 1;
              piVar15 = (int *)param_3[1];
              if ((uVar21 & (uint)piVar18) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar21) * 4) = 0x2013db04;
                uVar25 = (uint)piVar15 & uVar21;
                piVar18 = (int *)*param_3;
                while (piVar14 = piVar18, piVar14 != (int *)0x0) {
                  uVar19 = piVar14[1] & uVar21;
                  if (uVar19 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar14;
                      *piVar14 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar14;
                      piVar14 = param_3;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  param_3 = piVar14;
                  piVar18 = (int *)*piVar14;
                }
                goto LAB_0c9699b0;
              }
              if (piVar18 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
              }
            } while( true );
          }
          piVar18 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar3 = *piVar18;
        *(int *)((int)register0x00000054 + 0x14) = piVar18[4];
        iVar17 = piVar18[3];
        piVar18[4] = 0x3f800000;
        *piVar18 = 0;
        uVar21 = piVar18[1];
        piVar23 = (int *)piVar18[2];
        piVar18[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar3;
        *(uint *)((int)register0x00000054 + 8) = uVar21;
        piVar18[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar23;
        piVar18[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar17;
        if (iVar17 != 0) {
          uVar25 = piVar23[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar25 = uVar25 & uVar21 - 1;
          }
          else if (uVar21 <= uVar25) {
            uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
          }
          *(undefined1 **)(iVar3 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar18[3] != 0) {
            uVar21 = piVar18[1];
            uVar25 = *(uint *)(piVar18[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar25 = uVar25 & uVar21 - 1;
            }
            else if (uVar21 <= uVar25) {
              uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
            }
            *(int **)(*piVar18 + uVar25 * 4) = piVar18 + 2;
          }
          piVar23 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
        piVar18 = (int *)*piVar23;
        if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar17 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar17;
    }
    func_0x0ca00680(iVar17,uVar2,(int)unaff_r5 + 1);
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


