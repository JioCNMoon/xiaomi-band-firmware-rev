// FUN_0c9068d4 @ 0xc9068d4  (thumb)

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

void FUN_0c9068d4(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *unaff_r4;
  undefined4 *puVar22;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int *unaff_r10;
  byte *pbVar26;
  char cVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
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
  byte *pbVar3;
  
  piVar23 = (int *)unaff_r5[1];
  if (piVar23 < param_1) {
    if ((int *)0x3fffffff < param_1) {
LAB_0c9069a8:
      heapcheck();
      piVar21 = piRam2013d5d8;
      piVar13 = (int *)0x0;
      piVar23 = (int *)0x2;
      piVar7 = (int *)0x2013d5d4;
      auStack_54[0] = 0;
      uStack_48 = 2;
      if (piRam2013d5d8 == (int *)0x0) {
LAB_0c906c4a:
        piVar21 = (int *)0x29;
        unaff_r10 = (int *)auStack_44;
        piVar12 = piRam2013d5d8;
        do {
          piVar13 = piVar12;
          piRam2013d5d8 = piVar12;
          if (piVar12 != (int *)0x0) {
            uVar10 = (int)piVar12 - 1;
            piVar23 = (int *)((uint)piVar12 & uVar10);
            if (piVar23 == (int *)0x0) {
              piVar17 = (int *)((uint)piVar21 & uVar10);
            }
            else {
              piVar17 = piVar21;
              if (piVar12 <= piVar21) {
                piVar17 = (int *)((int)piVar21 - (int)piVar12 * ((uint)piVar21 / (uint)piVar12));
              }
            }
            piVar13 = (int *)((int)piVar17 << 2);
            if (((int *)piRam2013d5d4[(int)piVar17] != (int *)0x0) &&
               (piVar18 = *(int **)piRam2013d5d4[(int)piVar17], piVar18 != (int *)0x0)) {
              if (piVar23 == (int *)0x0) {
                do {
                  if (piVar21 == (int *)piVar18[1]) {
                    piVar23 = (int *)piVar18[2];
                    if (piVar21 == piVar23) goto joined_r0x0c906da0;
                  }
                  else {
                    piVar23 = (int *)((uint)piVar18[1] & uVar10);
                    if (piVar17 != piVar23) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
              else {
                do {
                  piVar23 = (int *)piVar18[1];
                  if (piVar21 == piVar23) {
                    piVar23 = (int *)piVar18[2];
                    if (piVar21 == piVar23) goto joined_r0x0c906da0;
                  }
                  else {
                    if (piVar12 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
                    }
                    if (piVar17 != piVar23) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
          }
          piVar17 = (int *)FUN_0c689664(0x24);
          if (piVar17 != (int *)0xfffffff8) {
            iVar6 = unaff_r10[-6];
            piVar17[2] = unaff_r10[-7];
            iVar19 = unaff_r10[-5];
            piVar17[3] = iVar6;
            piVar17[4] = iVar19;
            if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
              piVar23 = (int *)unaff_r10[-3];
              iVar6 = unaff_r10[-2];
              if (piVar23 < (int *)0xb) {
                *(char *)(piVar17 + 5) = (char)((int)piVar23 << 1);
                iVar19 = (int)piVar17 + 0x15;
              }
              else {
                cVar27 = (int)piVar23 + 0x11 < 0;
                if ((int *)0xffffffef < piVar23) goto LAB_0c9082d2;
                iVar19 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
                piVar17[6] = (int)piVar23;
                piVar17[7] = iVar19;
                piVar17[5] = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
              }
              func_0x0ca00680(iVar19,iVar6,(int)piVar23 + 1);
            }
            else {
              iVar6 = unaff_r10[-3];
              iVar19 = unaff_r10[-2];
              piVar17[5] = unaff_r10[-4];
              piVar17[6] = iVar6;
              piVar17[7] = iVar19;
            }
            piVar23 = (int *)(uint)*(byte *)(unaff_r10 + -1);
            *(byte *)(piVar17 + 8) = *(byte *)(unaff_r10 + -1);
          }
          fVar29 = fRam2013d5e4;
          fVar30 = (float)(uRam2013d5e0 + 1);
          fVar31 = (float)piVar12 * fRam2013d5e4;
          piVar17[1] = (int)piVar21;
          *piVar17 = 0;
          if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
            piVar18 = piRam2013d5d4;
            if (piVar12 == (int *)0x0) {
              piVar13 = (int *)0x1;
              goto LAB_0c907046;
            }
LAB_0c906d5a:
            puVar5 = *(undefined4 **)((int)piVar18 + (int)piVar13);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
            piVar23 = (int *)*puVar5;
            *piVar17 = (int)piVar23;
            *puVar5 = piVar17;
          }
          else {
            piVar13 = (int *)((int)piVar12 * 2);
            if (piVar12 < (int *)0x3) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
            else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
LAB_0c907046:
            fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
            piVar11 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (piVar11 < piVar13) {
              piVar11 = piVar13;
            }
            if (piVar11 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5d8) {
                piVar11 = (int *)0x2;
                goto LAB_0c9071b2;
              }
              piVar23 = (int *)FUN_0c689664(8);
              if (piRam2013d5d4 != (int *)0x0) {
                piVar11 = (int *)0x2;
                piVar13 = piRam2013d5d4;
                piRam2013d5d4 = piVar23;
                goto LAB_0c907094;
              }
              piRam2013d5d4 = piVar23;
              *piVar23 = 0;
              piVar11 = (int *)0x2;
              piRam2013d5d8 = (int *)0x2;
LAB_0c9070b2:
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5d4 + iVar6) = 0;
                piVar23 = piRam2013d5dc;
                iVar6 = iVar6 + 4;
              } while ((int)piVar11 * 4 != iVar6);
              if (piRam2013d5dc != (int *)0x0) {
                uVar10 = (int)piVar11 - 1;
                piVar13 = (int *)piRam2013d5dc[1];
                if ((uVar10 & (uint)piVar11) != 0) {
                  if (piVar11 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11))
                    ;
                  }
                  piRam2013d5d4[(int)piVar13] = 0x2013d5dc;
                  piVar12 = (int *)*piVar23;
joined_r0x0c9070f0:
                  piVar18 = piVar23;
                  if (piVar12 != (int *)0x0) {
                    do {
                      piVar23 = piVar12;
                      piVar8 = (int *)piVar23[1];
                      if (piVar11 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11)
                                        );
                      }
                      if (piVar8 != piVar13) {
                        if (piRam2013d5d4[(int)piVar8] != 0) goto code_r0x0c907102;
                        piRam2013d5d4[(int)piVar8] = (int)piVar18;
                      }
                      piVar12 = (int *)*piVar23;
                      piVar18 = piVar23;
                      piVar13 = piVar8;
                      if ((int *)*piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c907142;
                }
LAB_0c907748:
                piVar23 = piRam2013d5dc;
                piRam2013d5d4[(uint)piVar13 & uVar10] = 0x2013d5dc;
                uVar24 = (uint)piVar13 & uVar10;
                piVar13 = (int *)*piVar23;
                while (piVar12 = piVar13, piVar12 != (int *)0x0) {
                  uVar14 = piVar12[1] & uVar10;
                  if (uVar24 != uVar14) {
                    if (piRam2013d5d4[uVar14] == 0) {
                      piRam2013d5d4[uVar14] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar12;
                      *piVar12 = *(int *)piRam2013d5d4[uVar14];
                      *(int **)piRam2013d5d4[uVar14] = piVar12;
                      piVar12 = piVar23;
                      uVar14 = uVar24;
                    }
                  }
                  uVar24 = uVar14;
                  piVar23 = piVar12;
                  piVar13 = (int *)*piVar12;
                }
              }
            }
            else {
              if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
                piVar11 = (int *)FUN_0c14b6ec(piVar11);
              }
              if (piRam2013d5d8 < piVar11) {
                cVar27 = (int)(piVar11 + -0x10000000) < 0;
                piVar12 = piRam2013d5d8;
                if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                piVar23 = (int *)FUN_0c689664((int)piVar11 << 2);
                bVar28 = piRam2013d5d4 != (int *)0x0;
                piVar13 = piRam2013d5d4;
                piRam2013d5d4 = piVar23;
                if (bVar28) {
LAB_0c907094:
                  FUN_0c688864(piVar13,(int)piRam2013d5d8 << 2);
                }
                piRam2013d5d8 = piVar11;
                *piRam2013d5d4 = 0;
                if (piVar11 != (int *)0x1) goto LAB_0c9070b2;
                piVar23 = piRam2013d5dc;
                if (piRam2013d5dc != (int *)0x0) {
                  uVar10 = 0;
                  piVar13 = (int *)piRam2013d5dc[1];
                  goto LAB_0c907748;
                }
              }
              else {
LAB_0c9071b2:
                piVar12 = piRam2013d5d8;
                if (piVar11 < piRam2013d5d8) {
                  fVar29 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
                  piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if ((piRam2013d5d8 < (int *)0x3) ||
                     (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
                    piVar13 = (int *)FUN_0c14b6ec();
                    if (piVar11 < piVar13) {
LAB_0c9072ea:
                      piVar11 = piVar13;
                      if (piVar12 <= piVar13) goto LAB_0c907142;
                    }
                    else {
LAB_0c907926:
                      piVar13 = piRam2013d5d4;
                      if (piVar11 == (int *)0x0) {
                        if (piRam2013d5d4 == (int *)0x0) {
                          piVar18 = (int *)0x0;
                          piRam2013d5d4 = piVar11;
                        }
                        else {
                          piRam2013d5d4 = piVar11;
                          FUN_0c688864(piVar13,(int)piRam2013d5d8 << 2);
                          piVar18 = piRam2013d5d4;
                        }
                        piVar12 = (int *)0x0;
                        piVar13 = (int *)((int)piVar21 << 2);
                        piRam2013d5d8 = piVar11;
                        goto LAB_0c906d5a;
                      }
                    }
LAB_0c9071f8:
                    cVar27 = (int)(piVar11 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar13) {
                      piVar23 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                      piVar13 = (int *)(1 << ((uint)piVar23 & 0xff));
                      if (piVar11 < piVar13) goto LAB_0c9072ea;
                      goto LAB_0c9071f8;
                    }
                    if (piVar13 <= piVar11) goto LAB_0c907926;
                    piVar11 = (int *)0x1;
                  }
                  piVar13 = (int *)FUN_0c689664((int)piVar11 * 4);
                  piVar23 = piRam2013d5d4;
                  bVar28 = piRam2013d5d4 != (int *)0x0;
                  piRam2013d5d4 = piVar13;
                  if (bVar28) {
                    FUN_0c688864(piVar23,(int)piRam2013d5d8 << 2);
                  }
                  uVar10 = 0;
                  piRam2013d5d8 = piVar11;
                  *piRam2013d5d4 = 0;
                  if (piVar11 == (int *)0x1) {
                    piVar23 = piRam2013d5dc;
                    if (piRam2013d5dc != (int *)0x0) {
                      piVar13 = (int *)piRam2013d5dc[1];
                      goto LAB_0c90813a;
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5d4 + iVar6) = 0;
                      piVar12 = piRam2013d5dc;
                      iVar6 = iVar6 + 4;
                    } while ((int)piVar11 * 4 - iVar6 != 0);
                    piVar23 = piRam2013d5dc;
                    if (piRam2013d5dc != (int *)0x0) {
                      uVar10 = (int)piVar11 - 1;
                      piVar13 = (int *)piRam2013d5dc[1];
                      if ((uVar10 & (uint)piVar11) != 0) {
                        if (piVar11 <= piVar13) {
                          piVar13 = (int *)((int)piVar13 -
                                           (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
                        }
                        piRam2013d5d4[(int)piVar13] = 0x2013d5dc;
                        piVar18 = (int *)*piVar12;
joined_r0x0c90727c:
                        piVar23 = piVar12;
                        if (piVar18 != (int *)0x0) {
                          do {
                            piVar23 = piVar18;
                            piVar8 = (int *)piVar23[1];
                            if (piVar11 <= piVar8) {
                              piVar8 = (int *)((int)piVar8 -
                                              (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                            }
                            if (piVar8 != piVar13) {
                              if (piRam2013d5d4[(int)piVar8] != 0) goto code_r0x0c90729e;
                              piRam2013d5d4[(int)piVar8] = (int)piVar12;
                            }
                            piVar18 = (int *)*piVar23;
                            piVar12 = piVar23;
                            piVar13 = piVar8;
                            if ((int *)*piVar23 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c907142;
                      }
LAB_0c90813a:
                      piVar23 = piRam2013d5dc;
                      piRam2013d5d4[(uint)piVar13 & uVar10] = 0x2013d5dc;
                      uVar24 = (uint)piVar13 & uVar10;
                      piVar13 = (int *)*piVar23;
                      while (piVar12 = piVar13, piVar12 != (int *)0x0) {
                        uVar14 = piVar12[1] & uVar10;
                        if (uVar14 != uVar24) {
                          if (piRam2013d5d4[uVar14] == 0) {
                            piRam2013d5d4[uVar14] = (int)piVar23;
                          }
                          else {
                            *piVar23 = *piVar12;
                            *piVar12 = *(int *)piRam2013d5d4[uVar14];
                            *(int **)piRam2013d5d4[uVar14] = piVar12;
                            piVar12 = piVar23;
                            uVar14 = uVar24;
                          }
                        }
                        uVar24 = uVar14;
                        piVar23 = piVar12;
                        piVar13 = (int *)*piVar12;
                      }
                    }
                  }
                }
              }
            }
LAB_0c907142:
            piVar12 = piRam2013d5d8;
            piVar18 = piRam2013d5d4;
            if (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) == 0) {
              piVar21 = (int *)((uint)piVar21 & (int)piRam2013d5d8 - 1U);
LAB_0c90719e:
              piVar13 = (int *)((int)piVar21 << 2);
              goto LAB_0c906d5a;
            }
            if (piVar21 < piRam2013d5d8) goto LAB_0c90719e;
            iVar6 = (int)piVar21 - (int)piRam2013d5d8 * ((uint)piVar21 / (uint)piRam2013d5d8);
            piVar13 = (int *)(iVar6 * 4);
            puVar5 = (undefined4 *)piRam2013d5d4[iVar6];
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
            piVar21 = piVar17;
            *piVar17 = (int)piRam2013d5dc;
            piRam2013d5dc = piVar21;
            *(undefined4 *)((int)piVar18 + (int)piVar13) = 0x2013d5dc;
            piVar21 = piRam2013d5d4;
            if (*piVar17 != 0) {
              piVar23 = *(int **)(*piVar17 + 4);
              if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
                piVar23 = (int *)((uint)piVar23 & (int)piVar12 - 1U);
              }
              else if (piVar12 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
              }
              piRam2013d5d4[(int)piVar23] = (int)piVar17;
              piVar23 = piVar21;
            }
          }
          uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
          if (unaff_r10 == (int *)auStack_44) goto LAB_0c906ac4;
          unaff_r10 = unaff_r10 + 7;
          piVar21 = (int *)unaff_r10[-7];
          piVar12 = piRam2013d5d8;
        } while( true );
      }
      do {
        piVar23 = piRam2013d5d4;
        piRam2013d5d4[(int)piVar13] = 0;
        piVar12 = piRam2013d5dc;
        piVar13 = (int *)((int)piVar13 + 1);
      } while (piVar21 != piVar13);
      piRam2013d5dc = (int *)0x0;
      uRam2013d5e0 = 0;
      if (piVar12 == (int *)0x0) goto LAB_0c906c4a;
      piVar12[2] = 0x29;
      piVar12[3] = (int)&UNK_0c9c4efd;
      piVar12[4] = (int)&UNK_0c9c4ff1;
      FUN_0c15daf8(piVar12 + 5,auStack_54);
      *(undefined1 *)(piVar12 + 8) = uStack_48;
      piVar23 = (int *)piVar12[2];
      piVar17 = (int *)*piVar12;
      piVar12[1] = (int)piVar23;
      if (piRam2013d5d8 == (int *)0x0) {
        fVar29 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar21 < (int *)0x2) {
          piVar23 = (int *)FUN_0c689664(8);
          if (piRam2013d5d4 != (int *)0x0) {
            piVar21 = (int *)0x2;
            piVar13 = piRam2013d5d4;
            piRam2013d5d4 = piVar23;
            goto LAB_0c907b34;
          }
          piVar21 = (int *)0x2;
          piRam2013d5d4 = piVar23;
          *piVar23 = 0;
          piRam2013d5d8 = (int *)0x2;
        }
        else {
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)0x1;
          }
          if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
          cVar27 = (int)(piVar21 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar21) goto LAB_0c9082d2;
          piVar23 = (int *)FUN_0c689664((int)piVar21 << 2);
          bVar28 = piRam2013d5d4 != (int *)0x0;
          piVar13 = piRam2013d5d4;
          piRam2013d5d4 = piVar23;
          if (bVar28) {
LAB_0c907b34:
            FUN_0c688864(piVar13,(int)piRam2013d5d8 << 2);
          }
          uVar10 = 0;
          piRam2013d5d8 = piVar21;
          *piRam2013d5d4 = 0;
          if (piVar21 == (int *)0x1) {
            if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
            piVar23 = (int *)piRam2013d5dc[1];
            goto LAB_0c907ecc;
          }
        }
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5d4 + iVar6) = 0;
          piVar13 = piRam2013d5dc;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)piVar21 * 4);
        if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
        uVar10 = (int)piVar21 - 1;
        piVar23 = (int *)piRam2013d5dc[1];
        if ((uVar10 & (uint)piVar21) != 0) {
          if (piVar21 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
          }
          piRam2013d5d4[(int)piVar23] = 0x2013d5dc;
          piVar18 = (int *)*piVar13;
          do {
            while( true ) {
              piVar11 = piVar18;
              if (piVar11 == (int *)0x0) goto LAB_0c907bde;
              piVar8 = (int *)piVar11[1];
              if (piVar21 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
              }
              if (piVar8 != piVar23) break;
LAB_0c907bd6:
              piVar18 = (int *)*piVar11;
              piVar23 = piVar8;
              piVar13 = piVar11;
            }
            if (piRam2013d5d4[(int)piVar8] == 0) {
              piRam2013d5d4[(int)piVar8] = (int)piVar13;
              goto LAB_0c907bd6;
            }
            *piVar13 = *piVar11;
            *piVar11 = *(int *)piRam2013d5d4[(int)piVar8];
            *(int **)piRam2013d5d4[(int)piVar8] = piVar11;
            piVar18 = (int *)*piVar13;
          } while( true );
        }
LAB_0c907ecc:
        piVar21 = piRam2013d5dc;
        piRam2013d5d4[uVar10 & (uint)piVar23] = 0x2013d5dc;
        uVar24 = uVar10 & (uint)piVar23;
        piVar23 = (int *)*piVar21;
        do {
          piVar13 = piVar23;
          if (piVar13 == (int *)0x0) goto LAB_0c907bde;
          uVar14 = piVar13[1] & uVar10;
          if (uVar14 != uVar24) {
            if (piRam2013d5d4[uVar14] == 0) {
              piRam2013d5d4[uVar14] = (int)piVar21;
            }
            else {
              *piVar21 = *piVar13;
              *piVar13 = *(int *)piRam2013d5d4[uVar14];
              *(int **)piRam2013d5d4[uVar14] = piVar13;
              piVar13 = piVar21;
              uVar14 = uVar24;
            }
          }
          uVar24 = uVar14;
          piVar23 = (int *)*piVar13;
          piVar21 = piVar13;
        } while( true );
      }
      uVar24 = (int)piRam2013d5d8 - 1;
      uVar10 = (uint)piRam2013d5d8 & uVar24;
      piVar13 = piRam2013d5d8;
      unaff_r10 = piRam2013d5d4;
      if (uVar10 == 0) {
        piVar21 = (int *)((uint)piVar23 & uVar24);
        piVar18 = (int *)piRam2013d5d4[(int)piVar21];
        if (piVar18 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c907d54;
        if (uVar10 == 0) {
          do {
            while (piVar23 != (int *)piVar18[1]) {
              if ((piVar21 != (int *)(uVar24 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c907de6;
            }
            unaff_r10 = (int *)0x0;
            if (piVar18[2] == piVar12[2]) goto LAB_0c906a86;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
LAB_0c907de6:
          unaff_r10 = (int *)0x0;
        }
        else {
          do {
            piVar11 = (int *)piVar18[1];
            if (piVar23 == piVar11) {
              if (piVar12[2] == piVar18[2]) goto LAB_0c906a86;
            }
            else {
              if (piRam2013d5d8 <= piVar11) {
                unaff_r10 = (int *)((uint)piVar11 / (uint)piRam2013d5d8);
                piVar11 = (int *)((int)piVar11 - (int)piRam2013d5d8 * (int)unaff_r10);
              }
              if (piVar21 != piVar11) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        fVar31 = (float)(uRam2013d5e0 + 1);
        fVar29 = (float)piRam2013d5d8 * fRam2013d5e4;
        if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
          uVar10 = (uint)piRam2013d5d8 & uVar24;
          unaff_r10 = piRam2013d5d4;
          goto LAB_0c907bf0;
        }
      }
      else {
        piVar21 = piVar23;
        if (piRam2013d5d8 <= piVar23) {
          piVar21 = (int *)((int)piVar23 -
                           (int)piRam2013d5d8 * ((uint)piVar23 / (uint)piRam2013d5d8));
        }
        piVar18 = (int *)piRam2013d5d4[(int)piVar21];
        if (piVar18 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
        fVar31 = (float)(uRam2013d5e0 + 1);
        fVar29 = (float)piRam2013d5d8 * fRam2013d5e4;
        if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) goto LAB_0c907bf0;
      }
      piVar13 = (int *)((int)piRam2013d5d8 * 2);
      if (piRam2013d5d8 < (int *)0x3) {
        fVar29 = (float)FPRoundInt(fVar31 / fRam2013d5e4,0x20,1,0);
        piVar21 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar21 < (int *)((int)piVar13 + 1)) {
          piVar21 = (int *)((int)piVar13 + 1);
        }
        if (((int)piVar21 - 1U & (uint)piVar21) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
        piVar21 = (int *)FUN_0c14b6ec(piVar21);
LAB_0c907c86:
        if (piRam2013d5d8 < piVar21) goto LAB_0c907b1a;
        piVar13 = piRam2013d5d8;
        if (piRam2013d5d8 <= piVar21) goto LAB_0c907be2;
      }
      else {
        fVar29 = (float)FPRoundInt(fVar31 / fRam2013d5e4,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (uVar10 != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
        piVar21 = piVar13;
        if (piVar13 < piVar18) {
          piVar21 = piVar18;
        }
        if (piVar21 != (int *)0x1) {
          if (((int)piVar21 - 1U & (uint)piVar21) != 0) goto LAB_0c907db2;
          goto LAB_0c907c86;
        }
        piVar21 = (int *)0x2;
      }
      piVar13 = piRam2013d5d8;
      fVar29 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      unaff_r10 = piVar21;
      if ((piRam2013d5d8 < (int *)0x3) || (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
        piVar18 = (int *)FUN_0c14b6ec();
        if (piVar18 <= piVar21) goto LAB_0c907cca;
LAB_0c907df6:
        unaff_r10 = piVar18;
        if (piVar13 <= piVar18) goto LAB_0c907bde;
      }
      else if (piVar18 < (int *)0x2) {
        if (piVar21 < piVar18) {
          unaff_r10 = (int *)0x1;
          goto LAB_0c907e04;
        }
LAB_0c907cca:
        piVar13 = piRam2013d5d4;
        if (piVar21 == (int *)0x0) {
          bVar28 = piRam2013d5d4 != (int *)0x0;
          unaff_r10 = piRam2013d5d4;
          piRam2013d5d4 = piVar21;
          if (bVar28) {
            FUN_0c688864(piVar13,(int)piRam2013d5d8 << 2);
            unaff_r10 = piRam2013d5d4;
          }
          piVar13 = (int *)0x0;
          uVar24 = 0xffffffff;
          piVar23 = (int *)piVar12[1];
          piRam2013d5d8 = (int *)0x0;
          goto LAB_0c907cfc;
        }
      }
      else {
        piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
        if (piVar21 < piVar18) goto LAB_0c907df6;
      }
      cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar6 = *piVar7;
      *piVar7 = (int)puVar5;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,piVar7[1] << 2);
        puVar5 = (undefined4 *)*piVar7;
      }
      uVar10 = 0;
      piVar7[1] = (int)unaff_r10;
      *puVar5 = 0;
      if (unaff_r10 == (int *)0x1) {
        piVar23 = (int *)piVar7[2];
        if (piVar23 == (int *)0x0) goto LAB_0c907bde;
        piVar21 = (int *)piVar23[1];
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*piVar7 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r10 * 4 != iVar6);
        piVar23 = (int *)piVar7[2];
        if (piVar23 == (int *)0x0) goto LAB_0c907bde;
        uVar10 = (int)unaff_r10 - 1;
        piVar21 = (int *)piVar23[1];
        if ((uVar10 & (uint)unaff_r10) != 0) {
          if (unaff_r10 <= piVar21) {
            piVar21 = (int *)((int)piVar21 - (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10));
          }
          *(undefined4 *)(*piVar7 + (int)piVar21 * 4) = 0x2013d5dc;
          piVar13 = (int *)*piVar23;
          do {
            if (piVar13 == (int *)0x0) goto LAB_0c907bde;
            piVar18 = (int *)piVar13[1];
            if (unaff_r10 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
            }
            if (piVar18 != piVar21) {
              if (*(int *)(*piVar7 + (int)piVar18 * 4) == 0) {
                *(int **)(*piVar7 + (int)piVar18 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar13;
                *piVar13 = **(int **)(*piVar7 + (int)piVar18 * 4);
                **(undefined4 **)(*piVar7 + (int)piVar18 * 4) = piVar13;
                piVar13 = piVar23;
                piVar18 = piVar21;
              }
            }
            piVar23 = piVar13;
            piVar13 = (int *)*piVar13;
            piVar21 = piVar18;
          } while( true );
        }
      }
      *(undefined4 *)(*piVar7 + (int)((uint)piVar21 & uVar10) * 4) = 0x2013d5dc;
      iVar6 = *piVar23;
      uVar32 = CONCAT44(iVar6,uVar10);
      piVar21 = (int *)((uint)piVar21 & uVar10);
      do {
        piVar13 = piVar12;
        if (iVar6 == 0) {
LAB_0c907bde:
          piVar13 = (int *)piVar7[1];
LAB_0c907be2:
          uVar24 = (int)piVar13 - 1;
          piVar23 = (int *)piVar12[1];
          uVar10 = (uint)piVar13 & uVar24;
          unaff_r10 = (int *)*piVar7;
LAB_0c907bf0:
          if (uVar10 == 0) {
LAB_0c907cfc:
            piVar23 = (int *)((uint)piVar23 & uVar24);
            piVar21 = (int *)unaff_r10[(int)piVar23];
            uVar10 = 0;
            if (piVar21 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
            *piVar12 = piVar7[2];
            piVar7[2] = (int)piVar12;
            *(undefined4 *)(*piVar7 + (int)piVar23 * 4) = 0x2013d5dc;
            if (*piVar12 != 0) {
              piVar23 = *(int **)(*piVar12 + 4);
              if (uVar10 == 0) {
                piVar23 = (int *)((uint)piVar23 & uVar24);
              }
              else if (piVar13 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
              }
              *(int **)(*piVar7 + (int)piVar23 * 4) = piVar12;
            }
          }
          else {
            if (piVar13 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
            }
            piVar21 = (int *)unaff_r10[(int)piVar23];
            if (piVar21 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
            *piVar12 = *piVar21;
            *piVar21 = (int)piVar12;
          }
          piVar7[3] = piVar7[3] + 1;
LAB_0c906a86:
          if (piVar17 != (int *)0x0) {
            bVar1 = *(byte *)(piVar17 + 5);
            piVar23 = (int *)*piVar17;
            while( true ) {
              piVar7 = piVar23;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
                FUN_0c688864(piVar17,0x24);
              }
              else {
                FUN_0c688864(piVar17,0x24);
              }
              if (piVar7 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar7 + 5);
              piVar23 = (int *)*piVar7;
              piVar17 = piVar7;
            }
          }
LAB_0c906ac4:
          if ((int)(auStack_54[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
          }
          piVar7 = piRam2013d5c4;
          piVar13 = (int *)0x0;
          piVar23 = (int *)0x2;
          piVar12 = (int *)0x2013d5c0;
          auStack_44 = (undefined1  [4])0x112;
          piStack_40 = (int *)&UNK_0c9c4fe1;
          piStack_3c = (int *)&UNK_0c9c4f09;
          auStack_38[0] = 0;
          uStack_2c = 2;
          if (piRam2013d5c4 == (int *)0x0) {
LAB_0c906da4:
            piVar7 = &iStack_28;
            piVar17 = (int *)0x112;
            piVar21 = piRam2013d5c4;
joined_r0x0c906db6:
            piVar13 = piVar21;
            piRam2013d5c4 = piVar21;
            if (piVar21 != (int *)0x0) {
              uVar10 = (int)piVar21 - 1;
              piVar23 = (int *)((uint)piVar21 & uVar10);
              if (piVar23 == (int *)0x0) {
                piVar18 = (int *)((uint)piVar17 & uVar10);
              }
              else {
                piVar18 = piVar17;
                if (piVar21 <= piVar17) {
                  piVar18 = (int *)((int)piVar17 - (int)piVar21 * ((uint)piVar17 / (uint)piVar21));
                }
              }
              piVar13 = (int *)((int)piVar18 << 2);
              if (((int *)piRam2013d5c0[(int)piVar18] != (int *)0x0) &&
                 (piVar11 = *(int **)piRam2013d5c0[(int)piVar18], piVar11 != (int *)0x0)) {
                if (piVar23 == (int *)0x0) {
                  do {
                    if (piVar17 == (int *)piVar11[1]) {
                      piVar23 = (int *)piVar11[2];
                      if (piVar17 == piVar23) goto joined_r0x0c906ee0;
                    }
                    else {
                      piVar23 = (int *)((uint)piVar11[1] & uVar10);
                      if (piVar18 != piVar23) break;
                    }
                    piVar11 = (int *)*piVar11;
                  } while (piVar11 != (int *)0x0);
                }
                else {
                  do {
                    piVar23 = (int *)piVar11[1];
                    if (piVar17 == piVar23) {
                      piVar23 = (int *)piVar11[2];
                      if (piVar17 == piVar23) goto joined_r0x0c906ee0;
                    }
                    else {
                      if (piVar21 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                      }
                      if (piVar18 != piVar23) break;
                    }
                    piVar11 = (int *)*piVar11;
                  } while (piVar11 != (int *)0x0);
                }
              }
            }
            unaff_r10 = (int *)FUN_0c689664(0x24);
            if (unaff_r10 != (int *)0xfffffff8) {
              iVar6 = piVar7[-5];
              unaff_r10[2] = piVar7[-7];
              unaff_r10[4] = iVar6;
              bVar1 = *(byte *)(piVar7 + -4);
              unaff_r10[3] = piVar7[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                piVar23 = (int *)piVar7[-3];
                iVar6 = piVar7[-2];
                if (piVar23 < (int *)0xb) {
                  *(char *)(unaff_r10 + 5) = (char)((int)piVar23 << 1);
                  iVar19 = (int)unaff_r10 + 0x15;
                }
                else {
                  cVar27 = (int)piVar23 + 0x11 < 0;
                  if ((int *)0xffffffef < piVar23) goto LAB_0c9082d2;
                  iVar19 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
                  unaff_r10[6] = (int)piVar23;
                  unaff_r10[7] = iVar19;
                  unaff_r10[5] = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
                }
                func_0x0ca00680(iVar19,iVar6,(int)piVar23 + 1);
              }
              else {
                iVar6 = piVar7[-3];
                iVar19 = piVar7[-2];
                unaff_r10[5] = piVar7[-4];
                unaff_r10[6] = iVar6;
                unaff_r10[7] = iVar19;
              }
              piVar23 = (int *)(uint)*(byte *)(piVar7 + -1);
              *(byte *)(unaff_r10 + 8) = *(byte *)(piVar7 + -1);
            }
            fVar29 = fRam2013d5d0;
            fVar30 = (float)(uRam2013d5cc + 1);
            fVar31 = (float)piVar21 * fRam2013d5d0;
            unaff_r10[1] = (int)piVar17;
            *unaff_r10 = 0;
            if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
              piVar18 = piRam2013d5c0;
              if (piVar21 == (int *)0x0) {
                piVar13 = (int *)0x1;
                goto LAB_0c906f00;
              }
LAB_0c906e92:
              piVar23 = *(int **)((int)piVar18 + (int)piVar13);
              if (piVar23 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
              *unaff_r10 = *piVar23;
              *piVar23 = (int)unaff_r10;
            }
            else {
              piVar13 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) {
                piVar13 = (int *)((int)piVar13 + 1);
              }
              else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
                piVar13 = (int *)((int)piVar13 + 1);
              }
LAB_0c906f00:
              fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
              piVar11 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (piVar11 < piVar13) {
                piVar11 = piVar13;
              }
              if (piVar11 == (int *)0x1) {
                if ((int *)0x1 < piRam2013d5c4) {
                  piVar11 = (int *)0x2;
                  goto LAB_0c9072fc;
                }
                piVar23 = (int *)FUN_0c689664(8);
                if (piRam2013d5c0 != (int *)0x0) {
                  piVar11 = (int *)0x2;
                  piVar21 = piRam2013d5c0;
                  piRam2013d5c0 = piVar23;
                  goto LAB_0c906f48;
                }
                piRam2013d5c0 = piVar23;
                *piVar23 = 0;
                piVar11 = (int *)0x2;
                piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                  piVar23 = piRam2013d5c8;
                  iVar6 = iVar6 + 4;
                } while ((int)piVar11 * 4 != iVar6);
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar10 = (int)piVar11 - 1;
                  piVar21 = (int *)piRam2013d5c8[1];
                  if ((uVar10 & (uint)piVar11) != 0) {
                    if (piVar11 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar11 * ((uint)piVar21 / (uint)piVar11));
                    }
                    piRam2013d5c0[(int)piVar21] = 0x2013d5c8;
                    piVar13 = (int *)*piVar23;
joined_r0x0c906f9a:
                    if (piVar13 != (int *)0x0) {
                      do {
                        piVar18 = piVar13;
                        piVar8 = (int *)piVar18[1];
                        if (piVar11 <= piVar8) {
                          piVar8 = (int *)((int)piVar8 -
                                          (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                        }
                        if (piVar8 != piVar21) {
                          if (piRam2013d5c0[(int)piVar8] != 0) goto code_r0x0c906faa;
                          piRam2013d5c0[(int)piVar8] = (int)piVar23;
                        }
                        piVar13 = (int *)*piVar18;
                        piVar23 = piVar18;
                        piVar21 = piVar8;
                        if ((int *)*piVar18 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c906fe4;
                  }
LAB_0c9077b8:
                  piVar23 = piRam2013d5c8;
                  piRam2013d5c0[(uint)piVar21 & uVar10] = 0x2013d5c8;
                  uVar24 = (uint)piVar21 & uVar10;
                  piVar21 = (int *)*piVar23;
                  while (piVar13 = piVar21, piVar13 != (int *)0x0) {
                    uVar14 = piVar13[1] & uVar10;
                    if (uVar14 != uVar24) {
                      if (piRam2013d5c0[uVar14] == 0) {
                        piRam2013d5c0[uVar14] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar13;
                        *piVar13 = *(int *)piRam2013d5c0[uVar14];
                        *(int **)piRam2013d5c0[uVar14] = piVar13;
                        piVar13 = piVar23;
                        uVar14 = uVar24;
                      }
                    }
                    uVar24 = uVar14;
                    piVar23 = piVar13;
                    piVar21 = (int *)*piVar13;
                  }
                }
              }
              else {
                if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
                  piVar11 = (int *)FUN_0c14b6ec(piVar11);
                }
                if (piRam2013d5c4 < piVar11) {
                  cVar27 = (int)(piVar11 + -0x10000000) < 0;
                  piVar21 = piRam2013d5c4;
                  if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                  piVar23 = (int *)FUN_0c689664((int)piVar11 << 2);
                  bVar28 = piRam2013d5c0 != (int *)0x0;
                  piVar21 = piRam2013d5c0;
                  piRam2013d5c0 = piVar23;
                  if (bVar28) {
LAB_0c906f48:
                    FUN_0c688864(piVar21,(int)piRam2013d5c4 << 2);
                  }
                  piRam2013d5c4 = piVar11;
                  *piRam2013d5c0 = 0;
                  if (piVar11 != (int *)0x1) goto LAB_0c906f62;
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar10 = 0;
                    piVar21 = (int *)piRam2013d5c8[1];
                    goto LAB_0c9077b8;
                  }
                }
                else {
LAB_0c9072fc:
                  piVar21 = piRam2013d5c4;
                  if (piVar11 < piRam2013d5c4) {
                    fVar29 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                    piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                    if ((piRam2013d5c4 < (int *)0x3) ||
                       (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                      piVar13 = (int *)FUN_0c14b6ec();
                      if (piVar11 < piVar13) {
LAB_0c90740e:
                        piVar11 = piVar13;
                        if (piVar21 <= piVar13) goto LAB_0c906fe4;
                      }
                      else {
LAB_0c9078fa:
                        piVar13 = piRam2013d5c0;
                        if (piVar11 == (int *)0x0) {
                          bVar28 = piRam2013d5c0 != (int *)0x0;
                          piVar18 = piRam2013d5c0;
                          piRam2013d5c0 = piVar11;
                          if (bVar28) {
                            FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
                            piVar18 = piRam2013d5c0;
                          }
                          piVar21 = (int *)0x0;
                          piVar13 = (int *)((int)piVar17 << 2);
                          piRam2013d5c4 = piVar11;
                          goto LAB_0c906e92;
                        }
                      }
LAB_0c907342:
                      cVar27 = (int)(piVar11 + -0x10000000) < 0;
                      if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                    }
                    else {
                      if ((int *)0x1 < piVar13) {
                        piVar23 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                        piVar13 = (int *)(1 << ((uint)piVar23 & 0xff));
                        if (piVar11 < piVar13) goto LAB_0c90740e;
                        goto LAB_0c907342;
                      }
                      if (piVar13 <= piVar11) goto LAB_0c9078fa;
                      piVar11 = (int *)0x1;
                    }
                    piVar21 = (int *)FUN_0c689664((int)piVar11 * 4);
                    piVar23 = piRam2013d5c0;
                    bVar28 = piRam2013d5c0 != (int *)0x0;
                    piRam2013d5c0 = piVar21;
                    if (bVar28) {
                      FUN_0c688864(piVar23,(int)piRam2013d5c4 << 2);
                    }
                    piRam2013d5c4 = piVar11;
                    *piRam2013d5c0 = 0;
                    if (piVar11 == (int *)0x1) {
                      if (piRam2013d5c8 != (int *)0x0) {
                        uVar10 = 0;
                        piVar23 = (int *)piRam2013d5c8[1];
                        goto LAB_0c9080d8;
                      }
                    }
                    else {
                      iVar6 = 4;
                      do {
                        *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                        piVar21 = piRam2013d5c8;
                        iVar6 = iVar6 + 4;
                      } while ((int)piVar11 * 4 - iVar6 != 0);
                      if (piRam2013d5c8 != (int *)0x0) {
                        uVar10 = (int)piVar11 - 1;
                        piVar23 = (int *)piRam2013d5c8[1];
                        if ((uVar10 & (uint)piVar11) != 0) {
                          if (piVar11 <= piVar23) {
                            piVar23 = (int *)((int)piVar23 -
                                             (int)piVar11 * ((uint)piVar23 / (uint)piVar11));
                          }
                          piRam2013d5c0[(int)piVar23] = 0x2013d5c8;
                          piVar13 = (int *)*piVar21;
joined_r0x0c9073b8:
                          if (piVar13 != (int *)0x0) {
                            do {
                              piVar18 = (int *)piVar13[1];
                              if (piVar11 <= piVar18) {
                                piVar18 = (int *)((int)piVar18 -
                                                 (int)piVar11 * ((uint)piVar18 / (uint)piVar11));
                              }
                              if (piVar18 != piVar23) {
                                if (piRam2013d5c0[(int)piVar18] != 0) goto code_r0x0c9073c8;
                                piRam2013d5c0[(int)piVar18] = (int)piVar21;
                              }
                              piVar8 = (int *)*piVar13;
                              piVar21 = piVar13;
                              piVar13 = piVar8;
                              piVar23 = piVar18;
                              if (piVar8 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c906fe4;
                        }
LAB_0c9080d8:
                        piVar21 = piRam2013d5c8;
                        piRam2013d5c0[(uint)piVar23 & uVar10] = 0x2013d5c8;
                        uVar24 = (uint)piVar23 & uVar10;
                        piVar23 = (int *)*piVar21;
                        while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                          uVar14 = uVar10 & piVar13[1];
                          if (uVar14 != uVar24) {
                            if (piRam2013d5c0[uVar14] == 0) {
                              piRam2013d5c0[uVar14] = (int)piVar21;
                            }
                            else {
                              *piVar21 = *piVar13;
                              *piVar13 = *(int *)piRam2013d5c0[uVar14];
                              *(int **)piRam2013d5c0[uVar14] = piVar13;
                              piVar13 = piVar21;
                              uVar14 = uVar24;
                            }
                          }
                          uVar24 = uVar14;
                          piVar21 = piVar13;
                          piVar23 = (int *)*piVar13;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c906fe4:
              piVar21 = piRam2013d5c4;
              piVar18 = piRam2013d5c0;
              if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
                piVar17 = (int *)((uint)piVar17 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
                piVar13 = (int *)((int)piVar17 << 2);
                goto LAB_0c906e92;
              }
              if (piVar17 < piRam2013d5c4) goto LAB_0c907196;
              iVar6 = (int)piVar17 - (int)piRam2013d5c4 * ((uint)piVar17 / (uint)piRam2013d5c4);
              piVar13 = (int *)(iVar6 * 4);
              piVar23 = (int *)piRam2013d5c0[iVar6];
              if (piVar23 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
              piVar23 = unaff_r10;
              *unaff_r10 = (int)piRam2013d5c8;
              piRam2013d5c8 = piVar23;
              *(undefined4 *)((int)piVar18 + (int)piVar13) = 0x2013d5c8;
              if (*unaff_r10 != 0) {
                piVar23 = *(int **)(*unaff_r10 + 4);
                if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
                  piVar23 = (int *)((uint)piVar23 & (int)piVar21 - 1U);
                }
                else if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                piRam2013d5c0[(int)piVar23] = (int)unaff_r10;
              }
            }
            piVar23 = &iStack_28;
            uRam2013d5cc = uRam2013d5cc + 1;
            piVar13 = piVar7 + 7;
            if (piVar7 != piVar23) goto LAB_0c906e0e;
            goto LAB_0c906bde;
          }
          do {
            piVar23 = piRam2013d5c0;
            piRam2013d5c0[(int)piVar13] = 0;
            piVar21 = piRam2013d5c8;
            piVar13 = (int *)((int)piVar13 + 1);
          } while (piVar7 != piVar13);
          piRam2013d5c8 = (int *)0x0;
          uRam2013d5cc = 0;
          if (piVar21 == (int *)0x0) goto LAB_0c906da4;
          piVar17 = piVar21 + 2;
          piVar21[2] = 0x112;
          piVar21[3] = (int)&UNK_0c9c4fe1;
          piVar21[4] = (int)&UNK_0c9c4f09;
          FUN_0c15daf8(piVar21 + 5,auStack_38);
          *(undefined1 *)(piVar21 + 8) = uStack_2c;
          piVar7 = (int *)piVar21[2];
          puVar5 = (undefined4 *)*piVar21;
          piVar21[1] = (int)piVar7;
          if (piRam2013d5c4 != (int *)0x0) {
            piVar18 = (int *)((int)piRam2013d5c4 + -1);
            uVar10 = (uint)piRam2013d5c4 & (uint)piVar18;
            if (uVar10 == 0) {
              piVar11 = (int *)((uint)piVar7 & (uint)piVar18);
            }
            else {
              piVar11 = piVar7;
              if (piRam2013d5c4 <= piVar7) {
                piVar11 = (int *)((int)piVar7 -
                                 (int)piRam2013d5c4 * ((uint)piVar7 / (uint)piRam2013d5c4));
              }
            }
            unaff_r10 = piVar18;
            if (((int *)piRam2013d5c0[(int)piVar11] == (int *)0x0) ||
               (piVar8 = *(int **)piRam2013d5c0[(int)piVar11], piVar8 == (int *)0x0)) {
              fVar31 = (float)(uRam2013d5cc + 1);
              fVar29 = (float)piRam2013d5c4 * fRam2013d5d0;
              if (fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29)))
              goto LAB_0c907570;
LAB_0c907522:
              piVar13 = piRam2013d5c4;
              piVar23 = piRam2013d5c0;
              if (uVar10 == 0) goto LAB_0c907614;
              if (piRam2013d5c4 <= piVar7) {
                piVar7 = (int *)((int)piVar7 -
                                (int)piRam2013d5c4 * ((uint)piVar7 / (uint)piRam2013d5c4));
              }
              piVar23 = (int *)piRam2013d5c0[(int)piVar7];
              if (piVar23 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
              *piVar21 = *piVar23;
              *piVar23 = (int)piVar21;
              unaff_r10 = piVar18;
            }
            else {
              piVar13 = piRam2013d5c4;
              if (uVar10 == 0) {
                do {
                  while (piVar7 != (int *)piVar8[1]) {
                    if ((piVar11 != (int *)((uint)piVar18 & (uint)piVar8[1])) ||
                       (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c90789a;
                  }
                  piVar23 = (int *)*piVar17;
                  unaff_r10 = (int *)0x0;
                  if ((int *)piVar8[2] == piVar23) goto LAB_0c906b9c;
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
LAB_0c90789a:
                unaff_r10 = (int *)0x0;
              }
              else {
                do {
                  piVar23 = (int *)piVar8[1];
                  if (piVar7 == piVar23) {
                    piVar23 = (int *)piVar8[2];
                    if ((int *)*piVar17 == piVar23) goto LAB_0c906b9c;
                  }
                  else {
                    if (piRam2013d5c4 <= piVar23) {
                      unaff_r10 = (int *)((uint)piVar23 / (uint)piRam2013d5c4);
                      piVar23 = (int *)((int)piVar23 - (int)piRam2013d5c4 * (int)unaff_r10);
                    }
                    if (piVar11 != piVar23) break;
                  }
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
              fVar31 = (float)(uRam2013d5cc + 1);
              fVar29 = (float)piRam2013d5c4 * fRam2013d5d0;
              if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
                uVar10 = (uint)piRam2013d5c4 & (uint)piVar18;
                goto LAB_0c907522;
              }
LAB_0c907570:
              piVar23 = (int *)(uRam2013d5cc + 1);
              piVar7 = (int *)((int)piRam2013d5c4 * 2);
              if (piRam2013d5c4 < (int *)0x3) {
                fVar29 = (float)FPRoundInt(fVar31 / fRam2013d5d0,0x20,1,0);
                piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar17 < (int *)((int)piVar7 + 1)) {
                  piVar17 = (int *)((int)piVar7 + 1);
                }
                if (((int)piVar17 - 1U & (uint)piVar17) == 0) goto LAB_0c907468;
LAB_0c9075a4:
                piVar17 = (int *)FUN_0c14b6ec(piVar17);
LAB_0c9075b0:
                if (piRam2013d5c4 < piVar17) goto LAB_0c907468;
                if (piVar17 < piRam2013d5c4) goto LAB_0c9075b8;
                goto LAB_0c907514;
              }
              fVar29 = (float)FPRoundInt(fVar31 / fRam2013d5d0,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar10 != 0) {
                piVar7 = (int *)((int)piVar7 + 1);
              }
              piVar17 = piVar7;
              if (piVar7 < piVar13) {
                piVar17 = piVar13;
              }
              if (piVar17 != (int *)0x1) {
                if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c9075a4;
                goto LAB_0c9075b0;
              }
              piVar17 = (int *)0x2;
LAB_0c9075b8:
              piVar7 = piRam2013d5c4;
              fVar29 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              unaff_r10 = piVar17;
              if (((int *)0x2 < piRam2013d5c4) &&
                 (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)) {
                if ((int *)0x1 < piVar13) {
                  piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
                  if (piVar17 < piVar13) goto LAB_0c907a16;
                  goto LAB_0c907a1c;
                }
                if (piVar13 <= piVar17) goto LAB_0c9075e8;
                unaff_r10 = (int *)0x1;
LAB_0c907a24:
                piVar17 = (int *)((int)unaff_r10 * 4);
                piVar7 = (int *)FUN_0c689664(piVar17);
                piVar23 = piRam2013d5c0;
                bVar28 = piRam2013d5c0 != (int *)0x0;
                piRam2013d5c0 = piVar7;
                if (bVar28) {
                  FUN_0c688864(piVar23,(int)piRam2013d5c4 << 2);
                }
                uVar10 = 0;
                piRam2013d5c4 = unaff_r10;
                *piRam2013d5c0 = 0;
                if (unaff_r10 == (int *)0x1) {
                  if (piRam2013d5c8 != (int *)0x0) {
                    piVar17 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                    piVar23 = piRam2013d5c8;
                    piRam2013d5c0[(int)((uint)piVar17 & uVar10)] = 0x2013d5c8;
                    piVar17 = (int *)((uint)piVar17 & uVar10);
                    piVar7 = (int *)*piVar23;
                    while (piVar13 = piVar7, piVar13 != (int *)0x0) {
                      piVar7 = (int *)(piVar13[1] & uVar10);
                      if (piVar7 != piVar17) {
                        if (piRam2013d5c0[(int)piVar7] == 0) {
                          piRam2013d5c0[(int)piVar7] = (int)piVar23;
                        }
                        else {
                          *piVar23 = *piVar13;
                          *piVar13 = *(int *)piRam2013d5c0[(int)piVar7];
                          *(int **)piRam2013d5c0[(int)piVar7] = piVar13;
                          piVar13 = piVar23;
                          piVar7 = piVar17;
                        }
                      }
                      piVar17 = piVar7;
                      piVar23 = piVar13;
                      piVar7 = (int *)*piVar13;
                    }
                  }
                }
                else {
                  piVar23 = (int *)0x4;
                  do {
                    *(undefined4 *)((int)piRam2013d5c0 + (int)piVar23) = 0;
                    piVar7 = piRam2013d5c8;
                    piVar23 = piVar23 + 1;
                  } while (piVar17 != piVar23);
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar10 = (int)unaff_r10 - 1;
                    piVar17 = (int *)piRam2013d5c8[1];
                    if ((uVar10 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                    if (unaff_r10 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
                    }
                    piRam2013d5c0[(int)piVar17] = 0x2013d5c8;
                    piVar23 = (int *)*piVar7;
                    while (piVar13 = piVar23, piVar13 != (int *)0x0) {
                      piVar12 = (int *)piVar13[1];
                      if (unaff_r10 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)unaff_r10 * ((uint)piVar12 / (uint)unaff_r10));
                      }
                      if (piVar12 != piVar17) {
                        if (piRam2013d5c0[(int)piVar12] == 0) {
                          piRam2013d5c0[(int)piVar12] = (int)piVar7;
                        }
                        else {
                          *piVar7 = *piVar13;
                          *piVar13 = *(int *)piRam2013d5c0[(int)piVar12];
                          *(int **)piRam2013d5c0[(int)piVar12] = piVar13;
                          piVar13 = piVar7;
                          piVar12 = piVar17;
                        }
                      }
                      piVar17 = piVar12;
                      piVar7 = piVar13;
                      piVar23 = (int *)*piVar13;
                    }
                  }
                }
LAB_0c907514:
                piVar18 = (int *)((int)piRam2013d5c4 + -1);
                piVar7 = (int *)piVar21[1];
                uVar10 = (uint)piRam2013d5c4 & (uint)piVar18;
                goto LAB_0c907522;
              }
              piVar13 = (int *)FUN_0c14b6ec();
              if (piVar17 < piVar13) {
LAB_0c907a16:
                unaff_r10 = piVar13;
                if (piVar7 <= piVar13) goto LAB_0c907514;
LAB_0c907a1c:
                cVar27 = (int)(unaff_r10 + -0x10000000) < 0;
                if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
                goto LAB_0c907a24;
              }
LAB_0c9075e8:
              piVar13 = piRam2013d5c0;
              if (piVar17 != (int *)0x0) goto LAB_0c907a1c;
              bVar28 = piRam2013d5c0 != (int *)0x0;
              piVar23 = piRam2013d5c0;
              piRam2013d5c0 = piVar17;
              if (bVar28) {
                FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
                piVar23 = piRam2013d5c0;
              }
              piVar13 = (int *)0x0;
              piVar18 = (int *)0xffffffff;
              piVar7 = (int *)piVar21[1];
              piRam2013d5c4 = piVar17;
LAB_0c907614:
              piVar7 = (int *)((uint)piVar7 & (uint)piVar18);
              piVar23 = (int *)piVar23[(int)piVar7];
              uVar10 = 0;
              if (piVar23 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
              *piVar21 = (int)piRam2013d5c8;
              piVar23 = piRam2013d5c0;
              piRam2013d5c8 = piVar21;
              piRam2013d5c0[(int)piVar7] = 0x2013d5c8;
              piVar7 = piRam2013d5c0;
              unaff_r10 = piVar18;
              if (*piVar21 != 0) {
                piVar23 = *(int **)(*piVar21 + 4);
                if (uVar10 == 0) {
                  piVar23 = (int *)((uint)piVar23 & (uint)piVar18);
                }
                else if (piVar13 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
                }
                piRam2013d5c0[(int)piVar23] = (int)piVar21;
                piVar23 = piVar7;
              }
            }
            uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
            if (puVar5 != (undefined4 *)0x0) {
              puVar22 = (undefined4 *)*puVar5;
              piVar23 = (int *)(uint)*(byte *)(puVar5 + 5);
              if ((int)piVar23 << 0x1f < 0) goto LAB_0c906bc6;
              while (FUN_0c688864(puVar5,0x24), puVar5 = puVar22, puVar22 != (undefined4 *)0x0) {
                while( true ) {
                  puVar22 = (undefined4 *)*puVar5;
                  piVar23 = (int *)(uint)*(byte *)(puVar5 + 5);
                  if (-1 < (int)piVar23 << 0x1f) break;
LAB_0c906bc6:
                  FUN_0c688864(puVar5[7],puVar5[5] & 0xfffffffe);
                  FUN_0c688864(puVar5,0x24);
                  puVar5 = puVar22;
                  if (puVar22 == (undefined4 *)0x0) goto LAB_0c906bde;
                }
              }
            }
LAB_0c906bde:
            piVar7 = piVar13;
            if ((int)(auStack_38[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
              if (-1 < (int)(uRam2013d5b4 << 0x1f)) goto LAB_0c906bf2;
LAB_0c907f86:
              piVar13 = piRam2013d5bc;
              piVar21 = piRam2013d5b8;
              if (piRam2013d5b8 < (int *)0xb) {
                auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
                piVar23 = (int *)(auStack_44 + 1);
              }
              else {
                cVar27 = (int)piRam2013d5b8 + 0x11 < 0;
                piVar12 = (int *)0x2013d5b4;
                if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
                piVar12 = piRam2013d5b8 + 4;
                piVar23 = (int *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
                auStack_44 = (undefined1  [4])((uint)piVar12 & 0xfffffff0 | 1);
                piStack_40 = piVar21;
                piStack_3c = piVar23;
              }
              func_0x0ca00680(piVar23,piVar13,(int)piVar21 + 1);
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
            piVar13 = piRam2013d5bc;
            piVar21 = piRam2013d5b8;
            piVar23 = (int *)(uRam2013d5b4 << 0x1f);
            if (-1 < (int)piVar23) {
              auStack_44 = (undefined1  [4])uRam2013d5b4;
              piStack_40 = piRam2013d5b8;
              piStack_3c = piRam2013d5bc;
              goto LAB_0c906c2a;
            }
            if (piRam2013d5b8 < (int *)0xb) {
              auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
              piVar23 = (int *)(auStack_44 + 1);
            }
            else {
              cVar27 = (int)piRam2013d5b8 + 0x11 < 0;
              piVar12 = (int *)0x2013d5b4;
              piVar17 = piRam2013d5bc;
              if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
              piVar7 = piRam2013d5b8 + 4;
              piVar23 = (int *)FUN_0c689664((uint)piVar7 & 0xfffffff0);
              auStack_44 = (undefined1  [4])((uint)piVar7 & 0xfffffff0 | 1);
              piStack_40 = piVar21;
              piStack_3c = piVar23;
            }
            func_0x0ca00680(piVar23,piVar13,(int)piVar21 + 1);
LAB_0c906c2a:
            uVar4 = FUN_0c8cb898();
            FUN_0c905de8(puStack_64,0x2013d5c0,uVar4);
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
              return;
            }
            return;
          }
          fVar29 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar17 < (int *)0x2) {
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d5c0 != (int *)0x0) {
              piVar17 = (int *)0x2;
              piVar7 = piRam2013d5c0;
              piRam2013d5c0 = piVar23;
LAB_0c90747e:
              FUN_0c688864(piVar7,(int)piRam2013d5c4 << 2);
              goto LAB_0c907488;
            }
            piVar17 = (int *)0x2;
            piRam2013d5c0 = piVar23;
            *piVar23 = 0;
            piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
              piVar23 = piRam2013d5c8;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)piVar17 * 4);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar10 = (int)piVar17 - 1;
              piVar7 = (int *)piRam2013d5c8[1];
              if ((uVar10 & (uint)piVar17) != 0) {
                if (piVar17 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
                }
                piRam2013d5c0[(int)piVar7] = 0x2013d5c8;
                piVar13 = (int *)*piVar23;
joined_r0x0c9074c8:
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar12 = piVar13;
                    piVar18 = (int *)piVar12[1];
                    if (piVar17 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
                    }
                    if (piVar18 != piVar7) {
                      if (piRam2013d5c0[(int)piVar18] != 0) goto code_r0x0c9074d8;
                      piRam2013d5c0[(int)piVar18] = (int)piVar23;
                    }
                    piVar13 = (int *)*piVar12;
                    piVar23 = piVar12;
                    piVar7 = piVar18;
                    if ((int *)*piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c907514;
              }
LAB_0c907964:
              piVar13 = piRam2013d5c8;
              piRam2013d5c0[(uint)piVar7 & uVar10] = 0x2013d5c8;
              uVar24 = (uint)piVar7 & uVar10;
              piVar7 = (int *)*piVar13;
              piVar23 = piRam2013d5c0;
              while (piVar12 = piVar7, piRam2013d5c0 = piVar23, piVar12 != (int *)0x0) {
                uVar14 = piVar12[1] & uVar10;
                if (uVar14 != uVar24) {
                  if (piVar23[uVar14] == 0) {
                    piVar23[uVar14] = (int)piVar13;
                    piVar17 = piVar23;
                  }
                  else {
                    *piVar13 = *piVar12;
                    *piVar12 = *(int *)piRam2013d5c0[uVar14];
                    piVar17 = piRam2013d5c0;
                    *(int **)piRam2013d5c0[uVar14] = piVar12;
                    piVar12 = piVar13;
                    uVar14 = uVar24;
                  }
                }
                uVar24 = uVar14;
                piVar23 = piRam2013d5c0;
                piVar13 = piVar12;
                piVar7 = (int *)*piVar12;
              }
            }
            goto LAB_0c907514;
          }
          if (piVar17 == (int *)0x0) {
            piVar17 = (int *)0x1;
          }
          if (((int)piVar17 - 1U & (uint)piVar17) != 0) goto LAB_0c9075a4;
LAB_0c907468:
          cVar27 = (int)(piVar17 + -0x10000000) < 0;
          piVar7 = piRam2013d5c4;
          if (piVar17 < (int *)0x40000000) {
            piVar23 = (int *)FUN_0c689664((int)piVar17 << 2);
            bVar28 = piRam2013d5c0 != (int *)0x0;
            piVar7 = piRam2013d5c0;
            piRam2013d5c0 = piVar23;
            if (bVar28) goto LAB_0c90747e;
LAB_0c907488:
            uVar10 = 0;
            piRam2013d5c4 = piVar17;
            *piRam2013d5c0 = 0;
            if (piVar17 != (int *)0x1) goto LAB_0c907494;
            if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
            piVar7 = (int *)piRam2013d5c8[1];
            goto LAB_0c907964;
          }
LAB_0c9082d2:
          piVar13 = (int *)0xc9082d7;
          uVar32 = heapcheck();
          if (cVar27 != '\0') goto LAB_0c907e04;
        }
        piVar12 = (int *)((ulonglong)uVar32 >> 0x20);
        piVar18 = (int *)(piVar12[1] & (uint)uVar32);
        if (piVar18 != piVar21) {
          if (*(int *)(*piVar7 + (int)piVar18 * 4) == 0) {
            *(int **)(*piVar7 + (int)piVar18 * 4) = piVar23;
          }
          else {
            *piVar23 = *piVar12;
            *piVar12 = **(int **)(*piVar7 + (int)piVar18 * 4);
            **(undefined4 **)(*piVar7 + (int)piVar18 * 4) = piVar12;
            piVar12 = piVar23;
            piVar18 = piVar21;
          }
        }
        iVar6 = *piVar12;
        uVar32 = CONCAT44(iVar6,(uint)uVar32);
        piVar21 = piVar18;
        piVar23 = piVar12;
        piVar12 = piVar13;
      } while( true );
    }
    puVar5 = (undefined4 *)FUN_0c689664((int)param_1 << 2);
    iVar6 = *unaff_r5;
    *unaff_r5 = (int)puVar5;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,unaff_r5[1] << 2);
      puVar5 = (undefined4 *)*unaff_r5;
    }
    uVar10 = 0;
    unaff_r5[1] = (int)param_1;
    *puVar5 = 0;
    if (param_1 == (int *)0x1) {
      piVar23 = (int *)unaff_r5[2];
      if (piVar23 != (int *)0x0) {
        piVar7 = (int *)piVar23[1];
LAB_0c90686c:
        *(int **)(*unaff_r5 + ((uint)piVar7 & uVar10) * 4) = unaff_r5 + 2;
        uVar24 = (uint)piVar7 & uVar10;
        piVar7 = (int *)*piVar23;
        while (piVar21 = piVar7, piVar21 != (int *)0x0) {
          uVar14 = piVar21[1] & uVar10;
          if (uVar14 != uVar24) {
            if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar14 * 4) = piVar23;
            }
            else {
              *piVar23 = *piVar21;
              *piVar21 = **(undefined4 **)(*unaff_r5 + uVar14 * 4);
              **(int **)(*unaff_r5 + uVar14 * 4) = (int)piVar21;
              uVar14 = uVar24;
              piVar21 = piVar23;
            }
          }
          uVar24 = uVar14;
          piVar23 = piVar21;
          piVar7 = (int *)*piVar21;
        }
      }
    }
    else {
      iVar6 = *unaff_r5;
      iVar19 = 4;
      while( true ) {
        *(undefined4 *)(iVar6 + iVar19) = 0;
        iVar19 = iVar19 + 4;
        if ((int)param_1 << 2 == iVar19) break;
        iVar6 = *unaff_r5;
      }
      piVar23 = (int *)unaff_r5[2];
      if (piVar23 != (int *)0x0) {
        uVar10 = (int)param_1 - 1;
        piVar7 = (int *)piVar23[1];
        if ((uVar10 & (uint)param_1) == 0) goto LAB_0c90686c;
        if (param_1 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)param_1 * ((uint)piVar7 / (uint)param_1));
        }
        *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
        for (piVar21 = (int *)*piVar23; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          piVar13 = (int *)piVar21[1];
          if (param_1 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)param_1 * ((uint)piVar13 / (uint)param_1));
          }
          if (piVar13 != piVar7) {
            if (*(int *)(*unaff_r5 + (int)piVar13 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)piVar13 * 4) = piVar23;
            }
            else {
              *piVar23 = *piVar21;
              *piVar21 = **(int **)(*unaff_r5 + (int)piVar13 * 4);
              **(undefined4 **)(*unaff_r5 + (int)piVar13 * 4) = piVar21;
              piVar13 = piVar7;
              piVar21 = piVar23;
            }
          }
          piVar23 = piVar21;
          piVar7 = piVar13;
        }
      }
    }
    goto LAB_0c90661e;
  }
  if (param_1 < piVar23) {
    fVar29 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (((int *)0x2 < piVar23) && (((int)piVar23 - 1U & (uint)piVar23) == 0)) {
      if ((int *)0x1 < piVar7) {
        piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
        if (param_1 < piVar7) goto LAB_0c90668c;
        goto LAB_0c906690;
      }
      if (piVar7 <= param_1) goto LAB_0c9068ea;
      param_1 = (int *)0x1;
LAB_0c906698:
      puVar5 = (undefined4 *)FUN_0c689664((int)param_1 * 4);
      iVar6 = *unaff_r5;
      *unaff_r5 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r5[1] = (int)param_1;
      }
      else {
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        puVar5 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = (int)param_1;
      }
      *puVar5 = 0;
      if (param_1 == (int *)0x1) {
        piVar23 = (int *)unaff_r5[2];
        if (piVar23 != (int *)0x0) {
          uVar10 = 0;
          piVar7 = (int *)piVar23[1];
LAB_0c906938:
          *(int **)(*unaff_r5 + ((uint)piVar7 & uVar10) * 4) = unaff_r5 + 2;
          uVar24 = (uint)piVar7 & uVar10;
          piVar7 = (int *)*piVar23;
          while (piVar21 = piVar7, piVar21 != (int *)0x0) {
            uVar14 = piVar21[1] & uVar10;
            if (uVar14 != uVar24) {
              if (*(int *)(*unaff_r5 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar14 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar21;
                *piVar21 = **(undefined4 **)(*unaff_r5 + uVar14 * 4);
                **(int **)(*unaff_r5 + uVar14 * 4) = (int)piVar21;
                uVar14 = uVar24;
                piVar21 = piVar23;
              }
            }
            uVar24 = uVar14;
            piVar23 = piVar21;
            piVar7 = (int *)*piVar21;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)param_1 * 4 != iVar6);
        piVar23 = (int *)unaff_r5[2];
        if (piVar23 != (int *)0x0) {
          uVar10 = (int)param_1 - 1;
          piVar7 = (int *)piVar23[1];
          if ((uVar10 & (uint)param_1) == 0) goto LAB_0c906938;
          if (param_1 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)param_1 * ((uint)piVar7 / (uint)param_1));
          }
          *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
          for (piVar21 = (int *)*piVar23; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            piVar13 = (int *)piVar21[1];
            if (param_1 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)param_1 * ((uint)piVar13 / (uint)param_1));
            }
            if (piVar13 != piVar7) {
              if (*(int *)(*unaff_r5 + (int)piVar13 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar13 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar21;
                *piVar21 = **(int **)(*unaff_r5 + (int)piVar13 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar13 * 4) = piVar21;
                piVar13 = piVar7;
                piVar21 = piVar23;
              }
            }
            piVar23 = piVar21;
            piVar7 = piVar13;
          }
        }
      }
LAB_0c90661e:
      piVar23 = (int *)unaff_r5[1];
      goto LAB_0c906622;
    }
    piVar7 = (int *)FUN_0c14b6ec();
    if (param_1 < piVar7) {
LAB_0c90668c:
      param_1 = piVar7;
      if (piVar23 <= piVar7) goto LAB_0c90661e;
LAB_0c906690:
      unaff_r10 = param_1;
      if ((int *)0x3fffffff < param_1) goto LAB_0c9069a8;
      goto LAB_0c906698;
    }
LAB_0c9068ea:
    if (param_1 != (int *)0x0) goto LAB_0c906690;
    iVar6 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar6 == 0) {
      unaff_r5[1] = 0;
      iVar6 = 0;
    }
    else {
      FUN_0c688864(iVar6,unaff_r5[1] << 2);
      iVar6 = *unaff_r5;
      unaff_r5[1] = 0;
    }
    piVar23 = (int *)0x0;
LAB_0c906642:
    iVar19 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  else {
LAB_0c906622:
    iVar6 = *unaff_r5;
    if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar23 - 1U);
      goto LAB_0c906642;
    }
    if (unaff_r4 < piVar23) goto LAB_0c906642;
    iVar19 = ((int)unaff_r4 - (int)piVar23 * ((uint)unaff_r4 / (uint)piVar23)) * 4;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  piVar7 = *(int **)(iVar6 + iVar19);
  if (piVar7 == (int *)0x0) {
    iVar19 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar19;
    *(int **)(iVar6 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      piVar7 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
        piVar7 = (int *)((uint)piVar7 & (int)piVar23 - 1U);
      }
      else if (piVar23 <= piVar7) {
        piVar7 = (int *)((int)piVar7 - (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
      }
      *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar7;
    *piVar7 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c905074();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c905074();
  }
  uVar10 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar26 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar24 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar14 = uVar24;
    pbVar9 = pbVar26;
    if (3 < uVar24) goto LAB_0c906078;
LAB_0c906274:
    uVar20 = uVar24;
    uVar14 = uVar24;
    pbVar9 = pbVar26;
    if (uVar24 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar24 = uVar24 ^ (uint)pbVar26[1] << 8;
  }
  else {
    uVar24 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar26 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar14 = uVar24;
    pbVar9 = pbVar26;
    if (uVar24 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar26 = pbVar9 + (uVar14 - 4 & 0xfffffffc) + 4;
    pbVar3 = pbVar9;
    uVar24 = uVar14;
    do {
      pbVar2 = pbVar3 + 4;
      uVar24 = uVar24 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar26);
    uVar20 = uVar14 & 3;
    if ((uVar14 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar20 == 3) {
      uVar24 = uVar24 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
    }
    else if (uVar20 != 1) goto LAB_0c9060c4;
  }
  uVar24 = (*pbVar26 ^ uVar24) * 0x5bd1e995;
LAB_0c9060c4:
  if (uVar10 != 0) {
    uVar20 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    uVar24 = uVar10 - 1;
    uVar20 = uVar20 ^ uVar20 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar24 & uVar10;
    if ((uVar24 & uVar10) == 0) {
      uVar25 = uVar20 & uVar24;
    }
    else {
      uVar25 = uVar20;
      if (uVar10 <= uVar20) {
        uVar25 = uVar20 - uVar10 * (uVar20 / uVar10);
      }
    }
    piVar23 = *(int **)(*unaff_r5 + uVar25 * 4);
    if (piVar23 != (int *)0x0) {
      for (piVar23 = (int *)*piVar23; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        uVar16 = piVar23[1];
        if (uVar20 == uVar16) {
LAB_0c906126:
          uVar16 = (uint)*(byte *)(piVar23 + 2);
          pbVar26 = (byte *)(piVar23 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar14 == uVar16 >> 1) {
            if (uVar14 == 0) goto LAB_0c9062de;
            pbVar2 = pbVar9 + -1;
            pbVar3 = pbVar26;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar3 != *pbVar2) break;
              if (pbVar26 + ((uVar16 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar10 <= uVar16) {
                uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
              }
              if (uVar25 != uVar16) {
                return;
              }
              piVar23 = (int *)*piVar23;
              if (piVar23 == (int *)0x0) {
                return;
              }
              uVar16 = piVar23[1];
            } while (uVar20 != uVar16);
            goto LAB_0c906126;
          }
          do {
            if (uVar25 != (uVar16 & uVar24)) {
              return;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) {
              return;
            }
            uVar16 = piVar23[1];
          } while (uVar16 != uVar20);
          uVar16 = (uint)*(byte *)(piVar23 + 2);
          pbVar26 = (byte *)(piVar23 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar26 + 4) == uVar14) {
            uVar4 = *(undefined4 *)(pbVar26 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar9;
            iVar6 = FUN_0c130b48(uVar4,pbVar9,uVar14);
            pbVar9 = *(byte **)(unaff_r7 + 0x10);
            if (iVar6 == 0) {
LAB_0c9062de:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar23 = piVar23 + 6;
              do {
                piVar13 = *(int **)(pbVar26 + 0x10);
                piVar12 = piVar23;
                piVar21 = piVar23;
                if (piVar13 != (int *)0x0) {
                  iVar6 = piVar13[4];
                  do {
                    piVar12 = piVar13;
                    if (piVar7[2] < iVar6) {
                      piVar17 = (int *)*piVar13;
                      piVar21 = piVar13;
                    }
                    else {
                      if (piVar7[2] <= iVar6) {
                        if (*piVar21 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar17 = (int *)piVar13[1];
                      piVar21 = piVar13 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar6 = piVar17[4];
                    piVar13 = piVar17;
                  } while( true );
                }
                piVar13 = (int *)FUN_0c689664(0x14);
                iVar6 = piVar7[2];
                *piVar13 = 0;
                piVar13[1] = 0;
                piVar13[4] = iVar6;
                piVar13[2] = (int)piVar12;
                *piVar21 = (int)piVar13;
                iVar6 = **(int **)(pbVar26 + 0xc);
                if (iVar6 != 0) {
                  *(int *)(pbVar26 + 0xc) = iVar6;
                  piVar13 = (int *)*piVar21;
                }
                piVar21 = *(int **)(pbVar26 + 0x10);
                bVar28 = piVar21 == piVar13;
                if (bVar28) {
                  iVar6 = 1;
                }
                uVar15 = (undefined1)iVar6;
                if (!bVar28) {
                  uVar15 = 0;
                }
                *(undefined1 *)(piVar13 + 3) = uVar15;
                if (!bVar28) {
                  do {
                    piVar12 = (int *)piVar13[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar18 = (int *)piVar12[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar12 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar12 != piVar13) {
                          piVar21 = (int *)piVar12[1];
                          iVar6 = *piVar21;
                          piVar12[1] = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar12;
                            piVar18 = (int *)piVar12[2];
                          }
                          piVar21[2] = (int)piVar18;
                          piVar13 = (int *)*piVar18;
                          if (piVar12 == piVar13) {
                            *piVar18 = (int)piVar21;
                          }
                          if (piVar12 != piVar13) {
                            piVar18[1] = (int)piVar21;
                          }
                          *piVar21 = (int)piVar12;
                          piVar12[2] = (int)piVar21;
                          piVar18 = (int *)piVar21[2];
                          piVar12 = piVar21;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar19 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar6 = *(int *)(iVar19 + 4);
                        *piVar18 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar18;
                        }
                        piVar13 = (int *)piVar18[2];
                        *(int **)(iVar19 + 8) = piVar13;
                        piVar21 = (int *)*piVar13;
                        if (piVar21 == piVar18) {
                          *piVar13 = iVar19;
                        }
                        if (piVar21 != piVar18) {
                          piVar13[1] = iVar19;
                        }
                        *(int **)(iVar19 + 4) = piVar18;
                        piVar18[2] = iVar19;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar12 == piVar13) {
                        iVar6 = piVar13[1];
                        *piVar12 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar12;
                          piVar18 = (int *)piVar12[2];
                        }
                        piVar13[2] = (int)piVar18;
                        piVar21 = (int *)*piVar18;
                        if (piVar12 == piVar21) {
                          *piVar18 = (int)piVar13;
                        }
                        if (piVar12 != piVar21) {
                          piVar18[1] = (int)piVar13;
                        }
                        piVar13[1] = (int)piVar12;
                        piVar12[2] = (int)piVar13;
                        piVar18 = (int *)piVar13[2];
                        piVar12 = piVar13;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar21 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar6 = *piVar21;
                      piVar18[1] = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar18;
                      }
                      puVar5 = (undefined4 *)piVar18[2];
                      piVar21[2] = (int)puVar5;
                      piVar13 = (int *)*puVar5;
                      if (piVar13 == piVar18) {
                        *puVar5 = piVar21;
                      }
                      if (piVar13 != piVar18) {
                        puVar5[1] = piVar21;
                      }
                      *piVar21 = (int)piVar18;
                      piVar18[2] = (int)piVar21;
                      *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar21 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar13 = piVar18;
                  } while (piVar21 != piVar18);
                }
                *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
LAB_0c9063fc:
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
code_r0x0c90729e:
  *piVar12 = *piVar23;
  *piVar23 = *(int *)piRam2013d5d4[(int)piVar8];
  *(int **)piRam2013d5d4[(int)piVar8] = piVar23;
  piVar18 = (int *)*piVar12;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *piVar18 = *piVar23;
  *piVar23 = *(int *)piRam2013d5d4[(int)piVar8];
  *(int **)piRam2013d5d4[(int)piVar8] = piVar23;
  piVar12 = (int *)*piVar18;
  piVar23 = piVar18;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  piVar13 = piVar7 + 7;
  piVar23 = &iStack_28;
  if (piVar7 == piVar23) goto LAB_0c906bde;
LAB_0c906e0e:
  piVar7 = piVar7 + 7;
  piVar23 = &iStack_28;
  piVar17 = (int *)piVar7[-7];
  piVar21 = piRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *piVar23 = *piVar18;
  *piVar18 = *(int *)piRam2013d5c0[(int)piVar8];
  *(int **)piRam2013d5c0[(int)piVar8] = piVar18;
  piVar13 = (int *)*piVar23;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar21 = *piVar13;
  *piVar13 = *(int *)piRam2013d5c0[(int)piVar18];
  *(int **)piRam2013d5c0[(int)piVar18] = piVar13;
  piVar13 = (int *)*piVar21;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar23 = *piVar12;
  *piVar12 = *(int *)piRam2013d5c0[(int)piVar18];
  *(int **)piRam2013d5c0[(int)piVar18] = piVar12;
  piVar13 = (int *)*piVar23;
  goto joined_r0x0c9074c8;
}


