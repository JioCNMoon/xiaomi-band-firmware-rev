// FUN_0c906520 @ 0xc906520  (thumb)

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

void FUN_0c906520(void)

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
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int *unaff_r4;
  undefined4 *puVar21;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *piVar22;
  uint uVar23;
  int *unaff_r9;
  uint uVar24;
  int *unaff_r10;
  byte *pbVar25;
  bool in_ZR;
  bool in_CY;
  char cVar26;
  bool bVar27;
  float in_s13;
  float in_s15;
  float fVar28;
  int *piVar29;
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
  
  if (in_CY && !in_ZR) {
    if ((unaff_r8 - 1 & unaff_r8) != 0) {
      unaff_r9 = (int *)((int)unaff_r9 + 1);
    }
  }
  else {
    unaff_r9 = (int *)((int)unaff_r9 + 1);
  }
  fVar28 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar29 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar29 < unaff_r9) {
    piVar29 = unaff_r9;
  }
  if (piVar29 == (int *)0x1) {
    piVar22 = (int *)unaff_r5[1];
    if ((int *)0x1 < piVar22) {
      piVar29 = (int *)0x2;
      goto LAB_0c906658;
    }
    puVar5 = (undefined4 *)FUN_0c689664(8);
    iVar6 = *unaff_r5;
    *unaff_r5 = (int)puVar5;
    if (iVar6 != 0) {
      piVar29 = (int *)0x2;
LAB_0c906570:
      FUN_0c688864(iVar6,unaff_r5[1] << 2);
      puVar5 = (undefined4 *)*unaff_r5;
      goto LAB_0c90657a;
    }
    piVar29 = (int *)0x2;
    *puVar5 = 0;
    unaff_r5[1] = 2;
LAB_0c90658c:
    iVar6 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar5 + iVar6) = 0;
      iVar6 = iVar6 + 4;
      if ((int)piVar29 * 4 == iVar6) break;
      puVar5 = (undefined4 *)*unaff_r5;
    }
    piVar22 = (int *)unaff_r5[2];
    if (piVar22 != (int *)0x0) {
      uVar10 = (int)piVar29 - 1;
      piVar7 = (int *)piVar22[1];
      if ((uVar10 & (uint)piVar29) == 0) {
LAB_0c90686c:
        *(int **)(*unaff_r5 + ((uint)piVar7 & uVar10) * 4) = unaff_r5 + 2;
        uVar23 = (uint)piVar7 & uVar10;
        piVar29 = (int *)*piVar22;
        while (piVar7 = piVar29, piVar7 != (int *)0x0) {
          uVar13 = piVar7[1] & uVar10;
          if (uVar13 != uVar23) {
            if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar13 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar7;
              *piVar7 = **(int **)(*unaff_r5 + uVar13 * 4);
              **(undefined4 **)(*unaff_r5 + uVar13 * 4) = piVar7;
              uVar13 = uVar23;
              piVar7 = piVar22;
            }
          }
          uVar23 = uVar13;
          piVar22 = piVar7;
          piVar29 = (int *)*piVar7;
        }
      }
      else {
        if (piVar29 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar29 * ((uint)piVar7 / (uint)piVar29));
        }
        *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
        for (piVar20 = (int *)*piVar22; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          piVar12 = (int *)piVar20[1];
          if (piVar29 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar29 * ((uint)piVar12 / (uint)piVar29));
          }
          if (piVar12 != piVar7) {
            if (*(int *)(*unaff_r5 + (int)piVar12 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)piVar12 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar20;
              *piVar20 = **(undefined4 **)(*unaff_r5 + (int)piVar12 * 4);
              **(int **)(*unaff_r5 + (int)piVar12 * 4) = (int)piVar20;
              piVar12 = piVar7;
              piVar20 = piVar22;
            }
          }
          piVar22 = piVar20;
          piVar7 = piVar12;
        }
      }
    }
    goto LAB_0c90661e;
  }
  if (((int)piVar29 - 1U & (uint)piVar29) != 0) {
    piVar29 = (int *)FUN_0c14b6ec(piVar29);
  }
  piVar22 = (int *)unaff_r5[1];
  if (piVar22 < piVar29) {
    if (piVar29 < (int *)0x40000000) {
      puVar5 = (undefined4 *)FUN_0c689664((int)piVar29 << 2);
      iVar6 = *unaff_r5;
      *unaff_r5 = (int)puVar5;
      if (iVar6 != 0) goto LAB_0c906570;
LAB_0c90657a:
      uVar10 = 0;
      unaff_r5[1] = (int)piVar29;
      *puVar5 = 0;
      if (piVar29 != (int *)0x1) {
        puVar5 = (undefined4 *)*unaff_r5;
        goto LAB_0c90658c;
      }
      piVar22 = (int *)unaff_r5[2];
      if (piVar22 != (int *)0x0) {
        piVar7 = (int *)piVar22[1];
        goto LAB_0c90686c;
      }
      goto LAB_0c90661e;
    }
LAB_0c9069a8:
    heapcheck();
    piVar7 = piRam2013d5d8;
    piVar20 = (int *)0x0;
    piVar29 = (int *)0x2;
    piVar22 = (int *)0x2013d5d4;
    auStack_54[0] = 0;
    uStack_48 = 2;
    if (piRam2013d5d8 == (int *)0x0) {
LAB_0c906c4a:
      piVar7 = (int *)0x29;
      unaff_r10 = (int *)auStack_44;
      piVar12 = piRam2013d5d8;
      do {
        piVar20 = piVar12;
        piRam2013d5d8 = piVar12;
        if (piVar12 != (int *)0x0) {
          uVar10 = (int)piVar12 - 1;
          piVar29 = (int *)((uint)piVar12 & uVar10);
          if (piVar29 == (int *)0x0) {
            piVar16 = (int *)((uint)piVar7 & uVar10);
          }
          else {
            piVar16 = piVar7;
            if (piVar12 <= piVar7) {
              piVar16 = (int *)((int)piVar7 - (int)piVar12 * ((uint)piVar7 / (uint)piVar12));
            }
          }
          piVar20 = (int *)((int)piVar16 << 2);
          if (((int *)piRam2013d5d4[(int)piVar16] != (int *)0x0) &&
             (piVar17 = *(int **)piRam2013d5d4[(int)piVar16], piVar17 != (int *)0x0)) {
            if (piVar29 == (int *)0x0) {
              do {
                if (piVar7 == (int *)piVar17[1]) {
                  piVar29 = (int *)piVar17[2];
                  if (piVar7 == piVar29) goto joined_r0x0c906da0;
                }
                else {
                  piVar29 = (int *)((uint)piVar17[1] & uVar10);
                  if (piVar16 != piVar29) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              do {
                piVar29 = (int *)piVar17[1];
                if (piVar7 == piVar29) {
                  piVar29 = (int *)piVar17[2];
                  if (piVar7 == piVar29) goto joined_r0x0c906da0;
                }
                else {
                  if (piVar12 <= piVar29) {
                    piVar29 = (int *)((int)piVar29 - (int)piVar12 * ((uint)piVar29 / (uint)piVar12))
                    ;
                  }
                  if (piVar16 != piVar29) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
        }
        piVar16 = (int *)FUN_0c689664(0x24);
        if (piVar16 != (int *)0xfffffff8) {
          iVar6 = unaff_r10[-6];
          piVar16[2] = unaff_r10[-7];
          iVar18 = unaff_r10[-5];
          piVar16[3] = iVar6;
          piVar16[4] = iVar18;
          if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
            piVar29 = (int *)unaff_r10[-3];
            iVar6 = unaff_r10[-2];
            if (piVar29 < (int *)0xb) {
              *(char *)(piVar16 + 5) = (char)((int)piVar29 << 1);
              iVar18 = (int)piVar16 + 0x15;
            }
            else {
              cVar26 = (int)piVar29 + 0x11 < 0;
              if ((int *)0xffffffef < piVar29) goto LAB_0c9082d2;
              iVar18 = FUN_0c689664((uint)(piVar29 + 4) & 0xfffffff0);
              piVar16[6] = (int)piVar29;
              piVar16[7] = iVar18;
              piVar16[5] = (uint)(piVar29 + 4) & 0xfffffff0 | 1;
            }
            func_0x0ca00680(iVar18,iVar6,(int)piVar29 + 1);
          }
          else {
            iVar6 = unaff_r10[-3];
            iVar18 = unaff_r10[-2];
            piVar16[5] = unaff_r10[-4];
            piVar16[6] = iVar6;
            piVar16[7] = iVar18;
          }
          piVar29 = (int *)(uint)*(byte *)(unaff_r10 + -1);
          *(byte *)(piVar16 + 8) = *(byte *)(unaff_r10 + -1);
        }
        fVar28 = fRam2013d5e4;
        fVar30 = (float)(uRam2013d5e0 + 1);
        fVar31 = (float)piVar12 * fRam2013d5e4;
        piVar16[1] = (int)piVar7;
        *piVar16 = 0;
        if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
          piVar17 = piRam2013d5d4;
          if (piVar12 == (int *)0x0) {
            piVar20 = (int *)0x1;
            goto LAB_0c907046;
          }
LAB_0c906d5a:
          puVar5 = *(undefined4 **)((int)piVar17 + (int)piVar20);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
          piVar29 = (int *)*puVar5;
          *piVar16 = (int)piVar29;
          *puVar5 = piVar16;
        }
        else {
          piVar20 = (int *)((int)piVar12 * 2);
          if (piVar12 < (int *)0x3) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
          else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
            piVar20 = (int *)((int)piVar20 + 1);
          }
LAB_0c907046:
          fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
          piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (piVar11 < piVar20) {
            piVar11 = piVar20;
          }
          if (piVar11 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d5d8) {
              piVar11 = (int *)0x2;
              goto LAB_0c9071b2;
            }
            piVar29 = (int *)FUN_0c689664(8);
            if (piRam2013d5d4 != (int *)0x0) {
              piVar11 = (int *)0x2;
              piVar20 = piRam2013d5d4;
              piRam2013d5d4 = piVar29;
              goto LAB_0c907094;
            }
            piRam2013d5d4 = piVar29;
            *piVar29 = 0;
            piVar11 = (int *)0x2;
            piRam2013d5d8 = (int *)0x2;
LAB_0c9070b2:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5d4 + iVar6) = 0;
              piVar29 = piRam2013d5dc;
              iVar6 = iVar6 + 4;
            } while ((int)piVar11 * 4 != iVar6);
            if (piRam2013d5dc != (int *)0x0) {
              uVar10 = (int)piVar11 - 1;
              piVar20 = (int *)piRam2013d5dc[1];
              if ((uVar10 & (uint)piVar11) != 0) {
                if (piVar11 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
                }
                piRam2013d5d4[(int)piVar20] = 0x2013d5dc;
                piVar12 = (int *)*piVar29;
joined_r0x0c9070f0:
                piVar17 = piVar29;
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar29 = piVar12;
                    piVar8 = (int *)piVar29[1];
                    if (piVar11 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                    }
                    if (piVar8 != piVar20) {
                      if (piRam2013d5d4[(int)piVar8] != 0) goto code_r0x0c907102;
                      piRam2013d5d4[(int)piVar8] = (int)piVar17;
                    }
                    piVar12 = (int *)*piVar29;
                    piVar17 = piVar29;
                    piVar20 = piVar8;
                    if ((int *)*piVar29 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c907142;
              }
LAB_0c907748:
              piVar29 = piRam2013d5dc;
              piRam2013d5d4[(uint)piVar20 & uVar10] = 0x2013d5dc;
              uVar23 = (uint)piVar20 & uVar10;
              piVar20 = (int *)*piVar29;
              while (piVar12 = piVar20, piVar12 != (int *)0x0) {
                uVar13 = piVar12[1] & uVar10;
                if (uVar23 != uVar13) {
                  if (piRam2013d5d4[uVar13] == 0) {
                    piRam2013d5d4[uVar13] = (int)piVar29;
                  }
                  else {
                    *piVar29 = *piVar12;
                    *piVar12 = *(int *)piRam2013d5d4[uVar13];
                    *(int **)piRam2013d5d4[uVar13] = piVar12;
                    piVar12 = piVar29;
                    uVar13 = uVar23;
                  }
                }
                uVar23 = uVar13;
                piVar29 = piVar12;
                piVar20 = (int *)*piVar12;
              }
            }
          }
          else {
            if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
              piVar11 = (int *)FUN_0c14b6ec(piVar11);
            }
            if (piRam2013d5d8 < piVar11) {
              cVar26 = (int)(piVar11 + -0x10000000) < 0;
              piVar12 = piRam2013d5d8;
              if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
              piVar29 = (int *)FUN_0c689664((int)piVar11 << 2);
              bVar27 = piRam2013d5d4 != (int *)0x0;
              piVar20 = piRam2013d5d4;
              piRam2013d5d4 = piVar29;
              if (bVar27) {
LAB_0c907094:
                FUN_0c688864(piVar20,(int)piRam2013d5d8 << 2);
              }
              piRam2013d5d8 = piVar11;
              *piRam2013d5d4 = 0;
              if (piVar11 != (int *)0x1) goto LAB_0c9070b2;
              piVar29 = piRam2013d5dc;
              if (piRam2013d5dc != (int *)0x0) {
                uVar10 = 0;
                piVar20 = (int *)piRam2013d5dc[1];
                goto LAB_0c907748;
              }
            }
            else {
LAB_0c9071b2:
              piVar12 = piRam2013d5d8;
              if (piVar11 < piRam2013d5d8) {
                fVar28 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
                piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if ((piRam2013d5d8 < (int *)0x3) ||
                   (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
                  piVar20 = (int *)FUN_0c14b6ec();
                  if (piVar11 < piVar20) {
LAB_0c9072ea:
                    piVar11 = piVar20;
                    if (piVar12 <= piVar20) goto LAB_0c907142;
                  }
                  else {
LAB_0c907926:
                    piVar20 = piRam2013d5d4;
                    if (piVar11 == (int *)0x0) {
                      if (piRam2013d5d4 == (int *)0x0) {
                        piVar17 = (int *)0x0;
                        piRam2013d5d4 = piVar11;
                      }
                      else {
                        piRam2013d5d4 = piVar11;
                        FUN_0c688864(piVar20,(int)piRam2013d5d8 << 2);
                        piVar17 = piRam2013d5d4;
                      }
                      piVar12 = (int *)0x0;
                      piVar20 = (int *)((int)piVar7 << 2);
                      piRam2013d5d8 = piVar11;
                      goto LAB_0c906d5a;
                    }
                  }
LAB_0c9071f8:
                  cVar26 = (int)(piVar11 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                }
                else {
                  if ((int *)0x1 < piVar20) {
                    piVar29 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
                    piVar20 = (int *)(1 << ((uint)piVar29 & 0xff));
                    if (piVar11 < piVar20) goto LAB_0c9072ea;
                    goto LAB_0c9071f8;
                  }
                  if (piVar20 <= piVar11) goto LAB_0c907926;
                  piVar11 = (int *)0x1;
                }
                piVar20 = (int *)FUN_0c689664((int)piVar11 * 4);
                piVar29 = piRam2013d5d4;
                bVar27 = piRam2013d5d4 != (int *)0x0;
                piRam2013d5d4 = piVar20;
                if (bVar27) {
                  FUN_0c688864(piVar29,(int)piRam2013d5d8 << 2);
                }
                uVar10 = 0;
                piRam2013d5d8 = piVar11;
                *piRam2013d5d4 = 0;
                if (piVar11 == (int *)0x1) {
                  piVar29 = piRam2013d5dc;
                  if (piRam2013d5dc != (int *)0x0) {
                    piVar20 = (int *)piRam2013d5dc[1];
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
                  piVar29 = piRam2013d5dc;
                  if (piRam2013d5dc != (int *)0x0) {
                    uVar10 = (int)piVar11 - 1;
                    piVar20 = (int *)piRam2013d5dc[1];
                    if ((uVar10 & (uint)piVar11) != 0) {
                      if (piVar11 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
                      }
                      piRam2013d5d4[(int)piVar20] = 0x2013d5dc;
                      piVar17 = (int *)*piVar12;
joined_r0x0c90727c:
                      piVar29 = piVar12;
                      if (piVar17 != (int *)0x0) {
                        do {
                          piVar29 = piVar17;
                          piVar8 = (int *)piVar29[1];
                          if (piVar11 <= piVar8) {
                            piVar8 = (int *)((int)piVar8 -
                                            (int)piVar11 * ((uint)piVar8 / (uint)piVar11));
                          }
                          if (piVar8 != piVar20) {
                            if (piRam2013d5d4[(int)piVar8] != 0) goto code_r0x0c90729e;
                            piRam2013d5d4[(int)piVar8] = (int)piVar12;
                          }
                          piVar17 = (int *)*piVar29;
                          piVar12 = piVar29;
                          piVar20 = piVar8;
                          if ((int *)*piVar29 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c907142;
                    }
LAB_0c90813a:
                    piVar29 = piRam2013d5dc;
                    piRam2013d5d4[(uint)piVar20 & uVar10] = 0x2013d5dc;
                    uVar23 = (uint)piVar20 & uVar10;
                    piVar20 = (int *)*piVar29;
                    while (piVar12 = piVar20, piVar12 != (int *)0x0) {
                      uVar13 = piVar12[1] & uVar10;
                      if (uVar13 != uVar23) {
                        if (piRam2013d5d4[uVar13] == 0) {
                          piRam2013d5d4[uVar13] = (int)piVar29;
                        }
                        else {
                          *piVar29 = *piVar12;
                          *piVar12 = *(int *)piRam2013d5d4[uVar13];
                          *(int **)piRam2013d5d4[uVar13] = piVar12;
                          piVar12 = piVar29;
                          uVar13 = uVar23;
                        }
                      }
                      uVar23 = uVar13;
                      piVar29 = piVar12;
                      piVar20 = (int *)*piVar12;
                    }
                  }
                }
              }
            }
          }
LAB_0c907142:
          piVar12 = piRam2013d5d8;
          piVar17 = piRam2013d5d4;
          if (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) == 0) {
            piVar7 = (int *)((uint)piVar7 & (int)piRam2013d5d8 - 1U);
LAB_0c90719e:
            piVar20 = (int *)((int)piVar7 << 2);
            goto LAB_0c906d5a;
          }
          if (piVar7 < piRam2013d5d8) goto LAB_0c90719e;
          iVar6 = (int)piVar7 - (int)piRam2013d5d8 * ((uint)piVar7 / (uint)piRam2013d5d8);
          piVar20 = (int *)(iVar6 * 4);
          puVar5 = (undefined4 *)piRam2013d5d4[iVar6];
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
          piVar7 = piVar16;
          *piVar16 = (int)piRam2013d5dc;
          piRam2013d5dc = piVar7;
          *(undefined4 *)((int)piVar17 + (int)piVar20) = 0x2013d5dc;
          piVar7 = piRam2013d5d4;
          if (*piVar16 != 0) {
            piVar29 = *(int **)(*piVar16 + 4);
            if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
              piVar29 = (int *)((uint)piVar29 & (int)piVar12 - 1U);
            }
            else if (piVar12 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)piVar12 * ((uint)piVar29 / (uint)piVar12));
            }
            piRam2013d5d4[(int)piVar29] = (int)piVar16;
            piVar29 = piVar7;
          }
        }
        uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
        if (unaff_r10 == (int *)auStack_44) goto LAB_0c906ac4;
        unaff_r10 = unaff_r10 + 7;
        piVar7 = (int *)unaff_r10[-7];
        piVar12 = piRam2013d5d8;
      } while( true );
    }
    do {
      piVar29 = piRam2013d5d4;
      piRam2013d5d4[(int)piVar20] = 0;
      piVar12 = piRam2013d5dc;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar7 != piVar20);
    piRam2013d5dc = (int *)0x0;
    uRam2013d5e0 = 0;
    if (piVar12 == (int *)0x0) goto LAB_0c906c4a;
    piVar12[2] = 0x29;
    piVar12[3] = (int)&UNK_0c9c4efd;
    piVar12[4] = (int)&UNK_0c9c4ff1;
    FUN_0c15daf8(piVar12 + 5,auStack_54);
    *(undefined1 *)(piVar12 + 8) = uStack_48;
    piVar29 = (int *)piVar12[2];
    piVar16 = (int *)*piVar12;
    piVar12[1] = (int)piVar29;
    if (piRam2013d5d8 == (int *)0x0) {
      fVar28 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar7 < (int *)0x2) {
        piVar29 = (int *)FUN_0c689664(8);
        if (piRam2013d5d4 != (int *)0x0) {
          piVar7 = (int *)0x2;
          piVar20 = piRam2013d5d4;
          piRam2013d5d4 = piVar29;
          goto LAB_0c907b34;
        }
        piVar7 = (int *)0x2;
        piRam2013d5d4 = piVar29;
        *piVar29 = 0;
        piRam2013d5d8 = (int *)0x2;
      }
      else {
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x1;
        }
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
        cVar26 = (int)(piVar7 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar7) goto LAB_0c9082d2;
        piVar29 = (int *)FUN_0c689664((int)piVar7 << 2);
        bVar27 = piRam2013d5d4 != (int *)0x0;
        piVar20 = piRam2013d5d4;
        piRam2013d5d4 = piVar29;
        if (bVar27) {
LAB_0c907b34:
          FUN_0c688864(piVar20,(int)piRam2013d5d8 << 2);
        }
        uVar10 = 0;
        piRam2013d5d8 = piVar7;
        *piRam2013d5d4 = 0;
        if (piVar7 == (int *)0x1) {
          if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
          piVar29 = (int *)piRam2013d5dc[1];
          goto LAB_0c907ecc;
        }
      }
      iVar6 = 4;
      do {
        *(undefined4 *)((int)piRam2013d5d4 + iVar6) = 0;
        piVar20 = piRam2013d5dc;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)piVar7 * 4);
      if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
      uVar10 = (int)piVar7 - 1;
      piVar29 = (int *)piRam2013d5dc[1];
      if ((uVar10 & (uint)piVar7) != 0) {
        if (piVar7 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)piVar7 * ((uint)piVar29 / (uint)piVar7));
        }
        piRam2013d5d4[(int)piVar29] = 0x2013d5dc;
        piVar17 = (int *)*piVar20;
        do {
          while( true ) {
            piVar11 = piVar17;
            if (piVar11 == (int *)0x0) goto LAB_0c907bde;
            piVar8 = (int *)piVar11[1];
            if (piVar7 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar7 * ((uint)piVar8 / (uint)piVar7));
            }
            if (piVar8 != piVar29) break;
LAB_0c907bd6:
            piVar17 = (int *)*piVar11;
            piVar29 = piVar8;
            piVar20 = piVar11;
          }
          if (piRam2013d5d4[(int)piVar8] == 0) {
            piRam2013d5d4[(int)piVar8] = (int)piVar20;
            goto LAB_0c907bd6;
          }
          *piVar20 = *piVar11;
          *piVar11 = *(int *)piRam2013d5d4[(int)piVar8];
          *(int **)piRam2013d5d4[(int)piVar8] = piVar11;
          piVar17 = (int *)*piVar20;
        } while( true );
      }
LAB_0c907ecc:
      piVar7 = piRam2013d5dc;
      piRam2013d5d4[uVar10 & (uint)piVar29] = 0x2013d5dc;
      uVar23 = uVar10 & (uint)piVar29;
      piVar29 = (int *)*piVar7;
      do {
        piVar20 = piVar29;
        if (piVar20 == (int *)0x0) goto LAB_0c907bde;
        uVar13 = piVar20[1] & uVar10;
        if (uVar13 != uVar23) {
          if (piRam2013d5d4[uVar13] == 0) {
            piRam2013d5d4[uVar13] = (int)piVar7;
          }
          else {
            *piVar7 = *piVar20;
            *piVar20 = *(int *)piRam2013d5d4[uVar13];
            *(int **)piRam2013d5d4[uVar13] = piVar20;
            piVar20 = piVar7;
            uVar13 = uVar23;
          }
        }
        uVar23 = uVar13;
        piVar29 = (int *)*piVar20;
        piVar7 = piVar20;
      } while( true );
    }
    uVar23 = (int)piRam2013d5d8 - 1;
    uVar10 = (uint)piRam2013d5d8 & uVar23;
    piVar20 = piRam2013d5d8;
    unaff_r10 = piRam2013d5d4;
    if (uVar10 == 0) {
      piVar7 = (int *)((uint)piVar29 & uVar23);
      piVar17 = (int *)piRam2013d5d4[(int)piVar7];
      if (piVar17 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
      piVar17 = (int *)*piVar17;
      if (piVar17 == (int *)0x0) goto LAB_0c907d54;
      if (uVar10 == 0) {
        do {
          while (piVar29 != (int *)piVar17[1]) {
            if ((piVar7 != (int *)(uVar23 & (uint)piVar17[1])) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c907de6;
          }
          unaff_r10 = (int *)0x0;
          if (piVar17[2] == piVar12[2]) goto LAB_0c906a86;
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
LAB_0c907de6:
        unaff_r10 = (int *)0x0;
      }
      else {
        do {
          piVar11 = (int *)piVar17[1];
          if (piVar29 == piVar11) {
            if (piVar12[2] == piVar17[2]) goto LAB_0c906a86;
          }
          else {
            if (piRam2013d5d8 <= piVar11) {
              unaff_r10 = (int *)((uint)piVar11 / (uint)piRam2013d5d8);
              piVar11 = (int *)((int)piVar11 - (int)piRam2013d5d8 * (int)unaff_r10);
            }
            if (piVar7 != piVar11) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
      fVar31 = (float)(uRam2013d5e0 + 1);
      fVar28 = (float)piRam2013d5d8 * fRam2013d5e4;
      if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28))) {
        uVar10 = (uint)piRam2013d5d8 & uVar23;
        unaff_r10 = piRam2013d5d4;
        goto LAB_0c907bf0;
      }
    }
    else {
      piVar7 = piVar29;
      if (piRam2013d5d8 <= piVar29) {
        piVar7 = (int *)((int)piVar29 - (int)piRam2013d5d8 * ((uint)piVar29 / (uint)piRam2013d5d8));
      }
      piVar17 = (int *)piRam2013d5d4[(int)piVar7];
      if (piVar17 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
      fVar31 = (float)(uRam2013d5e0 + 1);
      fVar28 = (float)piRam2013d5d8 * fRam2013d5e4;
      if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28))) goto LAB_0c907bf0;
    }
    piVar20 = (int *)((int)piRam2013d5d8 * 2);
    if (piRam2013d5d8 < (int *)0x3) {
      fVar28 = (float)FPRoundInt(fVar31 / fRam2013d5e4,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar7 < (int *)((int)piVar20 + 1)) {
        piVar7 = (int *)((int)piVar20 + 1);
      }
      if (((int)piVar7 - 1U & (uint)piVar7) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
      piVar7 = (int *)FUN_0c14b6ec(piVar7);
LAB_0c907c86:
      if (piRam2013d5d8 < piVar7) goto LAB_0c907b1a;
      piVar20 = piRam2013d5d8;
      if (piRam2013d5d8 <= piVar7) goto LAB_0c907be2;
    }
    else {
      fVar28 = (float)FPRoundInt(fVar31 / fRam2013d5e4,0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (uVar10 != 0) {
        piVar20 = (int *)((int)piVar20 + 1);
      }
      piVar7 = piVar20;
      if (piVar20 < piVar17) {
        piVar7 = piVar17;
      }
      if (piVar7 != (int *)0x1) {
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) goto LAB_0c907db2;
        goto LAB_0c907c86;
      }
      piVar7 = (int *)0x2;
    }
    piVar20 = piRam2013d5d8;
    fVar28 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
    piVar17 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r10 = piVar7;
    if ((piRam2013d5d8 < (int *)0x3) || (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
      piVar17 = (int *)FUN_0c14b6ec();
      if (piVar17 <= piVar7) goto LAB_0c907cca;
LAB_0c907df6:
      unaff_r10 = piVar17;
      if (piVar20 <= piVar17) goto LAB_0c907bde;
    }
    else if (piVar17 < (int *)0x2) {
      if (piVar7 < piVar17) {
        unaff_r10 = (int *)0x1;
        goto LAB_0c907e04;
      }
LAB_0c907cca:
      piVar20 = piRam2013d5d4;
      if (piVar7 == (int *)0x0) {
        bVar27 = piRam2013d5d4 != (int *)0x0;
        unaff_r10 = piRam2013d5d4;
        piRam2013d5d4 = piVar7;
        if (bVar27) {
          FUN_0c688864(piVar20,(int)piRam2013d5d8 << 2);
          unaff_r10 = piRam2013d5d4;
        }
        piVar20 = (int *)0x0;
        uVar23 = 0xffffffff;
        piVar29 = (int *)piVar12[1];
        piRam2013d5d8 = (int *)0x0;
        goto LAB_0c907cfc;
      }
    }
    else {
      piVar17 = (int *)(1 << (0x20U - LZCOUNT((int)piVar17 + -1) & 0xff));
      if (piVar7 < piVar17) goto LAB_0c907df6;
    }
    cVar26 = (int)(unaff_r10 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
    puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
    iVar6 = *piVar22;
    *piVar22 = (int)puVar5;
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,piVar22[1] << 2);
      puVar5 = (undefined4 *)*piVar22;
    }
    uVar10 = 0;
    piVar22[1] = (int)unaff_r10;
    *puVar5 = 0;
    if (unaff_r10 == (int *)0x1) {
      piVar29 = (int *)piVar22[2];
      if (piVar29 == (int *)0x0) goto LAB_0c907bde;
      piVar7 = (int *)piVar29[1];
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*piVar22 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r10 * 4 != iVar6);
      piVar29 = (int *)piVar22[2];
      if (piVar29 == (int *)0x0) goto LAB_0c907bde;
      uVar10 = (int)unaff_r10 - 1;
      piVar7 = (int *)piVar29[1];
      if ((uVar10 & (uint)unaff_r10) != 0) {
        if (unaff_r10 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r10 * ((uint)piVar7 / (uint)unaff_r10));
        }
        *(undefined4 *)(*piVar22 + (int)piVar7 * 4) = 0x2013d5dc;
        piVar20 = (int *)*piVar29;
        do {
          if (piVar20 == (int *)0x0) goto LAB_0c907bde;
          piVar17 = (int *)piVar20[1];
          if (unaff_r10 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
          }
          if (piVar17 != piVar7) {
            if (*(int *)(*piVar22 + (int)piVar17 * 4) == 0) {
              *(int **)(*piVar22 + (int)piVar17 * 4) = piVar29;
            }
            else {
              *piVar29 = *piVar20;
              *piVar20 = **(int **)(*piVar22 + (int)piVar17 * 4);
              **(undefined4 **)(*piVar22 + (int)piVar17 * 4) = piVar20;
              piVar20 = piVar29;
              piVar17 = piVar7;
            }
          }
          piVar29 = piVar20;
          piVar20 = (int *)*piVar20;
          piVar7 = piVar17;
        } while( true );
      }
    }
    *(undefined4 *)(*piVar22 + (int)((uint)piVar7 & uVar10) * 4) = 0x2013d5dc;
    iVar6 = *piVar29;
    uVar32 = CONCAT44(iVar6,uVar10);
    piVar7 = (int *)((uint)piVar7 & uVar10);
    do {
      piVar20 = piVar12;
      if (iVar6 == 0) {
LAB_0c907bde:
        piVar20 = (int *)piVar22[1];
LAB_0c907be2:
        uVar23 = (int)piVar20 - 1;
        piVar29 = (int *)piVar12[1];
        uVar10 = (uint)piVar20 & uVar23;
        unaff_r10 = (int *)*piVar22;
LAB_0c907bf0:
        if (uVar10 == 0) {
LAB_0c907cfc:
          piVar29 = (int *)((uint)piVar29 & uVar23);
          piVar7 = (int *)unaff_r10[(int)piVar29];
          uVar10 = 0;
          if (piVar7 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
          *piVar12 = piVar22[2];
          piVar22[2] = (int)piVar12;
          *(undefined4 *)(*piVar22 + (int)piVar29 * 4) = 0x2013d5dc;
          if (*piVar12 != 0) {
            piVar29 = *(int **)(*piVar12 + 4);
            if (uVar10 == 0) {
              piVar29 = (int *)((uint)piVar29 & uVar23);
            }
            else if (piVar20 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
            }
            *(int **)(*piVar22 + (int)piVar29 * 4) = piVar12;
          }
        }
        else {
          if (piVar20 <= piVar29) {
            piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
          }
          piVar7 = (int *)unaff_r10[(int)piVar29];
          if (piVar7 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
          *piVar12 = *piVar7;
          *piVar7 = (int)piVar12;
        }
        piVar22[3] = piVar22[3] + 1;
LAB_0c906a86:
        if (piVar16 != (int *)0x0) {
          bVar1 = *(byte *)(piVar16 + 5);
          piVar29 = (int *)*piVar16;
          while( true ) {
            piVar22 = piVar29;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
              FUN_0c688864(piVar16,0x24);
            }
            else {
              FUN_0c688864(piVar16,0x24);
            }
            if (piVar22 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar22 + 5);
            piVar29 = (int *)*piVar22;
            piVar16 = piVar22;
          }
        }
LAB_0c906ac4:
        if ((int)(auStack_54[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
        }
        piVar22 = piRam2013d5c4;
        piVar20 = (int *)0x0;
        piVar29 = (int *)0x2;
        piVar12 = (int *)0x2013d5c0;
        auStack_44 = (undefined1  [4])0x112;
        piStack_40 = (int *)&UNK_0c9c4fe1;
        piStack_3c = (int *)&UNK_0c9c4f09;
        auStack_38[0] = 0;
        uStack_2c = 2;
        if (piRam2013d5c4 == (int *)0x0) {
LAB_0c906da4:
          piVar22 = &iStack_28;
          piVar16 = (int *)0x112;
          piVar7 = piRam2013d5c4;
joined_r0x0c906db6:
          piVar20 = piVar7;
          piRam2013d5c4 = piVar7;
          if (piVar7 != (int *)0x0) {
            uVar10 = (int)piVar7 - 1;
            piVar29 = (int *)((uint)piVar7 & uVar10);
            if (piVar29 == (int *)0x0) {
              piVar17 = (int *)((uint)piVar16 & uVar10);
            }
            else {
              piVar17 = piVar16;
              if (piVar7 <= piVar16) {
                piVar17 = (int *)((int)piVar16 - (int)piVar7 * ((uint)piVar16 / (uint)piVar7));
              }
            }
            piVar20 = (int *)((int)piVar17 << 2);
            if (((int *)piRam2013d5c0[(int)piVar17] != (int *)0x0) &&
               (piVar11 = *(int **)piRam2013d5c0[(int)piVar17], piVar11 != (int *)0x0)) {
              if (piVar29 == (int *)0x0) {
                do {
                  if (piVar16 == (int *)piVar11[1]) {
                    piVar29 = (int *)piVar11[2];
                    if (piVar16 == piVar29) goto joined_r0x0c906ee0;
                  }
                  else {
                    piVar29 = (int *)((uint)piVar11[1] & uVar10);
                    if (piVar17 != piVar29) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              else {
                do {
                  piVar29 = (int *)piVar11[1];
                  if (piVar16 == piVar29) {
                    piVar29 = (int *)piVar11[2];
                    if (piVar16 == piVar29) goto joined_r0x0c906ee0;
                  }
                  else {
                    if (piVar7 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 - (int)piVar7 * ((uint)piVar29 / (uint)piVar7))
                      ;
                    }
                    if (piVar17 != piVar29) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
            }
          }
          unaff_r10 = (int *)FUN_0c689664(0x24);
          if (unaff_r10 != (int *)0xfffffff8) {
            iVar6 = piVar22[-5];
            unaff_r10[2] = piVar22[-7];
            unaff_r10[4] = iVar6;
            bVar1 = *(byte *)(piVar22 + -4);
            unaff_r10[3] = piVar22[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar29 = (int *)piVar22[-3];
              iVar6 = piVar22[-2];
              if (piVar29 < (int *)0xb) {
                *(char *)(unaff_r10 + 5) = (char)((int)piVar29 << 1);
                iVar18 = (int)unaff_r10 + 0x15;
              }
              else {
                cVar26 = (int)piVar29 + 0x11 < 0;
                if ((int *)0xffffffef < piVar29) goto LAB_0c9082d2;
                iVar18 = FUN_0c689664((uint)(piVar29 + 4) & 0xfffffff0);
                unaff_r10[6] = (int)piVar29;
                unaff_r10[7] = iVar18;
                unaff_r10[5] = (uint)(piVar29 + 4) & 0xfffffff0 | 1;
              }
              func_0x0ca00680(iVar18,iVar6,(int)piVar29 + 1);
            }
            else {
              iVar6 = piVar22[-3];
              iVar18 = piVar22[-2];
              unaff_r10[5] = piVar22[-4];
              unaff_r10[6] = iVar6;
              unaff_r10[7] = iVar18;
            }
            piVar29 = (int *)(uint)*(byte *)(piVar22 + -1);
            *(byte *)(unaff_r10 + 8) = *(byte *)(piVar22 + -1);
          }
          fVar28 = fRam2013d5d0;
          fVar30 = (float)(uRam2013d5cc + 1);
          fVar31 = (float)piVar7 * fRam2013d5d0;
          unaff_r10[1] = (int)piVar16;
          *unaff_r10 = 0;
          if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
            piVar17 = piRam2013d5c0;
            if (piVar7 == (int *)0x0) {
              piVar20 = (int *)0x1;
              goto LAB_0c906f00;
            }
LAB_0c906e92:
            piVar29 = *(int **)((int)piVar17 + (int)piVar20);
            if (piVar29 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
            *unaff_r10 = *piVar29;
            *piVar29 = (int)unaff_r10;
          }
          else {
            piVar20 = (int *)((int)piVar7 * 2);
            if (piVar7 < (int *)0x3) {
              piVar20 = (int *)((int)piVar20 + 1);
            }
            else if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
              piVar20 = (int *)((int)piVar20 + 1);
            }
LAB_0c906f00:
            fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
            piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (piVar11 < piVar20) {
              piVar11 = piVar20;
            }
            if (piVar11 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5c4) {
                piVar11 = (int *)0x2;
                goto LAB_0c9072fc;
              }
              piVar29 = (int *)FUN_0c689664(8);
              if (piRam2013d5c0 != (int *)0x0) {
                piVar11 = (int *)0x2;
                piVar7 = piRam2013d5c0;
                piRam2013d5c0 = piVar29;
                goto LAB_0c906f48;
              }
              piRam2013d5c0 = piVar29;
              *piVar29 = 0;
              piVar11 = (int *)0x2;
              piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                piVar29 = piRam2013d5c8;
                iVar6 = iVar6 + 4;
              } while ((int)piVar11 * 4 != iVar6);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar10 = (int)piVar11 - 1;
                piVar7 = (int *)piRam2013d5c8[1];
                if ((uVar10 & (uint)piVar11) != 0) {
                  if (piVar11 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
                  }
                  piRam2013d5c0[(int)piVar7] = 0x2013d5c8;
                  piVar20 = (int *)*piVar29;
joined_r0x0c906f9a:
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar17 = piVar20;
                      piVar8 = (int *)piVar17[1];
                      if (piVar11 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 - (int)piVar11 * ((uint)piVar8 / (uint)piVar11)
                                        );
                      }
                      if (piVar8 != piVar7) {
                        if (piRam2013d5c0[(int)piVar8] != 0) goto code_r0x0c906faa;
                        piRam2013d5c0[(int)piVar8] = (int)piVar29;
                      }
                      piVar20 = (int *)*piVar17;
                      piVar29 = piVar17;
                      piVar7 = piVar8;
                      if ((int *)*piVar17 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c906fe4;
                }
LAB_0c9077b8:
                piVar29 = piRam2013d5c8;
                piRam2013d5c0[(uint)piVar7 & uVar10] = 0x2013d5c8;
                uVar23 = (uint)piVar7 & uVar10;
                piVar7 = (int *)*piVar29;
                while (piVar20 = piVar7, piVar20 != (int *)0x0) {
                  uVar13 = piVar20[1] & uVar10;
                  if (uVar13 != uVar23) {
                    if (piRam2013d5c0[uVar13] == 0) {
                      piRam2013d5c0[uVar13] = (int)piVar29;
                    }
                    else {
                      *piVar29 = *piVar20;
                      *piVar20 = *(int *)piRam2013d5c0[uVar13];
                      *(int **)piRam2013d5c0[uVar13] = piVar20;
                      piVar20 = piVar29;
                      uVar13 = uVar23;
                    }
                  }
                  uVar23 = uVar13;
                  piVar29 = piVar20;
                  piVar7 = (int *)*piVar20;
                }
              }
            }
            else {
              if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
                piVar11 = (int *)FUN_0c14b6ec(piVar11);
              }
              if (piRam2013d5c4 < piVar11) {
                cVar26 = (int)(piVar11 + -0x10000000) < 0;
                piVar7 = piRam2013d5c4;
                if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                piVar29 = (int *)FUN_0c689664((int)piVar11 << 2);
                bVar27 = piRam2013d5c0 != (int *)0x0;
                piVar7 = piRam2013d5c0;
                piRam2013d5c0 = piVar29;
                if (bVar27) {
LAB_0c906f48:
                  FUN_0c688864(piVar7,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar11;
                *piRam2013d5c0 = 0;
                if (piVar11 != (int *)0x1) goto LAB_0c906f62;
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar10 = 0;
                  piVar7 = (int *)piRam2013d5c8[1];
                  goto LAB_0c9077b8;
                }
              }
              else {
LAB_0c9072fc:
                piVar7 = piRam2013d5c4;
                if (piVar11 < piRam2013d5c4) {
                  fVar28 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                  piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if ((piRam2013d5c4 < (int *)0x3) ||
                     (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                    piVar20 = (int *)FUN_0c14b6ec();
                    if (piVar11 < piVar20) {
LAB_0c90740e:
                      piVar11 = piVar20;
                      if (piVar7 <= piVar20) goto LAB_0c906fe4;
                    }
                    else {
LAB_0c9078fa:
                      piVar20 = piRam2013d5c0;
                      if (piVar11 == (int *)0x0) {
                        bVar27 = piRam2013d5c0 != (int *)0x0;
                        piVar17 = piRam2013d5c0;
                        piRam2013d5c0 = piVar11;
                        if (bVar27) {
                          FUN_0c688864(piVar20,(int)piRam2013d5c4 << 2);
                          piVar17 = piRam2013d5c0;
                        }
                        piVar7 = (int *)0x0;
                        piVar20 = (int *)((int)piVar16 << 2);
                        piRam2013d5c4 = piVar11;
                        goto LAB_0c906e92;
                      }
                    }
LAB_0c907342:
                    cVar26 = (int)(piVar11 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar11) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar20) {
                      piVar29 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
                      piVar20 = (int *)(1 << ((uint)piVar29 & 0xff));
                      if (piVar11 < piVar20) goto LAB_0c90740e;
                      goto LAB_0c907342;
                    }
                    if (piVar20 <= piVar11) goto LAB_0c9078fa;
                    piVar11 = (int *)0x1;
                  }
                  piVar7 = (int *)FUN_0c689664((int)piVar11 * 4);
                  piVar29 = piRam2013d5c0;
                  bVar27 = piRam2013d5c0 != (int *)0x0;
                  piRam2013d5c0 = piVar7;
                  if (bVar27) {
                    FUN_0c688864(piVar29,(int)piRam2013d5c4 << 2);
                  }
                  piRam2013d5c4 = piVar11;
                  *piRam2013d5c0 = 0;
                  if (piVar11 == (int *)0x1) {
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar10 = 0;
                      piVar29 = (int *)piRam2013d5c8[1];
                      goto LAB_0c9080d8;
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
                      piVar7 = piRam2013d5c8;
                      iVar6 = iVar6 + 4;
                    } while ((int)piVar11 * 4 - iVar6 != 0);
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar10 = (int)piVar11 - 1;
                      piVar29 = (int *)piRam2013d5c8[1];
                      if ((uVar10 & (uint)piVar11) != 0) {
                        if (piVar11 <= piVar29) {
                          piVar29 = (int *)((int)piVar29 -
                                           (int)piVar11 * ((uint)piVar29 / (uint)piVar11));
                        }
                        piRam2013d5c0[(int)piVar29] = 0x2013d5c8;
                        piVar20 = (int *)*piVar7;
joined_r0x0c9073b8:
                        if (piVar20 != (int *)0x0) {
                          do {
                            piVar17 = (int *)piVar20[1];
                            if (piVar11 <= piVar17) {
                              piVar17 = (int *)((int)piVar17 -
                                               (int)piVar11 * ((uint)piVar17 / (uint)piVar11));
                            }
                            if (piVar17 != piVar29) {
                              if (piRam2013d5c0[(int)piVar17] != 0) goto code_r0x0c9073c8;
                              piRam2013d5c0[(int)piVar17] = (int)piVar7;
                            }
                            piVar8 = (int *)*piVar20;
                            piVar7 = piVar20;
                            piVar20 = piVar8;
                            piVar29 = piVar17;
                            if (piVar8 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c906fe4;
                      }
LAB_0c9080d8:
                      piVar7 = piRam2013d5c8;
                      piRam2013d5c0[(uint)piVar29 & uVar10] = 0x2013d5c8;
                      uVar23 = (uint)piVar29 & uVar10;
                      piVar29 = (int *)*piVar7;
                      while (piVar20 = piVar29, piVar20 != (int *)0x0) {
                        uVar13 = uVar10 & piVar20[1];
                        if (uVar13 != uVar23) {
                          if (piRam2013d5c0[uVar13] == 0) {
                            piRam2013d5c0[uVar13] = (int)piVar7;
                          }
                          else {
                            *piVar7 = *piVar20;
                            *piVar20 = *(int *)piRam2013d5c0[uVar13];
                            *(int **)piRam2013d5c0[uVar13] = piVar20;
                            piVar20 = piVar7;
                            uVar13 = uVar23;
                          }
                        }
                        uVar23 = uVar13;
                        piVar7 = piVar20;
                        piVar29 = (int *)*piVar20;
                      }
                    }
                  }
                }
              }
            }
LAB_0c906fe4:
            piVar7 = piRam2013d5c4;
            piVar17 = piRam2013d5c0;
            if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
              piVar16 = (int *)((uint)piVar16 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
              piVar20 = (int *)((int)piVar16 << 2);
              goto LAB_0c906e92;
            }
            if (piVar16 < piRam2013d5c4) goto LAB_0c907196;
            iVar6 = (int)piVar16 - (int)piRam2013d5c4 * ((uint)piVar16 / (uint)piRam2013d5c4);
            piVar20 = (int *)(iVar6 * 4);
            piVar29 = (int *)piRam2013d5c0[iVar6];
            if (piVar29 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
            piVar29 = unaff_r10;
            *unaff_r10 = (int)piRam2013d5c8;
            piRam2013d5c8 = piVar29;
            *(undefined4 *)((int)piVar17 + (int)piVar20) = 0x2013d5c8;
            if (*unaff_r10 != 0) {
              piVar29 = *(int **)(*unaff_r10 + 4);
              if (((uint)piVar7 & (int)piVar7 - 1U) == 0) {
                piVar29 = (int *)((uint)piVar29 & (int)piVar7 - 1U);
              }
              else if (piVar7 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar7 * ((uint)piVar29 / (uint)piVar7));
              }
              piRam2013d5c0[(int)piVar29] = (int)unaff_r10;
            }
          }
          piVar29 = &iStack_28;
          uRam2013d5cc = uRam2013d5cc + 1;
          piVar20 = piVar22 + 7;
          if (piVar22 != piVar29) goto LAB_0c906e0e;
          goto LAB_0c906bde;
        }
        do {
          piVar29 = piRam2013d5c0;
          piRam2013d5c0[(int)piVar20] = 0;
          piVar7 = piRam2013d5c8;
          piVar20 = (int *)((int)piVar20 + 1);
        } while (piVar22 != piVar20);
        piRam2013d5c8 = (int *)0x0;
        uRam2013d5cc = 0;
        if (piVar7 == (int *)0x0) goto LAB_0c906da4;
        piVar16 = piVar7 + 2;
        piVar7[2] = 0x112;
        piVar7[3] = (int)&UNK_0c9c4fe1;
        piVar7[4] = (int)&UNK_0c9c4f09;
        FUN_0c15daf8(piVar7 + 5,auStack_38);
        *(undefined1 *)(piVar7 + 8) = uStack_2c;
        piVar22 = (int *)piVar7[2];
        puVar5 = (undefined4 *)*piVar7;
        piVar7[1] = (int)piVar22;
        if (piRam2013d5c4 != (int *)0x0) {
          piVar17 = (int *)((int)piRam2013d5c4 + -1);
          uVar10 = (uint)piRam2013d5c4 & (uint)piVar17;
          if (uVar10 == 0) {
            piVar11 = (int *)((uint)piVar22 & (uint)piVar17);
          }
          else {
            piVar11 = piVar22;
            if (piRam2013d5c4 <= piVar22) {
              piVar11 = (int *)((int)piVar22 -
                               (int)piRam2013d5c4 * ((uint)piVar22 / (uint)piRam2013d5c4));
            }
          }
          unaff_r10 = piVar17;
          if (((int *)piRam2013d5c0[(int)piVar11] == (int *)0x0) ||
             (piVar8 = *(int **)piRam2013d5c0[(int)piVar11], piVar8 == (int *)0x0)) {
            fVar31 = (float)(uRam2013d5cc + 1);
            fVar28 = (float)piRam2013d5c4 * fRam2013d5d0;
            if (fVar31 != fVar28 && fVar31 < fVar28 == (NAN(fVar31) || NAN(fVar28)))
            goto LAB_0c907570;
LAB_0c907522:
            piVar20 = piRam2013d5c4;
            piVar29 = piRam2013d5c0;
            if (uVar10 == 0) goto LAB_0c907614;
            if (piRam2013d5c4 <= piVar22) {
              piVar22 = (int *)((int)piVar22 -
                               (int)piRam2013d5c4 * ((uint)piVar22 / (uint)piRam2013d5c4));
            }
            piVar29 = (int *)piRam2013d5c0[(int)piVar22];
            if (piVar29 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
            *piVar7 = *piVar29;
            *piVar29 = (int)piVar7;
            unaff_r10 = piVar17;
          }
          else {
            piVar20 = piRam2013d5c4;
            if (uVar10 == 0) {
              do {
                while (piVar22 != (int *)piVar8[1]) {
                  if ((piVar11 != (int *)((uint)piVar17 & (uint)piVar8[1])) ||
                     (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c90789a;
                }
                piVar29 = (int *)*piVar16;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar8[2] == piVar29) goto LAB_0c906b9c;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
LAB_0c90789a:
              unaff_r10 = (int *)0x0;
            }
            else {
              do {
                piVar29 = (int *)piVar8[1];
                if (piVar22 == piVar29) {
                  piVar29 = (int *)piVar8[2];
                  if ((int *)*piVar16 == piVar29) goto LAB_0c906b9c;
                }
                else {
                  if (piRam2013d5c4 <= piVar29) {
                    unaff_r10 = (int *)((uint)piVar29 / (uint)piRam2013d5c4);
                    piVar29 = (int *)((int)piVar29 - (int)piRam2013d5c4 * (int)unaff_r10);
                  }
                  if (piVar11 != piVar29) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            fVar31 = (float)(uRam2013d5cc + 1);
            fVar28 = (float)piRam2013d5c4 * fRam2013d5d0;
            if (fVar31 == fVar28 || fVar31 < fVar28 != (NAN(fVar31) || NAN(fVar28))) {
              uVar10 = (uint)piRam2013d5c4 & (uint)piVar17;
              goto LAB_0c907522;
            }
LAB_0c907570:
            piVar29 = (int *)(uRam2013d5cc + 1);
            piVar22 = (int *)((int)piRam2013d5c4 * 2);
            if (piRam2013d5c4 < (int *)0x3) {
              fVar28 = (float)FPRoundInt(fVar31 / fRam2013d5d0,0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (piVar16 < (int *)((int)piVar22 + 1)) {
                piVar16 = (int *)((int)piVar22 + 1);
              }
              if (((int)piVar16 - 1U & (uint)piVar16) == 0) goto LAB_0c907468;
LAB_0c9075a4:
              piVar16 = (int *)FUN_0c14b6ec(piVar16);
LAB_0c9075b0:
              if (piRam2013d5c4 < piVar16) goto LAB_0c907468;
              if (piVar16 < piRam2013d5c4) goto LAB_0c9075b8;
              goto LAB_0c907514;
            }
            fVar28 = (float)FPRoundInt(fVar31 / fRam2013d5d0,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (uVar10 != 0) {
              piVar22 = (int *)((int)piVar22 + 1);
            }
            piVar16 = piVar22;
            if (piVar22 < piVar20) {
              piVar16 = piVar20;
            }
            if (piVar16 != (int *)0x1) {
              if (((int)piVar16 - 1U & (uint)piVar16) != 0) goto LAB_0c9075a4;
              goto LAB_0c9075b0;
            }
            piVar16 = (int *)0x2;
LAB_0c9075b8:
            piVar22 = piRam2013d5c4;
            fVar28 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            unaff_r10 = piVar16;
            if (((int *)0x2 < piRam2013d5c4) &&
               (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)) {
              if ((int *)0x1 < piVar20) {
                piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
                if (piVar16 < piVar20) goto LAB_0c907a16;
                goto LAB_0c907a1c;
              }
              if (piVar20 <= piVar16) goto LAB_0c9075e8;
              unaff_r10 = (int *)0x1;
LAB_0c907a24:
              piVar16 = (int *)((int)unaff_r10 * 4);
              piVar22 = (int *)FUN_0c689664(piVar16);
              piVar29 = piRam2013d5c0;
              bVar27 = piRam2013d5c0 != (int *)0x0;
              piRam2013d5c0 = piVar22;
              if (bVar27) {
                FUN_0c688864(piVar29,(int)piRam2013d5c4 << 2);
              }
              uVar10 = 0;
              piRam2013d5c4 = unaff_r10;
              *piRam2013d5c0 = 0;
              if (unaff_r10 == (int *)0x1) {
                if (piRam2013d5c8 != (int *)0x0) {
                  piVar16 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                  piVar29 = piRam2013d5c8;
                  piRam2013d5c0[(int)((uint)piVar16 & uVar10)] = 0x2013d5c8;
                  piVar16 = (int *)((uint)piVar16 & uVar10);
                  piVar22 = (int *)*piVar29;
                  while (piVar20 = piVar22, piVar20 != (int *)0x0) {
                    piVar22 = (int *)(piVar20[1] & uVar10);
                    if (piVar22 != piVar16) {
                      if (piRam2013d5c0[(int)piVar22] == 0) {
                        piRam2013d5c0[(int)piVar22] = (int)piVar29;
                      }
                      else {
                        *piVar29 = *piVar20;
                        *piVar20 = *(int *)piRam2013d5c0[(int)piVar22];
                        *(int **)piRam2013d5c0[(int)piVar22] = piVar20;
                        piVar20 = piVar29;
                        piVar22 = piVar16;
                      }
                    }
                    piVar16 = piVar22;
                    piVar29 = piVar20;
                    piVar22 = (int *)*piVar20;
                  }
                }
              }
              else {
                piVar29 = (int *)0x4;
                do {
                  *(undefined4 *)((int)piRam2013d5c0 + (int)piVar29) = 0;
                  piVar22 = piRam2013d5c8;
                  piVar29 = piVar29 + 1;
                } while (piVar16 != piVar29);
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar10 = (int)unaff_r10 - 1;
                  piVar16 = (int *)piRam2013d5c8[1];
                  if ((uVar10 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                  if (unaff_r10 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 -
                                     (int)unaff_r10 * ((uint)piVar16 / (uint)unaff_r10));
                  }
                  piRam2013d5c0[(int)piVar16] = 0x2013d5c8;
                  piVar29 = (int *)*piVar22;
                  while (piVar20 = piVar29, piVar20 != (int *)0x0) {
                    piVar12 = (int *)piVar20[1];
                    if (unaff_r10 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)unaff_r10 * ((uint)piVar12 / (uint)unaff_r10));
                    }
                    if (piVar12 != piVar16) {
                      if (piRam2013d5c0[(int)piVar12] == 0) {
                        piRam2013d5c0[(int)piVar12] = (int)piVar22;
                      }
                      else {
                        *piVar22 = *piVar20;
                        *piVar20 = *(int *)piRam2013d5c0[(int)piVar12];
                        *(int **)piRam2013d5c0[(int)piVar12] = piVar20;
                        piVar20 = piVar22;
                        piVar12 = piVar16;
                      }
                    }
                    piVar16 = piVar12;
                    piVar22 = piVar20;
                    piVar29 = (int *)*piVar20;
                  }
                }
              }
LAB_0c907514:
              piVar17 = (int *)((int)piRam2013d5c4 + -1);
              piVar22 = (int *)piVar7[1];
              uVar10 = (uint)piRam2013d5c4 & (uint)piVar17;
              goto LAB_0c907522;
            }
            piVar20 = (int *)FUN_0c14b6ec();
            if (piVar16 < piVar20) {
LAB_0c907a16:
              unaff_r10 = piVar20;
              if (piVar22 <= piVar20) goto LAB_0c907514;
LAB_0c907a1c:
              cVar26 = (int)(unaff_r10 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
              goto LAB_0c907a24;
            }
LAB_0c9075e8:
            piVar20 = piRam2013d5c0;
            if (piVar16 != (int *)0x0) goto LAB_0c907a1c;
            bVar27 = piRam2013d5c0 != (int *)0x0;
            piVar29 = piRam2013d5c0;
            piRam2013d5c0 = piVar16;
            if (bVar27) {
              FUN_0c688864(piVar20,(int)piRam2013d5c4 << 2);
              piVar29 = piRam2013d5c0;
            }
            piVar20 = (int *)0x0;
            piVar17 = (int *)0xffffffff;
            piVar22 = (int *)piVar7[1];
            piRam2013d5c4 = piVar16;
LAB_0c907614:
            piVar22 = (int *)((uint)piVar22 & (uint)piVar17);
            piVar29 = (int *)piVar29[(int)piVar22];
            uVar10 = 0;
            if (piVar29 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
            *piVar7 = (int)piRam2013d5c8;
            piVar29 = piRam2013d5c0;
            piRam2013d5c8 = piVar7;
            piRam2013d5c0[(int)piVar22] = 0x2013d5c8;
            piVar22 = piRam2013d5c0;
            unaff_r10 = piVar17;
            if (*piVar7 != 0) {
              piVar29 = *(int **)(*piVar7 + 4);
              if (uVar10 == 0) {
                piVar29 = (int *)((uint)piVar29 & (uint)piVar17);
              }
              else if (piVar20 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar20 * ((uint)piVar29 / (uint)piVar20));
              }
              piRam2013d5c0[(int)piVar29] = (int)piVar7;
              piVar29 = piVar22;
            }
          }
          uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
          if (puVar5 != (undefined4 *)0x0) {
            puVar21 = (undefined4 *)*puVar5;
            piVar29 = (int *)(uint)*(byte *)(puVar5 + 5);
            if ((int)piVar29 << 0x1f < 0) goto LAB_0c906bc6;
            while (FUN_0c688864(puVar5,0x24), puVar5 = puVar21, puVar21 != (undefined4 *)0x0) {
              while( true ) {
                puVar21 = (undefined4 *)*puVar5;
                piVar29 = (int *)(uint)*(byte *)(puVar5 + 5);
                if (-1 < (int)piVar29 << 0x1f) break;
LAB_0c906bc6:
                FUN_0c688864(puVar5[7],puVar5[5] & 0xfffffffe);
                FUN_0c688864(puVar5,0x24);
                puVar5 = puVar21;
                if (puVar21 == (undefined4 *)0x0) goto LAB_0c906bde;
              }
            }
          }
LAB_0c906bde:
          piVar22 = piVar20;
          if ((int)(auStack_38[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
            if (-1 < (int)(uRam2013d5b4 << 0x1f)) goto LAB_0c906bf2;
LAB_0c907f86:
            piVar20 = piRam2013d5bc;
            piVar7 = piRam2013d5b8;
            if (piRam2013d5b8 < (int *)0xb) {
              auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
              piVar29 = (int *)(auStack_44 + 1);
            }
            else {
              cVar26 = (int)piRam2013d5b8 + 0x11 < 0;
              piVar12 = (int *)0x2013d5b4;
              if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
              piVar12 = piRam2013d5b8 + 4;
              piVar29 = (int *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
              auStack_44 = (undefined1  [4])((uint)piVar12 & 0xfffffff0 | 1);
              piStack_40 = piVar7;
              piStack_3c = piVar29;
            }
            func_0x0ca00680(piVar29,piVar20,(int)piVar7 + 1);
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
          piVar20 = piRam2013d5bc;
          piVar7 = piRam2013d5b8;
          piVar29 = (int *)(uRam2013d5b4 << 0x1f);
          if (-1 < (int)piVar29) {
            auStack_44 = (undefined1  [4])uRam2013d5b4;
            piStack_40 = piRam2013d5b8;
            piStack_3c = piRam2013d5bc;
            goto LAB_0c906c2a;
          }
          if (piRam2013d5b8 < (int *)0xb) {
            auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
            piVar29 = (int *)(auStack_44 + 1);
          }
          else {
            cVar26 = (int)piRam2013d5b8 + 0x11 < 0;
            piVar12 = (int *)0x2013d5b4;
            piVar16 = piRam2013d5bc;
            if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
            piVar22 = piRam2013d5b8 + 4;
            piVar29 = (int *)FUN_0c689664((uint)piVar22 & 0xfffffff0);
            auStack_44 = (undefined1  [4])((uint)piVar22 & 0xfffffff0 | 1);
            piStack_40 = piVar7;
            piStack_3c = piVar29;
          }
          func_0x0ca00680(piVar29,piVar20,(int)piVar7 + 1);
LAB_0c906c2a:
          uVar4 = FUN_0c8cb898();
          FUN_0c905de8(puStack_64,0x2013d5c0,uVar4);
          if ((int)auStack_44 << 0x1f < 0) {
            FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            return;
          }
          return;
        }
        fVar28 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (piVar16 < (int *)0x2) {
          piVar29 = (int *)FUN_0c689664(8);
          if (piRam2013d5c0 != (int *)0x0) {
            piVar16 = (int *)0x2;
            piVar22 = piRam2013d5c0;
            piRam2013d5c0 = piVar29;
LAB_0c90747e:
            FUN_0c688864(piVar22,(int)piRam2013d5c4 << 2);
            goto LAB_0c907488;
          }
          piVar16 = (int *)0x2;
          piRam2013d5c0 = piVar29;
          *piVar29 = 0;
          piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
          iVar6 = 4;
          do {
            *(undefined4 *)((int)piRam2013d5c0 + iVar6) = 0;
            piVar29 = piRam2013d5c8;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)piVar16 * 4);
          if (piRam2013d5c8 != (int *)0x0) {
            uVar10 = (int)piVar16 - 1;
            piVar22 = (int *)piRam2013d5c8[1];
            if ((uVar10 & (uint)piVar16) != 0) {
              if (piVar16 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar16 * ((uint)piVar22 / (uint)piVar16));
              }
              piRam2013d5c0[(int)piVar22] = 0x2013d5c8;
              piVar20 = (int *)*piVar29;
joined_r0x0c9074c8:
              if (piVar20 != (int *)0x0) {
                do {
                  piVar12 = piVar20;
                  piVar17 = (int *)piVar12[1];
                  if (piVar16 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16))
                    ;
                  }
                  if (piVar17 != piVar22) {
                    if (piRam2013d5c0[(int)piVar17] != 0) goto code_r0x0c9074d8;
                    piRam2013d5c0[(int)piVar17] = (int)piVar29;
                  }
                  piVar20 = (int *)*piVar12;
                  piVar29 = piVar12;
                  piVar22 = piVar17;
                  if ((int *)*piVar12 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c907514;
            }
LAB_0c907964:
            piVar20 = piRam2013d5c8;
            piRam2013d5c0[(uint)piVar22 & uVar10] = 0x2013d5c8;
            uVar23 = (uint)piVar22 & uVar10;
            piVar22 = (int *)*piVar20;
            piVar29 = piRam2013d5c0;
            while (piVar12 = piVar22, piRam2013d5c0 = piVar29, piVar12 != (int *)0x0) {
              uVar13 = piVar12[1] & uVar10;
              if (uVar13 != uVar23) {
                if (piVar29[uVar13] == 0) {
                  piVar29[uVar13] = (int)piVar20;
                  piVar16 = piVar29;
                }
                else {
                  *piVar20 = *piVar12;
                  *piVar12 = *(int *)piRam2013d5c0[uVar13];
                  piVar16 = piRam2013d5c0;
                  *(int **)piRam2013d5c0[uVar13] = piVar12;
                  piVar12 = piVar20;
                  uVar13 = uVar23;
                }
              }
              uVar23 = uVar13;
              piVar29 = piRam2013d5c0;
              piVar20 = piVar12;
              piVar22 = (int *)*piVar12;
            }
          }
          goto LAB_0c907514;
        }
        if (piVar16 == (int *)0x0) {
          piVar16 = (int *)0x1;
        }
        if (((int)piVar16 - 1U & (uint)piVar16) != 0) goto LAB_0c9075a4;
LAB_0c907468:
        cVar26 = (int)(piVar16 + -0x10000000) < 0;
        piVar22 = piRam2013d5c4;
        if (piVar16 < (int *)0x40000000) {
          piVar29 = (int *)FUN_0c689664((int)piVar16 << 2);
          bVar27 = piRam2013d5c0 != (int *)0x0;
          piVar22 = piRam2013d5c0;
          piRam2013d5c0 = piVar29;
          if (bVar27) goto LAB_0c90747e;
LAB_0c907488:
          uVar10 = 0;
          piRam2013d5c4 = piVar16;
          *piRam2013d5c0 = 0;
          if (piVar16 != (int *)0x1) goto LAB_0c907494;
          if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
          piVar22 = (int *)piRam2013d5c8[1];
          goto LAB_0c907964;
        }
LAB_0c9082d2:
        piVar20 = (int *)0xc9082d7;
        uVar32 = heapcheck();
        if (cVar26 != '\0') goto LAB_0c907e04;
      }
      piVar12 = (int *)((ulonglong)uVar32 >> 0x20);
      piVar17 = (int *)(piVar12[1] & (uint)uVar32);
      if (piVar17 != piVar7) {
        if (*(int *)(*piVar22 + (int)piVar17 * 4) == 0) {
          *(int **)(*piVar22 + (int)piVar17 * 4) = piVar29;
        }
        else {
          *piVar29 = *piVar12;
          *piVar12 = **(int **)(*piVar22 + (int)piVar17 * 4);
          **(undefined4 **)(*piVar22 + (int)piVar17 * 4) = piVar12;
          piVar12 = piVar29;
          piVar17 = piVar7;
        }
      }
      iVar6 = *piVar12;
      uVar32 = CONCAT44(iVar6,(uint)uVar32);
      piVar7 = piVar17;
      piVar29 = piVar12;
      piVar12 = piVar20;
    } while( true );
  }
LAB_0c906658:
  if (piVar29 < piVar22) {
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (((int *)0x2 < piVar22) && (((int)piVar22 - 1U & (uint)piVar22) == 0)) {
      if ((int *)0x1 < piVar7) {
        piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
        if (piVar29 < piVar7) goto LAB_0c90668c;
        goto LAB_0c906690;
      }
      if (piVar7 <= piVar29) goto LAB_0c9068ea;
      piVar29 = (int *)0x1;
LAB_0c906698:
      puVar5 = (undefined4 *)FUN_0c689664((int)piVar29 * 4);
      iVar6 = *unaff_r5;
      *unaff_r5 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r5[1] = (int)piVar29;
      }
      else {
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        puVar5 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = (int)piVar29;
      }
      *puVar5 = 0;
      if (piVar29 == (int *)0x1) {
        piVar22 = (int *)unaff_r5[2];
        if (piVar22 != (int *)0x0) {
          uVar10 = 0;
          piVar7 = (int *)piVar22[1];
LAB_0c906938:
          *(int **)(*unaff_r5 + ((uint)piVar7 & uVar10) * 4) = unaff_r5 + 2;
          uVar23 = (uint)piVar7 & uVar10;
          piVar29 = (int *)*piVar22;
          while (piVar7 = piVar29, piVar7 != (int *)0x0) {
            uVar13 = piVar7[1] & uVar10;
            if (uVar13 != uVar23) {
              if (*(int *)(*unaff_r5 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar13 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar7;
                *piVar7 = **(undefined4 **)(*unaff_r5 + uVar13 * 4);
                **(int **)(*unaff_r5 + uVar13 * 4) = (int)piVar7;
                uVar13 = uVar23;
                piVar7 = piVar22;
              }
            }
            uVar23 = uVar13;
            piVar22 = piVar7;
            piVar29 = (int *)*piVar7;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar29 * 4 != iVar6);
        piVar22 = (int *)unaff_r5[2];
        if (piVar22 != (int *)0x0) {
          uVar10 = (int)piVar29 - 1;
          piVar7 = (int *)piVar22[1];
          if ((uVar10 & (uint)piVar29) == 0) goto LAB_0c906938;
          if (piVar29 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar29 * ((uint)piVar7 / (uint)piVar29));
          }
          *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
          for (piVar20 = (int *)*piVar22; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            piVar12 = (int *)piVar20[1];
            if (piVar29 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar29 * ((uint)piVar12 / (uint)piVar29));
            }
            if (piVar12 != piVar7) {
              if (*(int *)(*unaff_r5 + (int)piVar12 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar12 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar20;
                *piVar20 = **(int **)(*unaff_r5 + (int)piVar12 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar12 * 4) = piVar20;
                piVar12 = piVar7;
                piVar20 = piVar22;
              }
            }
            piVar22 = piVar20;
            piVar7 = piVar12;
          }
        }
      }
LAB_0c90661e:
      piVar22 = (int *)unaff_r5[1];
      goto LAB_0c906622;
    }
    piVar7 = (int *)FUN_0c14b6ec();
    if (piVar29 < piVar7) {
LAB_0c90668c:
      piVar29 = piVar7;
      if (piVar22 <= piVar7) goto LAB_0c90661e;
LAB_0c906690:
      unaff_r10 = piVar29;
      if ((int *)0x3fffffff < piVar29) goto LAB_0c9069a8;
      goto LAB_0c906698;
    }
LAB_0c9068ea:
    if (piVar29 != (int *)0x0) goto LAB_0c906690;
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
    piVar22 = (int *)0x0;
LAB_0c906642:
    iVar18 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar18;
  }
  else {
LAB_0c906622:
    iVar6 = *unaff_r5;
    if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar22 - 1U);
      goto LAB_0c906642;
    }
    if (unaff_r4 < piVar22) goto LAB_0c906642;
    iVar18 = ((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22)) * 4;
    *(int *)(unaff_r7 + 8) = iVar18;
  }
  piVar29 = *(int **)(iVar6 + iVar18);
  if (piVar29 == (int *)0x0) {
    iVar18 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar18;
    *(int **)(iVar6 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      piVar29 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
        piVar29 = (int *)((uint)piVar29 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= piVar29) {
        piVar29 = (int *)((int)piVar29 - (int)piVar22 * ((uint)piVar29 / (uint)piVar22));
      }
      *(int **)(*unaff_r5 + (int)piVar29 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar29;
    *piVar29 = (int)unaff_r6;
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
    pbVar25 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar23 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar13 = uVar23;
    pbVar9 = pbVar25;
    if (3 < uVar23) goto LAB_0c906078;
LAB_0c906274:
    uVar19 = uVar23;
    uVar13 = uVar23;
    pbVar9 = pbVar25;
    if (uVar23 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar23 = uVar23 ^ (uint)pbVar25[1] << 8;
  }
  else {
    uVar23 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar25 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar13 = uVar23;
    pbVar9 = pbVar25;
    if (uVar23 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar25 = pbVar9 + (uVar13 - 4 & 0xfffffffc) + 4;
    pbVar3 = pbVar9;
    uVar23 = uVar13;
    do {
      pbVar2 = pbVar3 + 4;
      uVar23 = uVar23 * 0x5bd1e995 ^
               (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar3 = pbVar2;
    } while (pbVar2 != pbVar25);
    uVar19 = uVar13 & 3;
    if ((uVar13 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar19 == 3) {
      uVar23 = uVar23 ^ (uint)pbVar25[2] << 0x10 ^ (uint)pbVar25[1] << 8;
    }
    else if (uVar19 != 1) goto LAB_0c9060c4;
  }
  uVar23 = (*pbVar25 ^ uVar23) * 0x5bd1e995;
LAB_0c9060c4:
  if (uVar10 != 0) {
    uVar19 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
    uVar23 = uVar10 - 1;
    uVar19 = uVar19 ^ uVar19 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar23 & uVar10;
    if ((uVar23 & uVar10) == 0) {
      uVar24 = uVar19 & uVar23;
    }
    else {
      uVar24 = uVar19;
      if (uVar10 <= uVar19) {
        uVar24 = uVar19 - uVar10 * (uVar19 / uVar10);
      }
    }
    piVar29 = *(int **)(*unaff_r5 + uVar24 * 4);
    if (piVar29 != (int *)0x0) {
      for (piVar29 = (int *)*piVar29; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
        uVar15 = piVar29[1];
        if (uVar19 == uVar15) {
LAB_0c906126:
          uVar15 = (uint)*(byte *)(piVar29 + 2);
          pbVar25 = (byte *)(piVar29 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar13 == uVar15 >> 1) {
            if (uVar13 == 0) goto LAB_0c9062de;
            pbVar2 = pbVar9 + -1;
            pbVar3 = pbVar25;
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar3 != *pbVar2) break;
              if (pbVar25 + ((uVar15 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar10 <= uVar15) {
                uVar15 = uVar15 - uVar10 * (uVar15 / uVar10);
              }
              if (uVar24 != uVar15) {
                return;
              }
              piVar29 = (int *)*piVar29;
              if (piVar29 == (int *)0x0) {
                return;
              }
              uVar15 = piVar29[1];
            } while (uVar19 != uVar15);
            goto LAB_0c906126;
          }
          do {
            if (uVar24 != (uVar15 & uVar23)) {
              return;
            }
            piVar29 = (int *)*piVar29;
            if (piVar29 == (int *)0x0) {
              return;
            }
            uVar15 = piVar29[1];
          } while (uVar15 != uVar19);
          uVar15 = (uint)*(byte *)(piVar29 + 2);
          pbVar25 = (byte *)(piVar29 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar25 + 4) == uVar13) {
            uVar4 = *(undefined4 *)(pbVar25 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar9;
            iVar6 = FUN_0c130b48(uVar4,pbVar9,uVar13);
            pbVar9 = *(byte **)(unaff_r7 + 0x10);
            if (iVar6 == 0) {
LAB_0c9062de:
              piVar22 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar22 == (int *)0x0) {
                return;
              }
              piVar29 = piVar29 + 6;
              do {
                piVar20 = *(int **)(pbVar25 + 0x10);
                piVar12 = piVar29;
                piVar7 = piVar29;
                if (piVar20 != (int *)0x0) {
                  iVar6 = piVar20[4];
                  do {
                    piVar12 = piVar20;
                    if (piVar22[2] < iVar6) {
                      piVar16 = (int *)*piVar20;
                      piVar7 = piVar20;
                    }
                    else {
                      if (piVar22[2] <= iVar6) {
                        if (*piVar7 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar16 = (int *)piVar20[1];
                      piVar7 = piVar20 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar6 = piVar16[4];
                    piVar20 = piVar16;
                  } while( true );
                }
                piVar20 = (int *)FUN_0c689664(0x14);
                iVar6 = piVar22[2];
                *piVar20 = 0;
                piVar20[1] = 0;
                piVar20[4] = iVar6;
                piVar20[2] = (int)piVar12;
                *piVar7 = (int)piVar20;
                iVar6 = **(int **)(pbVar25 + 0xc);
                if (iVar6 != 0) {
                  *(int *)(pbVar25 + 0xc) = iVar6;
                  piVar20 = (int *)*piVar7;
                }
                piVar7 = *(int **)(pbVar25 + 0x10);
                bVar27 = piVar7 == piVar20;
                if (bVar27) {
                  iVar6 = 1;
                }
                uVar14 = (undefined1)iVar6;
                if (!bVar27) {
                  uVar14 = 0;
                }
                *(undefined1 *)(piVar20 + 3) = uVar14;
                if (!bVar27) {
                  do {
                    piVar12 = (int *)piVar20[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar17 = (int *)piVar12[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar12 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar12 != piVar20) {
                          piVar7 = (int *)piVar12[1];
                          iVar6 = *piVar7;
                          piVar12[1] = iVar6;
                          if (iVar6 != 0) {
                            *(int **)(iVar6 + 8) = piVar12;
                            piVar17 = (int *)piVar12[2];
                          }
                          piVar7[2] = (int)piVar17;
                          piVar20 = (int *)*piVar17;
                          if (piVar12 == piVar20) {
                            *piVar17 = (int)piVar7;
                          }
                          if (piVar12 != piVar20) {
                            piVar17[1] = (int)piVar7;
                          }
                          *piVar7 = (int)piVar12;
                          piVar12[2] = (int)piVar7;
                          piVar17 = (int *)piVar7[2];
                          piVar12 = piVar7;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar18 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar6 = *(int *)(iVar18 + 4);
                        *piVar17 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar17;
                        }
                        piVar20 = (int *)piVar17[2];
                        *(int **)(iVar18 + 8) = piVar20;
                        piVar7 = (int *)*piVar20;
                        if (piVar7 == piVar17) {
                          *piVar20 = iVar18;
                        }
                        if (piVar7 != piVar17) {
                          piVar20[1] = iVar18;
                        }
                        *(int **)(iVar18 + 4) = piVar17;
                        piVar17[2] = iVar18;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 == piVar20) {
                        iVar6 = piVar20[1];
                        *piVar12 = iVar6;
                        if (iVar6 != 0) {
                          *(int **)(iVar6 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar20[2] = (int)piVar17;
                        piVar7 = (int *)*piVar17;
                        if (piVar12 == piVar7) {
                          *piVar17 = (int)piVar20;
                        }
                        if (piVar12 != piVar7) {
                          piVar17[1] = (int)piVar20;
                        }
                        piVar20[1] = (int)piVar12;
                        piVar12[2] = (int)piVar20;
                        piVar17 = (int *)piVar20[2];
                        piVar12 = piVar20;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar7 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar6 = *piVar7;
                      piVar17[1] = iVar6;
                      if (iVar6 != 0) {
                        *(int **)(iVar6 + 8) = piVar17;
                      }
                      puVar5 = (undefined4 *)piVar17[2];
                      piVar7[2] = (int)puVar5;
                      piVar20 = (int *)*puVar5;
                      if (piVar20 == piVar17) {
                        *puVar5 = piVar7;
                      }
                      if (piVar20 != piVar17) {
                        puVar5[1] = piVar7;
                      }
                      *piVar7 = (int)piVar17;
                      piVar17[2] = (int)piVar7;
                      *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar7 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar20 = piVar17;
                  } while (piVar7 != piVar17);
                }
                *(int *)(pbVar25 + 0x14) = *(int *)(pbVar25 + 0x14) + 1;
LAB_0c9063fc:
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) {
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
  *piVar12 = *piVar29;
  *piVar29 = *(int *)piRam2013d5d4[(int)piVar8];
  *(int **)piRam2013d5d4[(int)piVar8] = piVar29;
  piVar17 = (int *)*piVar12;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *piVar17 = *piVar29;
  *piVar29 = *(int *)piRam2013d5d4[(int)piVar8];
  *(int **)piRam2013d5d4[(int)piVar8] = piVar29;
  piVar12 = (int *)*piVar17;
  piVar29 = piVar17;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  piVar20 = piVar22 + 7;
  piVar29 = &iStack_28;
  if (piVar22 == piVar29) goto LAB_0c906bde;
LAB_0c906e0e:
  piVar22 = piVar22 + 7;
  piVar29 = &iStack_28;
  piVar16 = (int *)piVar22[-7];
  piVar7 = piRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *piVar29 = *piVar17;
  *piVar17 = *(int *)piRam2013d5c0[(int)piVar8];
  *(int **)piRam2013d5c0[(int)piVar8] = piVar17;
  piVar20 = (int *)*piVar29;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar7 = *piVar20;
  *piVar20 = *(int *)piRam2013d5c0[(int)piVar17];
  *(int **)piRam2013d5c0[(int)piVar17] = piVar20;
  piVar20 = (int *)*piVar7;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar29 = *piVar12;
  *piVar12 = *(int *)piRam2013d5c0[(int)piVar17];
  *(int **)piRam2013d5c0[(int)piVar17] = piVar12;
  piVar20 = (int *)*piVar29;
  goto joined_r0x0c9074c8;
}


