// FUN_0c968920 @ 0xc968920  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968920(void)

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
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int unaff_r7;
  int *unaff_r9;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  uint uVar28;
  bool bVar29;
  char cVar30;
  char cVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
code_r0x0c968920:
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
  bVar1 = *(byte *)(unaff_r7 + 0xd4);
joined_r0x0c968930:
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
  piVar26 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar22 = piRam2013daec;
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
  if (piVar22 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar14] = 0;
      piVar15 = piRam2013daf0;
      piVar14 = (int *)((int)piVar14 + 1);
    } while (piVar22 != piVar14);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar15 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar18 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar15 + 2);
      FUN_0c15daf8(pbVar4,iVar18);
      piVar22 = (int *)(uint)*pbVar4;
      bVar29 = -1 < (int)piVar22 << 0x1f;
      if (bVar29) {
        piVar22 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar15 + 5) = *(undefined1 *)(iVar18 + 0xc);
      if (bVar29) {
        pbVar6 = (byte *)((int)piVar15 + 9);
      }
      else {
        piVar22 = (int *)piVar15[3];
        pbVar6 = (byte *)piVar15[4];
      }
      piVar25 = (int *)*piVar15;
      piVar14 = piVar22;
      if ((int *)0x3 < piVar22) {
        pbVar8 = pbVar6;
        piVar19 = piVar22;
        do {
          pbVar7 = pbVar8 + 4;
          piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                           (*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
        piVar14 = (int *)((uint)piVar22 & 3);
        pbVar6 = pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
        piVar22 = piVar19;
      }
      if (piVar14 == (int *)0x2) {
LAB_0c969a64:
        piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
        piVar22 = (int *)(((uint)*pbVar6 ^ (uint)piVar22) * 0x5bd1e995);
      }
      else {
        if (piVar14 == (int *)0x3) {
          piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar14 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar20 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
      piVar19 = (int *)(uVar20 ^ uVar20 >> 0xf);
      piVar15[1] = (int)piVar19;
      piVar22 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar20 = (int)piRam2013daec - 1;
        uVar28 = (uint)piRam2013daec & uVar20;
        *(uint *)(unaff_r7 + 0x14) = uVar20;
        piVar21 = piRam2013dae8;
        if (uVar28 == 0) {
          piVar23 = (int *)(uVar20 & (uint)piVar19);
        }
        else {
          piVar23 = piVar19;
          if (piVar22 <= piVar19) {
            piVar23 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
          }
        }
        piVar9 = piRam2013dae8;
        if (((undefined4 *)piRam2013dae8[(int)piVar23] != (undefined4 *)0x0) &&
           (piVar14 = *(int **)piRam2013dae8[(int)piVar23], piVar14 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = piVar25;
          *(uint *)(unaff_r7 + 8) = uVar20;
          *(int **)(unaff_r7 + 0xc) = piVar15;
          *(uint *)(unaff_r7 + 0x18) = uVar28;
          *(int **)(unaff_r7 + 4) = piVar21;
          do {
            piVar25 = (int *)piVar14[1];
            if (piVar19 != piVar25) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar23 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar25 = (int *)piVar14[1];
                } while (piVar19 != piVar25);
              }
              else {
                do {
                  if (piVar22 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22))
                    ;
                  }
                  if ((piVar23 != piVar25) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar25 = (int *)piVar14[1];
                } while (piVar19 != piVar25);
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
                piVar25 = piVar14 + 2;
                while( true ) {
                  piVar25 = (int *)((int)piVar25 + 1);
                  pcVar11 = pcVar11 + 1;
                  if (*(char *)piVar25 != *pcVar11) break;
                  if ((int)piVar14 + (uVar20 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              piVar25 = *(int **)(unaff_r7 + 0x10);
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
          uVar28 = *(uint *)(unaff_r7 + 0x18);
          piVar9 = *(int **)(unaff_r7 + 4);
          piVar15 = *(int **)(unaff_r7 + 0xc);
          piVar25 = *(int **)(unaff_r7 + 0x10);
        }
        fVar33 = (float)(uRam2013daf4 + 1);
        fVar32 = (float)piVar22 * fRam2013daf8;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
LAB_0c968c36:
          if (uVar28 == 0) goto LAB_0c969ae0;
          if (piVar22 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
          }
          piVar14 = (int *)piVar9[(int)piVar19];
          if (piVar14 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar15 = (int)piRam2013daf0;
          piRam2013daf0 = piVar15;
          piRam2013dae8[(int)piVar19] = 0x2013daf0;
          if (*piVar15 != 0) {
            piVar14 = *(int **)(*piVar15 + 4);
            if (uVar28 == 0) {
              piVar14 = (int *)((uint)piVar14 & uVar20);
            }
            else if (piVar22 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
            }
            piRam2013dae8[(int)piVar14] = (int)piVar15;
          }
        }
        else {
          piVar21 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) goto LAB_0c969cca;
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013daf8,0x20,1,0);
          piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar22) != 0) {
            piVar21 = (int *)((int)piVar21 + 1);
          }
          if (piVar21 < piVar19) {
            piVar21 = piVar19;
          }
          if (piVar21 != (int *)0x1) goto LAB_0c968b36;
          piVar21 = (int *)0x2;
LAB_0c969a76:
          fVar33 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
          piVar14 = piVar21;
          if (((int *)0x2 < piVar22) &&
             (piVar19 = (int *)((int)piVar22 + -1), ((uint)piVar19 & (uint)piVar22) == 0)) {
            if ((int *)0x1 < piVar23) {
              piVar19 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
              piVar23 = (int *)(1 << ((uint)piVar19 & 0xff));
              if (piVar21 < piVar23) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar19 = piVar23;
            if (piVar23 <= piVar21) goto LAB_0c969aac;
            piVar14 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar15;
            piVar21 = (int *)FUN_0c689664((int)piVar14 * 4);
            piVar19 = piRam2013daec;
            piVar22 = piRam2013dae8;
            piVar15 = *(int **)(unaff_r7 + 0x18);
            bVar29 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar21;
            if (bVar29) {
              *(int **)(unaff_r7 + 0x18) = piVar15;
              FUN_0c688864(piVar22,(int)piVar19 << 2);
              piVar15 = *(int **)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = piVar14;
            *piRam2013dae8 = 0;
            if (piVar14 == (int *)0x1) {
              piVar22 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar19 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar14 = piRam2013daf0;
                piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
                uVar28 = (uint)piVar19 & uVar20;
                piVar22 = (int *)*piVar14;
                while (piVar19 = piVar22, piVar22 = piRam2013daec, piVar19 != (int *)0x0) {
                  uVar17 = piVar19[1] & uVar20;
                  if (uVar17 != uVar28) {
                    if (piRam2013dae8[uVar17] == 0) {
                      piRam2013dae8[uVar17] = (int)piVar14;
                    }
                    else {
                      *piVar14 = *piVar19;
                      *piVar19 = *(int *)piRam2013dae8[uVar17];
                      *(int **)piRam2013dae8[uVar17] = piVar19;
                      piVar19 = piVar14;
                      uVar17 = uVar28;
                    }
                  }
                  uVar28 = uVar17;
                  piVar14 = piVar19;
                  piVar22 = (int *)*piVar19;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
                piVar21 = piRam2013daf0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar14 * 4 - iVar18 != 0);
              piVar22 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar20 = (int)piVar14 - 1;
                piVar19 = (int *)piRam2013daf0[1];
                if ((uVar20 & (uint)piVar14) == 0) goto LAB_0c96a31e;
                if (piVar14 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
                }
                piRam2013dae8[(int)piVar19] = 0x2013daf0;
                piVar23 = (int *)*piVar21;
                piVar22 = piRam2013daec;
                while (piVar9 = piVar23, piRam2013daec = piVar22, piVar9 != (int *)0x0) {
                  piVar22 = (int *)piVar9[1];
                  if (piVar14 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14))
                    ;
                  }
                  if (piVar22 != piVar19) {
                    if (piRam2013dae8[(int)piVar22] == 0) {
                      piRam2013dae8[(int)piVar22] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar9;
                      *piVar9 = *(int *)piRam2013dae8[(int)piVar22];
                      *(int **)piRam2013dae8[(int)piVar22] = piVar9;
                      piVar9 = piVar21;
                      piVar22 = piVar19;
                    }
                  }
                  piVar19 = piVar22;
                  piVar22 = piRam2013daec;
                  piVar21 = piVar9;
                  piVar23 = (int *)*piVar9;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          if (piVar21 < piVar23) {
LAB_0c969d7e:
            bVar29 = piVar22 <= piVar23;
            piVar14 = piVar23;
            piVar22 = piRam2013daec;
            if (bVar29) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar31 = SBORROW4((int)piVar14,0x40000000);
            cVar30 = (int)(piVar14 + -0x10000000) < 0;
            if (piVar14 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar23 = piRam2013daec;
          piVar22 = piRam2013dae8;
          if (piVar21 != (int *)0x0) goto LAB_0c969d84;
          bVar29 = piRam2013dae8 != (int *)0x0;
          piVar9 = piRam2013dae8;
          piRam2013dae8 = piVar21;
          if (bVar29) {
            *(int **)(unaff_r7 + 0x18) = piVar15;
            FUN_0c688864(piVar22,(int)piVar23 << 2);
            piVar15 = *(int **)(unaff_r7 + 0x18);
            piVar9 = piRam2013dae8;
          }
          piVar22 = (int *)0x0;
          uVar20 = 0xffffffff;
          piVar19 = (int *)piVar15[1];
          piRam2013daec = piVar21;
LAB_0c969ae0:
          piVar19 = (int *)((uint)piVar19 & uVar20);
          piVar14 = (int *)piVar9[(int)piVar19];
          uVar28 = 0;
          if (piVar14 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar15 = *piVar14;
          *piVar14 = (int)piVar15;
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar18 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar18;
        if (piVar25 == (int *)0x0) {
          if (iVar18 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar15 = piVar25;
        if (iVar18 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar33 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar33) << 0x1f) < 0) {
        piVar21 = (int *)0x0;
LAB_0c969cca:
        piVar19 = (int *)((int)piVar21 + 1);
      }
      else {
        piVar19 = (int *)0x1;
      }
      fVar33 = (float)FPRoundInt(fVar33 / fRam2013daf8,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar21 < piVar19) {
        piVar21 = piVar19;
      }
      if (piVar21 == (int *)0x1) {
        if ((int *)0x1 < piVar22) {
          piVar21 = (int *)0x2;
          piVar19 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        piVar22 = (int *)FUN_0c689664(8);
        piVar15 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar21 = (int *)0x2;
          piVar14 = piRam2013dae8;
          piRam2013dae8 = piVar22;
          goto LAB_0c968b62;
        }
        piVar21 = (int *)0x2;
        piRam2013dae8 = piVar22;
        *piVar22 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar18 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar18) = 0;
          piVar14 = piRam2013daf0;
          iVar18 = iVar18 + 4;
        } while (iVar18 != (int)piVar21 * 4);
        piVar22 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar20 = (int)piVar21 - 1;
          piVar19 = (int *)piRam2013daf0[1];
          if ((uVar20 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
            }
            piRam2013dae8[(int)piVar19] = 0x2013daf0;
            piVar23 = (int *)*piVar14;
joined_r0x0c968bc0:
            piVar22 = piRam2013daec;
            if (piVar23 != (int *)0x0) {
              do {
                piVar22 = (int *)piVar23[1];
                if (piVar21 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
                }
                if (piVar22 != piVar19) {
                  if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar22] = (int)piVar14;
                }
                piVar9 = (int *)*piVar23;
                piVar14 = piVar23;
                piVar23 = piVar9;
                piVar19 = piVar22;
                piVar22 = piRam2013daec;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
          uVar28 = (uint)piVar19 & uVar20;
          piVar22 = (int *)*piVar14;
          while (piVar19 = piVar22, piVar22 = piRam2013daec, piVar19 != (int *)0x0) {
            uVar17 = piVar19[1] & uVar20;
            if (uVar17 != uVar28) {
              if (piRam2013dae8[uVar17] == 0) {
                piRam2013dae8[uVar17] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar19;
                *piVar19 = *(int *)piRam2013dae8[uVar17];
                *(int **)piRam2013dae8[uVar17] = piVar19;
                piVar19 = piVar14;
                uVar17 = uVar28;
              }
            }
            uVar28 = uVar17;
            piVar14 = piVar19;
            piVar22 = (int *)*piVar19;
          }
        }
      }
      else {
LAB_0c968b36:
        piVar19 = (int *)((int)piVar21 + -1);
        if (((uint)piVar19 & (uint)piVar21) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar15;
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
          piVar15 = *(int **)(unaff_r7 + 0x18);
          piVar22 = piRam2013daec;
        }
        if (piVar21 <= piVar22) {
LAB_0c969a70:
          if (piVar21 < piVar22) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar31 = SBORROW4((int)piVar21,0x40000000);
        cVar30 = (int)(piVar21 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar15;
        if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
        piVar22 = (int *)FUN_0c689664((int)piVar21 << 2);
        piVar15 = *(int **)(unaff_r7 + 0x18);
        bVar29 = piRam2013dae8 != (int *)0x0;
        piVar14 = piRam2013dae8;
        piRam2013dae8 = piVar22;
        if (bVar29) {
LAB_0c968b62:
          piVar22 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar15;
          FUN_0c688864(piVar14,(int)piVar22 << 2);
          piVar15 = *(int **)(unaff_r7 + 0x18);
        }
        uVar20 = 0;
        piRam2013daec = piVar21;
        *piRam2013dae8 = 0;
        if (piVar21 != (int *)0x1) goto LAB_0c968b82;
        piVar22 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar19 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar20 = (int)piVar22 - 1;
      piVar19 = (int *)piVar15[1];
      uVar28 = (uint)piVar22 & uVar20;
      piVar9 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  piVar25 = (int *)0x5bd1e995;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar6;
  piVar22 = unaff_r9;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar28 = *(uint *)(pbVar6 + 3);
  pbVar4 = *(byte **)(pbVar6 + 7);
  uVar20 = uVar28;
  if (uVar28 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar7 = pbVar4 + (uVar28 - 4 & 0xfffffffc) + 4;
  pbVar8 = pbVar4;
  uVar17 = uVar28;
  do {
    pbVar10 = pbVar8 + 4;
    uVar17 = uVar17 * 0x5bd1e995 ^
             (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar8 = pbVar10;
  } while (pbVar10 != pbVar7);
  uVar20 = uVar28 & 3;
  if (uVar20 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar20 == 3) {
    uVar17 = uVar17 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
  }
  else {
    unaff_r9 = piVar22;
    if (uVar20 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar17 = (*pbVar7 ^ uVar17) * 0x5bd1e995;
    unaff_r9 = piVar22;
LAB_0c968ebe:
    piVar15 = piRam2013daec;
    uVar20 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
    piVar21 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar17 = (int)piRam2013daec - 1;
      uVar20 = (uint)piRam2013daec & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar20;
      if (uVar20 == 0) {
        piVar22 = (int *)((uint)piVar21 & uVar17);
      }
      else {
        piVar22 = piVar21;
        if (piVar15 <= piVar21) {
          piVar22 = (int *)((int)piVar21 - (int)piVar15 * ((uint)piVar21 / (uint)piVar15));
        }
      }
      piVar14 = (int *)piRam2013dae8[(int)piVar22];
      *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
      unaff_r9 = piVar22;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(byte **)(unaff_r7 + 0xc) = pbVar6;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar19 = (int *)piVar14[1];
          if (piVar21 != piVar19) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar19 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968f50;
                piVar19 = (int *)piVar14[1];
              } while (piVar21 != piVar19);
            }
            else {
              do {
                if (piVar15 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar15 * ((uint)piVar19 / (uint)piVar15));
                }
                if ((piVar22 != piVar19) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c968f50;
                piVar19 = (int *)piVar14[1];
              } while (piVar21 != piVar19);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar28) &&
               (iVar18 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x10),uVar28),
               iVar18 == 0)) {
LAB_0c969046:
              iVar18 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar28 == bVar1 >> 1) {
            if (uVar28 == 0) goto LAB_0c969046;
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
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar14 = piVar23 + 2;
    iVar18 = *(int *)(unaff_r7 + 0x14);
    if (piVar14 != (int *)0x0) {
      piVar19 = (int *)((uint)*(byte *)(iVar18 + -1) << 0x1f);
      if ((int)piVar19 < 0) {
        unaff_r9 = *(int **)(iVar18 + 3);
        uVar2 = *(undefined4 *)(iVar18 + 7);
        if (unaff_r9 < (int *)0xb) {
          *(char *)(piVar23 + 2) = (char)((int)unaff_r9 << 1);
          iVar3 = (int)piVar23 + 9;
        }
        else {
          cVar31 = SCARRY4((int)unaff_r9,0x11);
          cVar30 = (int)unaff_r9 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar18;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          iVar18 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          piVar23[4] = iVar3;
          piVar23[2] = uVar20 | 1;
          piVar23[3] = (int)unaff_r9;
        }
        *(int *)(unaff_r7 + 0x14) = iVar18;
        func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
        iVar18 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar3 = *(int *)(iVar18 + 3);
        iVar12 = *(int *)(iVar18 + 7);
        *piVar14 = *(int *)(iVar18 + -1);
        piVar23[3] = iVar3;
        piVar23[4] = iVar12;
      }
      *(undefined1 *)(piVar23 + 5) = *(undefined1 *)(iVar18 + 0xb);
    }
    fVar33 = fRam2013daf8;
    fVar34 = (float)(uRam2013daf4 + 1);
    fVar32 = (float)piVar15 * fRam2013daf8;
    piVar23[1] = (int)piVar21;
    *piVar23 = 0;
    piVar22 = unaff_r9;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      if (piVar15 == (int *)0x0) {
        piVar19 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar3 = *(int *)(unaff_r7 + 0x18);
      piVar19 = piRam2013dae8;
LAB_0c968fb8:
      piVar14 = *(int **)((int)piVar19 + iVar3);
      if (piVar14 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar23 = *piVar14;
      *piVar14 = (int)piVar23;
    }
    else {
      piVar19 = (int *)((int)piVar15 * 2);
      if (piVar15 < (int *)0x3) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
      else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
LAB_0c96905e:
      fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar14 < piVar19) {
        piVar14 = piVar19;
      }
      if (piVar14 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar14 = (int *)0x2;
          piVar19 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar18;
        piVar15 = (int *)FUN_0c689664(8);
        iVar18 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar14 = (int *)0x2;
          piVar19 = piRam2013dae8;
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
          piVar19 = (int *)piRam2013daf0[1];
          if ((uVar20 & (uint)piVar14) != 0) {
            if (piVar14 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
            }
            piRam2013dae8[(int)piVar19] = 0x2013daf0;
            piVar9 = (int *)*piVar15;
joined_r0x0c96910c:
            if (piVar9 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar9[1];
                if (piVar14 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar14 * ((uint)piVar24 / (uint)piVar14));
                }
                if (piVar24 != piVar19) {
                  if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar24] = (int)piVar15;
                }
                piVar27 = (int *)*piVar9;
                piVar15 = piVar9;
                piVar9 = piVar27;
                piVar19 = piVar24;
                if (piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar19 & uVar20] = 0x2013daf0;
          uVar28 = (uint)piVar19 & uVar20;
          piVar15 = (int *)*piVar14;
          while (piVar19 = piVar15, piVar19 != (int *)0x0) {
            uVar17 = piVar19[1] & uVar20;
            if (uVar17 != uVar28) {
              if (piRam2013dae8[uVar17] == 0) {
                piRam2013dae8[uVar17] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar19;
                *piVar19 = *(int *)piRam2013dae8[uVar17];
                *(int **)piRam2013dae8[uVar17] = piVar19;
                piVar19 = piVar14;
                uVar17 = uVar28;
              }
            }
            uVar28 = uVar17;
            piVar14 = piVar19;
            piVar15 = (int *)*piVar19;
          }
        }
      }
      else {
        piVar19 = (int *)((int)piVar14 + -1);
        if (((uint)piVar19 & (uint)piVar14) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar18;
          piVar14 = (int *)FUN_0c14b6ec(piVar14);
          iVar18 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar14) {
          cVar31 = SBORROW4((int)piVar14,0x40000000);
          cVar30 = (int)(piVar14 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar18;
          if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          piVar15 = (int *)FUN_0c689664((int)piVar14 << 2);
          iVar18 = *(int *)(unaff_r7 + 0x18);
          bVar29 = piRam2013dae8 != (int *)0x0;
          piVar19 = piRam2013dae8;
          piRam2013dae8 = piVar15;
          if (bVar29) {
LAB_0c9690ac:
            piVar15 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar18;
            FUN_0c688864(piVar19,(int)piVar15 << 2);
            iVar18 = *(int *)(unaff_r7 + 0x18);
          }
          uVar20 = 0;
          piRam2013daec = piVar14;
          *piRam2013dae8 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar19 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar15 = piRam2013daec;
          if (piVar14 < piRam2013daec) {
            fVar33 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar19 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar19 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar18 = *(int *)(unaff_r7 + 0x18);
              if (piVar14 < piVar22) {
LAB_0c96946e:
                unaff_r9 = piVar22;
                if (piVar15 <= piVar22) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar9 = piRam2013daec;
                piVar15 = piRam2013dae8;
                unaff_r9 = piVar14;
                if (piVar14 == (int *)0x0) {
                  bVar29 = piRam2013dae8 != (int *)0x0;
                  piVar19 = piRam2013dae8;
                  piRam2013dae8 = piVar14;
                  if (bVar29) {
                    *(int *)(unaff_r7 + 0x18) = iVar18;
                    FUN_0c688864(piVar15,(int)piVar9 << 2);
                    iVar18 = *(int *)(unaff_r7 + 0x18);
                    piVar19 = piRam2013dae8;
                  }
                  iVar3 = (int)piVar21 << 2;
                  piVar15 = (int *)0x0;
                  piRam2013daec = piVar14;
                  *(int *)(unaff_r7 + 0x18) = iVar3;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar31 = SBORROW4((int)unaff_r9,0x40000000);
              cVar30 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar9) {
                piVar19 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar22 = (int *)(1 << ((uint)piVar19 & 0xff));
                unaff_r9 = piVar14;
                if (piVar14 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar9 <= piVar14) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar18;
            piVar15 = (int *)FUN_0c689664((int)unaff_r9 * 4);
            piVar14 = piRam2013daec;
            piVar22 = piRam2013dae8;
            iVar18 = *(int *)(unaff_r7 + 0x18);
            bVar29 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar15;
            if (bVar29) {
              *(int *)(unaff_r7 + 0x18) = iVar18;
              FUN_0c688864(piVar22,(int)piVar14 << 2);
              iVar18 = *(int *)(unaff_r7 + 0x18);
            }
            uVar20 = 0;
            piRam2013daec = unaff_r9;
            *piRam2013dae8 = 0;
            piVar22 = unaff_r9;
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
                  piVar19 = (int *)*piVar15;
joined_r0x0c96940e:
                  if (piVar19 != (int *)0x0) {
                    do {
                      piVar9 = (int *)piVar19[1];
                      if (unaff_r9 <= piVar9) {
                        piVar9 = (int *)((int)piVar9 -
                                        (int)unaff_r9 * ((uint)piVar9 / (uint)unaff_r9));
                      }
                      if (piVar9 != piVar14) {
                        if (piRam2013dae8[(int)piVar9] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar9] = (int)piVar15;
                      }
                      piVar24 = (int *)*piVar19;
                      piVar15 = piVar19;
                      piVar19 = piVar24;
                      piVar14 = piVar9;
                      if (piVar24 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar15 = piRam2013daf0;
                piRam2013dae8[(uint)piVar14 & uVar20] = 0x2013daf0;
                uVar28 = (uint)piVar14 & uVar20;
                piVar14 = (int *)*piVar15;
                while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                  uVar17 = piVar19[1] & uVar20;
                  if (uVar17 != uVar28) {
                    if (piRam2013dae8[uVar17] == 0) {
                      piRam2013dae8[uVar17] = (int)piVar15;
                    }
                    else {
                      *piVar15 = *piVar19;
                      *piVar19 = *(int *)piRam2013dae8[uVar17];
                      *(int **)piRam2013dae8[uVar17] = piVar19;
                      piVar19 = piVar15;
                      uVar17 = uVar28;
                    }
                  }
                  uVar28 = uVar17;
                  piVar15 = piVar19;
                  piVar14 = (int *)*piVar19;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar15 = piRam2013daec;
      piVar19 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar3 = (int)piVar21 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar3;
        goto LAB_0c968fb8;
      }
      if (piVar21 < piRam2013daec) goto LAB_0c9692fa;
      iVar3 = (int)piVar21 - (int)piRam2013daec * ((uint)piVar21 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar3 * 4;
      piVar14 = (int *)piVar19[iVar3];
      if (piVar14 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar23 = (int)piRam2013daf0;
      piRam2013daf0 = piVar23;
      *(undefined4 *)((int)piVar19 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar23 != 0) {
        piVar14 = *(int **)(*piVar23 + 4);
        if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)piVar15 - 1U);
        }
        else if (piVar15 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar15 * ((uint)piVar14 / (uint)piVar15));
        }
        piRam2013dae8[(int)piVar14] = (int)piVar23;
      }
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    pbVar6 = (byte *)(iVar18 + 0x10);
    unaff_r9 = piVar22;
    if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar6;
    if ((int)((uint)*(byte *)(iVar18 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar28 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar6 = pbVar4;
    uVar20 = uVar28;
    if (3 < uVar28) goto LAB_0c968e76;
LAB_0c969006:
    uVar17 = uVar20;
    pbVar7 = pbVar4;
    uVar28 = uVar20;
    if (uVar20 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar17 = uVar17 ^ (uint)pbVar7[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar14 = *piVar23;
  *piVar23 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar15 = *piVar19;
  *piVar19 = *(int *)piRam2013dae8[(int)piVar9];
  *(int **)piRam2013dae8[(int)piVar9] = piVar19;
  piVar19 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar15 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar9;
  piVar9 = (int *)*piVar15;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(piVar26,0x24), piVar26 = piVar22, piVar22 != (int *)0x0) {
LAB_0c9688e4:
    piVar22 = (int *)*piVar26;
    if ((int)((uint)*(byte *)(piVar26 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
      FUN_0c688864(piVar26,0x24);
      piVar26 = piVar22;
      if (piVar22 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar19 = (int *)(unaff_r7 + 0x138);
    piVar14 = (int *)piVar21[1];
    piVar26 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
    do {
      unaff_r9 = piVar14;
      if (piVar14 != (int *)0x0) {
        uVar20 = (int)piVar14 - 1;
        piVar19 = (int *)((uint)piVar14 & uVar20);
        if (piVar19 == (int *)0x0) {
          piVar15 = (int *)((uint)piVar22 & uVar20);
        }
        else {
          piVar15 = piVar22;
          if (piVar14 <= piVar22) {
            piVar15 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
          }
        }
        unaff_r9 = (int *)((int)piVar15 << 2);
        piVar25 = *(int **)(*piVar21 + (int)piVar15 * 4);
        if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
          if (piVar19 == (int *)0x0) {
            do {
              if (piVar22 == (int *)piVar25[1]) {
                piVar19 = (int *)piVar25[2];
                if (piVar22 == piVar19) goto joined_r0x0c968e44;
              }
              else {
                piVar19 = (int *)((uint)piVar25[1] & uVar20);
                if (piVar15 != piVar19) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
          else {
            do {
              piVar19 = (int *)piVar25[1];
              if (piVar22 == piVar19) {
                piVar19 = (int *)piVar25[2];
                if (piVar22 == piVar19) goto joined_r0x0c968e44;
              }
              else {
                if (piVar14 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
                }
                if (piVar15 != piVar19) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
        }
      }
      piVar15 = (int *)FUN_0c689664(0x24);
      piVar23 = piVar15 + 2;
      piVar25 = piVar26;
      if (piVar23 != (int *)0x0) {
        iVar18 = piVar26[-6];
        piVar15[2] = piVar26[-7];
        iVar3 = piVar26[-5];
        piVar15[3] = iVar18;
        piVar15[4] = iVar3;
        if ((int)((uint)*(byte *)(piVar26 + -4) << 0x1f) < 0) {
          piVar19 = (int *)piVar26[-3];
          *(int *)(unaff_r7 + 0x1c) = piVar26[-2];
          if (piVar19 < (int *)0xb) {
            *(char *)(piVar15 + 5) = (char)((int)piVar19 << 1);
            iVar18 = (int)piVar15 + 0x15;
          }
          else {
            cVar31 = SCARRY4((int)piVar19,0x11);
            cVar30 = (int)piVar19 + 0x11 < 0;
            *(int **)(unaff_r7 + 0x10) = piVar23;
            if ((int *)0xffffffef < piVar19) goto LAB_0c96a406;
            *(int **)(unaff_r7 + 0x14) = piVar19;
            *(uint *)(unaff_r7 + 0x18) = (uint)(piVar19 + 4) & 0xfffffff0;
            iVar18 = FUN_0c689664((uint)(piVar19 + 4) & 0xfffffff0);
            uVar20 = *(uint *)(unaff_r7 + 0x18);
            piVar23 = *(int **)(unaff_r7 + 0x10);
            piVar19 = *(int **)(unaff_r7 + 0x14);
            piVar23[4] = (int)piVar19;
            piVar23[5] = iVar18;
            piVar23[3] = uVar20 | 1;
          }
          *(int **)(unaff_r7 + 0x18) = piVar23;
          func_0x0ca00680(iVar18,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar19 + 1);
          piVar23 = *(int **)(unaff_r7 + 0x18);
        }
        else {
          iVar18 = piVar26[-3];
          iVar3 = piVar26[-2];
          piVar15[5] = piVar26[-4];
          piVar15[6] = iVar18;
          piVar15[7] = iVar3;
        }
        piVar19 = (int *)(uint)*(byte *)(piVar26 + -1);
        *(byte *)(piVar23 + 6) = *(byte *)(piVar26 + -1);
      }
      fVar33 = (float)piVar21[4];
      fVar34 = (float)(piVar21[3] + 1);
      fVar32 = (float)piVar14 * fVar33;
      piVar15[1] = (int)piVar22;
      *piVar15 = 0;
      if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
        if (piVar14 == (int *)0x0) {
          piVar23 = (int *)0x1;
          goto LAB_0c9691c4;
        }
        iVar18 = *piVar21;
LAB_0c968dfa:
        puVar16 = *(undefined4 **)(iVar18 + (int)unaff_r9);
        if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
        piVar19 = (int *)*puVar16;
        *piVar15 = (int)piVar19;
        *puVar16 = piVar15;
      }
      else {
        piVar23 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
LAB_0c9691c4:
        fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (unaff_r9 < piVar23) {
          unaff_r9 = piVar23;
        }
        if (unaff_r9 == (int *)0x1) {
          piVar14 = (int *)piVar21[1];
          if ((int *)0x1 < piVar14) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c969480;
          }
          puVar16 = (undefined4 *)FUN_0c689664(8);
          iVar18 = *piVar21;
          *piVar21 = (int)puVar16;
          if (iVar18 != 0) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c96920c;
          }
          *puVar16 = 0;
          unaff_r9 = (int *)0x2;
          piVar21[1] = 2;
LAB_0c969226:
          iVar18 = 4;
          do {
            piVar19 = (int *)*piVar21;
            *(undefined4 *)((int)piVar19 + iVar18) = 0;
            iVar18 = iVar18 + 4;
          } while (iVar18 != (int)unaff_r9 * 4);
          piVar14 = (int *)piVar21[2];
          if (piVar14 != (int *)0x0) {
            piVar19 = (int *)((int)unaff_r9 + -1);
            piVar25 = (int *)piVar14[1];
            if (((uint)piVar19 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)unaff_r9 * ((uint)piVar25 / (uint)unaff_r9));
              }
              piVar19 = (int *)0x2013db04;
              *(undefined4 *)(*piVar21 + (int)piVar25 * 4) = 0x2013db04;
              piVar23 = (int *)*piVar14;
joined_r0x0c96925e:
              if (piVar23 != (int *)0x0) {
                do {
                  piVar9 = (int *)piVar23[1];
                  if (unaff_r9 <= piVar9) {
                    piVar19 = (int *)((uint)piVar9 / (uint)unaff_r9);
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * (int)piVar19);
                  }
                  if (piVar9 != piVar25) {
                    piVar19 = (int *)*piVar21;
                    if (piVar19[(int)piVar9] != 0) goto code_r0x0c96926e;
                    piVar19[(int)piVar9] = (int)piVar14;
                  }
                  piVar24 = (int *)*piVar23;
                  piVar25 = piVar9;
                  piVar14 = piVar23;
                  piVar23 = piVar24;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c9692a6;
            }
LAB_0c969708:
            *(undefined4 *)(*piVar21 + ((uint)piVar25 & (uint)piVar19) * 4) = 0x2013db04;
            uVar20 = (uint)piVar25 & (uint)piVar19;
            piVar25 = (int *)*piVar14;
            while (piVar23 = piVar25, piVar23 != (int *)0x0) {
              uVar28 = piVar23[1] & (uint)piVar19;
              if (uVar28 != uVar20) {
                if (*(int *)(*piVar21 + uVar28 * 4) == 0) {
                  *(int **)(*piVar21 + uVar28 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar23;
                  *piVar23 = **(int **)(*piVar21 + uVar28 * 4);
                  **(undefined4 **)(*piVar21 + uVar28 * 4) = piVar23;
                  uVar28 = uVar20;
                  piVar23 = piVar14;
                }
              }
              uVar20 = uVar28;
              piVar14 = piVar23;
              piVar25 = (int *)*piVar23;
            }
          }
LAB_0c9692a6:
          piVar14 = (int *)piVar21[1];
        }
        else {
          if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          piVar14 = (int *)piVar21[1];
          if (piVar14 < unaff_r9) {
            cVar31 = SBORROW4((int)unaff_r9,0x40000000);
            cVar30 = (int)(unaff_r9 + -0x10000000) < 0;
            if (unaff_r9 < (int *)0x40000000) {
              puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar18 = *piVar21;
              *piVar21 = (int)puVar16;
              if (iVar18 != 0) {
LAB_0c96920c:
                FUN_0c688864(iVar18,piVar21[1] << 2);
                puVar16 = (undefined4 *)*piVar21;
              }
              piVar19 = (int *)0x0;
              piVar21[1] = (int)unaff_r9;
              *puVar16 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
              piVar14 = (int *)piVar21[2];
              if (piVar14 != (int *)0x0) {
                piVar19 = (int *)0x0;
                piVar25 = (int *)piVar14[1];
                goto LAB_0c969708;
              }
              goto LAB_0c9692a6;
            }
            goto LAB_0c96a406;
          }
LAB_0c969480:
          if (unaff_r9 < piVar14) {
            fVar33 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
            piVar23 = unaff_r9;
            if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
              piVar9 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar9) {
LAB_0c96959a:
                piVar23 = piVar9;
                if (piVar14 <= piVar9) goto LAB_0c9692a6;
              }
              else {
LAB_0c96982e:
                if (unaff_r9 == (int *)0x0) {
                  iVar18 = *piVar21;
                  *piVar21 = 0;
                  if (iVar18 == 0) {
                    piVar21[1] = 0;
                    iVar18 = 0;
                  }
                  else {
                    FUN_0c688864(iVar18,piVar21[1] << 2);
                    iVar18 = *piVar21;
                    piVar21[1] = 0;
                  }
                  piVar14 = (int *)0x0;
                  unaff_r9 = (int *)((int)piVar22 << 2);
                  goto LAB_0c968dfa;
                }
              }
LAB_0c9694c6:
              cVar31 = SBORROW4((int)piVar23,0x40000000);
              cVar30 = (int)(piVar23 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar9) {
                piVar19 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar9 = (int *)(1 << ((uint)piVar19 & 0xff));
                if (unaff_r9 < piVar9) goto LAB_0c96959a;
                goto LAB_0c9694c6;
              }
              if (piVar9 <= unaff_r9) goto LAB_0c96982e;
              piVar23 = (int *)0x1;
            }
            *(int **)(unaff_r7 + 0x1c) = piVar23;
            puVar16 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
            iVar18 = *piVar21;
            piVar14 = *(int **)(unaff_r7 + 0x1c);
            *piVar21 = (int)puVar16;
            if (iVar18 == 0) {
              piVar21[1] = (int)piVar14;
            }
            else {
              iVar3 = piVar21[1];
              *(int **)(unaff_r7 + 0x1c) = piVar14;
              FUN_0c688864(iVar18,iVar3 << 2);
              piVar14 = *(int **)(unaff_r7 + 0x1c);
              puVar16 = (undefined4 *)*piVar21;
              piVar21[1] = (int)piVar14;
            }
            piVar19 = (int *)0x0;
            *puVar16 = 0;
            if (piVar14 == (int *)0x1) {
              piVar25 = (int *)piVar21[2];
              if (piVar25 != (int *)0x0) {
                piVar23 = (int *)piVar25[1];
                goto LAB_0c96a22c;
              }
            }
            else {
              iVar18 = 4;
              do {
                *(undefined4 *)(*piVar21 + iVar18) = 0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar23 * 4 - iVar18 != 0);
              piVar25 = (int *)piVar21[2];
              if (piVar25 != (int *)0x0) {
                piVar19 = (int *)((int)piVar14 + -1);
                piVar23 = (int *)piVar25[1];
                if (((uint)piVar19 & (uint)piVar14) != 0) {
                  if (piVar14 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14))
                    ;
                  }
                  piVar19 = (int *)*piVar21;
                  piVar19[(int)piVar23] = 0x2013db04;
                  piVar9 = (int *)*piVar25;
joined_r0x0c96953a:
                  if (piVar9 != (int *)0x0) {
                    do {
                      piVar19 = (int *)piVar9[1];
                      if (piVar14 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
                      }
                      if (piVar19 != piVar23) {
                        if (*(int *)(*piVar21 + (int)piVar19 * 4) != 0) goto code_r0x0c969552;
                        *(int **)(*piVar21 + (int)piVar19 * 4) = piVar25;
                      }
                      piVar24 = (int *)*piVar9;
                      piVar25 = piVar9;
                      piVar9 = piVar24;
                      piVar23 = piVar19;
                      if (piVar24 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9692a6;
                }
LAB_0c96a22c:
                *(undefined4 *)(*piVar21 + ((uint)piVar23 & (uint)piVar19) * 4) = 0x2013db04;
                uVar20 = (uint)piVar23 & (uint)piVar19;
                piVar14 = (int *)*piVar25;
                while (piVar23 = piVar14, piVar23 != (int *)0x0) {
                  uVar28 = piVar23[1] & (uint)piVar19;
                  if (uVar28 != uVar20) {
                    if (*(int *)(*piVar21 + uVar28 * 4) == 0) {
                      *(int **)(*piVar21 + uVar28 * 4) = piVar25;
                    }
                    else {
                      *piVar25 = *piVar23;
                      *piVar23 = **(undefined4 **)(*piVar21 + uVar28 * 4);
                      **(int **)(*piVar21 + uVar28 * 4) = (int)piVar23;
                      piVar23 = piVar25;
                      uVar28 = uVar20;
                    }
                  }
                  uVar20 = uVar28;
                  piVar25 = piVar23;
                  piVar14 = (int *)*piVar23;
                }
              }
            }
            goto LAB_0c9692a6;
          }
        }
        iVar18 = *piVar21;
        if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)piVar14 - 1U);
LAB_0c96931c:
          unaff_r9 = (int *)((int)piVar22 << 2);
          goto LAB_0c968dfa;
        }
        if (piVar22 < piVar14) goto LAB_0c96931c;
        unaff_r9 = (int *)(((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14)) * 4);
        puVar16 = *(undefined4 **)(iVar18 + (int)unaff_r9);
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
        iVar3 = piVar21[2];
        piVar21[2] = (int)piVar15;
        *piVar15 = iVar3;
        *(undefined4 *)(iVar18 + (int)unaff_r9) = 0x2013db04;
        if (*piVar15 != 0) {
          piVar22 = *(int **)(*piVar15 + 4);
          if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
            piVar22 = (int *)((uint)piVar22 & (int)piVar14 - 1U);
          }
          else if (piVar14 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
          }
          piVar19 = (int *)*piVar21;
          piVar19[(int)piVar22] = (int)piVar15;
        }
      }
      piVar21[3] = piVar21[3] + 1;
joined_r0x0c968e44:
      if (piVar26 == (int *)(unaff_r7 + 0x138)) break;
      piVar26 = piVar26 + 7;
      piVar14 = (int *)piVar21[1];
      piVar22 = (int *)piVar26[-7];
    } while( true );
  }
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) goto code_r0x0c968920;
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
  bVar1 = *(byte *)(unaff_r7 + 0xd4);
  goto joined_r0x0c968930;
code_r0x0c96926e:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(*piVar21 + (int)piVar9 * 4);
  piVar19 = (int *)*piVar21;
  *(int **)piVar19[(int)piVar9] = piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar25 = *piVar9;
  *piVar9 = **(int **)(*piVar21 + (int)piVar19 * 4);
  piVar19 = *(int **)(*piVar21 + (int)piVar19 * 4);
  *piVar19 = (int)piVar9;
  piVar9 = (int *)*piVar25;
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
  piVar25 = (int *)*piVar21;
  uVar20 = (uint)piVar15 & (uint)piVar23;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
  if (piVar22 < (int *)((int)piVar23 + 1)) {
    piVar22 = (int *)((int)piVar23 + 1);
  }
  uVar20 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar20 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar15 = (int *)piVar21[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar31 = SBORROW4((int)piVar22,0x40000000);
  cVar30 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar18 = *piVar21;
  *piVar21 = (int)puVar16;
  if (iVar18 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar18,piVar21[1] << 2);
    puVar16 = (undefined4 *)*piVar21;
  }
  piVar21[1] = (int)piVar22;
  *puVar16 = 0;
  if (piVar22 == (int *)0x1) {
    piVar15 = (int *)piVar21[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar20 = 0;
    piVar25 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar18 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar18) = 0;
    iVar18 = iVar18 + 4;
  } while (iVar18 != (int)piVar22 * 4);
  piVar15 = (int *)piVar21[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar20 = (int)piVar22 - 1;
  piVar25 = (int *)piVar15[1];
  if ((uVar20 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar25) {
      piVar25 = (int *)((int)piVar25 - (int)piVar22 * ((uint)piVar25 / (uint)piVar22));
    }
    *(undefined4 *)(*piVar21 + (int)piVar25 * 4) = 0x2013db04;
    piVar19 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar19 != (int *)0x0) {
      do {
        piVar23 = piVar19;
        piVar9 = (int *)piVar23[1];
        if (piVar22 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar22 * ((uint)piVar9 / (uint)piVar22));
        }
        if (piVar9 != piVar25) {
          if (*(int *)(*piVar21 + (int)piVar9 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar21 + (int)piVar9 * 4) = piVar15;
        }
        piVar19 = (int *)*piVar23;
        piVar25 = piVar9;
        piVar15 = piVar23;
        if ((int *)*piVar23 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar21 + ((uint)piVar25 & uVar20) * 4) = 0x2013db04;
  uVar28 = (uint)piVar25 & uVar20;
  piVar22 = (int *)*piVar15;
  while (piVar25 = piVar22, piVar25 != (int *)0x0) {
    uVar17 = piVar25[1] & uVar20;
    if (uVar17 != uVar28) {
      if (*(int *)(*piVar21 + uVar17 * 4) == 0) {
        *(int **)(*piVar21 + uVar17 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar25;
        *piVar25 = **(undefined4 **)(*piVar21 + uVar17 * 4);
        **(int **)(*piVar21 + uVar17 * 4) = (int)piVar25;
        piVar25 = piVar15;
        uVar17 = uVar28;
      }
    }
    uVar28 = uVar17;
    piVar15 = piVar25;
    piVar22 = (int *)*piVar25;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar23;
  *piVar23 = **(int **)(*piVar21 + (int)piVar9 * 4);
  **(undefined4 **)(*piVar21 + (int)piVar9 * 4) = piVar23;
  piVar19 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar26,0x24);
  piVar26 = piVar22;
  do {
    if (piVar26 == (int *)0x0) {
LAB_0c96a4b8:
      iVar18 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar26;
    if (-1 < (int)((uint)*(byte *)(piVar26 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
    FUN_0c688864(piVar26,0x24);
    piVar26 = piVar22;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar25 + 2);
  piVar22 = (int *)*piVar25;
  while( true ) {
    piVar14 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar25[4],piVar25[2] & 0xfffffffe);
      FUN_0c688864(piVar25,0x18);
    }
    else {
      FUN_0c688864(piVar25,0x18);
    }
    if (piVar14 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar14 + 2);
    piVar22 = (int *)*piVar14;
    piVar25 = piVar14;
  }
LAB_0c968cbe:
  piVar21 = (int *)(unaff_r7 + 0xac);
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
  piVar19 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar14;
  uRam2013dae4 = uVar2;
  if ((int)piVar19 < 0) {
    if (piVar14 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar14 << 1);
      iVar18 = unaff_r7 + 0xad;
    }
    else {
      cVar31 = SCARRY4((int)piVar14,0x11);
      cVar30 = (int)piVar14 + 0x11 < 0;
      if ((int *)0xffffffef < piVar14) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar30 == cVar31) {
          if (cVar31 == '\0') {
            func_0x0cd64a0c();
            piVar15 = extraout_r1;
            piVar22 = piVar25;
            do {
              *(undefined4 *)(*piVar21 + (int)piVar15 * 4) = 0x2013db04;
              piVar25 = (int *)*piVar19;
              while (piVar23 = piVar25, piVar23 != (int *)0x0) {
                piVar9 = (int *)piVar23[1];
                if (piVar22 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar22 * ((uint)piVar9 / (uint)piVar22));
                }
                if (piVar9 != piVar15) {
                  if (*(int *)(*piVar21 + (int)piVar9 * 4) == 0) {
                    *(int **)(*piVar21 + (int)piVar9 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar23;
                    *piVar23 = **(int **)(*piVar21 + (int)piVar9 * 4);
                    **(undefined4 **)(*piVar21 + (int)piVar9 * 4) = piVar23;
                    piVar9 = piVar15;
                    piVar23 = piVar19;
                  }
                }
                piVar15 = piVar9;
                piVar19 = piVar23;
                piVar25 = (int *)*piVar23;
              }
LAB_0c9699b0:
              piVar15 = (int *)piVar21[1];
LAB_0c9699b4:
              piVar23 = (int *)((int)piVar15 + -1);
              piVar22 = (int *)piVar26[1];
              piVar25 = (int *)*piVar21;
              uVar20 = (uint)piVar15 & (uint)piVar23;
LAB_0c9699c4:
              if (uVar20 == 0) goto LAB_0c969c00;
              if (piVar15 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar15 * ((uint)piVar22 / (uint)piVar15));
              }
              puVar16 = (undefined4 *)piVar25[(int)piVar22];
              piVar19 = piVar23;
joined_r0x0c9699dc:
              if (puVar16 == (undefined4 *)0x0) {
                *piVar26 = piVar21[2];
                piVar21[2] = (int)piVar26;
                *(undefined4 *)(*piVar21 + (int)piVar22 * 4) = 0x2013db04;
                if (*piVar26 != 0) {
                  piVar22 = *(int **)(*piVar26 + 4);
                  if (uVar20 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar19);
                  }
                  else if (piVar15 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar15 * ((uint)piVar22 / (uint)piVar15))
                    ;
                  }
                  piVar19 = (int *)*piVar21;
                  piVar19[(int)piVar22] = (int)piVar26;
                }
              }
              else {
                piVar19 = (int *)*puVar16;
                *piVar26 = (int)piVar19;
                *puVar16 = piVar26;
              }
              piVar21[3] = piVar21[3] + 1;
              piVar9 = unaff_r9;
LAB_0c9688d6:
              piVar26 = piVar14;
              unaff_r9 = piVar9;
              if (piVar26 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar9 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar24 = piVar26 + 2;
              piVar26[2] = *piVar9;
              piVar26[3] = piVar9[1];
              piVar26[4] = piVar9[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(piVar26 + 5,piVar9 + 3);
              piVar22 = (int *)*piVar24;
              *(char *)(piVar26 + 8) = (char)piVar9[6];
              piVar14 = (int *)*piVar26;
              piVar26[1] = (int)piVar22;
              piVar15 = (int *)piVar21[1];
              if (piVar15 == (int *)0x0) {
                fVar33 = (float)FPRoundInt((float)(piVar21[3] + 1) / (float)piVar21[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (piVar22 < (int *)0x2) {
                  puVar16 = (undefined4 *)FUN_0c689664(8);
                  iVar18 = *piVar21;
                  *piVar21 = (int)puVar16;
                  if (iVar18 == 0) {
                    piVar22 = (int *)0x2;
                    *puVar16 = 0;
                    piVar21[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar22 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar20 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar23 = (int *)((int)piVar15 + -1);
              uVar20 = (uint)piVar15 & (uint)piVar23;
              if (uVar20 == 0) {
                piVar25 = (int *)*piVar21;
                piVar27 = (int *)((uint)piVar22 & (uint)piVar23);
                puVar16 = (undefined4 *)piVar25[(int)piVar27];
              }
              else {
                piVar27 = piVar22;
                if (piVar15 <= piVar22) {
                  piVar27 = (int *)((int)piVar22 - (int)piVar15 * ((uint)piVar22 / (uint)piVar15));
                }
                piVar25 = (int *)*piVar21;
                puVar16 = (undefined4 *)piVar25[(int)piVar27];
              }
              if ((puVar16 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar16, piVar13 == (int *)0x0)) {
                fVar33 = (float)piVar21[4];
                fVar34 = (float)(piVar21[3] + 1);
                fVar32 = (float)piVar15 * fVar33;
                piVar19 = piVar23;
                if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              piVar9 = unaff_r9;
              if (uVar20 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar20;
LAB_0c9688c8:
                piVar19 = (int *)piVar13[1];
                if (piVar22 != piVar19) {
                  if (piVar15 <= piVar19) {
                    piVar25 = (int *)((uint)piVar19 / (uint)piVar15);
                    piVar19 = (int *)((int)piVar19 - (int)piVar15 * (int)piVar25);
                  }
                  if (piVar27 == piVar19) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar19 = (int *)piVar13[2];
                if ((int *)*piVar24 != piVar19) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar22 != (int *)piVar13[1]) {
                  piVar19 = (int *)((uint)piVar23 & (uint)piVar13[1]);
                  if (piVar27 == piVar19) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar19 = (int *)*piVar24;
                piVar25 = (int *)0x0;
                if ((int *)piVar13[2] == piVar19) goto LAB_0c9688d6;
                piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
              } while (piVar13 != (int *)0x0);
              piVar25 = (int *)0x0;
LAB_0c969b2c:
              fVar33 = (float)piVar21[4];
              fVar34 = (float)(piVar21[3] + 1);
              fVar32 = (float)piVar15 * fVar33;
              if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar23 = (int *)((int)piVar15 * 2);
              if (piVar15 < (int *)0x3) goto LAB_0c969d10;
              fVar33 = (float)FPRoundInt(fVar34 / fVar33,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (uVar20 != 0) {
                piVar23 = (int *)((int)piVar23 + 1);
              }
              piVar22 = piVar23;
              if (piVar23 < piVar9) {
                piVar22 = piVar9;
              }
              if (piVar22 == (int *)0x1) {
                piVar22 = (int *)0x2;
              }
              else {
                if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar15 < piVar22) goto LAB_0c9698f8;
                if (piVar15 <= piVar22) goto LAB_0c9699b4;
              }
              fVar33 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
                if (piVar22 < piVar25) {
LAB_0c969e64:
                  piVar22 = piVar25;
                  if (piVar15 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar31 = SBORROW4((int)piVar22,0x40000000);
                  cVar30 = (int)(piVar22 + -0x10000000) < 0;
                  piVar25 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar18 = *piVar21;
                *piVar21 = 0;
                if (iVar18 == 0) {
                  piVar21[1] = 0;
                  piVar25 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar18,piVar21[1] << 2);
                  piVar25 = (int *)*piVar21;
                  piVar21[1] = 0;
                }
                piVar15 = (int *)0x0;
                piVar23 = (int *)0xffffffff;
                piVar22 = (int *)piVar26[1];
LAB_0c969c00:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar23);
                puVar16 = (undefined4 *)piVar25[(int)piVar22];
                uVar20 = 0;
                piVar19 = piVar23;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar25) {
                piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                if (piVar22 < piVar25) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar25 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar16 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar18 = *piVar21;
              *piVar21 = (int)puVar16;
              if (iVar18 == 0) {
                piVar21[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar18,piVar21[1] << 2);
                puVar16 = (undefined4 *)*piVar21;
                piVar21[1] = (int)piVar22;
              }
              uVar20 = 0;
              *puVar16 = 0;
              if (piVar22 == (int *)0x1) {
                piVar19 = (int *)piVar21[2];
                if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
                piVar15 = (int *)piVar19[1];
                goto LAB_0c96a382;
              }
              iVar18 = 4;
              do {
                *(undefined4 *)(*piVar21 + iVar18) = 0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar22 * 4 != iVar18);
              piVar19 = (int *)piVar21[2];
              if (piVar19 == (int *)0x0) goto LAB_0c9699b0;
              uVar20 = (int)piVar22 - 1;
              piVar15 = (int *)piVar19[1];
              if ((uVar20 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar21 + ((uint)piVar15 & uVar20) * 4) = 0x2013db04;
                uVar28 = (uint)piVar15 & uVar20;
                piVar22 = (int *)*piVar19;
                while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                  uVar17 = piVar15[1] & uVar20;
                  if (uVar17 != uVar28) {
                    if (*(int *)(*piVar21 + uVar17 * 4) == 0) {
                      *(int **)(*piVar21 + uVar17 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar15;
                      *piVar15 = **(int **)(*piVar21 + uVar17 * 4);
                      **(undefined4 **)(*piVar21 + uVar17 * 4) = piVar15;
                      piVar15 = piVar19;
                      uVar17 = uVar28;
                    }
                  }
                  uVar28 = uVar17;
                  piVar19 = piVar15;
                  piVar22 = (int *)*piVar15;
                }
                goto LAB_0c9699b0;
              }
              if (piVar22 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar22 * ((uint)piVar15 / (uint)piVar22));
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = piVar14;
          piStack_10 = piVar21;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar3 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar18 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar20 = piVar22[1];
        piVar26 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar3;
        *(uint *)((int)register0x00000054 + 8) = uVar20;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar26;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar18;
        if (iVar18 != 0) {
          uVar28 = piVar26[1];
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar28 = uVar28 & uVar20 - 1;
          }
          else if (uVar20 <= uVar28) {
            uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
          }
          *(undefined1 **)(iVar3 + uVar28 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar20 = piVar22[1];
            uVar28 = *(uint *)(piVar22[2] + 4);
            if ((uVar20 & uVar20 - 1) == 0) {
              uVar28 = uVar28 & uVar20 - 1;
            }
            else if (uVar20 <= uVar28) {
              uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
            }
            *(int **)(*piVar22 + uVar28 * 4) = piVar22 + 2;
          }
          piVar26 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar26 == (int *)0x0) goto LAB_0c96a4b8;
        piVar22 = (int *)*piVar26;
        if ((int)((uint)*(byte *)(piVar26 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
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
    *piVar21 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar14;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(piVar21,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


