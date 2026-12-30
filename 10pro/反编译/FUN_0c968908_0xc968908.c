// FUN_0c968908 @ 0xc968908  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968908(undefined4 param_1,undefined4 param_2,int *param_3)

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
  uint uVar17;
  int *unaff_r4;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r7;
  int *unaff_r9;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  char in_ZR;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968908:
  if (in_ZR == '\0') goto LAB_0c968d10;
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
  piVar24 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar21 = piRam2013daec;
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
  if (piVar21 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar14] = 0;
      piVar15 = piRam2013daf0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar21 != piVar14);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar15 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar18 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar15 + 2);
      FUN_0c15daf8(pbVar4,iVar18);
      piVar21 = (int *)(uint)*pbVar4;
      bVar27 = -1 < (int)piVar21 << 0x1f;
      if (bVar27) {
        piVar21 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar18 + 0xc);
      if (bVar27) {
        pbVar6 = (byte *)((int)piVar15 + 9);
      }
      else {
        piVar21 = (int *)piVar15[3];
        pbVar6 = (byte *)piVar15[4];
      }
      piVar23 = (int *)*piVar15;
      piVar14 = piVar21;
      if ((int *)0x3 < piVar21) {
        pbVar8 = pbVar6;
        piVar19 = piVar21;
        do {
          pbVar7 = pbVar8 + 4;
          piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4);
        piVar14 = (int *)((uint)piVar21 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar21 + -1) & 0xfffffffc) + 4;
        piVar21 = piVar19;
      }
      if (piVar14 == (int *)0x2) {
LAB_0c969a64:
        piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar21 = (int *)(((uint)*pbVar6 ^ (uint)piVar21) * 0x5bd1e995);
      }
      else {
        if (piVar14 == (int *)0x3) {
          piVar21 = (int *)((uint)piVar21 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar14 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar20 = ((uint)piVar21 ^ (uint)piVar21 >> 0xd) * 0x5bd1e995;
      piVar19 = (int *)(uVar20 ^ uVar20 >> 0xf);
      piVar15[1] = (int)piVar19;
      piVar21 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar31 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar19 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar19 = (int *)0x1;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r4 < piVar19) {
          unaff_r4 = piVar19;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar21) {
            unaff_r4 = (int *)0x2;
            param_3 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar21 = (int *)FUN_0c689664(8);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar14 = piRam2013dae8;
            piRam2013dae8 = piVar21;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar21;
          *piVar21 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar18 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
            piVar14 = piRam2013daf0;
            iVar18 = iVar18 + 4;
          } while (iVar18 != (int)unaff_r4 * 4);
          piVar21 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar20 = (int)unaff_r4 - 1;
            piVar19 = (int *)piRam2013daf0[1];
            if ((uVar20 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)unaff_r4 * ((uint)piVar19 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar19] = 0x2013daf0;
              piVar9 = (int *)*piVar14;
joined_r0x0c968bc0:
              piVar21 = piRam2013daec;
              if (piVar9 != (int *)0x0) {
                do {
                  piVar21 = (int *)piVar9[1];
                  if (unaff_r4 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 -
                                     (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
                  }
                  if (piVar21 != piVar19) {
                    if (piRam2013dae8[(int)piVar21] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar21] = (int)piVar14;
                  }
                  piVar22 = (int *)*piVar9;
                  piVar14 = piVar9;
                  piVar9 = piVar22;
                  piVar19 = piVar21;
                  piVar21 = piRam2013daec;
                  if (piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar14 = piRam2013daf0;
            piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
            uVar26 = (uint)piVar19 & uVar20;
            piVar21 = (int *)*piVar14;
            while (piVar19 = piVar21, piVar21 = piRam2013daec, piVar19 != (int *)0x0) {
              uVar17 = piVar19[1] & uVar20;
              if (uVar17 != uVar26) {
                if (piRam2013dae8[uVar17] == 0) {
                  piRam2013dae8[uVar17] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar19;
                  *piVar19 = *(int *)piRam2013dae8[uVar17];
                  *(int **)piRam2013dae8[uVar17] = piVar19;
                  piVar19 = piVar14;
                  uVar17 = uVar26;
                }
              }
              uVar26 = uVar17;
              piVar14 = piVar19;
              piVar21 = (int *)*piVar19;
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
            piVar21 = piRam2013daec;
          }
          if (piVar21 < unaff_r4) {
            cVar29 = SBORROW4((int)unaff_r4,0x40000000);
            cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar15;
            if (unaff_r4 < (int *)0x40000000) {
              piVar21 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar15 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar14 = piRam2013dae8;
              piRam2013dae8 = piVar21;
              if (bVar27) {
LAB_0c968b62:
                piVar21 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar15;
                FUN_0c688864(piVar14,(int)piVar21 << 2);
                piVar15 = *(int **)(unaff_r7 + 0x18);
              }
              uVar20 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar21 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar19 = (int *)piRam2013daf0[1];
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
        uVar20 = (int)piVar21 - 1;
        piVar19 = (int *)piVar15[1];
        uVar26 = (uint)piVar21 & uVar20;
        piVar9 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar20 = (int)piRam2013daec - 1;
      uVar26 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      piVar9 = piRam2013dae8;
      if (uVar26 == 0) {
        piVar22 = (int *)(uVar20 & (uint)piVar19);
      }
      else {
        piVar22 = piVar19;
        if (piVar21 <= piVar19) {
          piVar22 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar22] != (undefined4 *)0x0) &&
         (piVar14 = *(int **)piRam2013dae8[(int)piVar22], piVar14 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = piVar23;
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(int **)(unaff_r7 + 0xc) = piVar15;
        *(uint *)(unaff_r7 + 0x18) = uVar26;
        *(int **)(unaff_r7 + 4) = piVar9;
        do {
          piVar23 = (int *)piVar14[1];
          if (piVar19 != piVar23) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968ad0;
                piVar23 = (int *)piVar14[1];
              } while (piVar19 != piVar23);
            }
            else {
              do {
                if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                if ((piVar22 != piVar23) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar23 = (int *)piVar14[1];
              } while (piVar19 != piVar23);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar20 != *pbVar4 >> 1) goto LAB_0c968aca;
            iVar18 = (int)piVar15 + 9;
LAB_0c96989a:
            if (uVar20 != 0) {
              pcVar11 = (char *)(iVar18 + -1);
              piVar23 = piVar14 + 2;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar23 != *pcVar11) break;
                if ((int)piVar14 + (uVar20 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            piVar23 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar20 = piVar14[3];
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar15[3] == uVar20) {
              iVar18 = piVar15[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar3 = piVar14[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar20 == *pbVar4 >> 1) {
            iVar3 = piVar14[4];
            iVar18 = (int)piVar15 + 9;
FUN_0c968ac0:
            iVar18 = FUN_0c130b48(iVar3,iVar18);
            if (iVar18 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c968ad0:
        uVar20 = *(uint *)(unaff_r7 + 8);
        uVar26 = *(uint *)(unaff_r7 + 0x18);
        piVar9 = *(int **)(unaff_r7 + 4);
        piVar15 = *(int **)(unaff_r7 + 0xc);
        piVar23 = *(int **)(unaff_r7 + 0x10);
      }
      fVar31 = (float)(uRam2013daf4 + 1);
      fVar30 = (float)piVar21 * fRam2013daf8;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
        if (uVar26 == 0) goto LAB_0c969ae0;
        if (piVar21 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
        }
        piVar14 = (int *)piVar9[(int)piVar19];
        if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar15 = (int)piRam2013daf0;
        piRam2013daf0 = piVar15;
        piRam2013dae8[(int)piVar19] = 0x2013daf0;
        if (*piVar15 != 0) {
          piVar14 = *(int **)(*piVar15 + 4);
          if (uVar26 == 0) {
            piVar14 = (int *)((uint)piVar14 & uVar20);
          }
          else if (piVar21 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
          }
          piRam2013dae8[(int)piVar14] = (int)piVar15;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar21 * 2);
        if (piVar21 < (int *)0x3) goto LAB_0c969cca;
        fVar30 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
        param_3 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar21) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < param_3) {
          unaff_r4 = param_3;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
        piVar14 = unaff_r4;
        if (((int *)0x2 < piVar21) &&
           (param_3 = (int *)((int)piVar21 + -1), ((uint)param_3 & (uint)piVar21) == 0)) {
          if ((int *)0x1 < piVar19) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
            piVar19 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r4 < piVar19) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          param_3 = piVar19;
          if (piVar19 <= unaff_r4) goto LAB_0c969aac;
          piVar14 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar9 = (int *)FUN_0c689664((int)piVar14 * 4);
          piVar19 = piRam2013daec;
          piVar21 = piRam2013dae8;
          piVar15 = *(int **)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar9;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar15;
            FUN_0c688864(piVar21,(int)piVar19 << 2);
            piVar15 = *(int **)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = piVar14;
          *piRam2013dae8 = 0;
          if (piVar14 == (int *)0x1) {
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar19 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar14 = piRam2013daf0;
              piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
              uVar26 = (uint)piVar19 & uVar20;
              piVar21 = (int *)*piVar14;
              while (piVar19 = piVar21, piVar21 = piRam2013daec, piVar19 != (int *)0x0) {
                uVar17 = piVar19[1] & uVar20;
                if (uVar17 != uVar26) {
                  if (piRam2013dae8[uVar17] == 0) {
                    piRam2013dae8[uVar17] = (int)piVar14;
                  }
                  else {
                    *piVar14 = *piVar19;
                    *piVar19 = *(int *)piRam2013dae8[uVar17];
                    *(int **)piRam2013dae8[uVar17] = piVar19;
                    piVar19 = piVar14;
                    uVar17 = uVar26;
                  }
                }
                uVar26 = uVar17;
                piVar14 = piVar19;
                piVar21 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
              piVar9 = piRam2013daf0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar14 * 4 - iVar18 != 0);
            piVar21 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar20 = (int)piVar14 - 1;
              piVar19 = (int *)piRam2013daf0[1];
              if ((uVar20 & (uint)piVar14) == 0) goto LAB_0c96a31e;
              if (piVar14 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
              }
              piRam2013dae8[(int)piVar19] = 0x2013daf0;
              piVar22 = (int *)*piVar9;
              piVar21 = piRam2013daec;
              while (piVar25 = piVar22, piRam2013daec = piVar21, piVar25 != (int *)0x0) {
                piVar21 = (int *)piVar25[1];
                if (piVar14 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
                }
                if (piVar21 != piVar19) {
                  if (piRam2013dae8[(int)piVar21] == 0) {
                    piRam2013dae8[(int)piVar21] = (int)piVar9;
                  }
                  else {
                    *piVar9 = *piVar25;
                    *piVar25 = *(int *)piRam2013dae8[(int)piVar21];
                    *(int **)piRam2013dae8[(int)piVar21] = piVar25;
                    piVar25 = piVar9;
                    piVar21 = piVar19;
                  }
                }
                piVar19 = piVar21;
                piVar21 = piRam2013daec;
                piVar9 = piVar25;
                piVar22 = (int *)*piVar25;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        piVar19 = (int *)FUN_0c14b6ec(piVar19);
        piVar15 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar19) {
LAB_0c969d7e:
          bVar27 = piVar21 <= piVar19;
          piVar14 = piVar19;
          piVar21 = piRam2013daec;
          if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar29 = SBORROW4((int)piVar14,0x40000000);
          cVar28 = (int)(piVar14 + -0x10000000) < 0;
          if (piVar14 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar19 = piRam2013daec;
        piVar21 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar9 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar27) {
          *(int **)(unaff_r7 + 0x18) = piVar15;
          FUN_0c688864(piVar21,(int)piVar19 << 2);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          piVar9 = piRam2013dae8;
        }
        piVar21 = (int *)0x0;
        uVar20 = 0xffffffff;
        piVar19 = (int *)piVar15[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar19 = (int *)((uint)piVar19 & uVar20);
        piVar14 = (int *)piVar9[(int)piVar19];
        uVar26 = 0;
        if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar15 = *piVar14;
        *piVar14 = (int)piVar15;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar18 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar18;
      if (piVar23 == (int *)0x0) {
        if (iVar18 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar15 = piVar23;
      if (iVar18 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar23 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar6;
  piVar21 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar26 = *(uint *)(pbVar6 + 3);
  pbVar4 = *(byte **)(pbVar6 + 7);
  uVar20 = uVar26;
  if (uVar26 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar7 = pbVar4 + (uVar26 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar4;
  uVar17 = uVar26;
  do {
    pbVar10 = pbVar8 + 4;
    uVar17 = uVar17 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar10;
  } while (pbVar10 != pbVar7);
  uVar20 = uVar26 & 3;
  if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar20 == 3) {
    uVar17 = uVar17 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    unaff_r9 = piVar21;
    if (uVar20 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar17 = (*pbVar7 ^ uVar17) * 0x5bd1e995;
    unaff_r9 = piVar21;
LAB_0c968ebe:
    piVar15 = piRam2013daec;
    uVar20 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar17 = (int)piRam2013daec - 1;
      uVar20 = (uint)piRam2013daec & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      if (uVar20 == 0) {
        piVar21 = (int *)((uint)unaff_r4 & uVar17);
      }
      else {
        piVar21 = unaff_r4;
        if (piVar15 <= unaff_r4) {
          piVar21 = (int *)((int)unaff_r4 - (int)piVar15 * ((uint)unaff_r4 / (uint)piVar15));
        }
      }
      piVar14 = (int *)piRam2013dae8[(int)piVar21];
      *(int *)(unaff_r7 + 0x18) = (int)piVar21 << 2;
      unaff_r9 = piVar21;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar19 = (int *)piVar14[1];
          if (unaff_r4 != piVar19) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar21 != (int *)((uint)piVar19 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968f50;
                piVar19 = (int *)piVar14[1];
              } while (unaff_r4 != piVar19);
            }
            else {
              do {
                if (piVar15 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar15 * ((uint)piVar19 / (uint)piVar15));
                }
                if ((piVar21 != piVar19) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c968f50;
                piVar19 = (int *)piVar14[1];
              } while (unaff_r4 != piVar19);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar26) &&
               (iVar18 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x10),uVar26),
               iVar18 == 0)) {
LAB_0c969046:
              iVar18 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar26 == bVar1 >> 1) {
            if (uVar26 == 0) goto LAB_0c969046;
            pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar19 = piVar14 + 2;
            while( true ) {
              piVar19 = (int *)((int)piVar19 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar19 != *pcVar11) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c968f50:
        pbVar6 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar6;
    piVar19 = (int *)FUN_0c689664(0x18);
    piVar14 = piVar19 + 2;
    iVar18 = *(int *)(unaff_r7 + 0x14);
    if (piVar14 != (int *)0x0) {
      param_3 = (int *)((uint)*(byte *)(iVar18 + -1) << 0x1f);
      if ((int)param_3 < 0) {
        unaff_r9 = *(int **)(iVar18 + 3);
        uVar2 = *(undefined4 *)(iVar18 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar19 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)piVar19 + 9;
        }
        else {
          cVar29 = SCARRY4((int)unaff_r9,0x11);
          cVar28 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar18;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar18 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          piVar19[4] = iVar3;
          piVar19[2] = uVar20 | 1;
          piVar19[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar18;
        func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
        iVar18 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar18 + 3);
        iVar12 = *(int *)(iVar18 + 7);
        *piVar14 = *(int *)(iVar18 + -1);
        piVar19[3] = iVar3;
        piVar19[4] = iVar12;
      }
      *(undefined1 *)(piVar19 + 5) = *(undefined1 *)(iVar18 + 0xb);
    }
    fVar30 = fRam2013daf8;
    fVar32 = (float)(uRam2013daf4 + 1);
    fVar31 = (float)piVar15 * fRam2013daf8;
    piVar19[1] = (int)unaff_r4;
    *piVar19 = 0;
    piVar21 = unaff_r9;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar15 == (int *)0x0) {
        piVar9 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x18);
      piVar22 = piRam2013dae8;
LAB_0c968fb8:
      piVar14 = *(int **)((int)piVar22 + iVar3);
      if (piVar14 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar19 = *piVar14;
      *piVar14 = (int)piVar19;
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
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar14 < piVar9) {
        piVar14 = piVar9;
      }
      if (piVar14 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar14 = (int *)0x2;
          param_3 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar18;
        piVar15 = (int *)FUN_0c689664(8);
        iVar18 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar14 = (int *)0x2;
          piVar9 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          goto LAB_0c9690ac;
        }
        piVar14 = (int *)0x2;
        piRam2013dae8 = piVar15;
        *piVar15 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
          piVar15 = piRam2013daf0;
          iVar3 = iVar3 + 4;
        } while ((int)piVar14 * 4 - iVar3 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar20 = (int)piVar14 - 1;
          piVar9 = (int *)piRam2013daf0[1];
          if ((uVar20 & (uint)piVar14) != 0) {
            if (piVar14 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar14 * ((uint)piVar9 / (uint)piVar14));
            }
            piRam2013dae8[(int)piVar9] = 0x2013daf0;
            piVar22 = (int *)*piVar15;
joined_r0x0c96910c:
            if (piVar22 != (int *)0x0) {
              do {
                piVar25 = (int *)piVar22[1];
                if (piVar14 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar14 * ((uint)piVar25 / (uint)piVar14));
                }
                if (piVar25 != piVar9) {
                  if (piRam2013dae8[(int)piVar25] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar25] = (int)piVar15;
                }
                piVar13 = (int *)*piVar22;
                piVar15 = piVar22;
                piVar22 = piVar13;
                piVar9 = piVar25;
                if (piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar9 & uVar20] = 0x2013daf0;
          uVar26 = (uint)piVar9 & uVar20;
          piVar15 = (int *)*piVar14;
          while (piVar9 = piVar15, piVar9 != (int *)0x0) {
            uVar17 = piVar9[1] & uVar20;
            if (uVar17 != uVar26) {
              if (piRam2013dae8[uVar17] == 0) {
                piRam2013dae8[uVar17] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar9;
                *piVar9 = *(int *)piRam2013dae8[uVar17];
                *(int **)piRam2013dae8[uVar17] = piVar9;
                piVar9 = piVar14;
                uVar17 = uVar26;
              }
            }
            uVar26 = uVar17;
            piVar14 = piVar9;
            piVar15 = (int *)*piVar9;
          }
        }
      }
      else {
        param_3 = (int *)((int)piVar14 + -1);
        if (((uint)param_3 & (uint)piVar14) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar18;
          piVar14 = (int *)FUN_0c14b6ec(piVar14);
          iVar18 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar14) {
          cVar29 = SBORROW4((int)piVar14,0x40000000);
          cVar28 = (int)(piVar14 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar18;
          if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          piVar15 = (int *)FUN_0c689664((int)piVar14 << 2);
          iVar18 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar9 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          if (bVar27) {
LAB_0c9690ac:
            piVar15 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar18;
            FUN_0c688864(piVar9,(int)piVar15 << 2);
            iVar18 = *(int *)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = piVar14;
          *piRam2013dae8 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar9 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar15 = piRam2013daec;
          if (piVar14 < piRam2013daec) {
            fVar30 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013daec < (int *)0x3) ||
               (param_3 = (int *)((int)piRam2013daec + -1),
               ((uint)param_3 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              piVar21 = (int *)FUN_0c14b6ec();
              iVar18 = *(int *)(unaff_r7 + 0x18);
              if (piVar14 < piVar21) {
LAB_0c96946e:
                unaff_r9 = piVar21;
                if (piVar15 <= piVar21) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar9 = piRam2013daec;
                piVar15 = piRam2013dae8;
                unaff_r9 = piVar14;
                if (piVar14 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar22 = piRam2013dae8;
                  piRam2013dae8 = piVar14;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar18;
                    FUN_0c688864(piVar15,(int)piVar9 << 2);
                    iVar18 = *(int *)(unaff_r7 + 0x18);
                    piVar22 = piRam2013dae8;
                  }
                  iVar3 = (int)unaff_r4 << 2;
                  piVar15 = (int *)0x0;
                  piRam2013daec = piVar14;
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar29 = SBORROW4((int)unaff_r9,0x40000000);
              cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar9) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar21 = (int *)(1 << ((uint)param_3 & 0xff));
                unaff_r9 = piVar14;
                if (piVar14 < piVar21) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar9 <= piVar14) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar18;
            piVar15 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar14 = piRam2013daec;
            piVar21 = piRam2013dae8;
            iVar18 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar15;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              FUN_0c688864(piVar21,(int)piVar14 << 2);
              iVar18 = *(int *)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar21 = unaff_r9;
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
                uVar20 = (int)unaff_r9 - 1;
                piVar14 = (int *)piRam2013daf0[1];
                if ((uVar20 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                  }
                  piRam2013dae8[(int)piVar14] = 0x2013daf0;
                  piVar9 = (int *)*piVar15;
joined_r0x0c96940e:
                  if (piVar9 != (int *)0x0) {
                    do {
                      piVar22 = (int *)piVar9[1];
                      if (unaff_r9 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                      }
                      if (piVar22 != piVar14) {
                        if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar22] = (int)piVar15;
                      }
                      piVar25 = (int *)*piVar9;
                      piVar15 = piVar9;
                      piVar9 = piVar25;
                      piVar14 = piVar22;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar15 = piRam2013daf0;
                piRam2013dae8[(uint)piVar14 & uVar20] = 0x2013daf0;
                uVar26 = (uint)piVar14 & uVar20;
                piVar14 = (int *)*piVar15;
                while (piVar9 = piVar14, piVar9 != (int *)0x0) {
                  uVar17 = piVar9[1] & uVar20;
                  if (uVar17 != uVar26) {
                    if (piRam2013dae8[uVar17] == 0) {
                      piRam2013dae8[uVar17] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar9;
                      *piVar9 = *(int *)piRam2013dae8[uVar17];
                      *(int **)piRam2013dae8[uVar17] = piVar9;
                      piVar9 = piVar15;
                      uVar17 = uVar26;
                    }
                  }
                  uVar26 = uVar17;
                  piVar15 = piVar9;
                  piVar14 = (int *)*piVar9;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar15 = piRam2013daec;
      piVar22 = piRam2013dae8;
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
      piVar14 = (int *)piVar22[iVar3];
      if (piVar14 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar19 = (int)piRam2013daf0;
      piRam2013daf0 = piVar19;
      *(undefined4 *)((int)piVar22 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar19 != 0) {
        piVar14 = *(int **)(*piVar19 + 4);
        if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)piVar15 - 1U);
        }
        else if (piVar15 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
        }
        piRam2013dae8[(int)piVar14] = (int)piVar19;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar6 = (byte *)(iVar18 + 0x10);
    unaff_r9 = piVar21;
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar6;
    if ((int)((uint)*(byte *)(iVar18 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar26 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar4;
    uVar20 = uVar26;
    if (3 < uVar26) goto LAB_0c968e76;
LAB_0c969006:
    uVar17 = uVar20;
    pbVar7 = pbVar4;
    uVar26 = uVar20;
    if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar17 = uVar17 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar14 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar21];
  *(int **)piRam2013dae8[(int)piVar21] = piVar9;
  piVar9 = (int *)*piVar14;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar15 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar9;
  piVar9 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar15 = *piVar22;
  *piVar22 = *(int *)piRam2013dae8[(int)piVar25];
  *(int **)piRam2013dae8[(int)piVar25] = piVar22;
  piVar22 = (int *)*piVar15;
  goto joined_r0x0c96910c;
  while( true ) {
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar21;
    if (piVar21 == (int *)0x0) break;
LAB_0c9688e4:
    piVar21 = (int *)*piVar24;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) {
      FUN_0c688864(piVar24,0x24);
      piVar24 = piVar21;
      if (piVar21 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  param_3 = (int *)(unaff_r7 + 0x138);
  if (*(int **)(unaff_r7 + 0x1c) != param_3) {
LAB_0c968d10:
    piVar14 = (int *)unaff_r4[1];
    piVar24 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar21 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar14;
    if (piVar14 != (int *)0x0) {
      uVar20 = (int)piVar14 - 1;
      param_3 = (int *)((uint)piVar14 & uVar20);
      if (param_3 == (int *)0x0) {
        piVar15 = (int *)((uint)piVar21 & uVar20);
      }
      else {
        piVar15 = piVar21;
        if (piVar14 <= piVar21) {
          piVar15 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
        }
      }
      unaff_r9 = (int *)((int)piVar15 << 2);
      piVar23 = *(int **)(*unaff_r4 + (int)piVar15 * 4);
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar23[1]) {
              param_3 = (int *)piVar23[2];
              if (piVar21 == param_3) goto joined_r0x0c968e44;
            }
            else {
              param_3 = (int *)((uint)piVar23[1] & uVar20);
              if (piVar15 != param_3) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar23[1];
            if (piVar21 == param_3) {
              param_3 = (int *)piVar23[2];
              if (piVar21 == param_3) goto joined_r0x0c968e44;
            }
            else {
              if (piVar14 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar14 * ((uint)param_3 / (uint)piVar14));
              }
              if (piVar15 != param_3) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
    }
    piVar15 = (int *)FUN_0c689664(0x24);
    piVar19 = piVar15 + 2;
    piVar23 = piVar24;
    if (piVar19 != (int *)0x0) {
      iVar18 = piVar24[-6];
      piVar15[2] = piVar24[-7];
      iVar3 = piVar24[-5];
      piVar15[3] = iVar18;
      piVar15[4] = iVar3;
      if ((int)((uint)*(byte *)(piVar24 + -4) << 0x1f) < 0) {
        param_3 = (int *)piVar24[-3];
        *(int *)(unaff_r7 + 0x1c) = piVar24[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar15 + 5) = (char)((int)param_3 << 1);
          iVar18 = (int)piVar15 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)param_3,0x11);
          cVar28 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar19;
          if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = param_3;
          *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar18 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar20 = *(uint *)(unaff_r7 + 0x18);
          piVar19 = *(int **)(unaff_r7 + 0x10);
          param_3 = *(int **)(unaff_r7 + 0x14);
          piVar19[4] = (int)param_3;
          piVar19[5] = iVar18;
          piVar19[3] = uVar20 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar19;
        func_0x0ca00680(iVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
        piVar19 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar18 = piVar24[-3];
        iVar3 = piVar24[-2];
        piVar15[5] = piVar24[-4];
        piVar15[6] = iVar18;
        piVar15[7] = iVar3;
      }
      param_3 = (int *)(uint)*(byte *)(piVar24 + -1);
      *(byte *)(piVar19 + 6) = *(byte *)(piVar24 + -1);
    }
    fVar30 = (float)unaff_r4[4];
    fVar32 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar14 * fVar30;
    piVar15[1] = (int)piVar21;
    *piVar15 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (piVar14 == (int *)0x0) {
        piVar19 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar18 = *unaff_r4;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)(iVar18 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      param_3 = (int *)*puVar16;
      *piVar15 = (int)param_3;
      *puVar16 = piVar15;
    }
    else {
      piVar19 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
      else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
LAB_0c9691c4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < piVar19) {
        unaff_r9 = piVar19;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar14 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar14) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar18 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar18 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar18 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while (iVar18 != (int)unaff_r9 * 4);
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          param_3 = (int *)((int)unaff_r9 + -1);
          piVar23 = (int *)piVar14[1];
          if (((uint)param_3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
            }
            param_3 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
            piVar19 = (int *)*piVar14;
joined_r0x0c96925e:
            if (piVar19 != (int *)0x0) {
              do {
                piVar9 = (int *)piVar19[1];
                if (unaff_r9 <= piVar9) {
                  param_3 = (int *)((uint)piVar9 / (uint)unaff_r9);
                  piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * (int)param_3);
                }
                if (piVar9 != piVar23) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar9] != 0) goto code_r0x0c96926e;
                  param_3[(int)piVar9] = (int)piVar14;
                }
                piVar22 = (int *)*piVar19;
                piVar23 = piVar9;
                piVar14 = piVar19;
                piVar19 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013db04;
          uVar20 = (uint)piVar23 & (uint)param_3;
          piVar23 = (int *)*piVar14;
          while (piVar19 = piVar23, piVar19 != (int *)0x0) {
            uVar26 = piVar19[1] & (uint)param_3;
            if (uVar26 != uVar20) {
              if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar26 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar19;
                *piVar19 = **(int **)(*unaff_r4 + uVar26 * 4);
                **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar19;
                uVar26 = uVar20;
                piVar19 = piVar14;
              }
            }
            uVar20 = uVar26;
            piVar14 = piVar19;
            piVar23 = (int *)*piVar19;
          }
        }
LAB_0c9692a6:
        piVar14 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar14 = (int *)unaff_r4[1];
        if (piVar14 < unaff_r9) {
          cVar29 = SBORROW4((int)unaff_r9,0x40000000);
          cVar28 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar18 = *unaff_r4;
            *unaff_r4 = (int)puVar16;
            if (iVar18 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar18,unaff_r4[1] << 2);
              puVar16 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar14 = (int *)unaff_r4[2];
            if (piVar14 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar23 = (int *)piVar14[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar14) {
          fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar19 = unaff_r9;
          if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
            piVar9 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar9) {
LAB_0c96959a:
              piVar19 = piVar9;
              if (piVar14 <= piVar9) goto LAB_0c9692a6;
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
                piVar14 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar21 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar19,0x40000000);
            cVar28 = (int)(piVar19 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar9) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
              piVar9 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar9) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar9 <= unaff_r9) goto LAB_0c96982e;
            piVar19 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar19;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar19 * 4);
          iVar18 = *unaff_r4;
          piVar14 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar16;
          if (iVar18 == 0) {
            unaff_r4[1] = (int)piVar14;
          }
          else {
            iVar3 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar14;
            FUN_0c688864(iVar18,iVar3 << 2);
            piVar14 = *(int **)(unaff_r7 + 0x1c);
            puVar16 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar14;
          }
          param_3 = (int *)0x0;
          *puVar16 = 0;
          if (piVar14 == (int *)0x1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar19 = (int *)piVar23[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar18) = 0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar19 * 4 - iVar18 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              param_3 = (int *)((int)piVar14 + -1);
              piVar19 = (int *)piVar23[1];
              if (((uint)param_3 & (uint)piVar14) != 0) {
                if (piVar14 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar19] = 0x2013db04;
                piVar9 = (int *)*piVar23;
joined_r0x0c96953a:
                if (piVar9 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar9[1];
                    if (piVar14 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar14 * ((uint)param_3 / (uint)piVar14));
                    }
                    if (param_3 != piVar19) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar23;
                    }
                    piVar22 = (int *)*piVar9;
                    piVar23 = piVar9;
                    piVar9 = piVar22;
                    piVar19 = param_3;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)param_3) * 4) = 0x2013db04;
              uVar20 = (uint)piVar19 & (uint)param_3;
              piVar14 = (int *)*piVar23;
              while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                uVar26 = piVar19[1] & (uint)param_3;
                if (uVar26 != uVar20) {
                  if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar26 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar19;
                    *piVar19 = **(undefined4 **)(*unaff_r4 + uVar26 * 4);
                    **(int **)(*unaff_r4 + uVar26 * 4) = (int)piVar19;
                    piVar19 = piVar23;
                    uVar26 = uVar20;
                  }
                }
                uVar20 = uVar26;
                piVar23 = piVar19;
                piVar14 = (int *)*piVar19;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar18 = *unaff_r4;
      if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar14 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar21 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar21 < piVar14) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14)) * 4);
      puVar16 = *(undefined4 **)(iVar18 + (int)unaff_r9);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar3 = unaff_r4[2];
      unaff_r4[2] = (int)piVar15;
      *piVar15 = iVar3;
      *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013db04;
      if (*piVar15 != 0) {
        piVar21 = *(int **)(*piVar15 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar21 = (int *)((uint)piVar21 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar21) {
          piVar21 = (int *)((int)piVar21 - (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar21] = (int)piVar15;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (piVar24 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
LAB_0c968900:
  param_3 = (int *)(unaff_r7 + 0x138);
  in_ZR = *(int **)(unaff_r7 + 0x1c) == param_3;
  goto code_r0x0c968908;
joined_r0x0c968e44:
  if (piVar24 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  piVar24 = piVar24 + 7;
  piVar14 = (int *)unaff_r4[1];
  piVar21 = (int *)piVar24[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar14 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar9] = piVar19;
  piVar19 = (int *)*piVar14;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar23 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar9;
  piVar9 = (int *)*piVar23;
  goto joined_r0x0c96953a;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar20 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar23 = (int *)*unaff_r4;
  uVar20 = (uint)piVar15 & (uint)piVar19;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
  piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (piVar21 < (int *)((int)piVar19 + 1)) {
    piVar21 = (int *)((int)piVar19 + 1);
  }
  uVar20 = (int)piVar21 - 1U & (uint)piVar21;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar21 = (int *)FUN_0c14b6ec(piVar21);
    piVar15 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar21,0x40000000);
  cVar28 = (int)(piVar21 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
  iVar18 = *unaff_r4;
  *unaff_r4 = (int)puVar16;
  if (iVar18 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar18,unaff_r4[1] << 2);
    puVar16 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar21;
  *puVar16 = 0;
  if (piVar21 == (int *)0x1) {
    piVar15 = (int *)unaff_r4[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar23 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar18 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)piVar21 * 4);
  piVar15 = (int *)unaff_r4[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar21 - 1;
  piVar23 = (int *)piVar15[1];
  if ((uVar20 & (uint)piVar21) != 0) {
    if (piVar21 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
    piVar19 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar19 != (int *)0x0) {
      do {
        piVar9 = piVar19;
        piVar22 = (int *)piVar9[1];
        if (piVar21 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
        }
        if (piVar22 != piVar23) {
          if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar15;
        }
        piVar19 = (int *)*piVar9;
        piVar23 = piVar22;
        piVar15 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar20) * 4) = 0x2013db04;
  uVar26 = (uint)piVar23 & uVar20;
  piVar21 = (int *)*piVar15;
  while (piVar23 = piVar21, piVar23 != (int *)0x0) {
    uVar17 = piVar23[1] & uVar20;
    if (uVar17 != uVar26) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar23;
        piVar23 = piVar15;
        uVar17 = uVar26;
      }
    }
    uVar26 = uVar17;
    piVar15 = piVar23;
    piVar21 = (int *)*piVar23;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar22 * 4) = piVar9;
  piVar19 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar21;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c96a4b8:
      iVar18 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar24;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar21;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar23 + 2);
  piVar21 = (int *)*piVar23;
  while( true ) {
    piVar14 = piVar21;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar21 = (int *)*piVar14;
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
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar14;
  uRam2013dae4 = uVar2;
  if ((int)param_3 < 0) {
    if (piVar14 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar14 << 1);
      iVar18 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar14,0x11);
      cVar28 = (int)piVar14 + 0x11 < 0;
      if ((int *)0xffffffef < piVar14) {
LAB_0c96a406:
        piVar21 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar15 = extraout_r1;
            piVar21 = piVar23;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013db04;
              piVar23 = (int *)*param_3;
              while (piVar19 = piVar23, piVar19 != (int *)0x0) {
                piVar9 = (int *)piVar19[1];
                if (piVar21 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar21 * ((uint)piVar9 / (uint)piVar21));
                }
                if (piVar9 != piVar15) {
                  if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar9 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar19;
                    piVar9 = piVar15;
                    piVar19 = param_3;
                  }
                }
                piVar15 = piVar9;
                param_3 = piVar19;
                piVar23 = (int *)*piVar19;
              }
LAB_0c9699b0:
              piVar15 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar19 = (int *)((int)piVar15 + -1);
              piVar21 = (int *)piVar24[1];
              piVar23 = (int *)*unaff_r4;
              uVar20 = (uint)piVar15 & (uint)piVar19;
LAB_0c9699c4:
              if (uVar20 == 0) goto LAB_0c969c00;
              if (piVar15 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)piVar15 * ((uint)piVar21 / (uint)piVar15));
              }
              puVar16 = (undefined4 *)piVar23[(int)piVar21];
              param_3 = piVar19;
joined_r0x0c9699dc:
              if (puVar16 == (undefined4 *)0x0) {
                *piVar24 = unaff_r4[2];
                unaff_r4[2] = (int)piVar24;
                *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
                if (*piVar24 != 0) {
                  piVar21 = *(int **)(*piVar24 + 4);
                  if (uVar20 == 0) {
                    piVar21 = (int *)((uint)piVar21 & (uint)param_3);
                  }
                  else if (piVar15 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar15 * ((uint)piVar21 / (uint)piVar15))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar21] = (int)piVar24;
                }
              }
              else {
                param_3 = (int *)*puVar16;
                *piVar24 = (int)param_3;
                *puVar16 = piVar24;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar9 = unaff_r9;
LAB_0c9688d6:
              piVar24 = piVar14;
              unaff_r9 = piVar9;
              if (piVar24 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar9 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar22 = piVar24 + 2;
              piVar24[2] = *piVar9;
              piVar24[3] = piVar9[1];
              piVar24[4] = piVar9[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(piVar24 + 5,piVar9 + 3);
              piVar21 = (int *)*piVar22;
              *(char *)(piVar24 + 8) = (char)piVar9[6];
              piVar14 = (int *)*piVar24;
              piVar24[1] = (int)piVar21;
              piVar15 = (int *)unaff_r4[1];
              if (piVar15 == (int *)0x0) {
                fVar30 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar21 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar21 < (int *)0x2) {
                  puVar16 = (undefined4 *)FUN_0c689664(8);
                  iVar18 = *unaff_r4;
                  *unaff_r4 = (int)puVar16;
                  if (iVar18 == 0) {
                    piVar21 = (int *)0x2;
                    *puVar16 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar21 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar21 == (int *)0x0) {
                  piVar21 = (int *)0x1;
                }
                uVar20 = (int)piVar21 - 1U & (uint)piVar21;
                goto joined_r0x0c9698f4;
              }
              piVar19 = (int *)((int)piVar15 + -1);
              uVar20 = (uint)piVar15 & (uint)piVar19;
              if (uVar20 == 0) {
                piVar23 = (int *)*unaff_r4;
                piVar25 = (int *)((uint)piVar21 & (uint)piVar19);
                puVar16 = (undefined4 *)piVar23[(int)piVar25];
              }
              else {
                piVar25 = piVar21;
                if (piVar15 <= piVar21) {
                  piVar25 = (int *)((int)piVar21 - (int)piVar15 * ((uint)piVar21 / (uint)piVar15));
                }
                piVar23 = (int *)*unaff_r4;
                puVar16 = (undefined4 *)piVar23[(int)piVar25];
              }
              if ((puVar16 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar16, piVar13 == (int *)0x0)) {
                fVar30 = (float)unaff_r4[4];
                fVar32 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar15 * fVar30;
                param_3 = piVar19;
                if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar9 = unaff_r9;
              if (uVar20 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                param_3 = (int *)piVar13[1];
                if (piVar21 != param_3) {
                  if (piVar15 <= param_3) {
                    piVar23 = (int *)((uint)param_3 / (uint)piVar15);
                    param_3 = (int *)((int)param_3 - (int)piVar15 * (int)piVar23);
                  }
                  if (piVar25 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar13[2];
                if ((int *)*piVar22 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar21 != (int *)piVar13[1]) {
                  param_3 = (int *)((uint)piVar19 & (uint)piVar13[1]);
                  if (piVar25 == param_3) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar22;
                piVar23 = (int *)0x0;
                if ((int *)piVar13[2] == param_3) goto LAB_0c9688d6;
                piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
              } while (piVar13 != (int *)0x0);
              piVar23 = (int *)0x0;
LAB_0c969b2c:
              fVar30 = (float)unaff_r4[4];
              fVar32 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar15 * fVar30;
              if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar19 = (int *)((int)piVar15 * 2);
              if (piVar15 < (int *)0x3) goto LAB_0c969d10;
              fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (uVar20 != 0) {
                piVar19 = (int *)((int)piVar19 + 1);
              }
              piVar21 = piVar19;
              if (piVar19 < piVar9) {
                piVar21 = piVar9;
              }
              if (piVar21 == (int *)0x1) {
                piVar21 = (int *)0x2;
              }
              else {
                if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar15 < piVar21) goto LAB_0c9698f8;
                if (piVar15 <= piVar21) goto LAB_0c9699b4;
              }
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                if (piVar21 < piVar23) {
LAB_0c969e64:
                  piVar21 = piVar23;
                  if (piVar15 <= piVar23) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)piVar21,0x40000000);
                  cVar28 = (int)(piVar21 + -0x10000000) < 0;
                  piVar23 = piVar21;
                  if (piVar21 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar21 != (int *)0x0) goto LAB_0c969e6a;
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
                piVar15 = (int *)0x0;
                piVar19 = (int *)0xffffffff;
                piVar21 = (int *)piVar24[1];
LAB_0c969c00:
                piVar21 = (int *)((uint)piVar21 & (uint)piVar19);
                puVar16 = (undefined4 *)piVar23[(int)piVar21];
                uVar20 = 0;
                param_3 = piVar19;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
                if (piVar21 < piVar23) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar23 <= piVar21) goto LAB_0c969bd0;
              piVar21 = (int *)0x1;
LAB_0c969e72:
              puVar16 = (undefined4 *)FUN_0c689664((int)piVar21 * 4);
              iVar18 = *unaff_r4;
              *unaff_r4 = (int)puVar16;
              if (iVar18 == 0) {
                unaff_r4[1] = (int)piVar21;
              }
              else {
                FUN_0c688864(iVar18,unaff_r4[1] << 2);
                puVar16 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar21;
              }
              uVar20 = 0;
              *puVar16 = 0;
              if (piVar21 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar15 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar18 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar18) = 0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar21 * 4 != iVar18);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar20 = (int)piVar21 - 1;
              piVar15 = (int *)param_3[1];
              if ((uVar20 & (uint)piVar21) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar20) * 4) = 0x2013db04;
                uVar26 = (uint)piVar15 & uVar20;
                piVar21 = (int *)*param_3;
                while (piVar15 = piVar21, piVar15 != (int *)0x0) {
                  uVar17 = piVar15[1] & uVar20;
                  if (uVar17 != uVar26) {
                    if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar15;
                      *piVar15 = **(int **)(*unaff_r4 + uVar17 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar15;
                      piVar15 = param_3;
                      uVar17 = uVar26;
                    }
                  }
                  uVar26 = uVar17;
                  param_3 = piVar15;
                  piVar21 = (int *)*piVar15;
                }
                goto LAB_0c9699b0;
              }
              if (piVar21 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar21 * ((uint)piVar15 / (uint)piVar21));
              }
            } while( true );
          }
          piVar21 = (int *)0x13;
          piStack_c = piVar14;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar3 = *piVar21;
        *(int *)((int)register0x00000054 + 0x14) = piVar21[4];
        iVar18 = piVar21[3];
        piVar21[4] = 0x3f800000;
        *piVar21 = 0;
        uVar20 = piVar21[1];
        piVar24 = (int *)piVar21[2];
        piVar21[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar3;
        *(uint *)((int)register0x00000054 + 8) = uVar20;
        piVar21[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar24;
        piVar21[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar18;
        if (iVar18 != 0) {
          uVar26 = piVar24[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar26 = uVar26 & uVar20 - 1;
          }
          else if (uVar20 <= uVar26) {
            uVar26 = uVar26 - uVar20 * (uVar26 / uVar20);
          }
          *(undefined1 **)(iVar3 + uVar26 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar21[3] != 0) {
            uVar20 = piVar21[1];
            uVar26 = *(uint *)(piVar21[2] + 4);
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar26 = uVar26 & uVar20 - 1;
            }
            else if (uVar20 <= uVar26) {
              uVar26 = uVar26 - uVar20 * (uVar26 / uVar20);
            }
            *(int **)(*piVar21 + uVar26 * 4) = piVar21 + 2;
          }
          piVar24 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar24 == (int *)0x0) goto LAB_0c96a4b8;
        piVar21 = (int *)*piVar24;
        if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar18 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar14;
      *(int *)(unaff_r7 + 0xb4) = iVar18;
    }
    func_0x0ca00680(iVar18,uVar2,(int)piVar14 + 1);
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


