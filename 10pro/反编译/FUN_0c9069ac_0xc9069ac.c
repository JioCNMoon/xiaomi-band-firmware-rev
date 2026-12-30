// FUN_0c9069ac @ 0xc9069ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9082de) */
/* WARNING: Removing unreachable block (ram,0x0c90830c) */
/* WARNING: Removing unreachable block (ram,0x0c90839a) */
/* WARNING: Removing unreachable block (ram,0x0c908314) */
/* WARNING: Removing unreachable block (ram,0x0c908318) */
/* WARNING: Removing unreachable block (ram,0x0c90831c) */
/* WARNING: Removing unreachable block (ram,0x0c908320) */
/* WARNING: Removing unreachable block (ram,0x0c90832c) */
/* WARNING: Removing unreachable block (ram,0x0c90839e) */
/* WARNING: Removing unreachable block (ram,0x0c9083a2) */
/* WARNING: Removing unreachable block (ram,0x0c9083a6) */
/* WARNING: Removing unreachable block (ram,0x0c9083aa) */
/* WARNING: Removing unreachable block (ram,0x0c90833c) */
/* WARNING: Removing unreachable block (ram,0x0c90833e) */
/* WARNING: Removing unreachable block (ram,0x0c908344) */
/* WARNING: Removing unreachable block (ram,0x0c908346) */
/* WARNING: Removing unreachable block (ram,0x0c908348) */
/* WARNING: Removing unreachable block (ram,0x0c908354) */
/* WARNING: Removing unreachable block (ram,0x0c90835e) */
/* WARNING: Removing unreachable block (ram,0x0c90836c) */
/* WARNING: Removing unreachable block (ram,0x0c908384) */
/* WARNING: Removing unreachable block (ram,0x0c90838c) */
/* WARNING: Removing unreachable block (ram,0x0c908394) */

void FUN_0c9069ac(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *unaff_r10;
  uint uVar17;
  int *piVar18;
  char cVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined1 *puStack_64;
  uint auStack_54 [2];
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar18 = piRam2013d5d8;
  piVar9 = (int *)0x0;
  piVar7 = (int *)0x2;
  piVar16 = (int *)0x2013d5d4;
  auStack_54[0] = 0;
  uStack_48 = 2;
  if (piRam2013d5d8 == (int *)0x0) {
LAB_0c906c4a:
    piVar18 = (int *)0x29;
    unaff_r10 = (int *)auStack_44;
    piVar12 = piRam2013d5d8;
    do {
      piVar9 = piVar12;
      piRam2013d5d8 = piVar12;
      if (piVar12 != (int *)0x0) {
        uVar2 = (int)piVar12 - 1;
        piVar7 = (int *)((uint)piVar12 & uVar2);
        if (piVar7 == (int *)0x0) {
          piVar14 = (int *)((uint)piVar18 & uVar2);
        }
        else {
          piVar14 = piVar18;
          if (piVar12 <= piVar18) {
            piVar14 = (int *)((int)piVar18 - (int)piVar12 * ((uint)piVar18 / (uint)piVar12));
          }
        }
        piVar9 = (int *)((int)piVar14 << 2);
        if (((int *)piRam2013d5d4[(int)piVar14] != (int *)0x0) &&
           (piVar10 = *(int **)piRam2013d5d4[(int)piVar14], piVar10 != (int *)0x0)) {
          if (piVar7 == (int *)0x0) {
            do {
              if (piVar18 == (int *)piVar10[1]) {
                piVar7 = (int *)piVar10[2];
                if (piVar18 == piVar7) goto joined_r0x0c906da0;
              }
              else {
                piVar7 = (int *)((uint)piVar10[1] & uVar2);
                if (piVar14 != piVar7) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              piVar7 = (int *)piVar10[1];
              if (piVar18 == piVar7) {
                piVar7 = (int *)piVar10[2];
                if (piVar18 == piVar7) goto joined_r0x0c906da0;
              }
              else {
                if (piVar12 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
                }
                if (piVar14 != piVar7) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
      piVar14 = (int *)FUN_0c689664(0x24);
      if (piVar14 != (int *)0xfffffff8) {
        iVar5 = unaff_r10[-6];
        piVar14[2] = unaff_r10[-7];
        iVar8 = unaff_r10[-5];
        piVar14[3] = iVar5;
        piVar14[4] = iVar8;
        if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
          piVar7 = (int *)unaff_r10[-3];
          iVar5 = unaff_r10[-2];
          if (piVar7 < (int *)0xb) {
            *(char *)(piVar14 + 5) = (char)((int)piVar7 << 1);
            iVar8 = (int)piVar14 + 0x15;
          }
          else {
            cVar19 = (int)piVar7 + 0x11 < 0;
            if ((int *)0xffffffef < piVar7) goto LAB_0c9082d2;
            iVar8 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
            piVar14[6] = (int)piVar7;
            piVar14[7] = iVar8;
            piVar14[5] = (uint)(piVar7 + 4) & 0xfffffff0 | 1;
          }
          func_0x0ca00680(iVar8,iVar5,(int)piVar7 + 1);
        }
        else {
          iVar5 = unaff_r10[-3];
          iVar8 = unaff_r10[-2];
          piVar14[5] = unaff_r10[-4];
          piVar14[6] = iVar5;
          piVar14[7] = iVar8;
        }
        piVar7 = (int *)(uint)*(byte *)(unaff_r10 + -1);
        *(byte *)(piVar14 + 8) = *(byte *)(unaff_r10 + -1);
      }
      fVar21 = fRam2013d5e4;
      fVar22 = (float)(uRam2013d5e0 + 1);
      fVar23 = (float)piVar12 * fRam2013d5e4;
      piVar14[1] = (int)piVar18;
      *piVar14 = 0;
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
        piVar10 = piRam2013d5d4;
        if (piVar12 == (int *)0x0) {
          piVar9 = (int *)0x1;
          goto LAB_0c907046;
        }
LAB_0c906d5a:
        puVar15 = *(undefined4 **)((int)piVar10 + (int)piVar9);
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
        piVar7 = (int *)*puVar15;
        *piVar14 = (int)piVar7;
        *puVar15 = piVar14;
      }
      else {
        piVar9 = (int *)((int)piVar12 * 2);
        if (piVar12 < (int *)0x3) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
        else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
LAB_0c907046:
        fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
        piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (piVar6 < piVar9) {
          piVar6 = piVar9;
        }
        if (piVar6 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d5d8) {
            piVar6 = (int *)0x2;
            goto LAB_0c9071b2;
          }
          piVar7 = (int *)FUN_0c689664(8);
          if (piRam2013d5d4 != (int *)0x0) {
            piVar6 = (int *)0x2;
            piVar9 = piRam2013d5d4;
            piRam2013d5d4 = piVar7;
            goto LAB_0c907094;
          }
          piRam2013d5d4 = piVar7;
          *piVar7 = 0;
          piVar6 = (int *)0x2;
          piRam2013d5d8 = (int *)0x2;
LAB_0c9070b2:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013d5d4 + iVar5) = 0;
            piVar7 = piRam2013d5dc;
            iVar5 = iVar5 + 4;
          } while ((int)piVar6 * 4 != iVar5);
          if (piRam2013d5dc != (int *)0x0) {
            uVar2 = (int)piVar6 - 1;
            piVar9 = (int *)piRam2013d5dc[1];
            if ((uVar2 & (uint)piVar6) != 0) {
              if (piVar6 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
              }
              piRam2013d5d4[(int)piVar9] = 0x2013d5dc;
              piVar12 = (int *)*piVar7;
joined_r0x0c9070f0:
              piVar10 = piVar7;
              if (piVar12 != (int *)0x0) {
                do {
                  piVar7 = piVar12;
                  piVar3 = (int *)piVar7[1];
                  if (piVar6 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar6 * ((uint)piVar3 / (uint)piVar6));
                  }
                  if (piVar3 != piVar9) {
                    if (piRam2013d5d4[(int)piVar3] != 0) goto code_r0x0c907102;
                    piRam2013d5d4[(int)piVar3] = (int)piVar10;
                  }
                  piVar12 = (int *)*piVar7;
                  piVar10 = piVar7;
                  piVar9 = piVar3;
                  if ((int *)*piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c907142;
            }
LAB_0c907748:
            piVar7 = piRam2013d5dc;
            piRam2013d5d4[(uint)piVar9 & uVar2] = 0x2013d5dc;
            uVar17 = (uint)piVar9 & uVar2;
            piVar9 = (int *)*piVar7;
            while (piVar12 = piVar9, piVar12 != (int *)0x0) {
              uVar11 = piVar12[1] & uVar2;
              if (uVar17 != uVar11) {
                if (piRam2013d5d4[uVar11] == 0) {
                  piRam2013d5d4[uVar11] = (int)piVar7;
                }
                else {
                  *piVar7 = *piVar12;
                  *piVar12 = *(int *)piRam2013d5d4[uVar11];
                  *(int **)piRam2013d5d4[uVar11] = piVar12;
                  piVar12 = piVar7;
                  uVar11 = uVar17;
                }
              }
              uVar17 = uVar11;
              piVar7 = piVar12;
              piVar9 = (int *)*piVar12;
            }
          }
        }
        else {
          if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
            piVar6 = (int *)FUN_0c14b6ec(piVar6);
          }
          if (piRam2013d5d8 < piVar6) {
            cVar19 = (int)(piVar6 + -0x10000000) < 0;
            piVar12 = piRam2013d5d8;
            if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
            piVar7 = (int *)FUN_0c689664((int)piVar6 << 2);
            bVar20 = piRam2013d5d4 != (int *)0x0;
            piVar9 = piRam2013d5d4;
            piRam2013d5d4 = piVar7;
            if (bVar20) {
LAB_0c907094:
              FUN_0c688864(piVar9,(int)piRam2013d5d8 << 2);
            }
            piRam2013d5d8 = piVar6;
            *piRam2013d5d4 = 0;
            if (piVar6 != (int *)0x1) goto LAB_0c9070b2;
            piVar7 = piRam2013d5dc;
            if (piRam2013d5dc != (int *)0x0) {
              uVar2 = 0;
              piVar9 = (int *)piRam2013d5dc[1];
              goto LAB_0c907748;
            }
          }
          else {
LAB_0c9071b2:
            piVar12 = piRam2013d5d8;
            if (piVar6 < piRam2013d5d8) {
              fVar21 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              if ((piRam2013d5d8 < (int *)0x3) ||
                 (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
                piVar9 = (int *)FUN_0c14b6ec();
                if (piVar6 < piVar9) {
LAB_0c9072ea:
                  piVar6 = piVar9;
                  if (piVar12 <= piVar9) goto LAB_0c907142;
                }
                else {
LAB_0c907926:
                  piVar9 = piRam2013d5d4;
                  if (piVar6 == (int *)0x0) {
                    if (piRam2013d5d4 == (int *)0x0) {
                      piVar10 = (int *)0x0;
                      piRam2013d5d4 = piVar6;
                    }
                    else {
                      piRam2013d5d4 = piVar6;
                      FUN_0c688864(piVar9,(int)piRam2013d5d8 << 2);
                      piVar10 = piRam2013d5d4;
                    }
                    piVar12 = (int *)0x0;
                    piVar9 = (int *)((int)piVar18 << 2);
                    piRam2013d5d8 = piVar6;
                    goto LAB_0c906d5a;
                  }
                }
LAB_0c9071f8:
                cVar19 = (int)(piVar6 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
              }
              else {
                if ((int *)0x1 < piVar9) {
                  piVar7 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                  piVar9 = (int *)(1 << ((uint)piVar7 & 0xff));
                  if (piVar6 < piVar9) goto LAB_0c9072ea;
                  goto LAB_0c9071f8;
                }
                if (piVar9 <= piVar6) goto LAB_0c907926;
                piVar6 = (int *)0x1;
              }
              piVar9 = (int *)FUN_0c689664((int)piVar6 * 4);
              piVar7 = piRam2013d5d4;
              bVar20 = piRam2013d5d4 != (int *)0x0;
              piRam2013d5d4 = piVar9;
              if (bVar20) {
                FUN_0c688864(piVar7,(int)piRam2013d5d8 << 2);
              }
              uVar2 = 0;
              piRam2013d5d8 = piVar6;
              *piRam2013d5d4 = 0;
              if (piVar6 == (int *)0x1) {
                piVar7 = piRam2013d5dc;
                if (piRam2013d5dc != (int *)0x0) {
                  piVar9 = (int *)piRam2013d5dc[1];
                  goto LAB_0c90813a;
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d5d4 + iVar5) = 0;
                  piVar12 = piRam2013d5dc;
                  iVar5 = iVar5 + 4;
                } while ((int)piVar6 * 4 - iVar5 != 0);
                piVar7 = piRam2013d5dc;
                if (piRam2013d5dc != (int *)0x0) {
                  uVar2 = (int)piVar6 - 1;
                  piVar9 = (int *)piRam2013d5dc[1];
                  if ((uVar2 & (uint)piVar6) != 0) {
                    if (piVar6 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)piVar6 * ((uint)piVar9 / (uint)piVar6));
                    }
                    piRam2013d5d4[(int)piVar9] = 0x2013d5dc;
                    piVar10 = (int *)*piVar12;
joined_r0x0c90727c:
                    piVar7 = piVar12;
                    if (piVar10 != (int *)0x0) {
                      do {
                        piVar7 = piVar10;
                        piVar3 = (int *)piVar7[1];
                        if (piVar6 <= piVar3) {
                          piVar3 = (int *)((int)piVar3 - (int)piVar6 * ((uint)piVar3 / (uint)piVar6)
                                          );
                        }
                        if (piVar3 != piVar9) {
                          if (piRam2013d5d4[(int)piVar3] != 0) goto code_r0x0c90729e;
                          piRam2013d5d4[(int)piVar3] = (int)piVar12;
                        }
                        piVar10 = (int *)*piVar7;
                        piVar12 = piVar7;
                        piVar9 = piVar3;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c907142;
                  }
LAB_0c90813a:
                  piVar7 = piRam2013d5dc;
                  piRam2013d5d4[(uint)piVar9 & uVar2] = 0x2013d5dc;
                  uVar17 = (uint)piVar9 & uVar2;
                  piVar9 = (int *)*piVar7;
                  while (piVar12 = piVar9, piVar12 != (int *)0x0) {
                    uVar11 = piVar12[1] & uVar2;
                    if (uVar11 != uVar17) {
                      if (piRam2013d5d4[uVar11] == 0) {
                        piRam2013d5d4[uVar11] = (int)piVar7;
                      }
                      else {
                        *piVar7 = *piVar12;
                        *piVar12 = *(int *)piRam2013d5d4[uVar11];
                        *(int **)piRam2013d5d4[uVar11] = piVar12;
                        piVar12 = piVar7;
                        uVar11 = uVar17;
                      }
                    }
                    uVar17 = uVar11;
                    piVar7 = piVar12;
                    piVar9 = (int *)*piVar12;
                  }
                }
              }
            }
          }
        }
LAB_0c907142:
        piVar12 = piRam2013d5d8;
        piVar10 = piRam2013d5d4;
        if (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) == 0) {
          piVar18 = (int *)((uint)piVar18 & (int)piRam2013d5d8 - 1U);
LAB_0c90719e:
          piVar9 = (int *)((int)piVar18 << 2);
          goto LAB_0c906d5a;
        }
        if (piVar18 < piRam2013d5d8) goto LAB_0c90719e;
        iVar5 = (int)piVar18 - (int)piRam2013d5d8 * ((uint)piVar18 / (uint)piRam2013d5d8);
        piVar9 = (int *)(iVar5 * 4);
        puVar15 = (undefined4 *)piRam2013d5d4[iVar5];
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
        piVar18 = piVar14;
        *piVar14 = (int)piRam2013d5dc;
        piRam2013d5dc = piVar18;
        *(undefined4 *)((int)piVar10 + (int)piVar9) = 0x2013d5dc;
        piVar18 = piRam2013d5d4;
        if (*piVar14 != 0) {
          piVar7 = *(int **)(*piVar14 + 4);
          if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
            piVar7 = (int *)((uint)piVar7 & (int)piVar12 - 1U);
          }
          else if (piVar12 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
          }
          piRam2013d5d4[(int)piVar7] = (int)piVar14;
          piVar7 = piVar18;
        }
      }
      uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
      if (unaff_r10 == (int *)auStack_44) goto LAB_0c906ac4;
      unaff_r10 = unaff_r10 + 7;
      piVar18 = (int *)unaff_r10[-7];
      piVar12 = piRam2013d5d8;
    } while( true );
  }
  do {
    piVar7 = piRam2013d5d4;
    piRam2013d5d4[(int)piVar9] = 0;
    piVar12 = piRam2013d5dc;
    piVar9 = (int *)((int)piVar9 + 1);
  } while (piVar18 != piVar9);
  piRam2013d5dc = (int *)0x0;
  uRam2013d5e0 = 0;
  if (piVar12 == (int *)0x0) goto LAB_0c906c4a;
  piVar12[2] = 0x29;
  piVar12[3] = (int)&UNK_0c9c4efd;
  piVar12[4] = (int)&UNK_0c9c4ff1;
  FUN_0c15daf8(piVar12 + 5,auStack_54);
  *(undefined1 *)(piVar12 + 8) = uStack_48;
  piVar7 = (int *)piVar12[2];
  piVar14 = (int *)*piVar12;
  piVar12[1] = (int)piVar7;
  if (piRam2013d5d8 == (int *)0x0) {
    fVar21 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar18 < (int *)0x2) {
      piVar7 = (int *)FUN_0c689664(8);
      if (piRam2013d5d4 != (int *)0x0) {
        piVar18 = (int *)0x2;
        piVar9 = piRam2013d5d4;
        piRam2013d5d4 = piVar7;
        goto LAB_0c907b34;
      }
      piVar18 = (int *)0x2;
      piRam2013d5d4 = piVar7;
      *piVar7 = 0;
      piRam2013d5d8 = (int *)0x2;
    }
    else {
      if (piVar18 == (int *)0x0) {
        piVar18 = (int *)0x1;
      }
      if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
      cVar19 = (int)(piVar18 + -0x10000000) < 0;
      if ((int *)0x3fffffff < piVar18) goto LAB_0c9082d2;
      piVar7 = (int *)FUN_0c689664((int)piVar18 << 2);
      bVar20 = piRam2013d5d4 != (int *)0x0;
      piVar9 = piRam2013d5d4;
      piRam2013d5d4 = piVar7;
      if (bVar20) {
LAB_0c907b34:
        FUN_0c688864(piVar9,(int)piRam2013d5d8 << 2);
      }
      uVar2 = 0;
      piRam2013d5d8 = piVar18;
      *piRam2013d5d4 = 0;
      if (piVar18 == (int *)0x1) {
        if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
        piVar7 = (int *)piRam2013d5dc[1];
        goto LAB_0c907ecc;
      }
    }
    iVar5 = 4;
    do {
      *(undefined4 *)((int)piRam2013d5d4 + iVar5) = 0;
      piVar9 = piRam2013d5dc;
      iVar5 = iVar5 + 4;
    } while (iVar5 != (int)piVar18 * 4);
    if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
    uVar2 = (int)piVar18 - 1;
    piVar7 = (int *)piRam2013d5dc[1];
    if ((uVar2 & (uint)piVar18) != 0) {
      if (piVar18 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar18 * ((uint)piVar7 / (uint)piVar18));
      }
      piRam2013d5d4[(int)piVar7] = 0x2013d5dc;
      piVar10 = (int *)*piVar9;
      do {
        while( true ) {
          piVar6 = piVar10;
          if (piVar6 == (int *)0x0) goto LAB_0c907bde;
          piVar3 = (int *)piVar6[1];
          if (piVar18 <= piVar3) {
            piVar3 = (int *)((int)piVar3 - (int)piVar18 * ((uint)piVar3 / (uint)piVar18));
          }
          if (piVar3 != piVar7) break;
LAB_0c907bd6:
          piVar10 = (int *)*piVar6;
          piVar7 = piVar3;
          piVar9 = piVar6;
        }
        if (piRam2013d5d4[(int)piVar3] == 0) {
          piRam2013d5d4[(int)piVar3] = (int)piVar9;
          goto LAB_0c907bd6;
        }
        *piVar9 = *piVar6;
        *piVar6 = *(int *)piRam2013d5d4[(int)piVar3];
        *(int **)piRam2013d5d4[(int)piVar3] = piVar6;
        piVar10 = (int *)*piVar9;
      } while( true );
    }
LAB_0c907ecc:
    piVar18 = piRam2013d5dc;
    piRam2013d5d4[uVar2 & (uint)piVar7] = 0x2013d5dc;
    uVar17 = uVar2 & (uint)piVar7;
    piVar7 = (int *)*piVar18;
    do {
      piVar9 = piVar7;
      if (piVar9 == (int *)0x0) goto LAB_0c907bde;
      uVar11 = piVar9[1] & uVar2;
      if (uVar11 != uVar17) {
        if (piRam2013d5d4[uVar11] == 0) {
          piRam2013d5d4[uVar11] = (int)piVar18;
        }
        else {
          *piVar18 = *piVar9;
          *piVar9 = *(int *)piRam2013d5d4[uVar11];
          *(int **)piRam2013d5d4[uVar11] = piVar9;
          piVar9 = piVar18;
          uVar11 = uVar17;
        }
      }
      uVar17 = uVar11;
      piVar7 = (int *)*piVar9;
      piVar18 = piVar9;
    } while( true );
  }
  uVar17 = (int)piRam2013d5d8 - 1;
  uVar2 = (uint)piRam2013d5d8 & uVar17;
  piVar9 = piRam2013d5d8;
  unaff_r10 = piRam2013d5d4;
  if (uVar2 == 0) {
    piVar18 = (int *)((uint)piVar7 & uVar17);
    piVar10 = (int *)piRam2013d5d4[(int)piVar18];
    if (piVar10 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
    piVar10 = (int *)*piVar10;
    if (piVar10 == (int *)0x0) goto LAB_0c907d54;
    if (uVar2 == 0) {
      do {
        while (piVar7 != (int *)piVar10[1]) {
          if ((piVar18 != (int *)(uVar17 & (uint)piVar10[1])) ||
             (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c907de6;
        }
        unaff_r10 = (int *)0x0;
        if (piVar10[2] == piVar12[2]) goto LAB_0c906a86;
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c907de6:
      unaff_r10 = (int *)0x0;
    }
    else {
      do {
        piVar6 = (int *)piVar10[1];
        if (piVar7 == piVar6) {
          if (piVar12[2] == piVar10[2]) goto LAB_0c906a86;
        }
        else {
          if (piRam2013d5d8 <= piVar6) {
            unaff_r10 = (int *)((uint)piVar6 / (uint)piRam2013d5d8);
            piVar6 = (int *)((int)piVar6 - (int)piRam2013d5d8 * (int)unaff_r10);
          }
          if (piVar18 != piVar6) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    fVar23 = (float)(uRam2013d5e0 + 1);
    fVar21 = (float)piRam2013d5d8 * fRam2013d5e4;
    if (fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) {
      uVar2 = (uint)piRam2013d5d8 & uVar17;
      unaff_r10 = piRam2013d5d4;
      goto LAB_0c907bf0;
    }
  }
  else {
    piVar18 = piVar7;
    if (piRam2013d5d8 <= piVar7) {
      piVar18 = (int *)((int)piVar7 - (int)piRam2013d5d8 * ((uint)piVar7 / (uint)piRam2013d5d8));
    }
    piVar10 = (int *)piRam2013d5d4[(int)piVar18];
    if (piVar10 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
    fVar23 = (float)(uRam2013d5e0 + 1);
    fVar21 = (float)piRam2013d5d8 * fRam2013d5e4;
    if (fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) goto LAB_0c907bf0;
  }
  piVar9 = (int *)((int)piRam2013d5d8 * 2);
  if (piRam2013d5d8 < (int *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5e4,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar18 < (int *)((int)piVar9 + 1)) {
      piVar18 = (int *)((int)piVar9 + 1);
    }
    if (((int)piVar18 - 1U & (uint)piVar18) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
    piVar18 = (int *)FUN_0c14b6ec(piVar18);
LAB_0c907c86:
    if (piRam2013d5d8 < piVar18) goto LAB_0c907b1a;
    piVar9 = piRam2013d5d8;
    if (piRam2013d5d8 <= piVar18) goto LAB_0c907be2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5e4,0x20,1,0);
    piVar10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar2 != 0) {
      piVar9 = (int *)((int)piVar9 + 1);
    }
    piVar18 = piVar9;
    if (piVar9 < piVar10) {
      piVar18 = piVar10;
    }
    if (piVar18 != (int *)0x1) {
      if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c907db2;
      goto LAB_0c907c86;
    }
    piVar18 = (int *)0x2;
  }
  piVar9 = piRam2013d5d8;
  fVar21 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  unaff_r10 = piVar18;
  if ((piRam2013d5d8 < (int *)0x3) || (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
    piVar10 = (int *)FUN_0c14b6ec();
    if (piVar10 <= piVar18) goto LAB_0c907cca;
LAB_0c907df6:
    unaff_r10 = piVar10;
    if (piVar9 <= piVar10) goto LAB_0c907bde;
  }
  else if (piVar10 < (int *)0x2) {
    if (piVar18 < piVar10) {
      unaff_r10 = (int *)0x1;
      goto LAB_0c907e04;
    }
LAB_0c907cca:
    piVar9 = piRam2013d5d4;
    if (piVar18 == (int *)0x0) {
      bVar20 = piRam2013d5d4 != (int *)0x0;
      unaff_r10 = piRam2013d5d4;
      piRam2013d5d4 = piVar18;
      if (bVar20) {
        FUN_0c688864(piVar9,(int)piRam2013d5d8 << 2);
        unaff_r10 = piRam2013d5d4;
      }
      piVar9 = (int *)0x0;
      uVar17 = 0xffffffff;
      piVar7 = (int *)piVar12[1];
      piRam2013d5d8 = (int *)0x0;
      goto LAB_0c907cfc;
    }
  }
  else {
    piVar10 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
    if (piVar18 < piVar10) goto LAB_0c907df6;
  }
  cVar19 = (int)(unaff_r10 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
  puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar5 = *piVar16;
  *piVar16 = (int)puVar15;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,piVar16[1] << 2);
    puVar15 = (undefined4 *)*piVar16;
  }
  uVar2 = 0;
  piVar16[1] = (int)unaff_r10;
  *puVar15 = 0;
  if (unaff_r10 == (int *)0x1) {
    piVar7 = (int *)piVar16[2];
    if (piVar7 == (int *)0x0) goto LAB_0c907bde;
    piVar18 = (int *)piVar7[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*piVar16 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)unaff_r10 * 4 != iVar5);
    piVar7 = (int *)piVar16[2];
    if (piVar7 == (int *)0x0) goto LAB_0c907bde;
    uVar2 = (int)unaff_r10 - 1;
    piVar18 = (int *)piVar7[1];
    if ((uVar2 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
      }
      *(undefined4 *)(*piVar16 + (int)piVar18 * 4) = 0x2013d5dc;
      piVar9 = (int *)*piVar7;
      do {
        if (piVar9 == (int *)0x0) goto LAB_0c907bde;
        piVar10 = (int *)piVar9[1];
        if (unaff_r10 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
        }
        if (piVar10 != piVar18) {
          if (*(int *)(*piVar16 + (int)piVar10 * 4) == 0) {
            *(int **)(*piVar16 + (int)piVar10 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar9;
            *piVar9 = **(int **)(*piVar16 + (int)piVar10 * 4);
            **(undefined4 **)(*piVar16 + (int)piVar10 * 4) = piVar9;
            piVar9 = piVar7;
            piVar10 = piVar18;
          }
        }
        piVar7 = piVar9;
        piVar9 = (int *)*piVar9;
        piVar18 = piVar10;
      } while( true );
    }
  }
  *(undefined4 *)(*piVar16 + (int)((uint)piVar18 & uVar2) * 4) = 0x2013d5dc;
  iVar5 = *piVar7;
  uVar24 = CONCAT44(iVar5,uVar2);
  piVar18 = (int *)((uint)piVar18 & uVar2);
  do {
    piVar9 = piVar12;
    if (iVar5 == 0) {
LAB_0c907bde:
      piVar9 = (int *)piVar16[1];
LAB_0c907be2:
      uVar17 = (int)piVar9 - 1;
      piVar7 = (int *)piVar12[1];
      uVar2 = (uint)piVar9 & uVar17;
      unaff_r10 = (int *)*piVar16;
LAB_0c907bf0:
      if (uVar2 == 0) {
LAB_0c907cfc:
        piVar7 = (int *)((uint)piVar7 & uVar17);
        piVar18 = (int *)unaff_r10[(int)piVar7];
        uVar2 = 0;
        if (piVar18 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
        *piVar12 = piVar16[2];
        piVar16[2] = (int)piVar12;
        *(undefined4 *)(*piVar16 + (int)piVar7 * 4) = 0x2013d5dc;
        if (*piVar12 != 0) {
          piVar7 = *(int **)(*piVar12 + 4);
          if (uVar2 == 0) {
            piVar7 = (int *)((uint)piVar7 & uVar17);
          }
          else if (piVar9 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
          }
          *(int **)(*piVar16 + (int)piVar7 * 4) = piVar12;
        }
      }
      else {
        if (piVar9 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
        }
        piVar18 = (int *)unaff_r10[(int)piVar7];
        if (piVar18 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
        *piVar12 = *piVar18;
        *piVar18 = (int)piVar12;
      }
      piVar16[3] = piVar16[3] + 1;
LAB_0c906a86:
      if (piVar14 != (int *)0x0) {
        bVar1 = *(byte *)(piVar14 + 5);
        piVar7 = (int *)*piVar14;
        while( true ) {
          piVar16 = piVar7;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
            FUN_0c688864(piVar14,0x24);
          }
          else {
            FUN_0c688864(piVar14,0x24);
          }
          if (piVar16 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar16 + 5);
          piVar7 = (int *)*piVar16;
          piVar14 = piVar16;
        }
      }
LAB_0c906ac4:
      if ((int)(auStack_54[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
      }
      piVar16 = piRam2013d5c4;
      piVar9 = (int *)0x0;
      piVar7 = (int *)0x2;
      piVar12 = (int *)0x2013d5c0;
      auStack_44 = (undefined1  [4])0x112;
      piStack_40 = (int *)&UNK_0c9c4fe1;
      piStack_3c = (int *)&UNK_0c9c4f09;
      auStack_38[0] = 0;
      uStack_2c = 2;
      if (piRam2013d5c4 == (int *)0x0) {
LAB_0c906da4:
        piVar16 = &iStack_28;
        piVar14 = (int *)0x112;
        piVar18 = piRam2013d5c4;
joined_r0x0c906db6:
        piVar9 = piVar18;
        piRam2013d5c4 = piVar18;
        if (piVar18 != (int *)0x0) {
          uVar2 = (int)piVar18 - 1;
          piVar7 = (int *)((uint)piVar18 & uVar2);
          if (piVar7 == (int *)0x0) {
            piVar10 = (int *)((uint)piVar14 & uVar2);
          }
          else {
            piVar10 = piVar14;
            if (piVar18 <= piVar14) {
              piVar10 = (int *)((int)piVar14 - (int)piVar18 * ((uint)piVar14 / (uint)piVar18));
            }
          }
          piVar9 = (int *)((int)piVar10 << 2);
          if (((int *)piRam2013d5c0[(int)piVar10] != (int *)0x0) &&
             (piVar6 = *(int **)piRam2013d5c0[(int)piVar10], piVar6 != (int *)0x0)) {
            if (piVar7 == (int *)0x0) {
              do {
                if (piVar14 == (int *)piVar6[1]) {
                  piVar7 = (int *)piVar6[2];
                  if (piVar14 == piVar7) goto joined_r0x0c906ee0;
                }
                else {
                  piVar7 = (int *)((uint)piVar6[1] & uVar2);
                  if (piVar10 != piVar7) break;
                }
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x0);
            }
            else {
              do {
                piVar7 = (int *)piVar6[1];
                if (piVar14 == piVar7) {
                  piVar7 = (int *)piVar6[2];
                  if (piVar14 == piVar7) goto joined_r0x0c906ee0;
                }
                else {
                  if (piVar18 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar18 * ((uint)piVar7 / (uint)piVar18));
                  }
                  if (piVar10 != piVar7) break;
                }
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x0);
            }
          }
        }
        unaff_r10 = (int *)FUN_0c689664(0x24);
        if (unaff_r10 != (int *)0xfffffff8) {
          iVar5 = piVar16[-5];
          unaff_r10[2] = piVar16[-7];
          unaff_r10[4] = iVar5;
          bVar1 = *(byte *)(piVar16 + -4);
          unaff_r10[3] = piVar16[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar7 = (int *)piVar16[-3];
            iVar5 = piVar16[-2];
            if (piVar7 < (int *)0xb) {
              *(char *)(unaff_r10 + 5) = (char)((int)piVar7 << 1);
              iVar8 = (int)unaff_r10 + 0x15;
            }
            else {
              cVar19 = (int)piVar7 + 0x11 < 0;
              if ((int *)0xffffffef < piVar7) goto LAB_0c9082d2;
              iVar8 = FUN_0c689664((uint)(piVar7 + 4) & 0xfffffff0);
              unaff_r10[6] = (int)piVar7;
              unaff_r10[7] = iVar8;
              unaff_r10[5] = (uint)(piVar7 + 4) & 0xfffffff0 | 1;
            }
            func_0x0ca00680(iVar8,iVar5,(int)piVar7 + 1);
          }
          else {
            iVar5 = piVar16[-3];
            iVar8 = piVar16[-2];
            unaff_r10[5] = piVar16[-4];
            unaff_r10[6] = iVar5;
            unaff_r10[7] = iVar8;
          }
          piVar7 = (int *)(uint)*(byte *)(piVar16 + -1);
          *(byte *)(unaff_r10 + 8) = *(byte *)(piVar16 + -1);
        }
        fVar21 = fRam2013d5d0;
        fVar22 = (float)(uRam2013d5cc + 1);
        fVar23 = (float)piVar18 * fRam2013d5d0;
        unaff_r10[1] = (int)piVar14;
        *unaff_r10 = 0;
        if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
          piVar10 = piRam2013d5c0;
          if (piVar18 == (int *)0x0) {
            piVar9 = (int *)0x1;
            goto LAB_0c906f00;
          }
LAB_0c906e92:
          piVar7 = *(int **)((int)piVar10 + (int)piVar9);
          if (piVar7 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
          *unaff_r10 = *piVar7;
          *piVar7 = (int)unaff_r10;
        }
        else {
          piVar9 = (int *)((int)piVar18 * 2);
          if (piVar18 < (int *)0x3) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
          else if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
LAB_0c906f00:
          fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar6 < piVar9) {
            piVar6 = piVar9;
          }
          if (piVar6 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d5c4) {
              piVar6 = (int *)0x2;
              goto LAB_0c9072fc;
            }
            piVar7 = (int *)FUN_0c689664(8);
            if (piRam2013d5c0 != (int *)0x0) {
              piVar6 = (int *)0x2;
              piVar18 = piRam2013d5c0;
              piRam2013d5c0 = piVar7;
              goto LAB_0c906f48;
            }
            piRam2013d5c0 = piVar7;
            *piVar7 = 0;
            piVar6 = (int *)0x2;
            piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
              piVar7 = piRam2013d5c8;
              iVar5 = iVar5 + 4;
            } while ((int)piVar6 * 4 != iVar5);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar2 = (int)piVar6 - 1;
              piVar18 = (int *)piRam2013d5c8[1];
              if ((uVar2 & (uint)piVar6) != 0) {
                if (piVar6 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar6 * ((uint)piVar18 / (uint)piVar6));
                }
                piRam2013d5c0[(int)piVar18] = 0x2013d5c8;
                piVar9 = (int *)*piVar7;
joined_r0x0c906f9a:
                if (piVar9 != (int *)0x0) {
                  do {
                    piVar10 = piVar9;
                    piVar3 = (int *)piVar10[1];
                    if (piVar6 <= piVar3) {
                      piVar3 = (int *)((int)piVar3 - (int)piVar6 * ((uint)piVar3 / (uint)piVar6));
                    }
                    if (piVar3 != piVar18) {
                      if (piRam2013d5c0[(int)piVar3] != 0) goto code_r0x0c906faa;
                      piRam2013d5c0[(int)piVar3] = (int)piVar7;
                    }
                    piVar9 = (int *)*piVar10;
                    piVar7 = piVar10;
                    piVar18 = piVar3;
                    if ((int *)*piVar10 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c906fe4;
              }
LAB_0c9077b8:
              piVar7 = piRam2013d5c8;
              piRam2013d5c0[(uint)piVar18 & uVar2] = 0x2013d5c8;
              uVar17 = (uint)piVar18 & uVar2;
              piVar18 = (int *)*piVar7;
              while (piVar9 = piVar18, piVar9 != (int *)0x0) {
                uVar11 = piVar9[1] & uVar2;
                if (uVar11 != uVar17) {
                  if (piRam2013d5c0[uVar11] == 0) {
                    piRam2013d5c0[uVar11] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar9;
                    *piVar9 = *(int *)piRam2013d5c0[uVar11];
                    *(int **)piRam2013d5c0[uVar11] = piVar9;
                    piVar9 = piVar7;
                    uVar11 = uVar17;
                  }
                }
                uVar17 = uVar11;
                piVar7 = piVar9;
                piVar18 = (int *)*piVar9;
              }
            }
          }
          else {
            if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
              piVar6 = (int *)FUN_0c14b6ec(piVar6);
            }
            if (piRam2013d5c4 < piVar6) {
              cVar19 = (int)(piVar6 + -0x10000000) < 0;
              piVar18 = piRam2013d5c4;
              if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
              piVar7 = (int *)FUN_0c689664((int)piVar6 << 2);
              bVar20 = piRam2013d5c0 != (int *)0x0;
              piVar18 = piRam2013d5c0;
              piRam2013d5c0 = piVar7;
              if (bVar20) {
LAB_0c906f48:
                FUN_0c688864(piVar18,(int)piRam2013d5c4 << 2);
              }
              piRam2013d5c4 = piVar6;
              *piRam2013d5c0 = 0;
              if (piVar6 != (int *)0x1) goto LAB_0c906f62;
              if (piRam2013d5c8 != (int *)0x0) {
                uVar2 = 0;
                piVar18 = (int *)piRam2013d5c8[1];
                goto LAB_0c9077b8;
              }
            }
            else {
LAB_0c9072fc:
              piVar18 = piRam2013d5c4;
              if (piVar6 < piRam2013d5c4) {
                fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
                if ((piRam2013d5c4 < (int *)0x3) ||
                   (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                  piVar9 = (int *)FUN_0c14b6ec();
                  if (piVar6 < piVar9) {
LAB_0c90740e:
                    piVar6 = piVar9;
                    if (piVar18 <= piVar9) goto LAB_0c906fe4;
                  }
                  else {
LAB_0c9078fa:
                    piVar9 = piRam2013d5c0;
                    if (piVar6 == (int *)0x0) {
                      bVar20 = piRam2013d5c0 != (int *)0x0;
                      piVar10 = piRam2013d5c0;
                      piRam2013d5c0 = piVar6;
                      if (bVar20) {
                        FUN_0c688864(piVar9,(int)piRam2013d5c4 << 2);
                        piVar10 = piRam2013d5c0;
                      }
                      piVar18 = (int *)0x0;
                      piVar9 = (int *)((int)piVar14 << 2);
                      piRam2013d5c4 = piVar6;
                      goto LAB_0c906e92;
                    }
                  }
LAB_0c907342:
                  cVar19 = (int)(piVar6 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar6) goto LAB_0c9082d2;
                }
                else {
                  if ((int *)0x1 < piVar9) {
                    piVar7 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                    piVar9 = (int *)(1 << ((uint)piVar7 & 0xff));
                    if (piVar6 < piVar9) goto LAB_0c90740e;
                    goto LAB_0c907342;
                  }
                  if (piVar9 <= piVar6) goto LAB_0c9078fa;
                  piVar6 = (int *)0x1;
                }
                piVar18 = (int *)FUN_0c689664((int)piVar6 * 4);
                piVar7 = piRam2013d5c0;
                bVar20 = piRam2013d5c0 != (int *)0x0;
                piRam2013d5c0 = piVar18;
                if (bVar20) {
                  FUN_0c688864(piVar7,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar6;
                *piRam2013d5c0 = 0;
                if (piVar6 == (int *)0x1) {
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar2 = 0;
                    piVar7 = (int *)piRam2013d5c8[1];
                    goto LAB_0c9080d8;
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
                    piVar18 = piRam2013d5c8;
                    iVar5 = iVar5 + 4;
                  } while ((int)piVar6 * 4 - iVar5 != 0);
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar2 = (int)piVar6 - 1;
                    piVar7 = (int *)piRam2013d5c8[1];
                    if ((uVar2 & (uint)piVar6) != 0) {
                      if (piVar6 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)piVar6 * ((uint)piVar7 / (uint)piVar6));
                      }
                      piRam2013d5c0[(int)piVar7] = 0x2013d5c8;
                      piVar9 = (int *)*piVar18;
joined_r0x0c9073b8:
                      if (piVar9 != (int *)0x0) {
                        do {
                          piVar10 = (int *)piVar9[1];
                          if (piVar6 <= piVar10) {
                            piVar10 = (int *)((int)piVar10 -
                                             (int)piVar6 * ((uint)piVar10 / (uint)piVar6));
                          }
                          if (piVar10 != piVar7) {
                            if (piRam2013d5c0[(int)piVar10] != 0) goto code_r0x0c9073c8;
                            piRam2013d5c0[(int)piVar10] = (int)piVar18;
                          }
                          piVar3 = (int *)*piVar9;
                          piVar18 = piVar9;
                          piVar9 = piVar3;
                          piVar7 = piVar10;
                          if (piVar3 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c906fe4;
                    }
LAB_0c9080d8:
                    piVar18 = piRam2013d5c8;
                    piRam2013d5c0[(uint)piVar7 & uVar2] = 0x2013d5c8;
                    uVar17 = (uint)piVar7 & uVar2;
                    piVar7 = (int *)*piVar18;
                    while (piVar9 = piVar7, piVar9 != (int *)0x0) {
                      uVar11 = uVar2 & piVar9[1];
                      if (uVar11 != uVar17) {
                        if (piRam2013d5c0[uVar11] == 0) {
                          piRam2013d5c0[uVar11] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar9;
                          *piVar9 = *(int *)piRam2013d5c0[uVar11];
                          *(int **)piRam2013d5c0[uVar11] = piVar9;
                          piVar9 = piVar18;
                          uVar11 = uVar17;
                        }
                      }
                      uVar17 = uVar11;
                      piVar18 = piVar9;
                      piVar7 = (int *)*piVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c906fe4:
          piVar18 = piRam2013d5c4;
          piVar10 = piRam2013d5c0;
          if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
            piVar9 = (int *)((int)piVar14 << 2);
            goto LAB_0c906e92;
          }
          if (piVar14 < piRam2013d5c4) goto LAB_0c907196;
          iVar5 = (int)piVar14 - (int)piRam2013d5c4 * ((uint)piVar14 / (uint)piRam2013d5c4);
          piVar9 = (int *)(iVar5 * 4);
          piVar7 = (int *)piRam2013d5c0[iVar5];
          if (piVar7 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
          piVar7 = unaff_r10;
          *unaff_r10 = (int)piRam2013d5c8;
          piRam2013d5c8 = piVar7;
          *(undefined4 *)((int)piVar10 + (int)piVar9) = 0x2013d5c8;
          if (*unaff_r10 != 0) {
            piVar7 = *(int **)(*unaff_r10 + 4);
            if (((uint)piVar18 & (int)piVar18 - 1U) == 0) {
              piVar7 = (int *)((uint)piVar7 & (int)piVar18 - 1U);
            }
            else if (piVar18 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar18 * ((uint)piVar7 / (uint)piVar18));
            }
            piRam2013d5c0[(int)piVar7] = (int)unaff_r10;
          }
        }
        piVar7 = &iStack_28;
        uRam2013d5cc = uRam2013d5cc + 1;
        piVar9 = piVar16 + 7;
        if (piVar16 != piVar7) goto LAB_0c906e0e;
        goto LAB_0c906bde;
      }
      do {
        piVar7 = piRam2013d5c0;
        piRam2013d5c0[(int)piVar9] = 0;
        piVar18 = piRam2013d5c8;
        piVar9 = (int *)((int)piVar9 + 1);
      } while (piVar16 != piVar9);
      piRam2013d5c8 = (int *)0x0;
      uRam2013d5cc = 0;
      if (piVar18 == (int *)0x0) goto LAB_0c906da4;
      piVar14 = piVar18 + 2;
      piVar18[2] = 0x112;
      piVar18[3] = (int)&UNK_0c9c4fe1;
      piVar18[4] = (int)&UNK_0c9c4f09;
      FUN_0c15daf8(piVar18 + 5,auStack_38);
      *(undefined1 *)(piVar18 + 8) = uStack_2c;
      piVar16 = (int *)piVar18[2];
      puVar15 = (undefined4 *)*piVar18;
      piVar18[1] = (int)piVar16;
      if (piRam2013d5c4 != (int *)0x0) {
        piVar10 = (int *)((int)piRam2013d5c4 + -1);
        uVar2 = (uint)piRam2013d5c4 & (uint)piVar10;
        if (uVar2 == 0) {
          piVar6 = (int *)((uint)piVar16 & (uint)piVar10);
        }
        else {
          piVar6 = piVar16;
          if (piRam2013d5c4 <= piVar16) {
            piVar6 = (int *)((int)piVar16 -
                            (int)piRam2013d5c4 * ((uint)piVar16 / (uint)piRam2013d5c4));
          }
        }
        unaff_r10 = piVar10;
        if (((int *)piRam2013d5c0[(int)piVar6] == (int *)0x0) ||
           (piVar3 = *(int **)piRam2013d5c0[(int)piVar6], piVar3 == (int *)0x0)) {
          fVar23 = (float)(uRam2013d5cc + 1);
          fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21)))
          goto LAB_0c907570;
LAB_0c907522:
          piVar9 = piRam2013d5c4;
          piVar7 = piRam2013d5c0;
          if (uVar2 == 0) goto LAB_0c907614;
          if (piRam2013d5c4 <= piVar16) {
            piVar16 = (int *)((int)piVar16 -
                             (int)piRam2013d5c4 * ((uint)piVar16 / (uint)piRam2013d5c4));
          }
          piVar7 = (int *)piRam2013d5c0[(int)piVar16];
          if (piVar7 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
          *piVar18 = *piVar7;
          *piVar7 = (int)piVar18;
          unaff_r10 = piVar10;
        }
        else {
          piVar9 = piRam2013d5c4;
          if (uVar2 == 0) {
            do {
              while (piVar16 != (int *)piVar3[1]) {
                if ((piVar6 != (int *)((uint)piVar10 & (uint)piVar3[1])) ||
                   (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c90789a;
              }
              piVar7 = (int *)*piVar14;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar3[2] == piVar7) goto LAB_0c906b9c;
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
LAB_0c90789a:
            unaff_r10 = (int *)0x0;
          }
          else {
            do {
              piVar7 = (int *)piVar3[1];
              if (piVar16 == piVar7) {
                piVar7 = (int *)piVar3[2];
                if ((int *)*piVar14 == piVar7) goto LAB_0c906b9c;
              }
              else {
                if (piRam2013d5c4 <= piVar7) {
                  unaff_r10 = (int *)((uint)piVar7 / (uint)piRam2013d5c4);
                  piVar7 = (int *)((int)piVar7 - (int)piRam2013d5c4 * (int)unaff_r10);
                }
                if (piVar6 != piVar7) break;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
          fVar23 = (float)(uRam2013d5cc + 1);
          fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
          if (fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) {
            uVar2 = (uint)piRam2013d5c4 & (uint)piVar10;
            goto LAB_0c907522;
          }
LAB_0c907570:
          piVar7 = (int *)(uRam2013d5cc + 1);
          piVar16 = (int *)((int)piRam2013d5c4 * 2);
          if (piRam2013d5c4 < (int *)0x3) {
            fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if (piVar14 < (int *)((int)piVar16 + 1)) {
              piVar14 = (int *)((int)piVar16 + 1);
            }
            if (((int)piVar14 - 1U & (uint)piVar14) == 0) goto LAB_0c907468;
LAB_0c9075a4:
            piVar14 = (int *)FUN_0c14b6ec(piVar14);
LAB_0c9075b0:
            if (piRam2013d5c4 < piVar14) goto LAB_0c907468;
            if (piVar14 < piRam2013d5c4) goto LAB_0c9075b8;
            goto LAB_0c907514;
          }
          fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (uVar2 != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
          piVar14 = piVar16;
          if (piVar16 < piVar9) {
            piVar14 = piVar9;
          }
          if (piVar14 != (int *)0x1) {
            if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c9075a4;
            goto LAB_0c9075b0;
          }
          piVar14 = (int *)0x2;
LAB_0c9075b8:
          piVar16 = piRam2013d5c4;
          fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          unaff_r10 = piVar14;
          if (((int *)0x2 < piRam2013d5c4) && (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)
             ) {
            if ((int *)0x1 < piVar9) {
              piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
              if (piVar14 < piVar9) goto LAB_0c907a16;
              goto LAB_0c907a1c;
            }
            if (piVar9 <= piVar14) goto LAB_0c9075e8;
            unaff_r10 = (int *)0x1;
LAB_0c907a24:
            piVar14 = (int *)((int)unaff_r10 * 4);
            piVar16 = (int *)FUN_0c689664(piVar14);
            piVar7 = piRam2013d5c0;
            bVar20 = piRam2013d5c0 != (int *)0x0;
            piRam2013d5c0 = piVar16;
            if (bVar20) {
              FUN_0c688864(piVar7,(int)piRam2013d5c4 << 2);
            }
            uVar2 = 0;
            piRam2013d5c4 = unaff_r10;
            *piRam2013d5c0 = 0;
            if (unaff_r10 == (int *)0x1) {
              if (piRam2013d5c8 != (int *)0x0) {
                piVar14 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                piVar7 = piRam2013d5c8;
                piRam2013d5c0[(int)((uint)piVar14 & uVar2)] = 0x2013d5c8;
                piVar14 = (int *)((uint)piVar14 & uVar2);
                piVar16 = (int *)*piVar7;
                while (piVar9 = piVar16, piVar9 != (int *)0x0) {
                  piVar16 = (int *)(piVar9[1] & uVar2);
                  if (piVar16 != piVar14) {
                    if (piRam2013d5c0[(int)piVar16] == 0) {
                      piRam2013d5c0[(int)piVar16] = (int)piVar7;
                    }
                    else {
                      *piVar7 = *piVar9;
                      *piVar9 = *(int *)piRam2013d5c0[(int)piVar16];
                      *(int **)piRam2013d5c0[(int)piVar16] = piVar9;
                      piVar9 = piVar7;
                      piVar16 = piVar14;
                    }
                  }
                  piVar14 = piVar16;
                  piVar7 = piVar9;
                  piVar16 = (int *)*piVar9;
                }
              }
            }
            else {
              piVar7 = (int *)0x4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + (int)piVar7) = 0;
                piVar16 = piRam2013d5c8;
                piVar7 = piVar7 + 1;
              } while (piVar14 != piVar7);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar2 = (int)unaff_r10 - 1;
                piVar14 = (int *)piRam2013d5c8[1];
                if ((uVar2 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                if (unaff_r10 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 -
                                   (int)unaff_r10 * ((uint)piVar14 / (uint)unaff_r10));
                }
                piRam2013d5c0[(int)piVar14] = 0x2013d5c8;
                piVar7 = (int *)*piVar16;
                while (piVar9 = piVar7, piVar9 != (int *)0x0) {
                  piVar12 = (int *)piVar9[1];
                  if (unaff_r10 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r10 * ((uint)piVar12 / (uint)unaff_r10));
                  }
                  if (piVar12 != piVar14) {
                    if (piRam2013d5c0[(int)piVar12] == 0) {
                      piRam2013d5c0[(int)piVar12] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar9;
                      *piVar9 = *(int *)piRam2013d5c0[(int)piVar12];
                      *(int **)piRam2013d5c0[(int)piVar12] = piVar9;
                      piVar9 = piVar16;
                      piVar12 = piVar14;
                    }
                  }
                  piVar14 = piVar12;
                  piVar16 = piVar9;
                  piVar7 = (int *)*piVar9;
                }
              }
            }
LAB_0c907514:
            piVar10 = (int *)((int)piRam2013d5c4 + -1);
            piVar16 = (int *)piVar18[1];
            uVar2 = (uint)piRam2013d5c4 & (uint)piVar10;
            goto LAB_0c907522;
          }
          piVar9 = (int *)FUN_0c14b6ec();
          if (piVar14 < piVar9) {
LAB_0c907a16:
            unaff_r10 = piVar9;
            if (piVar16 <= piVar9) goto LAB_0c907514;
LAB_0c907a1c:
            cVar19 = (int)(unaff_r10 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
            goto LAB_0c907a24;
          }
LAB_0c9075e8:
          piVar9 = piRam2013d5c0;
          if (piVar14 != (int *)0x0) goto LAB_0c907a1c;
          bVar20 = piRam2013d5c0 != (int *)0x0;
          piVar7 = piRam2013d5c0;
          piRam2013d5c0 = piVar14;
          if (bVar20) {
            FUN_0c688864(piVar9,(int)piRam2013d5c4 << 2);
            piVar7 = piRam2013d5c0;
          }
          piVar9 = (int *)0x0;
          piVar10 = (int *)0xffffffff;
          piVar16 = (int *)piVar18[1];
          piRam2013d5c4 = piVar14;
LAB_0c907614:
          piVar16 = (int *)((uint)piVar16 & (uint)piVar10);
          piVar7 = (int *)piVar7[(int)piVar16];
          uVar2 = 0;
          if (piVar7 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
          *piVar18 = (int)piRam2013d5c8;
          piVar7 = piRam2013d5c0;
          piRam2013d5c8 = piVar18;
          piRam2013d5c0[(int)piVar16] = 0x2013d5c8;
          piVar16 = piRam2013d5c0;
          unaff_r10 = piVar10;
          if (*piVar18 != 0) {
            piVar7 = *(int **)(*piVar18 + 4);
            if (uVar2 == 0) {
              piVar7 = (int *)((uint)piVar7 & (uint)piVar10);
            }
            else if (piVar9 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar9 * ((uint)piVar7 / (uint)piVar9));
            }
            piRam2013d5c0[(int)piVar7] = (int)piVar18;
            piVar7 = piVar16;
          }
        }
        uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
        if (puVar15 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)*puVar15;
          piVar7 = (int *)(uint)*(byte *)(puVar15 + 5);
          if ((int)piVar7 << 0x1f < 0) goto LAB_0c906bc6;
          while (FUN_0c688864(puVar15,0x24), puVar15 = puVar13, puVar13 != (undefined4 *)0x0) {
            while( true ) {
              puVar13 = (undefined4 *)*puVar15;
              piVar7 = (int *)(uint)*(byte *)(puVar15 + 5);
              if (-1 < (int)piVar7 << 0x1f) break;
LAB_0c906bc6:
              FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
              FUN_0c688864(puVar15,0x24);
              puVar15 = puVar13;
              if (puVar13 == (undefined4 *)0x0) goto LAB_0c906bde;
            }
          }
        }
LAB_0c906bde:
        piVar16 = piVar9;
        if ((int)(auStack_38[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
          if (-1 < (int)(uRam2013d5b4 << 0x1f)) goto LAB_0c906bf2;
LAB_0c907f86:
          piVar9 = piRam2013d5bc;
          piVar18 = piRam2013d5b8;
          if (piRam2013d5b8 < (int *)0xb) {
            auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
            piVar7 = (int *)(auStack_44 + 1);
          }
          else {
            cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
            piVar12 = (int *)0x2013d5b4;
            if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
            piVar12 = piRam2013d5b8 + 4;
            piVar7 = (int *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
            auStack_44 = (undefined1  [4])((uint)piVar12 & 0xfffffff0 | 1);
            piStack_40 = piVar18;
            piStack_3c = piVar7;
          }
          func_0x0ca00680(piVar7,piVar9,(int)piVar18 + 1);
        }
        else {
          if ((int)(uRam2013d5b4 << 0x1f) < 0) goto LAB_0c907f86;
LAB_0c906bf2:
          auStack_44 = (undefined1  [4])uRam2013d5b4;
          piStack_40 = piRam2013d5b8;
          piStack_3c = piRam2013d5bc;
        }
        puStack_64 = auStack_44;
        uVar4 = FUN_0c8cb898();
        FUN_0c905224(puStack_64,0x2013d5d4,uVar4);
        if ((int)auStack_44 << 0x1f < 0) {
          FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
        }
        piVar9 = piRam2013d5bc;
        piVar18 = piRam2013d5b8;
        piVar7 = (int *)(uRam2013d5b4 << 0x1f);
        if (-1 < (int)piVar7) {
          auStack_44 = (undefined1  [4])uRam2013d5b4;
          piStack_40 = piRam2013d5b8;
          piStack_3c = piRam2013d5bc;
          goto LAB_0c906c2a;
        }
        if (piRam2013d5b8 < (int *)0xb) {
          auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
          piVar7 = (int *)(auStack_44 + 1);
        }
        else {
          cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
          piVar12 = (int *)0x2013d5b4;
          piVar14 = piRam2013d5bc;
          if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
          piVar16 = piRam2013d5b8 + 4;
          piVar7 = (int *)FUN_0c689664((uint)piVar16 & 0xfffffff0);
          auStack_44 = (undefined1  [4])((uint)piVar16 & 0xfffffff0 | 1);
          piStack_40 = piVar18;
          piStack_3c = piVar7;
        }
        func_0x0ca00680(piVar7,piVar9,(int)piVar18 + 1);
LAB_0c906c2a:
        uVar4 = FUN_0c8cb898();
        FUN_0c905de8(puStack_64,0x2013d5c0,uVar4);
        if ((int)auStack_44 << 0x1f < 0) {
          FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
          return;
        }
        return;
      }
      fVar21 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar14 < (int *)0x2) {
        piVar7 = (int *)FUN_0c689664(8);
        if (piRam2013d5c0 != (int *)0x0) {
          piVar14 = (int *)0x2;
          piVar16 = piRam2013d5c0;
          piRam2013d5c0 = piVar7;
LAB_0c90747e:
          FUN_0c688864(piVar16,(int)piRam2013d5c4 << 2);
          goto LAB_0c907488;
        }
        piVar14 = (int *)0x2;
        piRam2013d5c0 = piVar7;
        *piVar7 = 0;
        piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
          piVar7 = piRam2013d5c8;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar14 * 4);
        if (piRam2013d5c8 != (int *)0x0) {
          uVar2 = (int)piVar14 - 1;
          piVar16 = (int *)piRam2013d5c8[1];
          if ((uVar2 & (uint)piVar14) != 0) {
            if (piVar14 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
            }
            piRam2013d5c0[(int)piVar16] = 0x2013d5c8;
            piVar9 = (int *)*piVar7;
joined_r0x0c9074c8:
            if (piVar9 != (int *)0x0) {
              do {
                piVar12 = piVar9;
                piVar10 = (int *)piVar12[1];
                if (piVar14 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar14 * ((uint)piVar10 / (uint)piVar14));
                }
                if (piVar10 != piVar16) {
                  if (piRam2013d5c0[(int)piVar10] != 0) goto code_r0x0c9074d8;
                  piRam2013d5c0[(int)piVar10] = (int)piVar7;
                }
                piVar9 = (int *)*piVar12;
                piVar7 = piVar12;
                piVar16 = piVar10;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c907514;
          }
LAB_0c907964:
          piVar9 = piRam2013d5c8;
          piRam2013d5c0[(uint)piVar16 & uVar2] = 0x2013d5c8;
          uVar17 = (uint)piVar16 & uVar2;
          piVar16 = (int *)*piVar9;
          piVar7 = piRam2013d5c0;
          while (piVar12 = piVar16, piRam2013d5c0 = piVar7, piVar12 != (int *)0x0) {
            uVar11 = piVar12[1] & uVar2;
            if (uVar11 != uVar17) {
              if (piVar7[uVar11] == 0) {
                piVar7[uVar11] = (int)piVar9;
                piVar14 = piVar7;
              }
              else {
                *piVar9 = *piVar12;
                *piVar12 = *(int *)piRam2013d5c0[uVar11];
                piVar14 = piRam2013d5c0;
                *(int **)piRam2013d5c0[uVar11] = piVar12;
                piVar12 = piVar9;
                uVar11 = uVar17;
              }
            }
            uVar17 = uVar11;
            piVar7 = piRam2013d5c0;
            piVar9 = piVar12;
            piVar16 = (int *)*piVar12;
          }
        }
        goto LAB_0c907514;
      }
      if (piVar14 == (int *)0x0) {
        piVar14 = (int *)0x1;
      }
      if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c9075a4;
LAB_0c907468:
      cVar19 = (int)(piVar14 + -0x10000000) < 0;
      piVar16 = piRam2013d5c4;
      if (piVar14 < (int *)0x40000000) {
        piVar7 = (int *)FUN_0c689664((int)piVar14 << 2);
        bVar20 = piRam2013d5c0 != (int *)0x0;
        piVar16 = piRam2013d5c0;
        piRam2013d5c0 = piVar7;
        if (bVar20) goto LAB_0c90747e;
LAB_0c907488:
        uVar2 = 0;
        piRam2013d5c4 = piVar14;
        *piRam2013d5c0 = 0;
        if (piVar14 != (int *)0x1) goto LAB_0c907494;
        if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
        piVar16 = (int *)piRam2013d5c8[1];
        goto LAB_0c907964;
      }
LAB_0c9082d2:
      piVar9 = (int *)0xc9082d7;
      uVar24 = heapcheck();
      if (cVar19 != '\0') goto LAB_0c907e04;
    }
    piVar12 = (int *)((ulonglong)uVar24 >> 0x20);
    piVar10 = (int *)(piVar12[1] & (uint)uVar24);
    if (piVar10 != piVar18) {
      if (*(int *)(*piVar16 + (int)piVar10 * 4) == 0) {
        *(int **)(*piVar16 + (int)piVar10 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar12;
        *piVar12 = **(int **)(*piVar16 + (int)piVar10 * 4);
        **(undefined4 **)(*piVar16 + (int)piVar10 * 4) = piVar12;
        piVar12 = piVar7;
        piVar10 = piVar18;
      }
    }
    iVar5 = *piVar12;
    uVar24 = CONCAT44(iVar5,(uint)uVar24);
    piVar18 = piVar10;
    piVar7 = piVar12;
    piVar12 = piVar9;
  } while( true );
code_r0x0c90729e:
  *piVar12 = *piVar7;
  *piVar7 = *(int *)piRam2013d5d4[(int)piVar3];
  *(int **)piRam2013d5d4[(int)piVar3] = piVar7;
  piVar10 = (int *)*piVar12;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *piVar10 = *piVar7;
  *piVar7 = *(int *)piRam2013d5d4[(int)piVar3];
  *(int **)piRam2013d5d4[(int)piVar3] = piVar7;
  piVar12 = (int *)*piVar10;
  piVar7 = piVar10;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  piVar9 = piVar16 + 7;
  piVar7 = &iStack_28;
  if (piVar16 == piVar7) goto LAB_0c906bde;
LAB_0c906e0e:
  piVar16 = piVar16 + 7;
  piVar7 = &iStack_28;
  piVar14 = (int *)piVar16[-7];
  piVar18 = piRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *piVar7 = *piVar10;
  *piVar10 = *(int *)piRam2013d5c0[(int)piVar3];
  *(int **)piRam2013d5c0[(int)piVar3] = piVar10;
  piVar9 = (int *)*piVar7;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar18 = *piVar9;
  *piVar9 = *(int *)piRam2013d5c0[(int)piVar10];
  *(int **)piRam2013d5c0[(int)piVar10] = piVar9;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar7 = *piVar12;
  *piVar12 = *(int *)piRam2013d5c0[(int)piVar10];
  *(int **)piRam2013d5c0[(int)piVar10] = piVar12;
  piVar9 = (int *)*piVar7;
  goto joined_r0x0c9074c8;
}


