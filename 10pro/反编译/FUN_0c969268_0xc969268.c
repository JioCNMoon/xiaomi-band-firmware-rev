// FUN_0c969268 @ 0xc969268  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969268(int *param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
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
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar22;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar23;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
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
  
  do {
    if (unaff_r6 == 0) {
      param_3[(int)param_4] = (int)param_2;
      goto LAB_0c96929e;
    }
    *param_2 = *unaff_r5;
    *unaff_r5 = **(int **)(*unaff_r4 + (int)param_4 * 4);
    param_3 = (int *)*unaff_r4;
    *(int **)param_3[(int)param_4] = unaff_r5;
    piVar22 = (int *)*param_2;
joined_r0x0c969286:
    unaff_r5 = piVar22;
    if (unaff_r5 == (int *)0x0) {
LAB_0c9692a6:
      piVar22 = (int *)unaff_r4[1];
LAB_0c9692a8:
      iVar4 = *unaff_r4;
      if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
        in_r12 = (int *)((uint)in_r12 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= in_r12) {
        unaff_r9 = (int *)(((int)in_r12 - (int)piVar22 * ((uint)in_r12 / (uint)piVar22)) * 4);
        puVar15 = *(undefined4 **)(iVar4 + (int)unaff_r9);
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c968e04;
        goto LAB_0c9692ca;
      }
      unaff_r9 = (int *)((int)in_r12 << 2);
LAB_0c968dfa:
      puVar15 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar15 == (undefined4 *)0x0) {
LAB_0c9692ca:
        iVar16 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar16;
        *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
        if (*unaff_r8 != 0) {
          piVar17 = *(int **)(*unaff_r8 + 4);
          if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piVar22 - 1U);
          }
          else if (piVar22 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar17] = (int)unaff_r8;
        }
      }
      else {
LAB_0c968e04:
        param_3 = (int *)*puVar15;
        *unaff_r8 = (int)param_3;
        *puVar15 = unaff_r8;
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
      piVar17 = (int *)0x0;
      unaff_r10 = (int *)0x2013dae8;
      *(undefined4 *)(unaff_r7 + 0x8c) = 8;
      piVar22 = piRam2013daec;
      puVar15 = _FUN_0c968bc8;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
      *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
      *(undefined1 *)(unaff_r7 + 0xa8) = 1;
      uVar2 = *puVar15;
      uVar5 = puVar15[1];
      *(undefined1 *)(unaff_r7 + 0x91) = 0;
      *(undefined1 *)(unaff_r7 + 0x98) = 0;
      *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
      *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
      *(undefined1 *)(unaff_r7 + 0xa5) = 0;
      if (piVar22 != (int *)0x0) {
        do {
          piRam2013dae8[(int)piVar17] = 0;
          piVar14 = piRam2013daf0;
          piVar17 = (int *)((int)piVar17 + 1);
        } while (piVar22 != piVar17);
        piRam2013daf0 = (int *)0x0;
        uRam2013daf4 = 0;
        if (piVar14 != (int *)0x0) {
          unaff_r9 = (int *)0x5bd1e995;
          *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
          iVar4 = *(int *)(unaff_r7 + 0x1c);
          pbVar3 = (byte *)(piVar14 + 2);
          FUN_0c15daf8(pbVar3,iVar4);
          piVar17 = (int *)(uint)*pbVar3;
          bVar27 = -1 < (int)piVar17 << 0x1f;
          if (bVar27) {
            piVar17 = (int *)(uint)(*pbVar3 >> 1);
          }
          *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar4 + 0xc);
          if (bVar27) {
            pbVar6 = (byte *)((int)piVar14 + 9);
          }
          else {
            piVar17 = (int *)piVar14[3];
            pbVar6 = (byte *)piVar14[4];
          }
          piVar23 = (int *)*piVar14;
          piVar22 = piVar17;
          if ((int *)0x3 < piVar17) {
            pbVar8 = pbVar6;
            piVar20 = piVar17;
            do {
              pbVar7 = pbVar8 + 4;
              piVar20 = (int *)((int)piVar20 * 0x5bd1e995 ^
                               (*(int *)pbVar8 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar8 = pbVar7;
            } while (pbVar7 != pbVar6 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
            piVar22 = (int *)((uint)piVar17 & 3);
            pbVar6 = pbVar6 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
            piVar17 = piVar20;
          }
          if (piVar22 == (int *)0x2) {
LAB_0c969a64:
            piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
            piVar17 = (int *)(((uint)*pbVar6 ^ (uint)piVar17) * 0x5bd1e995);
          }
          else {
            if (piVar22 == (int *)0x3) {
              piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar6[2] << 0x10);
              goto LAB_0c969a64;
            }
            if (piVar22 == (int *)0x1) goto LAB_0c968a1e;
          }
          uVar21 = ((uint)piVar17 ^ (uint)piVar17 >> 0xd) * 0x5bd1e995;
          piVar20 = (int *)(uVar21 ^ uVar21 >> 0xf);
          piVar14[1] = (int)piVar20;
          piVar17 = piRam2013daec;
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
              if ((int *)0x1 < piVar17) {
                unaff_r4 = (int *)0x2;
                param_3 = (int *)0x1;
                goto LAB_0c969a70;
              }
              *(int **)(unaff_r7 + 0x18) = piVar14;
              piVar22 = (int *)FUN_0c689664(8);
              piVar14 = *(int **)(unaff_r7 + 0x18);
              if (piRam2013dae8 != (int *)0x0) {
                unaff_r4 = (int *)0x2;
                piVar17 = piRam2013dae8;
                piRam2013dae8 = piVar22;
                goto LAB_0c968b62;
              }
              unaff_r4 = (int *)0x2;
              piRam2013dae8 = piVar22;
              *piVar22 = 0;
              piRam2013daec = (int *)0x2;
LAB_0c968b82:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
                piVar22 = piRam2013daf0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)unaff_r4 * 4);
              piVar17 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar21 = (int)unaff_r4 - 1;
                piVar20 = (int *)piRam2013daf0[1];
                if ((uVar21 & (uint)unaff_r4) != 0) {
                  if (unaff_r4 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
                  }
                  piRam2013dae8[(int)piVar20] = 0x2013daf0;
                  piVar9 = (int *)*piVar22;
joined_r0x0c968bc0:
                  piVar17 = piRam2013daec;
                  if (piVar9 != (int *)0x0) {
                    do {
                      piVar17 = (int *)piVar9[1];
                      if (unaff_r4 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)unaff_r4 * ((uint)piVar17 / (uint)unaff_r4));
                      }
                      if (piVar17 != piVar20) {
                        if (piRam2013dae8[(int)piVar17] != 0) goto code_r0x0c968bea;
                        piRam2013dae8[(int)piVar17] = (int)piVar22;
                      }
                      piVar18 = (int *)*piVar9;
                      piVar22 = piVar9;
                      piVar9 = piVar18;
                      piVar20 = piVar17;
                      piVar17 = piRam2013daec;
                      if (piVar18 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c968c2a;
                }
LAB_0c969f28:
                piVar22 = piRam2013daf0;
                piRam2013dae8[(uint)piVar20 & uVar21] = 0x2013daf0;
                uVar25 = (uint)piVar20 & uVar21;
                piVar17 = (int *)*piVar22;
                while (piVar20 = piVar17, piVar17 = piRam2013daec, piVar20 != (int *)0x0) {
                  uVar19 = piVar20[1] & uVar21;
                  if (uVar19 != uVar25) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar20;
                      *piVar20 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar20;
                      piVar20 = piVar22;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  piVar22 = piVar20;
                  piVar17 = (int *)*piVar20;
                }
              }
            }
            else {
LAB_0c968b36:
              param_3 = (int *)((int)unaff_r4 + -1);
              if (((uint)param_3 & (uint)unaff_r4) != 0) {
                *(int **)(unaff_r7 + 0x18) = piVar14;
                unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
                piVar14 = *(int **)(unaff_r7 + 0x18);
                piVar17 = piRam2013daec;
              }
              if (piVar17 < unaff_r4) {
                cVar28 = SBORROW4((int)unaff_r4,0x40000000);
                cVar26 = (int)(unaff_r4 + -0x10000000) < 0;
                *(int **)(unaff_r7 + 0x18) = piVar14;
                if (unaff_r4 < (int *)0x40000000) {
                  piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                  piVar14 = *(int **)(unaff_r7 + 0x18);
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar17 = piRam2013dae8;
                  piRam2013dae8 = piVar22;
                  if (bVar27) {
LAB_0c968b62:
                    piVar22 = piRam2013daec;
                    *(int **)(unaff_r7 + 0x18) = piVar14;
                    FUN_0c688864(piVar17,(int)piVar22 << 2);
                    piVar14 = *(int **)(unaff_r7 + 0x18);
                  }
                  uVar21 = 0;
                  piRam2013daec = unaff_r4;
                  *piRam2013dae8 = 0;
                  if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
                  piVar17 = piRam2013daec;
                  if (piRam2013daf0 != (int *)0x0) {
                    piVar20 = (int *)piRam2013daf0[1];
                    goto LAB_0c969f28;
                  }
                  goto LAB_0c968c2a;
                }
                goto LAB_0c96a406;
              }
LAB_0c969a70:
              if (unaff_r4 < piVar17) goto LAB_0c969a76;
            }
LAB_0c968c2a:
            uVar21 = (int)piVar17 - 1;
            piVar20 = (int *)piVar14[1];
            uVar25 = (uint)piVar17 & uVar21;
            piVar9 = piRam2013dae8;
            goto LAB_0c968c36;
          }
          uVar21 = (int)piRam2013daec - 1;
          uVar25 = (uint)piRam2013daec & uVar21;
          *(uint *)(unaff_r7 + 0x14) = uVar21;
          piVar9 = piRam2013dae8;
          if (uVar25 == 0) {
            piVar18 = (int *)(uVar21 & (uint)piVar20);
          }
          else {
            piVar18 = piVar20;
            if (piVar17 <= piVar20) {
              piVar18 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
            }
          }
          if (((undefined4 *)piRam2013dae8[(int)piVar18] != (undefined4 *)0x0) &&
             (piVar22 = *(int **)piRam2013dae8[(int)piVar18], piVar22 != (int *)0x0)) {
            *(int **)(unaff_r7 + 0x10) = piVar23;
            *(uint *)(unaff_r7 + 8) = uVar21;
            *(int **)(unaff_r7 + 0xc) = piVar14;
            *(uint *)(unaff_r7 + 0x18) = uVar25;
            *(int **)(unaff_r7 + 4) = piVar9;
            do {
              piVar23 = (int *)piVar22[1];
              if (piVar20 != piVar23) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((piVar18 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 0x14))) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968ad0;
                    piVar23 = (int *)piVar22[1];
                  } while (piVar20 != piVar23);
                }
                else {
                  do {
                    if (piVar17 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar17 * ((uint)piVar23 / (uint)piVar17));
                    }
                    if ((piVar18 != piVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    goto LAB_0c968ad0;
                    piVar23 = (int *)piVar22[1];
                  } while (piVar20 != piVar23);
                }
              }
              bVar1 = *(byte *)(piVar22 + 2);
              if ((bVar1 & 1) == 0) {
                uVar21 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c969864;
                if (uVar21 != *pbVar3 >> 1) goto LAB_0c968aca;
                iVar4 = (int)piVar14 + 9;
LAB_0c96989a:
                if (uVar21 != 0) {
                  pcVar11 = (char *)(iVar4 + -1);
                  piVar23 = piVar22 + 2;
                  while( true ) {
                    piVar23 = (int *)((int)piVar23 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar23 != *pcVar11) break;
                    if ((int)piVar22 + (uVar21 - (int)piVar23) + 8 == 0) goto LAB_0c9698bc;
                  }
                  goto LAB_0c968aca;
                }
LAB_0c9698bc:
                piVar23 = *(int **)(unaff_r7 + 0x10);
                goto LAB_0c968c64;
              }
              uVar21 = piVar22[3];
              if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c969864:
                if (piVar14[3] == uVar21) {
                  iVar4 = piVar14[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                  iVar16 = piVar22[4];
                  goto FUN_0c968ac0;
                }
              }
              else if (uVar21 == *pbVar3 >> 1) {
                iVar16 = piVar22[4];
                iVar4 = (int)piVar14 + 9;
FUN_0c968ac0:
                iVar4 = FUN_0c130b48(iVar16,iVar4);
                if (iVar4 == 0) goto LAB_0c9698bc;
              }
LAB_0c968aca:
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
LAB_0c968ad0:
            uVar21 = *(uint *)(unaff_r7 + 8);
            uVar25 = *(uint *)(unaff_r7 + 0x18);
            piVar9 = *(int **)(unaff_r7 + 4);
            piVar14 = *(int **)(unaff_r7 + 0xc);
            piVar23 = *(int **)(unaff_r7 + 0x10);
          }
          fVar30 = (float)(uRam2013daf4 + 1);
          fVar29 = (float)piVar17 * fRam2013daf8;
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
LAB_0c968c36:
            if (uVar25 == 0) goto LAB_0c969ae0;
            if (piVar17 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
            }
            piVar22 = (int *)piVar9[(int)piVar20];
            if (piVar22 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
            *piVar14 = (int)piRam2013daf0;
            piRam2013daf0 = piVar14;
            piRam2013dae8[(int)piVar20] = 0x2013daf0;
            if (*piVar14 != 0) {
              piVar22 = *(int **)(*piVar14 + 4);
              if (uVar25 == 0) {
                piVar22 = (int *)((uint)piVar22 & uVar21);
              }
              else if (piVar17 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
              }
              piRam2013dae8[(int)piVar22] = (int)piVar14;
            }
          }
          else {
            unaff_r4 = (int *)((int)piVar17 * 2);
            if (piVar17 < (int *)0x3) goto LAB_0c969cca;
            fVar29 = (float)FPRoundInt(fVar30 / fRam2013daf8,0x20,1,0);
            param_3 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar17) != 0) {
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
            piVar22 = unaff_r4;
            if (((int *)0x2 < piVar17) &&
               (param_3 = (int *)((int)piVar17 + -1), ((uint)param_3 & (uint)piVar17) == 0)) {
              if ((int *)0x1 < piVar20) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
                piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r4 < piVar20) goto LAB_0c969d7e;
                goto LAB_0c969d84;
              }
              param_3 = piVar20;
              if (piVar20 <= unaff_r4) goto LAB_0c969aac;
              piVar22 = (int *)0x1;
LAB_0c969d8c:
              *(int **)(unaff_r7 + 0x18) = piVar14;
              piVar9 = (int *)FUN_0c689664((int)piVar22 * 4);
              piVar20 = piRam2013daec;
              piVar17 = piRam2013dae8;
              piVar14 = *(int **)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piRam2013dae8 = piVar9;
              if (bVar27) {
                *(int **)(unaff_r7 + 0x18) = piVar14;
                FUN_0c688864(piVar17,(int)piVar20 << 2);
                piVar14 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = piVar22;
              *piRam2013dae8 = 0;
              if (piVar22 == (int *)0x1) {
                piVar17 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  piVar20 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                  piVar22 = piRam2013daf0;
                  piRam2013dae8[(uint)piVar20 & uVar21] = 0x2013daf0;
                  uVar25 = (uint)piVar20 & uVar21;
                  piVar17 = (int *)*piVar22;
                  while (piVar20 = piVar17, piVar17 = piRam2013daec, piVar20 != (int *)0x0) {
                    uVar19 = piVar20[1] & uVar21;
                    if (uVar19 != uVar25) {
                      if (piRam2013dae8[uVar19] == 0) {
                        piRam2013dae8[uVar19] = (int)piVar22;
                      }
                      else {
                        *piVar22 = *piVar20;
                        *piVar20 = *(int *)piRam2013dae8[uVar19];
                        *(int **)piRam2013dae8[uVar19] = piVar20;
                        piVar20 = piVar22;
                        uVar19 = uVar25;
                      }
                    }
                    uVar25 = uVar19;
                    piVar22 = piVar20;
                    piVar17 = (int *)*piVar20;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
                  piVar9 = piRam2013daf0;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar22 * 4 - iVar4 != 0);
                piVar17 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  uVar21 = (int)piVar22 - 1;
                  piVar20 = (int *)piRam2013daf0[1];
                  if ((uVar21 & (uint)piVar22) == 0) goto LAB_0c96a31e;
                  if (piVar22 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22))
                    ;
                  }
                  piRam2013dae8[(int)piVar20] = 0x2013daf0;
                  piVar18 = (int *)*piVar9;
                  piVar17 = piRam2013daec;
                  while (piVar24 = piVar18, piRam2013daec = piVar17, piVar24 != (int *)0x0) {
                    piVar17 = (int *)piVar24[1];
                    if (piVar22 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
                    }
                    if (piVar17 != piVar20) {
                      if (piRam2013dae8[(int)piVar17] == 0) {
                        piRam2013dae8[(int)piVar17] = (int)piVar9;
                      }
                      else {
                        *piVar9 = *piVar24;
                        *piVar24 = *(int *)piRam2013dae8[(int)piVar17];
                        *(int **)piRam2013dae8[(int)piVar17] = piVar24;
                        piVar24 = piVar9;
                        piVar17 = piVar20;
                      }
                    }
                    piVar20 = piVar17;
                    piVar17 = piRam2013daec;
                    piVar9 = piVar24;
                    piVar18 = (int *)*piVar24;
                  }
                }
              }
              goto LAB_0c968c2a;
            }
            *(int **)(unaff_r7 + 0x18) = piVar14;
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
            piVar14 = *(int **)(unaff_r7 + 0x18);
            if (unaff_r4 < piVar20) {
LAB_0c969d7e:
              bVar27 = piVar17 <= piVar20;
              piVar22 = piVar20;
              piVar17 = piRam2013daec;
              if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
              cVar28 = SBORROW4((int)piVar22,0x40000000);
              cVar26 = (int)(piVar22 + -0x10000000) < 0;
              if (piVar22 < (int *)0x40000000) goto LAB_0c969d8c;
              goto LAB_0c96a406;
            }
LAB_0c969aac:
            piVar20 = piRam2013daec;
            piVar17 = piRam2013dae8;
            if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
            bVar27 = piRam2013dae8 != (int *)0x0;
            piVar9 = piRam2013dae8;
            piRam2013dae8 = unaff_r4;
            if (bVar27) {
              *(int **)(unaff_r7 + 0x18) = piVar14;
              FUN_0c688864(piVar17,(int)piVar20 << 2);
              piVar14 = *(int **)(unaff_r7 + 0x18);
              piVar9 = piRam2013dae8;
            }
            piVar17 = (int *)0x0;
            uVar21 = 0xffffffff;
            piVar20 = (int *)piVar14[1];
            piRam2013daec = unaff_r4;
LAB_0c969ae0:
            piVar20 = (int *)((uint)piVar20 & uVar21);
            piVar22 = (int *)piVar9[(int)piVar20];
            uVar25 = 0;
            if (piVar22 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
            *piVar14 = *piVar22;
            *piVar22 = (int)piVar14;
          }
          uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
          iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
          *(int *)(unaff_r7 + 0x1c) = iVar4;
          if (piVar23 == (int *)0x0) {
            if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
            goto LAB_0c968cbe;
          }
          piVar14 = piVar23;
          if (iVar4 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
          goto LAB_0c9689ae;
        }
      }
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
      piVar23 = (int *)0x5bd1e995;
      pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
      pbVar3 = pbVar6;
      piVar17 = unaff_r9;
      if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
      uVar25 = *(uint *)(pbVar6 + 3);
      pbVar3 = *(byte **)(pbVar6 + 7);
      uVar21 = uVar25;
      if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
      pbVar7 = pbVar3 + (uVar25 - 4 & 0xfffffffc) + 4;
      pbVar8 = pbVar3;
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
        unaff_r9 = piVar17;
        if (uVar21 != 1) goto LAB_0c968ebe;
      }
      do {
        uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
        unaff_r9 = piVar17;
LAB_0c968ebe:
        piVar14 = piRam2013daec;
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
            piVar17 = (int *)((uint)unaff_r4 & uVar19);
          }
          else {
            piVar17 = unaff_r4;
            if (piVar14 <= unaff_r4) {
              piVar17 = (int *)((int)unaff_r4 - (int)piVar14 * ((uint)unaff_r4 / (uint)piVar14));
            }
          }
          piVar22 = (int *)piRam2013dae8[(int)piVar17];
          *(int *)(unaff_r7 + 0x18) = (int)piVar17 << 2;
          unaff_r9 = piVar17;
          if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
            *(uint *)(unaff_r7 + 8) = uVar19;
            *(byte **)(unaff_r7 + 0xc) = pbVar6;
            *(byte **)(unaff_r7 + 0x10) = pbVar3;
            do {
              piVar20 = (int *)piVar22[1];
              if (unaff_r4 != piVar20) {
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  do {
                    if ((piVar17 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 8))) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968f50;
                    piVar20 = (int *)piVar22[1];
                  } while (unaff_r4 != piVar20);
                }
                else {
                  do {
                    if (piVar14 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar14 * ((uint)piVar20 / (uint)piVar14));
                    }
                    if ((piVar17 != piVar20) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                    goto LAB_0c968f50;
                    piVar20 = (int *)piVar22[1];
                  } while (unaff_r4 != piVar20);
                }
              }
              bVar1 = *(byte *)(piVar22 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar22[3] == uVar25) &&
                   (iVar4 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
                   iVar4 == 0)) {
LAB_0c969046:
                  iVar4 = *(int *)(unaff_r7 + 0xc);
                  goto LAB_0c968fd4;
                }
              }
              else if (uVar25 == bVar1 >> 1) {
                if (uVar25 == 0) goto LAB_0c969046;
                pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                piVar20 = piVar22 + 2;
                while( true ) {
                  piVar20 = (int *)((int)piVar20 + 1);
                  pcVar11 = pcVar11 + 1;
                  if (*(char *)piVar20 != *pcVar11) break;
                  if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) ==
                      (char *)0x0) goto LAB_0c969046;
                }
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
LAB_0c968f50:
            pbVar6 = *(byte **)(unaff_r7 + 0xc);
          }
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar6;
        piVar20 = (int *)FUN_0c689664(0x18);
        piVar22 = piVar20 + 2;
        iVar4 = *(int *)(unaff_r7 + 0x14);
        if (piVar22 != (int *)0x0) {
          param_3 = (int *)((uint)*(byte *)(iVar4 + -1) << 0x1f);
          if ((int)param_3 < 0) {
            unaff_r9 = *(int **)(iVar4 + 3);
            uVar2 = *(undefined4 *)(iVar4 + 7);
            if (unaff_r9 < (int *)0xb) {
              *(char *)(piVar20 + 2) = (char)((int)unaff_r9 << 1);
              iVar16 = (int)piVar20 + 9;
            }
            else {
              cVar28 = SCARRY4((int)unaff_r9,0x11);
              cVar26 = (int)unaff_r9 + 0x11 < 0;
              *(int *)(unaff_r7 + 0xc) = iVar4;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
              if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
              *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
              iVar16 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
              iVar4 = *(int *)(unaff_r7 + 0xc);
              uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar21 = *(uint *)(unaff_r7 + 0x14);
              piVar20[4] = iVar16;
              piVar20[2] = uVar21 | 1;
              piVar20[3] = (int)unaff_r9;
            }
            *(int *)(unaff_r7 + 0x14) = iVar4;
            func_0x0ca00680(iVar16,uVar2,(int)unaff_r9 + 1);
            iVar4 = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar16 = *(int *)(iVar4 + 3);
            iVar12 = *(int *)(iVar4 + 7);
            *piVar22 = *(int *)(iVar4 + -1);
            piVar20[3] = iVar16;
            piVar20[4] = iVar12;
          }
          *(undefined1 *)(piVar20 + 5) = *(undefined1 *)(iVar4 + 0xb);
        }
        fVar29 = fRam2013daf8;
        fVar31 = (float)(uRam2013daf4 + 1);
        fVar30 = (float)piVar14 * fRam2013daf8;
        piVar20[1] = (int)unaff_r4;
        *piVar20 = 0;
        piVar17 = unaff_r9;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          if (piVar14 == (int *)0x0) {
            piVar9 = (int *)0x1;
            goto LAB_0c96905e;
          }
          iVar16 = *(int *)(unaff_r7 + 0x18);
          piVar18 = piRam2013dae8;
LAB_0c968fb8:
          piVar22 = *(int **)((int)piVar18 + iVar16);
          if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
          *piVar20 = *piVar22;
          *piVar22 = (int)piVar20;
        }
        else {
          piVar9 = (int *)((int)piVar14 * 2);
          if (piVar14 < (int *)0x3) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
          else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
LAB_0c96905e:
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar22 < piVar9) {
            piVar22 = piVar9;
          }
          if (piVar22 == (int *)0x1) {
            if ((int *)0x1 < piRam2013daec) {
              piVar22 = (int *)0x2;
              param_3 = (int *)0x1;
              goto LAB_0c96933c;
            }
            *(int *)(unaff_r7 + 0x18) = iVar4;
            piVar14 = (int *)FUN_0c689664(8);
            iVar4 = *(int *)(unaff_r7 + 0x18);
            if (piRam2013dae8 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar9 = piRam2013dae8;
              piRam2013dae8 = piVar14;
              goto LAB_0c9690ac;
            }
            piVar22 = (int *)0x2;
            piRam2013dae8 = piVar14;
            *piVar14 = 0;
            piRam2013daec = (int *)0x2;
LAB_0c9690cc:
            iVar16 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
              piVar14 = piRam2013daf0;
              iVar16 = iVar16 + 4;
            } while ((int)piVar22 * 4 - iVar16 != 0);
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)piVar22 - 1;
              piVar9 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)piVar22) != 0) {
                if (piVar22 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar22 * ((uint)piVar9 / (uint)piVar22));
                }
                piRam2013dae8[(int)piVar9] = 0x2013daf0;
                piVar18 = (int *)*piVar14;
joined_r0x0c96910c:
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar24 = (int *)piVar18[1];
                    if (piVar22 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 -
                                       (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                    }
                    if (piVar24 != piVar9) {
                      if (piRam2013dae8[(int)piVar24] != 0) goto code_r0x0c96911e;
                      piRam2013dae8[(int)piVar24] = (int)piVar14;
                    }
                    piVar13 = (int *)*piVar18;
                    piVar14 = piVar18;
                    piVar18 = piVar13;
                    piVar9 = piVar24;
                    if (piVar13 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c96915e;
              }
LAB_0c96967a:
              piVar22 = piRam2013daf0;
              piRam2013dae8[(uint)piVar9 & uVar21] = 0x2013daf0;
              uVar25 = (uint)piVar9 & uVar21;
              piVar14 = (int *)*piVar22;
              while (piVar9 = piVar14, piVar9 != (int *)0x0) {
                uVar19 = piVar9[1] & uVar21;
                if (uVar19 != uVar25) {
                  if (piRam2013dae8[uVar19] == 0) {
                    piRam2013dae8[uVar19] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar9;
                    *piVar9 = *(int *)piRam2013dae8[uVar19];
                    *(int **)piRam2013dae8[uVar19] = piVar9;
                    piVar9 = piVar22;
                    uVar19 = uVar25;
                  }
                }
                uVar25 = uVar19;
                piVar22 = piVar9;
                piVar14 = (int *)*piVar9;
              }
            }
          }
          else {
            param_3 = (int *)((int)piVar22 + -1);
            if (((uint)param_3 & (uint)piVar22) != 0) {
              *(int *)(unaff_r7 + 0x18) = iVar4;
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
              iVar4 = *(int *)(unaff_r7 + 0x18);
            }
            if (piRam2013daec < piVar22) {
              cVar28 = SBORROW4((int)piVar22,0x40000000);
              cVar26 = (int)(piVar22 + -0x10000000) < 0;
              *(int *)(unaff_r7 + 0x18) = iVar4;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
              piVar14 = (int *)FUN_0c689664((int)piVar22 << 2);
              iVar4 = *(int *)(unaff_r7 + 0x18);
              bVar27 = piRam2013dae8 != (int *)0x0;
              piVar9 = piRam2013dae8;
              piRam2013dae8 = piVar14;
              if (bVar27) {
LAB_0c9690ac:
                piVar14 = piRam2013daec;
                *(int *)(unaff_r7 + 0x18) = iVar4;
                FUN_0c688864(piVar9,(int)piVar14 << 2);
                iVar4 = *(int *)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = piVar22;
              *piRam2013dae8 = 0;
              if (piVar22 != (int *)0x1) goto LAB_0c9690cc;
              if (piRam2013daf0 != (int *)0x0) {
                piVar9 = (int *)piRam2013daf0[1];
                goto LAB_0c96967a;
              }
            }
            else {
LAB_0c96933c:
              piVar14 = piRam2013daec;
              if (piVar22 < piRam2013daec) {
                fVar29 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
                piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if ((piRam2013daec < (int *)0x3) ||
                   (param_3 = (int *)((int)piRam2013daec + -1),
                   ((uint)param_3 & (uint)piRam2013daec) != 0)) {
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  piVar17 = (int *)FUN_0c14b6ec();
                  iVar4 = *(int *)(unaff_r7 + 0x18);
                  if (piVar22 < piVar17) {
LAB_0c96946e:
                    unaff_r9 = piVar17;
                    if (piVar14 <= piVar17) goto LAB_0c96915e;
                  }
                  else {
LAB_0c9697fa:
                    piVar9 = piRam2013daec;
                    piVar14 = piRam2013dae8;
                    unaff_r9 = piVar22;
                    if (piVar22 == (int *)0x0) {
                      bVar27 = piRam2013dae8 != (int *)0x0;
                      piVar18 = piRam2013dae8;
                      piRam2013dae8 = piVar22;
                      if (bVar27) {
                        *(int *)(unaff_r7 + 0x18) = iVar4;
                        FUN_0c688864(piVar14,(int)piVar9 << 2);
                        iVar4 = *(int *)(unaff_r7 + 0x18);
                        piVar18 = piRam2013dae8;
                      }
                      iVar16 = (int)unaff_r4 << 2;
                      piVar14 = (int *)0x0;
                      piRam2013daec = piVar22;
                      *(int *)(unaff_r7 + 0x18) = iVar16;
                      goto LAB_0c968fb8;
                    }
                  }
LAB_0c969386:
                  cVar28 = SBORROW4((int)unaff_r9,0x40000000);
                  cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
                }
                else {
                  if ((int *)0x1 < piVar9) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                    piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
                    unaff_r9 = piVar22;
                    if (piVar22 < piVar17) goto LAB_0c96946e;
                    goto LAB_0c969386;
                  }
                  if (piVar9 <= piVar22) goto LAB_0c9697fa;
                  unaff_r9 = (int *)0x1;
                }
                *(int *)(unaff_r7 + 0x18) = iVar4;
                piVar14 = (int *)FUN_0c689664((int)unaff_r9 * 4);
                piVar17 = piRam2013daec;
                piVar22 = piRam2013dae8;
                iVar4 = *(int *)(unaff_r7 + 0x18);
                bVar27 = piRam2013dae8 != (int *)0x0;
                piRam2013dae8 = piVar14;
                if (bVar27) {
                  *(int *)(unaff_r7 + 0x18) = iVar4;
                  FUN_0c688864(piVar22,(int)piVar17 << 2);
                  iVar4 = *(int *)(unaff_r7 + 0x18);
                }
                uVar21 = 0;
                piRam2013daec = unaff_r9;
                *piRam2013dae8 = 0;
                piVar17 = unaff_r9;
                if (unaff_r9 == (int *)0x1) {
                  if (piRam2013daf0 != (int *)0x0) {
                    piVar22 = (int *)piRam2013daf0[1];
                    goto LAB_0c96a296;
                  }
                }
                else {
                  iVar16 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
                    piVar14 = piRam2013daf0;
                    iVar16 = iVar16 + 4;
                  } while ((int)unaff_r9 * 4 != iVar16);
                  if (piRam2013daf0 != (int *)0x0) {
                    uVar21 = (int)unaff_r9 - 1;
                    piVar22 = (int *)piRam2013daf0[1];
                    if ((uVar21 & (uint)unaff_r9) != 0) {
                      if (unaff_r9 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                      }
                      piRam2013dae8[(int)piVar22] = 0x2013daf0;
                      piVar9 = (int *)*piVar14;
joined_r0x0c96940e:
                      if (piVar9 != (int *)0x0) {
                        do {
                          piVar18 = (int *)piVar9[1];
                          if (unaff_r9 <= piVar18) {
                            piVar18 = (int *)((int)piVar18 -
                                             (int)unaff_r9 * ((uint)piVar18 / (uint)unaff_r9));
                          }
                          if (piVar18 != piVar22) {
                            if (piRam2013dae8[(int)piVar18] != 0) goto code_r0x0c969420;
                            piRam2013dae8[(int)piVar18] = (int)piVar14;
                          }
                          piVar24 = (int *)*piVar9;
                          piVar14 = piVar9;
                          piVar9 = piVar24;
                          piVar22 = piVar18;
                          if (piVar24 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c96915e;
                    }
LAB_0c96a296:
                    piVar14 = piRam2013daf0;
                    piRam2013dae8[(uint)piVar22 & uVar21] = 0x2013daf0;
                    uVar25 = (uint)piVar22 & uVar21;
                    piVar22 = (int *)*piVar14;
                    while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                      uVar19 = piVar9[1] & uVar21;
                      if (uVar19 != uVar25) {
                        if (piRam2013dae8[uVar19] == 0) {
                          piRam2013dae8[uVar19] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar9;
                          *piVar9 = *(int *)piRam2013dae8[uVar19];
                          *(int **)piRam2013dae8[uVar19] = piVar9;
                          piVar9 = piVar14;
                          uVar19 = uVar25;
                        }
                      }
                      uVar25 = uVar19;
                      piVar14 = piVar9;
                      piVar22 = (int *)*piVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c96915e:
          piVar14 = piRam2013daec;
          piVar18 = piRam2013dae8;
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
          piVar22 = (int *)piVar18[iVar16];
          if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
          *piVar20 = (int)piRam2013daf0;
          piRam2013daf0 = piVar20;
          *(undefined4 *)((int)piVar18 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
          if (*piVar20 != 0) {
            piVar22 = *(int **)(*piVar20 + 4);
            if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
              piVar22 = (int *)((uint)piVar22 & (int)piVar14 - 1U);
            }
            else if (piVar14 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
            }
            piRam2013dae8[(int)piVar22] = (int)piVar20;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
        iVar16 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar16;
        pbVar6 = (byte *)(iVar4 + 0x10);
        unaff_r9 = piVar17;
        if (iVar16 == unaff_r7 + 0xac) goto LAB_0c968cbe;
        pbVar3 = pbVar6;
        if ((int)((uint)*(byte *)(iVar4 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
        uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
        pbVar6 = pbVar3;
        uVar21 = uVar25;
        if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
        uVar19 = uVar21;
        pbVar7 = pbVar3;
        uVar25 = uVar21;
        if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
        uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
      } while( true );
    }
    param_4 = (int *)unaff_r5[1];
    if (unaff_r9 <= param_4) {
      param_3 = (int *)((uint)param_4 / (uint)unaff_r9);
      param_4 = (int *)((int)param_4 - (int)unaff_r9 * (int)param_3);
    }
    if (param_4 == param_1) {
LAB_0c96929e:
      piVar22 = (int *)*unaff_r5;
      param_1 = param_4;
      param_2 = unaff_r5;
      goto joined_r0x0c969286;
    }
    param_3 = (int *)*unaff_r4;
    unaff_r6 = param_3[(int)param_4];
  } while( true );
code_r0x0c968bea:
  *piVar22 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar17];
  *(int **)piRam2013dae8[(int)piVar17] = piVar9;
  piVar9 = (int *)*piVar22;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar14 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar18];
  *(int **)piRam2013dae8[(int)piVar18] = piVar9;
  piVar9 = (int *)*piVar14;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar14 = *piVar18;
  *piVar18 = *(int *)piRam2013dae8[(int)piVar24];
  *(int **)piRam2013dae8[(int)piVar24] = piVar18;
  piVar18 = (int *)*piVar14;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(unaff_r10,0x24), unaff_r10 = piVar22, piVar22 != (int *)0x0) {
LAB_0c9688e4:
    piVar22 = (int *)*unaff_r10;
    if ((int)((uint)*(byte *)(unaff_r10 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
      unaff_r10 = piVar22;
      if (piVar22 == (int *)0x0) {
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
  piVar22 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  in_r12 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  unaff_r9 = piVar22;
  if (piVar22 != (int *)0x0) {
LAB_0c968d20:
    uVar21 = (int)piVar22 - 1;
    param_3 = (int *)((uint)piVar22 & uVar21);
    if (param_3 == (int *)0x0) {
      piVar17 = (int *)((uint)in_r12 & uVar21);
    }
    else {
      piVar17 = in_r12;
      if (piVar22 <= in_r12) {
        piVar17 = (int *)((int)in_r12 - (int)piVar22 * ((uint)in_r12 / (uint)piVar22));
      }
    }
    unaff_r9 = (int *)((int)piVar17 << 2);
    piVar14 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
    if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        do {
          if (in_r12 == (int *)piVar14[1]) {
            param_3 = (int *)piVar14[2];
            if (in_r12 == param_3) goto joined_r0x0c968e44;
          }
          else {
            param_3 = (int *)((uint)piVar14[1] & uVar21);
            if (piVar17 != param_3) goto LAB_0c968d82;
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) goto LAB_0c968d82;
        } while( true );
      }
      do {
        param_3 = (int *)piVar14[1];
        if (in_r12 == param_3) {
          param_3 = (int *)piVar14[2];
          if (in_r12 == param_3) goto joined_r0x0c968e44;
        }
        else {
          if (piVar22 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar22 * ((uint)param_3 / (uint)piVar22));
          }
          if (piVar17 != param_3) break;
        }
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c968d82:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar17 = unaff_r8 + 2;
  piVar23 = unaff_r10;
  if (piVar17 != (int *)0x0) {
    iVar4 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    iVar16 = unaff_r10[-5];
    unaff_r8[3] = iVar4;
    unaff_r8[4] = iVar16;
    if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
      param_3 = (int *)unaff_r10[-3];
      *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar4 = (int)unaff_r8 + 0x15;
      }
      else {
        cVar28 = SCARRY4((int)param_3,0x11);
        cVar26 = (int)param_3 + 0x11 < 0;
        *(int **)(unaff_r7 + 0x10) = piVar17;
        if ((int *)0xffffffef < param_3) goto LAB_0c96a406;
        *(int **)(unaff_r7 + 0x14) = param_3;
        *(uint *)(unaff_r7 + 0x18) = (uint)(param_3 + 4) & 0xfffffff0;
        iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar21 = *(uint *)(unaff_r7 + 0x18);
        piVar17 = *(int **)(unaff_r7 + 0x10);
        param_3 = *(int **)(unaff_r7 + 0x14);
        piVar17[4] = (int)param_3;
        piVar17[5] = iVar4;
        piVar17[3] = uVar21 | 1;
      }
      *(int **)(unaff_r7 + 0x18) = piVar17;
      func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)param_3 + 1);
      piVar17 = *(int **)(unaff_r7 + 0x18);
    }
    else {
      iVar4 = unaff_r10[-3];
      iVar16 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = iVar4;
      unaff_r8[7] = iVar16;
    }
    param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
    *(byte *)(piVar17 + 6) = *(byte *)(unaff_r10 + -1);
  }
  fVar29 = (float)unaff_r4[4];
  fVar31 = (float)(unaff_r4[3] + 1);
  fVar30 = (float)piVar22 * fVar29;
  unaff_r8[1] = (int)in_r12;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (piVar22 != (int *)0x0) {
      iVar4 = *unaff_r4;
      goto LAB_0c968dfa;
    }
    piVar17 = (int *)0x1;
  }
  else {
    piVar17 = (int *)((int)piVar22 * 2);
    if (piVar22 < (int *)0x3) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
    else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (unaff_r9 < piVar17) {
    unaff_r9 = piVar17;
  }
  if (unaff_r9 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[1];
    if (piVar22 < (int *)0x2) goto LAB_0c969766;
    unaff_r9 = (int *)0x2;
  }
  else {
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
      unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
    }
    piVar22 = (int *)unaff_r4[1];
    if (piVar22 < unaff_r9) {
      cVar28 = SBORROW4((int)unaff_r9,0x40000000);
      cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
      puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar15;
      if (iVar4 == 0) goto LAB_0c969216;
      goto LAB_0c96920c;
    }
  }
  if (piVar22 <= unaff_r9) goto LAB_0c9692a8;
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar17 = unaff_r9;
  if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
    piVar14 = (int *)FUN_0c14b6ec();
    if (piVar14 <= unaff_r9) goto LAB_0c96982e;
LAB_0c96959a:
    piVar17 = piVar14;
    if (piVar22 <= piVar14) goto LAB_0c9692a6;
  }
  else if (piVar14 < (int *)0x2) {
    if (unaff_r9 < piVar14) {
      piVar17 = (int *)0x1;
      goto LAB_0c9694ce;
    }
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
      piVar22 = (int *)0x0;
      unaff_r9 = (int *)((int)in_r12 << 2);
      goto LAB_0c968dfa;
    }
  }
  else {
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
    piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
    if (unaff_r9 < piVar14) goto LAB_0c96959a;
  }
  cVar28 = SBORROW4((int)piVar17,0x40000000);
  cVar26 = (int)(piVar17 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
LAB_0c9694ce:
  *(int **)(unaff_r7 + 0x1c) = piVar17;
  puVar15 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
  iVar4 = *unaff_r4;
  piVar22 = *(int **)(unaff_r7 + 0x1c);
  *unaff_r4 = (int)puVar15;
  if (iVar4 == 0) {
    unaff_r4[1] = (int)piVar22;
  }
  else {
    iVar16 = unaff_r4[1];
    *(int **)(unaff_r7 + 0x1c) = piVar22;
    FUN_0c688864(iVar4,iVar16 << 2);
    piVar22 = *(int **)(unaff_r7 + 0x1c);
    puVar15 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)piVar22;
  }
  param_3 = (int *)0x0;
  *puVar15 = 0;
  if (piVar22 == (int *)0x1) {
    piVar17 = (int *)unaff_r4[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9692a6;
    piVar14 = (int *)piVar17[1];
    goto LAB_0c96a22c;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)piVar17 * 4 - iVar4 != 0);
  piVar17 = (int *)unaff_r4[2];
  if (piVar17 == (int *)0x0) goto LAB_0c9692a6;
  param_3 = (int *)((int)piVar22 + -1);
  piVar14 = (int *)piVar17[1];
  if (((uint)param_3 & (uint)piVar22) == 0) goto LAB_0c96a22c;
  if (piVar22 <= piVar14) {
    piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
  }
  param_3 = (int *)*unaff_r4;
  param_3[(int)piVar14] = 0x2013db04;
  for (piVar23 = (int *)*piVar17; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
    while( true ) {
      param_3 = (int *)piVar23[1];
      if (piVar22 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)piVar22 * ((uint)param_3 / (uint)piVar22));
      }
      if (param_3 == piVar14) goto LAB_0c969584;
      if (*(int *)(*unaff_r4 + (int)param_3 * 4) == 0) break;
      *piVar17 = *piVar23;
      *piVar23 = **(int **)(*unaff_r4 + (int)param_3 * 4);
      param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
      *param_3 = (int)piVar23;
      piVar23 = (int *)*piVar17;
      if (piVar23 == (int *)0x0) goto LAB_0c9692a6;
    }
    *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar17;
LAB_0c969584:
    piVar17 = piVar23;
    piVar14 = param_3;
  }
  goto LAB_0c9692a6;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  piVar22 = (int *)unaff_r4[1];
  in_r12 = (int *)unaff_r10[-7];
  unaff_r9 = piVar22;
  if (piVar22 == (int *)0x0) goto LAB_0c968d82;
  goto LAB_0c968d20;
LAB_0c969766:
  puVar15 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar15;
  if (iVar4 == 0) {
    *puVar15 = 0;
    unaff_r9 = (int *)0x2;
    unaff_r4[1] = 2;
  }
  else {
    unaff_r9 = (int *)0x2;
LAB_0c96920c:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar15 = (undefined4 *)*unaff_r4;
LAB_0c969216:
    param_3 = (int *)0x0;
    unaff_r4[1] = (int)unaff_r9;
    *puVar15 = 0;
    if (unaff_r9 == (int *)0x1) {
      param_2 = (int *)unaff_r4[2];
      if (param_2 == (int *)0x0) goto LAB_0c9692a6;
      param_3 = (int *)0x0;
      param_1 = (int *)param_2[1];
      goto LAB_0c969708;
    }
  }
  iVar4 = 4;
  do {
    param_3 = (int *)*unaff_r4;
    *(undefined4 *)((int)param_3 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)unaff_r9 * 4);
  param_2 = (int *)unaff_r4[2];
  if (param_2 == (int *)0x0) goto LAB_0c9692a6;
  param_3 = (int *)((int)unaff_r9 + -1);
  param_1 = (int *)param_2[1];
  if (((uint)param_3 & (uint)unaff_r9) == 0) {
LAB_0c969708:
    *(undefined4 *)(*unaff_r4 + ((uint)param_1 & (uint)param_3) * 4) = 0x2013db04;
    uVar21 = (uint)param_1 & (uint)param_3;
    piVar22 = (int *)*param_2;
    while (piVar17 = piVar22, piVar17 != (int *)0x0) {
      uVar25 = piVar17[1] & (uint)param_3;
      if (uVar25 != uVar21) {
        if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar25 * 4) = param_2;
        }
        else {
          *param_2 = *piVar17;
          *piVar17 = **(int **)(*unaff_r4 + uVar25 * 4);
          **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar17;
          uVar25 = uVar21;
          piVar17 = param_2;
        }
      }
      uVar21 = uVar25;
      param_2 = piVar17;
      piVar22 = (int *)*piVar17;
    }
    goto LAB_0c9692a6;
  }
  if (unaff_r9 <= param_1) {
    param_1 = (int *)((int)param_1 - (int)unaff_r9 * ((uint)param_1 / (uint)unaff_r9));
  }
  param_3 = (int *)0x2013db04;
  *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013db04;
  piVar22 = (int *)*param_2;
  goto joined_r0x0c969286;
LAB_0c96a22c:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & (uint)param_3) * 4) = 0x2013db04;
  uVar21 = (uint)piVar14 & (uint)param_3;
  piVar22 = (int *)*piVar17;
  while (piVar14 = piVar22, piVar14 != (int *)0x0) {
    uVar25 = piVar14[1] & (uint)param_3;
    if (uVar25 != uVar21) {
      if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar25 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar14;
        *piVar14 = **(int **)(*unaff_r4 + uVar25 * 4);
        **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar14;
        piVar14 = piVar17;
        uVar25 = uVar21;
      }
    }
    uVar21 = uVar25;
    piVar17 = piVar14;
    piVar22 = (int *)*piVar14;
  }
  goto LAB_0c9692a6;
LAB_0c9688c0:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar23 = (int *)*unaff_r4;
  uVar21 = (uint)piVar14 & (uint)piVar20;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar17 < (int *)((int)piVar20 + 1)) {
    piVar17 = (int *)((int)piVar20 + 1);
  }
  uVar21 = (int)piVar17 - 1U & (uint)piVar17;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    piVar14 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar17,0x40000000);
  cVar26 = (int)(piVar17 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar17) goto LAB_0c96a406;
  puVar15 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar15;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar15 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar17;
  *puVar15 = 0;
  if (piVar17 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar23 = (int *)piVar14[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar17 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar17 - 1;
  piVar23 = (int *)piVar14[1];
  if ((uVar21 & (uint)piVar17) != 0) {
    if (piVar17 <= piVar23) {
      piVar23 = (int *)((int)piVar23 - (int)piVar17 * ((uint)piVar23 / (uint)piVar17));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
    piVar20 = (int *)*piVar14;
joined_r0x0c969960:
    if (piVar20 != (int *)0x0) {
      do {
        piVar9 = piVar20;
        piVar18 = (int *)piVar9[1];
        if (piVar17 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
        }
        if (piVar18 != piVar23) {
          if (*(int *)(*unaff_r4 + (int)piVar18 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar14;
        }
        piVar20 = (int *)*piVar9;
        piVar23 = piVar18;
        piVar14 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & uVar21) * 4) = 0x2013db04;
  uVar25 = (uint)piVar23 & uVar21;
  piVar17 = (int *)*piVar14;
  while (piVar23 = piVar17, piVar23 != (int *)0x0) {
    uVar19 = piVar23[1] & uVar21;
    if (uVar19 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar23;
        piVar23 = piVar14;
        uVar19 = uVar25;
      }
    }
    uVar25 = uVar19;
    piVar14 = piVar23;
    piVar17 = (int *)*piVar23;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar14 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar9;
  piVar20 = (int *)*piVar14;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar17;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar17;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar23 + 2);
  piVar22 = (int *)*piVar23;
  while( true ) {
    piVar17 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x18);
    }
    else {
      FUN_0c688864(piVar23,0x18);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 2);
    piVar22 = (int *)*piVar17;
    piVar23 = piVar17;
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
  piVar22 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar22 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  param_3 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar22;
  uRam2013dae4 = uVar2;
  if ((int)param_3 < 0) {
    if (piVar22 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar22 << 1);
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar22,0x11);
      cVar26 = (int)piVar22 + 0x11 < 0;
      if ((int *)0xffffffef < piVar22) {
LAB_0c96a406:
        piVar17 = (int *)heapcheck();
        if (cVar26 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar14 = extraout_r1;
            piVar17 = piVar23;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013db04;
              piVar23 = (int *)*param_3;
              while (piVar20 = piVar23, piVar20 != (int *)0x0) {
                piVar9 = (int *)piVar20[1];
                if (piVar17 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
                }
                if (piVar9 != piVar14) {
                  if (*(int *)(*unaff_r4 + (int)piVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar9 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar20;
                    *piVar20 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar20;
                    piVar9 = piVar14;
                    piVar20 = param_3;
                  }
                }
                piVar14 = piVar9;
                param_3 = piVar20;
                piVar23 = (int *)*piVar20;
              }
LAB_0c9699b0:
              piVar14 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar20 = (int *)((int)piVar14 + -1);
              piVar17 = (int *)unaff_r10[1];
              piVar23 = (int *)*unaff_r4;
              uVar21 = (uint)piVar14 & (uint)piVar20;
LAB_0c9699c4:
              if (uVar21 == 0) goto LAB_0c969c00;
              if (piVar14 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
              }
              puVar15 = (undefined4 *)piVar23[(int)piVar17];
              param_3 = piVar20;
joined_r0x0c9699dc:
              if (puVar15 == (undefined4 *)0x0) {
                *unaff_r10 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r10;
                *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
                if (*unaff_r10 != 0) {
                  piVar17 = *(int **)(*unaff_r10 + 4);
                  if (uVar21 == 0) {
                    piVar17 = (int *)((uint)piVar17 & (uint)param_3);
                  }
                  else if (piVar14 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar17] = (int)unaff_r10;
                }
              }
              else {
                param_3 = (int *)*puVar15;
                *unaff_r10 = (int)param_3;
                *puVar15 = unaff_r10;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar9 = unaff_r9;
LAB_0c9688d6:
              unaff_r10 = piVar22;
              unaff_r9 = piVar9;
              if (unaff_r10 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar9 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar18 = unaff_r10 + 2;
              unaff_r10[2] = *piVar9;
              unaff_r10[3] = piVar9[1];
              unaff_r10[4] = piVar9[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r10 + 5,piVar9 + 3);
              piVar17 = (int *)*piVar18;
              *(char *)(unaff_r10 + 8) = (char)piVar9[6];
              piVar22 = (int *)*unaff_r10;
              unaff_r10[1] = (int)piVar17;
              piVar14 = (int *)unaff_r4[1];
              if (piVar14 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar17 < (int *)0x2) {
                  puVar15 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *unaff_r4;
                  *unaff_r4 = (int)puVar15;
                  if (iVar4 == 0) {
                    piVar17 = (int *)0x2;
                    *puVar15 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar17 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar17 == (int *)0x0) {
                  piVar17 = (int *)0x1;
                }
                uVar21 = (int)piVar17 - 1U & (uint)piVar17;
                goto joined_r0x0c9698f4;
              }
              piVar20 = (int *)((int)piVar14 + -1);
              uVar21 = (uint)piVar14 & (uint)piVar20;
              if (uVar21 == 0) {
                piVar23 = (int *)*unaff_r4;
                piVar24 = (int *)((uint)piVar17 & (uint)piVar20);
                puVar15 = (undefined4 *)piVar23[(int)piVar24];
              }
              else {
                piVar24 = piVar17;
                if (piVar14 <= piVar17) {
                  piVar24 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
                }
                piVar23 = (int *)*unaff_r4;
                puVar15 = (undefined4 *)piVar23[(int)piVar24];
              }
              if ((puVar15 == (undefined4 *)0x0) ||
                 (piVar13 = (int *)*puVar15, piVar13 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar31 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar14 * fVar29;
                param_3 = piVar20;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar9 = unaff_r9;
              if (uVar21 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                param_3 = (int *)piVar13[1];
                if (piVar17 != param_3) {
                  if (piVar14 <= param_3) {
                    piVar23 = (int *)((uint)param_3 / (uint)piVar14);
                    param_3 = (int *)((int)param_3 - (int)piVar14 * (int)piVar23);
                  }
                  if (piVar24 == param_3) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                param_3 = (int *)piVar13[2];
                if ((int *)*piVar18 != param_3) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar17 != (int *)piVar13[1]) {
                  param_3 = (int *)((uint)piVar20 & (uint)piVar13[1]);
                  if (piVar24 == param_3) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                param_3 = (int *)*piVar18;
                piVar23 = (int *)0x0;
                if ((int *)piVar13[2] == param_3) goto LAB_0c9688d6;
                piVar13 = (int *)*piVar13;
joined_r0x0c969d4e:
              } while (piVar13 != (int *)0x0);
              piVar23 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar31 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar14 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar20 = (int *)((int)piVar14 * 2);
              if (piVar14 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar21 != 0) {
                piVar20 = (int *)((int)piVar20 + 1);
              }
              piVar17 = piVar20;
              if (piVar20 < piVar9) {
                piVar17 = piVar9;
              }
              if (piVar17 == (int *)0x1) {
                piVar17 = (int *)0x2;
              }
              else {
                if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar14 < piVar17) goto LAB_0c9698f8;
                if (piVar14 <= piVar17) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                if (piVar17 < piVar23) {
LAB_0c969e64:
                  piVar17 = piVar23;
                  if (piVar14 <= piVar23) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar17,0x40000000);
                  cVar26 = (int)(piVar17 + -0x10000000) < 0;
                  piVar23 = piVar17;
                  if (piVar17 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar17 != (int *)0x0) goto LAB_0c969e6a;
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  piVar23 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  piVar23 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar14 = (int *)0x0;
                piVar20 = (int *)0xffffffff;
                piVar17 = (int *)unaff_r10[1];
LAB_0c969c00:
                piVar17 = (int *)((uint)piVar17 & (uint)piVar20);
                puVar15 = (undefined4 *)piVar23[(int)piVar17];
                uVar21 = 0;
                param_3 = piVar20;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar23) {
                piVar23 = (int *)(1 << (0x20U - LZCOUNT((int)piVar23 + -1) & 0xff));
                if (piVar17 < piVar23) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar23 <= piVar17) goto LAB_0c969bd0;
              piVar17 = (int *)0x1;
LAB_0c969e72:
              puVar15 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar15;
              if (iVar4 == 0) {
                unaff_r4[1] = (int)piVar17;
              }
              else {
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar15 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar17;
              }
              uVar21 = 0;
              *puVar15 = 0;
              if (piVar17 == (int *)0x1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 == (int *)0x0) goto LAB_0c9699b0;
                piVar14 = (int *)param_3[1];
                goto LAB_0c96a382;
              }
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)piVar17 * 4 != iVar4);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c9699b0;
              uVar21 = (int)piVar17 - 1;
              piVar14 = (int *)param_3[1];
              if ((uVar21 & (uint)piVar17) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar21) * 4) = 0x2013db04;
                uVar25 = (uint)piVar14 & uVar21;
                piVar17 = (int *)*param_3;
                while (piVar14 = piVar17, piVar14 != (int *)0x0) {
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
                  piVar17 = (int *)*piVar14;
                }
                goto LAB_0c9699b0;
              }
              if (piVar17 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
              }
            } while( true );
          }
          piVar17 = (int *)0x13;
          piStack_c = piVar22;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar16 = *piVar17;
        *(int *)((int)register0x00000054 + 0x14) = piVar17[4];
        iVar4 = piVar17[3];
        piVar17[4] = 0x3f800000;
        *piVar17 = 0;
        uVar21 = piVar17[1];
        piVar22 = (int *)piVar17[2];
        piVar17[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar16;
        *(uint *)((int)register0x00000054 + 8) = uVar21;
        piVar17[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar17[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar4;
        if (iVar4 != 0) {
          uVar25 = piVar22[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar25 = uVar25 & uVar21 - 1;
          }
          else if (uVar21 <= uVar25) {
            uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
          }
          *(undefined1 **)(iVar16 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar17[3] != 0) {
            uVar21 = piVar17[1];
            uVar25 = *(uint *)(piVar17[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar25 = uVar25 & uVar21 - 1;
            }
            else if (uVar21 <= uVar25) {
              uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
            }
            *(int **)(*piVar17 + uVar25 * 4) = piVar17 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar17 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar4 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar22 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar22;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar22 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar22;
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


