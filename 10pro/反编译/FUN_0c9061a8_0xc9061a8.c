// FUN_0c9061a8 @ 0xc9061a8  (thumb)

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

void FUN_0c9061a8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  int *unaff_r4;
  undefined4 *puVar23;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int iVar24;
  uint unaff_r9;
  int *unaff_r10;
  byte *pbVar25;
  byte *pbVar26;
  int unaff_r11;
  uint in_r12;
  bool bVar27;
  char cVar28;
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
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  if ((param_4 != (undefined4 *)0x0) && (unaff_r6 = (int *)*param_4, unaff_r6 != (int *)0x0)) {
    unaff_r7[1] = (int)unaff_r5;
    unaff_r7[2] = param_2;
    do {
      piVar17 = (int *)unaff_r6[1];
      if (unaff_r4 == piVar17) {
LAB_0c9061e2:
        uVar18 = (uint)*(byte *)(unaff_r6 + 2);
        piVar17 = unaff_r6 + 2;
        if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c9061ec;
LAB_0c90622c:
        if (unaff_r9 == uVar18 >> 1) {
          if (unaff_r9 != 0) {
            pcVar7 = (char *)(unaff_r11 + -1);
            piVar22 = piVar17;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar7 = pcVar7 + 1;
              if (*(char *)piVar22 != *pcVar7) break;
              if ((char *)((int)piVar17 + ((uVar18 >> 1) - (int)piVar22)) == (char *)0x0)
              goto LAB_0c906256;
            }
            goto LAB_0c906202;
          }
          goto LAB_0c906256;
        }
      }
      else {
        if (unaff_r7[4] != 0) {
          do {
            if (unaff_r8 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r8 * ((uint)piVar17 / (uint)unaff_r8));
            }
            if ((unaff_r10 != piVar17) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
            goto LAB_0c906208;
            piVar17 = (int *)unaff_r6[1];
          } while (unaff_r4 != piVar17);
          goto LAB_0c9061e2;
        }
        do {
          if ((unaff_r10 != (int *)(in_r12 & (uint)piVar17)) ||
             (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)) goto LAB_0c906208;
          piVar17 = (int *)unaff_r6[1];
        } while (unaff_r4 != piVar17);
        uVar18 = (uint)*(byte *)(unaff_r6 + 2);
        piVar17 = unaff_r6 + 2;
        if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c90622c;
LAB_0c9061ec:
        if ((piVar17[1] == unaff_r9) && (iVar4 = FUN_0c130b48(piVar17[2]), iVar4 == 0)) {
LAB_0c906256:
          unaff_r5 = (int *)unaff_r7[1];
          if (unaff_r7[2] != 0) goto LAB_0c90606a;
          goto LAB_0c906260;
        }
      }
LAB_0c906202:
      unaff_r6 = (int *)*unaff_r6;
    } while (unaff_r6 != (int *)0x0);
LAB_0c906208:
    unaff_r5 = (int *)unaff_r7[1];
    param_2 = unaff_r7[2];
  }
  piVar22 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar22;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar17 = piVar22;
  if (param_2 != 0) {
    uVar18 = *(uint *)(unaff_r7[5] + 4);
    uVar3 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar18 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar18 << 1);
      iVar4 = (int)unaff_r7 + 0x29;
LAB_0c9064fe:
      func_0x0ca00680(iVar4,uVar3,uVar18 + 1);
      goto LAB_0c905e84;
    }
    if (uVar18 < 0xfffffff0) {
      uVar21 = uVar18 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar21);
      unaff_r7[10] = uVar21 | 1;
      unaff_r7[0xb] = uVar18;
      unaff_r7[0xc] = iVar4;
      piVar17 = (int *)unaff_r7[7];
      goto LAB_0c9064fe;
    }
LAB_0c9069a8:
    heapcheck();
    piVar10 = piRam2013d5d8;
    piStack_1c = unaff_r6;
    piStack_20 = unaff_r5;
    piStack_24 = piVar22;
    piVar16 = (int *)0x0;
    piVar17 = (int *)0x2;
    piVar22 = (int *)0x2013d5d4;
    auStack_54[0] = 0;
    uStack_48 = 2;
    if (piRam2013d5d8 == (int *)0x0) {
LAB_0c906c4a:
      piVar10 = (int *)0x29;
      unaff_r10 = (int *)auStack_44;
      piVar13 = piRam2013d5d8;
      do {
        piVar16 = piVar13;
        piRam2013d5d8 = piVar13;
        if (piVar13 != (int *)0x0) {
          uVar18 = (int)piVar13 - 1;
          piVar17 = (int *)((uint)piVar13 & uVar18);
          if (piVar17 == (int *)0x0) {
            piVar19 = (int *)((uint)piVar10 & uVar18);
          }
          else {
            piVar19 = piVar10;
            if (piVar13 <= piVar10) {
              piVar19 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
            }
          }
          piVar16 = (int *)((int)piVar19 << 2);
          if (((int *)piRam2013d5d4[(int)piVar19] != (int *)0x0) &&
             (piVar20 = *(int **)piRam2013d5d4[(int)piVar19], piVar20 != (int *)0x0)) {
            if (piVar17 == (int *)0x0) {
              do {
                if (piVar10 == (int *)piVar20[1]) {
                  piVar17 = (int *)piVar20[2];
                  if (piVar10 == piVar17) goto joined_r0x0c906da0;
                }
                else {
                  piVar17 = (int *)((uint)piVar20[1] & uVar18);
                  if (piVar19 != piVar17) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                piVar17 = (int *)piVar20[1];
                if (piVar10 == piVar17) {
                  piVar17 = (int *)piVar20[2];
                  if (piVar10 == piVar17) goto joined_r0x0c906da0;
                }
                else {
                  if (piVar13 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13))
                    ;
                  }
                  if (piVar19 != piVar17) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
          }
        }
        piVar19 = (int *)FUN_0c689664(0x24);
        if (piVar19 != (int *)0xfffffff8) {
          iVar4 = unaff_r10[-6];
          piVar19[2] = unaff_r10[-7];
          iVar11 = unaff_r10[-5];
          piVar19[3] = iVar4;
          piVar19[4] = iVar11;
          if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
            piVar17 = (int *)unaff_r10[-3];
            iVar4 = unaff_r10[-2];
            if (piVar17 < (int *)0xb) {
              *(char *)(piVar19 + 5) = (char)((int)piVar17 << 1);
              iVar11 = (int)piVar19 + 0x15;
            }
            else {
              cVar28 = (int)piVar17 + 0x11 < 0;
              if ((int *)0xffffffef < piVar17) goto LAB_0c9082d2;
              iVar11 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
              piVar19[6] = (int)piVar17;
              piVar19[7] = iVar11;
              piVar19[5] = (uint)(piVar17 + 4) & 0xfffffff0 | 1;
            }
            func_0x0ca00680(iVar11,iVar4,(int)piVar17 + 1);
          }
          else {
            iVar4 = unaff_r10[-3];
            iVar11 = unaff_r10[-2];
            piVar19[5] = unaff_r10[-4];
            piVar19[6] = iVar4;
            piVar19[7] = iVar11;
          }
          piVar17 = (int *)(uint)*(byte *)(unaff_r10 + -1);
          *(byte *)(piVar19 + 8) = *(byte *)(unaff_r10 + -1);
        }
        fVar29 = fRam2013d5e4;
        fVar31 = (float)(uRam2013d5e0 + 1);
        fVar30 = (float)piVar13 * fRam2013d5e4;
        piVar19[1] = (int)piVar10;
        *piVar19 = 0;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
          piVar20 = piRam2013d5d4;
          if (piVar13 == (int *)0x0) {
            piVar16 = (int *)0x1;
            goto LAB_0c907046;
          }
LAB_0c906d5a:
          puVar8 = *(undefined4 **)((int)piVar20 + (int)piVar16);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
          piVar17 = (int *)*puVar8;
          *piVar19 = (int)piVar17;
          *puVar8 = piVar19;
        }
        else {
          piVar16 = (int *)((int)piVar13 * 2);
          if (piVar13 < (int *)0x3) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
          else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
            piVar16 = (int *)((int)piVar16 + 1);
          }
LAB_0c907046:
          fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar9 < piVar16) {
            piVar9 = piVar16;
          }
          if (piVar9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d5d8) {
              piVar9 = (int *)0x2;
              goto LAB_0c9071b2;
            }
            piVar17 = (int *)FUN_0c689664(8);
            if (piRam2013d5d4 != (int *)0x0) {
              piVar9 = (int *)0x2;
              piVar16 = piRam2013d5d4;
              piRam2013d5d4 = piVar17;
              goto LAB_0c907094;
            }
            piRam2013d5d4 = piVar17;
            *piVar17 = 0;
            piVar9 = (int *)0x2;
            piRam2013d5d8 = (int *)0x2;
LAB_0c9070b2:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5d4 + iVar4) = 0;
              piVar17 = piRam2013d5dc;
              iVar4 = iVar4 + 4;
            } while ((int)piVar9 * 4 != iVar4);
            if (piRam2013d5dc != (int *)0x0) {
              uVar18 = (int)piVar9 - 1;
              piVar16 = (int *)piRam2013d5dc[1];
              if ((uVar18 & (uint)piVar9) != 0) {
                if (piVar9 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
                }
                piRam2013d5d4[(int)piVar16] = 0x2013d5dc;
                piVar13 = (int *)*piVar17;
joined_r0x0c9070f0:
                piVar20 = piVar17;
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar17 = piVar13;
                    piVar5 = (int *)piVar17[1];
                    if (piVar9 <= piVar5) {
                      piVar5 = (int *)((int)piVar5 - (int)piVar9 * ((uint)piVar5 / (uint)piVar9));
                    }
                    if (piVar5 != piVar16) {
                      if (piRam2013d5d4[(int)piVar5] != 0) goto code_r0x0c907102;
                      piRam2013d5d4[(int)piVar5] = (int)piVar20;
                    }
                    piVar13 = (int *)*piVar17;
                    piVar20 = piVar17;
                    piVar16 = piVar5;
                    if ((int *)*piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c907142;
              }
LAB_0c907748:
              piVar17 = piRam2013d5dc;
              piRam2013d5d4[(uint)piVar16 & uVar18] = 0x2013d5dc;
              uVar21 = (uint)piVar16 & uVar18;
              piVar16 = (int *)*piVar17;
              while (piVar13 = piVar16, piVar13 != (int *)0x0) {
                uVar15 = piVar13[1] & uVar18;
                if (uVar21 != uVar15) {
                  if (piRam2013d5d4[uVar15] == 0) {
                    piRam2013d5d4[uVar15] = (int)piVar17;
                  }
                  else {
                    *piVar17 = *piVar13;
                    *piVar13 = *(int *)piRam2013d5d4[uVar15];
                    *(int **)piRam2013d5d4[uVar15] = piVar13;
                    piVar13 = piVar17;
                    uVar15 = uVar21;
                  }
                }
                uVar21 = uVar15;
                piVar17 = piVar13;
                piVar16 = (int *)*piVar13;
              }
            }
          }
          else {
            if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
              piVar9 = (int *)FUN_0c14b6ec(piVar9);
            }
            if (piRam2013d5d8 < piVar9) {
              cVar28 = (int)(piVar9 + -0x10000000) < 0;
              piVar13 = piRam2013d5d8;
              if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
              piVar17 = (int *)FUN_0c689664((int)piVar9 << 2);
              bVar27 = piRam2013d5d4 != (int *)0x0;
              piVar16 = piRam2013d5d4;
              piRam2013d5d4 = piVar17;
              if (bVar27) {
LAB_0c907094:
                FUN_0c688864(piVar16,(int)piRam2013d5d8 << 2);
              }
              piRam2013d5d8 = piVar9;
              *piRam2013d5d4 = 0;
              if (piVar9 != (int *)0x1) goto LAB_0c9070b2;
              piVar17 = piRam2013d5dc;
              if (piRam2013d5dc != (int *)0x0) {
                uVar18 = 0;
                piVar16 = (int *)piRam2013d5dc[1];
                goto LAB_0c907748;
              }
            }
            else {
LAB_0c9071b2:
              piVar13 = piRam2013d5d8;
              if (piVar9 < piRam2013d5d8) {
                fVar29 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
                piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if ((piRam2013d5d8 < (int *)0x3) ||
                   (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
                  piVar16 = (int *)FUN_0c14b6ec();
                  if (piVar9 < piVar16) {
LAB_0c9072ea:
                    piVar9 = piVar16;
                    if (piVar13 <= piVar16) goto LAB_0c907142;
                  }
                  else {
LAB_0c907926:
                    piVar16 = piRam2013d5d4;
                    if (piVar9 == (int *)0x0) {
                      if (piRam2013d5d4 == (int *)0x0) {
                        piVar20 = (int *)0x0;
                        piRam2013d5d4 = piVar9;
                      }
                      else {
                        piRam2013d5d4 = piVar9;
                        FUN_0c688864(piVar16,(int)piRam2013d5d8 << 2);
                        piVar20 = piRam2013d5d4;
                      }
                      piVar13 = (int *)0x0;
                      piVar16 = (int *)((int)piVar10 << 2);
                      piRam2013d5d8 = piVar9;
                      goto LAB_0c906d5a;
                    }
                  }
LAB_0c9071f8:
                  cVar28 = (int)(piVar9 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                }
                else {
                  if ((int *)0x1 < piVar16) {
                    piVar17 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
                    piVar16 = (int *)(1 << ((uint)piVar17 & 0xff));
                    if (piVar9 < piVar16) goto LAB_0c9072ea;
                    goto LAB_0c9071f8;
                  }
                  if (piVar16 <= piVar9) goto LAB_0c907926;
                  piVar9 = (int *)0x1;
                }
                piVar16 = (int *)FUN_0c689664((int)piVar9 * 4);
                piVar17 = piRam2013d5d4;
                bVar27 = piRam2013d5d4 != (int *)0x0;
                piRam2013d5d4 = piVar16;
                if (bVar27) {
                  FUN_0c688864(piVar17,(int)piRam2013d5d8 << 2);
                }
                uVar18 = 0;
                piRam2013d5d8 = piVar9;
                *piRam2013d5d4 = 0;
                if (piVar9 == (int *)0x1) {
                  piVar17 = piRam2013d5dc;
                  if (piRam2013d5dc != (int *)0x0) {
                    piVar16 = (int *)piRam2013d5dc[1];
                    goto LAB_0c90813a;
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d5d4 + iVar4) = 0;
                    piVar13 = piRam2013d5dc;
                    iVar4 = iVar4 + 4;
                  } while ((int)piVar9 * 4 - iVar4 != 0);
                  piVar17 = piRam2013d5dc;
                  if (piRam2013d5dc != (int *)0x0) {
                    uVar18 = (int)piVar9 - 1;
                    piVar16 = (int *)piRam2013d5dc[1];
                    if ((uVar18 & (uint)piVar9) != 0) {
                      if (piVar9 <= piVar16) {
                        piVar16 = (int *)((int)piVar16 -
                                         (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
                      }
                      piRam2013d5d4[(int)piVar16] = 0x2013d5dc;
                      piVar20 = (int *)*piVar13;
joined_r0x0c90727c:
                      piVar17 = piVar13;
                      if (piVar20 != (int *)0x0) {
                        do {
                          piVar17 = piVar20;
                          piVar5 = (int *)piVar17[1];
                          if (piVar9 <= piVar5) {
                            piVar5 = (int *)((int)piVar5 -
                                            (int)piVar9 * ((uint)piVar5 / (uint)piVar9));
                          }
                          if (piVar5 != piVar16) {
                            if (piRam2013d5d4[(int)piVar5] != 0) goto code_r0x0c90729e;
                            piRam2013d5d4[(int)piVar5] = (int)piVar13;
                          }
                          piVar20 = (int *)*piVar17;
                          piVar13 = piVar17;
                          piVar16 = piVar5;
                          if ((int *)*piVar17 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c907142;
                    }
LAB_0c90813a:
                    piVar17 = piRam2013d5dc;
                    piRam2013d5d4[(uint)piVar16 & uVar18] = 0x2013d5dc;
                    uVar21 = (uint)piVar16 & uVar18;
                    piVar16 = (int *)*piVar17;
                    while (piVar13 = piVar16, piVar13 != (int *)0x0) {
                      uVar15 = piVar13[1] & uVar18;
                      if (uVar15 != uVar21) {
                        if (piRam2013d5d4[uVar15] == 0) {
                          piRam2013d5d4[uVar15] = (int)piVar17;
                        }
                        else {
                          *piVar17 = *piVar13;
                          *piVar13 = *(int *)piRam2013d5d4[uVar15];
                          *(int **)piRam2013d5d4[uVar15] = piVar13;
                          piVar13 = piVar17;
                          uVar15 = uVar21;
                        }
                      }
                      uVar21 = uVar15;
                      piVar17 = piVar13;
                      piVar16 = (int *)*piVar13;
                    }
                  }
                }
              }
            }
          }
LAB_0c907142:
          piVar13 = piRam2013d5d8;
          piVar20 = piRam2013d5d4;
          if (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) == 0) {
            piVar10 = (int *)((uint)piVar10 & (int)piRam2013d5d8 - 1U);
LAB_0c90719e:
            piVar16 = (int *)((int)piVar10 << 2);
            goto LAB_0c906d5a;
          }
          if (piVar10 < piRam2013d5d8) goto LAB_0c90719e;
          iVar4 = (int)piVar10 - (int)piRam2013d5d8 * ((uint)piVar10 / (uint)piRam2013d5d8);
          piVar16 = (int *)(iVar4 * 4);
          puVar8 = (undefined4 *)piRam2013d5d4[iVar4];
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
          piVar10 = piVar19;
          *piVar19 = (int)piRam2013d5dc;
          piRam2013d5dc = piVar10;
          *(undefined4 *)((int)piVar20 + (int)piVar16) = 0x2013d5dc;
          piVar10 = piRam2013d5d4;
          if (*piVar19 != 0) {
            piVar17 = *(int **)(*piVar19 + 4);
            if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
              piVar17 = (int *)((uint)piVar17 & (int)piVar13 - 1U);
            }
            else if (piVar13 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13));
            }
            piRam2013d5d4[(int)piVar17] = (int)piVar19;
            piVar17 = piVar10;
          }
        }
        uRam2013d5e0 = uRam2013d5e0 + 1;
joined_r0x0c906da0:
        if (unaff_r10 == (int *)auStack_44) goto LAB_0c906ac4;
        unaff_r10 = unaff_r10 + 7;
        piVar10 = (int *)unaff_r10[-7];
        piVar13 = piRam2013d5d8;
      } while( true );
    }
    do {
      piVar17 = piRam2013d5d4;
      piRam2013d5d4[(int)piVar16] = 0;
      piVar13 = piRam2013d5dc;
      piVar16 = (int *)((int)piVar16 + 1);
    } while (piVar10 != piVar16);
    piRam2013d5dc = (int *)0x0;
    uRam2013d5e0 = 0;
    if (piVar13 == (int *)0x0) goto LAB_0c906c4a;
    piVar13[2] = 0x29;
    piVar13[3] = (int)&UNK_0c9c4efd;
    piVar13[4] = (int)&UNK_0c9c4ff1;
    FUN_0c15daf8(piVar13 + 5,auStack_54);
    *(undefined1 *)(piVar13 + 8) = uStack_48;
    piVar17 = (int *)piVar13[2];
    piVar19 = (int *)*piVar13;
    piVar13[1] = (int)piVar17;
    if (piRam2013d5d8 == (int *)0x0) {
      fVar29 = (float)FPRoundInt((float)(uRam2013d5e0 + 1) / fRam2013d5e4,0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar10 < (int *)0x2) {
        piVar17 = (int *)FUN_0c689664(8);
        if (piRam2013d5d4 != (int *)0x0) {
          piVar10 = (int *)0x2;
          piVar16 = piRam2013d5d4;
          piRam2013d5d4 = piVar17;
          goto LAB_0c907b34;
        }
        piVar10 = (int *)0x2;
        piRam2013d5d4 = piVar17;
        *piVar17 = 0;
        piRam2013d5d8 = (int *)0x2;
      }
      else {
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x1;
        }
        if (((int)piVar10 - 1U & (uint)piVar10) != 0) goto LAB_0c907db2;
LAB_0c907b1a:
        cVar28 = (int)(piVar10 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar10) goto LAB_0c9082d2;
        piVar17 = (int *)FUN_0c689664((int)piVar10 << 2);
        bVar27 = piRam2013d5d4 != (int *)0x0;
        piVar16 = piRam2013d5d4;
        piRam2013d5d4 = piVar17;
        if (bVar27) {
LAB_0c907b34:
          FUN_0c688864(piVar16,(int)piRam2013d5d8 << 2);
        }
        uVar18 = 0;
        piRam2013d5d8 = piVar10;
        *piRam2013d5d4 = 0;
        if (piVar10 == (int *)0x1) {
          if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
          piVar17 = (int *)piRam2013d5dc[1];
          goto LAB_0c907ecc;
        }
      }
      iVar4 = 4;
      do {
        *(undefined4 *)((int)piRam2013d5d4 + iVar4) = 0;
        piVar16 = piRam2013d5dc;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar10 * 4);
      if (piRam2013d5dc == (int *)0x0) goto LAB_0c907bde;
      uVar18 = (int)piVar10 - 1;
      piVar17 = (int *)piRam2013d5dc[1];
      if ((uVar18 & (uint)piVar10) != 0) {
        if (piVar10 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
        }
        piRam2013d5d4[(int)piVar17] = 0x2013d5dc;
        piVar20 = (int *)*piVar16;
        do {
          while( true ) {
            piVar9 = piVar20;
            if (piVar9 == (int *)0x0) goto LAB_0c907bde;
            piVar5 = (int *)piVar9[1];
            if (piVar10 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)piVar10 * ((uint)piVar5 / (uint)piVar10));
            }
            if (piVar5 != piVar17) break;
LAB_0c907bd6:
            piVar20 = (int *)*piVar9;
            piVar17 = piVar5;
            piVar16 = piVar9;
          }
          if (piRam2013d5d4[(int)piVar5] == 0) {
            piRam2013d5d4[(int)piVar5] = (int)piVar16;
            goto LAB_0c907bd6;
          }
          *piVar16 = *piVar9;
          *piVar9 = *(int *)piRam2013d5d4[(int)piVar5];
          *(int **)piRam2013d5d4[(int)piVar5] = piVar9;
          piVar20 = (int *)*piVar16;
        } while( true );
      }
LAB_0c907ecc:
      piVar10 = piRam2013d5dc;
      piRam2013d5d4[uVar18 & (uint)piVar17] = 0x2013d5dc;
      uVar21 = uVar18 & (uint)piVar17;
      piVar17 = (int *)*piVar10;
      do {
        piVar16 = piVar17;
        if (piVar16 == (int *)0x0) goto LAB_0c907bde;
        uVar15 = piVar16[1] & uVar18;
        if (uVar15 != uVar21) {
          if (piRam2013d5d4[uVar15] == 0) {
            piRam2013d5d4[uVar15] = (int)piVar10;
          }
          else {
            *piVar10 = *piVar16;
            *piVar16 = *(int *)piRam2013d5d4[uVar15];
            *(int **)piRam2013d5d4[uVar15] = piVar16;
            piVar16 = piVar10;
            uVar15 = uVar21;
          }
        }
        uVar21 = uVar15;
        piVar17 = (int *)*piVar16;
        piVar10 = piVar16;
      } while( true );
    }
    uVar21 = (int)piRam2013d5d8 - 1;
    uVar18 = (uint)piRam2013d5d8 & uVar21;
    piVar16 = piRam2013d5d8;
    unaff_r10 = piRam2013d5d4;
    if (uVar18 == 0) {
      piVar10 = (int *)((uint)piVar17 & uVar21);
      piVar20 = (int *)piRam2013d5d4[(int)piVar10];
      if (piVar20 == (int *)0x0) goto LAB_0c907d54;
LAB_0c906a4a:
      piVar20 = (int *)*piVar20;
      if (piVar20 == (int *)0x0) goto LAB_0c907d54;
      if (uVar18 == 0) {
        do {
          while (piVar17 != (int *)piVar20[1]) {
            if ((piVar10 != (int *)(uVar21 & (uint)piVar20[1])) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c907de6;
          }
          unaff_r10 = (int *)0x0;
          if (piVar20[2] == piVar13[2]) goto LAB_0c906a86;
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c907de6:
        unaff_r10 = (int *)0x0;
      }
      else {
        do {
          piVar9 = (int *)piVar20[1];
          if (piVar17 == piVar9) {
            if (piVar13[2] == piVar20[2]) goto LAB_0c906a86;
          }
          else {
            if (piRam2013d5d8 <= piVar9) {
              unaff_r10 = (int *)((uint)piVar9 / (uint)piRam2013d5d8);
              piVar9 = (int *)((int)piVar9 - (int)piRam2013d5d8 * (int)unaff_r10);
            }
            if (piVar10 != piVar9) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
      }
      fVar30 = (float)(uRam2013d5e0 + 1);
      fVar29 = (float)piRam2013d5d8 * fRam2013d5e4;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        uVar18 = (uint)piRam2013d5d8 & uVar21;
        unaff_r10 = piRam2013d5d4;
        goto LAB_0c907bf0;
      }
    }
    else {
      piVar10 = piVar17;
      if (piRam2013d5d8 <= piVar17) {
        piVar10 = (int *)((int)piVar17 - (int)piRam2013d5d8 * ((uint)piVar17 / (uint)piRam2013d5d8))
        ;
      }
      piVar20 = (int *)piRam2013d5d4[(int)piVar10];
      if (piVar20 != (int *)0x0) goto LAB_0c906a4a;
LAB_0c907d54:
      fVar30 = (float)(uRam2013d5e0 + 1);
      fVar29 = (float)piRam2013d5d8 * fRam2013d5e4;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c907bf0;
    }
    piVar16 = (int *)((int)piRam2013d5d8 * 2);
    if (piRam2013d5d8 < (int *)0x3) {
      fVar29 = (float)FPRoundInt(fVar30 / fRam2013d5e4,0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar10 < (int *)((int)piVar16 + 1)) {
        piVar10 = (int *)((int)piVar16 + 1);
      }
      if (((int)piVar10 - 1U & (uint)piVar10) == 0) goto LAB_0c907b1a;
LAB_0c907db2:
      piVar10 = (int *)FUN_0c14b6ec(piVar10);
LAB_0c907c86:
      if (piRam2013d5d8 < piVar10) goto LAB_0c907b1a;
      piVar16 = piRam2013d5d8;
      if (piRam2013d5d8 <= piVar10) goto LAB_0c907be2;
    }
    else {
      fVar29 = (float)FPRoundInt(fVar30 / fRam2013d5e4,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (uVar18 != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      piVar10 = piVar16;
      if (piVar16 < piVar20) {
        piVar10 = piVar20;
      }
      if (piVar10 != (int *)0x1) {
        if (((int)piVar10 - 1U & (uint)piVar10) != 0) goto LAB_0c907db2;
        goto LAB_0c907c86;
      }
      piVar10 = (int *)0x2;
    }
    piVar16 = piRam2013d5d8;
    fVar29 = (float)FPRoundInt((float)uRam2013d5e0 / fRam2013d5e4,0x20,1,0);
    piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    unaff_r10 = piVar10;
    if ((piRam2013d5d8 < (int *)0x3) || (((int)piRam2013d5d8 - 1U & (uint)piRam2013d5d8) != 0)) {
      piVar20 = (int *)FUN_0c14b6ec();
      if (piVar20 <= piVar10) goto LAB_0c907cca;
LAB_0c907df6:
      unaff_r10 = piVar20;
      if (piVar16 <= piVar20) goto LAB_0c907bde;
    }
    else if (piVar20 < (int *)0x2) {
      if (piVar10 < piVar20) {
        unaff_r10 = (int *)0x1;
        goto LAB_0c907e04;
      }
LAB_0c907cca:
      piVar16 = piRam2013d5d4;
      if (piVar10 == (int *)0x0) {
        bVar27 = piRam2013d5d4 != (int *)0x0;
        unaff_r10 = piRam2013d5d4;
        piRam2013d5d4 = piVar10;
        if (bVar27) {
          FUN_0c688864(piVar16,(int)piRam2013d5d8 << 2);
          unaff_r10 = piRam2013d5d4;
        }
        piVar16 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar17 = (int *)piVar13[1];
        piRam2013d5d8 = (int *)0x0;
        goto LAB_0c907cfc;
      }
    }
    else {
      piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
      if (piVar10 < piVar20) goto LAB_0c907df6;
    }
    cVar28 = (int)(unaff_r10 + -0x10000000) < 0;
    if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
LAB_0c907e04:
    puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
    iVar4 = *piVar22;
    *piVar22 = (int)puVar8;
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,piVar22[1] << 2);
      puVar8 = (undefined4 *)*piVar22;
    }
    uVar18 = 0;
    piVar22[1] = (int)unaff_r10;
    *puVar8 = 0;
    if (unaff_r10 == (int *)0x1) {
      piVar17 = (int *)piVar22[2];
      if (piVar17 == (int *)0x0) goto LAB_0c907bde;
      piVar10 = (int *)piVar17[1];
    }
    else {
      iVar4 = 4;
      do {
        *(undefined4 *)(*piVar22 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)unaff_r10 * 4 != iVar4);
      piVar17 = (int *)piVar22[2];
      if (piVar17 == (int *)0x0) goto LAB_0c907bde;
      uVar18 = (int)unaff_r10 - 1;
      piVar10 = (int *)piVar17[1];
      if ((uVar18 & (uint)unaff_r10) != 0) {
        if (unaff_r10 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
        }
        *(undefined4 *)(*piVar22 + (int)piVar10 * 4) = 0x2013d5dc;
        piVar16 = (int *)*piVar17;
        do {
          if (piVar16 == (int *)0x0) goto LAB_0c907bde;
          piVar20 = (int *)piVar16[1];
          if (unaff_r10 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)unaff_r10 * ((uint)piVar20 / (uint)unaff_r10));
          }
          if (piVar20 != piVar10) {
            if (*(int *)(*piVar22 + (int)piVar20 * 4) == 0) {
              *(int **)(*piVar22 + (int)piVar20 * 4) = piVar17;
            }
            else {
              *piVar17 = *piVar16;
              *piVar16 = **(int **)(*piVar22 + (int)piVar20 * 4);
              **(undefined4 **)(*piVar22 + (int)piVar20 * 4) = piVar16;
              piVar16 = piVar17;
              piVar20 = piVar10;
            }
          }
          piVar17 = piVar16;
          piVar16 = (int *)*piVar16;
          piVar10 = piVar20;
        } while( true );
      }
    }
    *(undefined4 *)(*piVar22 + (int)((uint)piVar10 & uVar18) * 4) = 0x2013d5dc;
    iVar4 = *piVar17;
    uVar32 = CONCAT44(iVar4,uVar18);
    piVar10 = (int *)((uint)piVar10 & uVar18);
    do {
      piVar16 = piVar13;
      if (iVar4 == 0) {
LAB_0c907bde:
        piVar16 = (int *)piVar22[1];
LAB_0c907be2:
        uVar21 = (int)piVar16 - 1;
        piVar17 = (int *)piVar13[1];
        uVar18 = (uint)piVar16 & uVar21;
        unaff_r10 = (int *)*piVar22;
LAB_0c907bf0:
        if (uVar18 == 0) {
LAB_0c907cfc:
          piVar17 = (int *)((uint)piVar17 & uVar21);
          piVar10 = (int *)unaff_r10[(int)piVar17];
          uVar18 = 0;
          if (piVar10 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
          *piVar13 = piVar22[2];
          piVar22[2] = (int)piVar13;
          *(undefined4 *)(*piVar22 + (int)piVar17 * 4) = 0x2013d5dc;
          if (*piVar13 != 0) {
            piVar17 = *(int **)(*piVar13 + 4);
            if (uVar18 == 0) {
              piVar17 = (int *)((uint)piVar17 & uVar21);
            }
            else if (piVar16 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
            }
            *(int **)(*piVar22 + (int)piVar17 * 4) = piVar13;
          }
        }
        else {
          if (piVar16 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
          }
          piVar10 = (int *)unaff_r10[(int)piVar17];
          if (piVar10 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
          *piVar13 = *piVar10;
          *piVar10 = (int)piVar13;
        }
        piVar22[3] = piVar22[3] + 1;
LAB_0c906a86:
        if (piVar19 != (int *)0x0) {
          bVar1 = *(byte *)(piVar19 + 5);
          piVar17 = (int *)*piVar19;
          while( true ) {
            piVar22 = piVar17;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
              FUN_0c688864(piVar19,0x24);
            }
            else {
              FUN_0c688864(piVar19,0x24);
            }
            if (piVar22 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar22 + 5);
            piVar17 = (int *)*piVar22;
            piVar19 = piVar22;
          }
        }
LAB_0c906ac4:
        if ((int)(auStack_54[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_4c,auStack_54[0] & 0xfffffffe);
        }
        piVar22 = piRam2013d5c4;
        piVar16 = (int *)0x0;
        piVar17 = (int *)0x2;
        piVar13 = (int *)0x2013d5c0;
        auStack_44 = (undefined1  [4])0x112;
        piStack_40 = (int *)&UNK_0c9c4fe1;
        piStack_3c = (int *)&UNK_0c9c4f09;
        auStack_38[0] = 0;
        uStack_2c = 2;
        if (piRam2013d5c4 == (int *)0x0) {
LAB_0c906da4:
          piVar22 = &iStack_28;
          piVar19 = (int *)0x112;
          piVar10 = piRam2013d5c4;
joined_r0x0c906db6:
          piVar16 = piVar10;
          piRam2013d5c4 = piVar10;
          if (piVar10 != (int *)0x0) {
            uVar18 = (int)piVar10 - 1;
            piVar17 = (int *)((uint)piVar10 & uVar18);
            if (piVar17 == (int *)0x0) {
              piVar20 = (int *)((uint)piVar19 & uVar18);
            }
            else {
              piVar20 = piVar19;
              if (piVar10 <= piVar19) {
                piVar20 = (int *)((int)piVar19 - (int)piVar10 * ((uint)piVar19 / (uint)piVar10));
              }
            }
            piVar16 = (int *)((int)piVar20 << 2);
            if (((int *)piRam2013d5c0[(int)piVar20] != (int *)0x0) &&
               (piVar9 = *(int **)piRam2013d5c0[(int)piVar20], piVar9 != (int *)0x0)) {
              if (piVar17 == (int *)0x0) {
                do {
                  if (piVar19 == (int *)piVar9[1]) {
                    piVar17 = (int *)piVar9[2];
                    if (piVar19 == piVar17) goto joined_r0x0c906ee0;
                  }
                  else {
                    piVar17 = (int *)((uint)piVar9[1] & uVar18);
                    if (piVar20 != piVar17) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  piVar17 = (int *)piVar9[1];
                  if (piVar19 == piVar17) {
                    piVar17 = (int *)piVar9[2];
                    if (piVar19 == piVar17) goto joined_r0x0c906ee0;
                  }
                  else {
                    if (piVar10 <= piVar17) {
                      piVar17 = (int *)((int)piVar17 -
                                       (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
                    }
                    if (piVar20 != piVar17) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
          unaff_r10 = (int *)FUN_0c689664(0x24);
          if (unaff_r10 != (int *)0xfffffff8) {
            iVar4 = piVar22[-5];
            unaff_r10[2] = piVar22[-7];
            unaff_r10[4] = iVar4;
            bVar1 = *(byte *)(piVar22 + -4);
            unaff_r10[3] = piVar22[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              piVar17 = (int *)piVar22[-3];
              iVar4 = piVar22[-2];
              if (piVar17 < (int *)0xb) {
                *(char *)(unaff_r10 + 5) = (char)((int)piVar17 << 1);
                iVar11 = (int)unaff_r10 + 0x15;
              }
              else {
                cVar28 = (int)piVar17 + 0x11 < 0;
                if ((int *)0xffffffef < piVar17) goto LAB_0c9082d2;
                iVar11 = FUN_0c689664((uint)(piVar17 + 4) & 0xfffffff0);
                unaff_r10[6] = (int)piVar17;
                unaff_r10[7] = iVar11;
                unaff_r10[5] = (uint)(piVar17 + 4) & 0xfffffff0 | 1;
              }
              func_0x0ca00680(iVar11,iVar4,(int)piVar17 + 1);
            }
            else {
              iVar4 = piVar22[-3];
              iVar11 = piVar22[-2];
              unaff_r10[5] = piVar22[-4];
              unaff_r10[6] = iVar4;
              unaff_r10[7] = iVar11;
            }
            piVar17 = (int *)(uint)*(byte *)(piVar22 + -1);
            *(byte *)(unaff_r10 + 8) = *(byte *)(piVar22 + -1);
          }
          fVar29 = fRam2013d5d0;
          fVar31 = (float)(uRam2013d5cc + 1);
          fVar30 = (float)piVar10 * fRam2013d5d0;
          unaff_r10[1] = (int)piVar19;
          *unaff_r10 = 0;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
            piVar20 = piRam2013d5c0;
            if (piVar10 == (int *)0x0) {
              piVar16 = (int *)0x1;
              goto LAB_0c906f00;
            }
LAB_0c906e92:
            piVar17 = *(int **)((int)piVar20 + (int)piVar16);
            if (piVar17 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
            *unaff_r10 = *piVar17;
            *piVar17 = (int)unaff_r10;
          }
          else {
            piVar16 = (int *)((int)piVar10 * 2);
            if (piVar10 < (int *)0x3) {
              piVar16 = (int *)((int)piVar16 + 1);
            }
            else if (((int)piVar10 - 1U & (uint)piVar10) != 0) {
              piVar16 = (int *)((int)piVar16 + 1);
            }
LAB_0c906f00:
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (piVar9 < piVar16) {
              piVar9 = piVar16;
            }
            if (piVar9 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d5c4) {
                piVar9 = (int *)0x2;
                goto LAB_0c9072fc;
              }
              piVar17 = (int *)FUN_0c689664(8);
              if (piRam2013d5c0 != (int *)0x0) {
                piVar9 = (int *)0x2;
                piVar10 = piRam2013d5c0;
                piRam2013d5c0 = piVar17;
                goto LAB_0c906f48;
              }
              piRam2013d5c0 = piVar17;
              *piVar17 = 0;
              piVar9 = (int *)0x2;
              piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
                piVar17 = piRam2013d5c8;
                iVar4 = iVar4 + 4;
              } while ((int)piVar9 * 4 != iVar4);
              if (piRam2013d5c8 != (int *)0x0) {
                uVar18 = (int)piVar9 - 1;
                piVar10 = (int *)piRam2013d5c8[1];
                if ((uVar18 & (uint)piVar9) != 0) {
                  if (piVar9 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 - (int)piVar9 * ((uint)piVar10 / (uint)piVar9));
                  }
                  piRam2013d5c0[(int)piVar10] = 0x2013d5c8;
                  piVar16 = (int *)*piVar17;
joined_r0x0c906f9a:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar20 = piVar16;
                      piVar5 = (int *)piVar20[1];
                      if (piVar9 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar9 * ((uint)piVar5 / (uint)piVar9));
                      }
                      if (piVar5 != piVar10) {
                        if (piRam2013d5c0[(int)piVar5] != 0) goto code_r0x0c906faa;
                        piRam2013d5c0[(int)piVar5] = (int)piVar17;
                      }
                      piVar16 = (int *)*piVar20;
                      piVar17 = piVar20;
                      piVar10 = piVar5;
                      if ((int *)*piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c906fe4;
                }
LAB_0c9077b8:
                piVar17 = piRam2013d5c8;
                piRam2013d5c0[(uint)piVar10 & uVar18] = 0x2013d5c8;
                uVar21 = (uint)piVar10 & uVar18;
                piVar10 = (int *)*piVar17;
                while (piVar16 = piVar10, piVar16 != (int *)0x0) {
                  uVar15 = piVar16[1] & uVar18;
                  if (uVar15 != uVar21) {
                    if (piRam2013d5c0[uVar15] == 0) {
                      piRam2013d5c0[uVar15] = (int)piVar17;
                    }
                    else {
                      *piVar17 = *piVar16;
                      *piVar16 = *(int *)piRam2013d5c0[uVar15];
                      *(int **)piRam2013d5c0[uVar15] = piVar16;
                      piVar16 = piVar17;
                      uVar15 = uVar21;
                    }
                  }
                  uVar21 = uVar15;
                  piVar17 = piVar16;
                  piVar10 = (int *)*piVar16;
                }
              }
            }
            else {
              if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
                piVar9 = (int *)FUN_0c14b6ec(piVar9);
              }
              if (piRam2013d5c4 < piVar9) {
                cVar28 = (int)(piVar9 + -0x10000000) < 0;
                piVar10 = piRam2013d5c4;
                if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                piVar17 = (int *)FUN_0c689664((int)piVar9 << 2);
                bVar27 = piRam2013d5c0 != (int *)0x0;
                piVar10 = piRam2013d5c0;
                piRam2013d5c0 = piVar17;
                if (bVar27) {
LAB_0c906f48:
                  FUN_0c688864(piVar10,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar9;
                *piRam2013d5c0 = 0;
                if (piVar9 != (int *)0x1) goto LAB_0c906f62;
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar18 = 0;
                  piVar10 = (int *)piRam2013d5c8[1];
                  goto LAB_0c9077b8;
                }
              }
              else {
LAB_0c9072fc:
                piVar10 = piRam2013d5c4;
                if (piVar9 < piRam2013d5c4) {
                  fVar29 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                  piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if ((piRam2013d5c4 < (int *)0x3) ||
                     (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                    piVar16 = (int *)FUN_0c14b6ec();
                    if (piVar9 < piVar16) {
LAB_0c90740e:
                      piVar9 = piVar16;
                      if (piVar10 <= piVar16) goto LAB_0c906fe4;
                    }
                    else {
LAB_0c9078fa:
                      piVar16 = piRam2013d5c0;
                      if (piVar9 == (int *)0x0) {
                        bVar27 = piRam2013d5c0 != (int *)0x0;
                        piVar20 = piRam2013d5c0;
                        piRam2013d5c0 = piVar9;
                        if (bVar27) {
                          FUN_0c688864(piVar16,(int)piRam2013d5c4 << 2);
                          piVar20 = piRam2013d5c0;
                        }
                        piVar10 = (int *)0x0;
                        piVar16 = (int *)((int)piVar19 << 2);
                        piRam2013d5c4 = piVar9;
                        goto LAB_0c906e92;
                      }
                    }
LAB_0c907342:
                    cVar28 = (int)(piVar9 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < piVar9) goto LAB_0c9082d2;
                  }
                  else {
                    if ((int *)0x1 < piVar16) {
                      piVar17 = (int *)(0x20 - LZCOUNT((int)piVar16 + -1));
                      piVar16 = (int *)(1 << ((uint)piVar17 & 0xff));
                      if (piVar9 < piVar16) goto LAB_0c90740e;
                      goto LAB_0c907342;
                    }
                    if (piVar16 <= piVar9) goto LAB_0c9078fa;
                    piVar9 = (int *)0x1;
                  }
                  piVar10 = (int *)FUN_0c689664((int)piVar9 * 4);
                  piVar17 = piRam2013d5c0;
                  bVar27 = piRam2013d5c0 != (int *)0x0;
                  piRam2013d5c0 = piVar10;
                  if (bVar27) {
                    FUN_0c688864(piVar17,(int)piRam2013d5c4 << 2);
                  }
                  piRam2013d5c4 = piVar9;
                  *piRam2013d5c0 = 0;
                  if (piVar9 == (int *)0x1) {
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar18 = 0;
                      piVar17 = (int *)piRam2013d5c8[1];
                      goto LAB_0c9080d8;
                    }
                  }
                  else {
                    iVar4 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
                      piVar10 = piRam2013d5c8;
                      iVar4 = iVar4 + 4;
                    } while ((int)piVar9 * 4 - iVar4 != 0);
                    if (piRam2013d5c8 != (int *)0x0) {
                      uVar18 = (int)piVar9 - 1;
                      piVar17 = (int *)piRam2013d5c8[1];
                      if ((uVar18 & (uint)piVar9) != 0) {
                        if (piVar9 <= piVar17) {
                          piVar17 = (int *)((int)piVar17 -
                                           (int)piVar9 * ((uint)piVar17 / (uint)piVar9));
                        }
                        piRam2013d5c0[(int)piVar17] = 0x2013d5c8;
                        piVar16 = (int *)*piVar10;
joined_r0x0c9073b8:
                        if (piVar16 != (int *)0x0) {
                          do {
                            piVar20 = (int *)piVar16[1];
                            if (piVar9 <= piVar20) {
                              piVar20 = (int *)((int)piVar20 -
                                               (int)piVar9 * ((uint)piVar20 / (uint)piVar9));
                            }
                            if (piVar20 != piVar17) {
                              if (piRam2013d5c0[(int)piVar20] != 0) goto code_r0x0c9073c8;
                              piRam2013d5c0[(int)piVar20] = (int)piVar10;
                            }
                            piVar5 = (int *)*piVar16;
                            piVar10 = piVar16;
                            piVar16 = piVar5;
                            piVar17 = piVar20;
                            if (piVar5 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c906fe4;
                      }
LAB_0c9080d8:
                      piVar10 = piRam2013d5c8;
                      piRam2013d5c0[(uint)piVar17 & uVar18] = 0x2013d5c8;
                      uVar21 = (uint)piVar17 & uVar18;
                      piVar17 = (int *)*piVar10;
                      while (piVar16 = piVar17, piVar16 != (int *)0x0) {
                        uVar15 = uVar18 & piVar16[1];
                        if (uVar15 != uVar21) {
                          if (piRam2013d5c0[uVar15] == 0) {
                            piRam2013d5c0[uVar15] = (int)piVar10;
                          }
                          else {
                            *piVar10 = *piVar16;
                            *piVar16 = *(int *)piRam2013d5c0[uVar15];
                            *(int **)piRam2013d5c0[uVar15] = piVar16;
                            piVar16 = piVar10;
                            uVar15 = uVar21;
                          }
                        }
                        uVar21 = uVar15;
                        piVar10 = piVar16;
                        piVar17 = (int *)*piVar16;
                      }
                    }
                  }
                }
              }
            }
LAB_0c906fe4:
            piVar10 = piRam2013d5c4;
            piVar20 = piRam2013d5c0;
            if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
              piVar19 = (int *)((uint)piVar19 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
              piVar16 = (int *)((int)piVar19 << 2);
              goto LAB_0c906e92;
            }
            if (piVar19 < piRam2013d5c4) goto LAB_0c907196;
            iVar4 = (int)piVar19 - (int)piRam2013d5c4 * ((uint)piVar19 / (uint)piRam2013d5c4);
            piVar16 = (int *)(iVar4 * 4);
            piVar17 = (int *)piRam2013d5c0[iVar4];
            if (piVar17 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
            piVar17 = unaff_r10;
            *unaff_r10 = (int)piRam2013d5c8;
            piRam2013d5c8 = piVar17;
            *(undefined4 *)((int)piVar20 + (int)piVar16) = 0x2013d5c8;
            if (*unaff_r10 != 0) {
              piVar17 = *(int **)(*unaff_r10 + 4);
              if (((uint)piVar10 & (int)piVar10 - 1U) == 0) {
                piVar17 = (int *)((uint)piVar17 & (int)piVar10 - 1U);
              }
              else if (piVar10 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
              }
              piRam2013d5c0[(int)piVar17] = (int)unaff_r10;
            }
          }
          piVar17 = &iStack_28;
          uRam2013d5cc = uRam2013d5cc + 1;
          piVar16 = piVar22 + 7;
          if (piVar22 != piVar17) goto LAB_0c906e0e;
          goto LAB_0c906bde;
        }
        do {
          piVar17 = piRam2013d5c0;
          piRam2013d5c0[(int)piVar16] = 0;
          piVar10 = piRam2013d5c8;
          piVar16 = (int *)((int)piVar16 + 1);
        } while (piVar22 != piVar16);
        piRam2013d5c8 = (int *)0x0;
        uRam2013d5cc = 0;
        if (piVar10 == (int *)0x0) goto LAB_0c906da4;
        piVar19 = piVar10 + 2;
        piVar10[2] = 0x112;
        piVar10[3] = (int)&UNK_0c9c4fe1;
        piVar10[4] = (int)&UNK_0c9c4f09;
        FUN_0c15daf8(piVar10 + 5,auStack_38);
        *(undefined1 *)(piVar10 + 8) = uStack_2c;
        piVar22 = (int *)piVar10[2];
        puVar8 = (undefined4 *)*piVar10;
        piVar10[1] = (int)piVar22;
        if (piRam2013d5c4 != (int *)0x0) {
          piVar20 = (int *)((int)piRam2013d5c4 + -1);
          uVar18 = (uint)piRam2013d5c4 & (uint)piVar20;
          if (uVar18 == 0) {
            piVar9 = (int *)((uint)piVar22 & (uint)piVar20);
          }
          else {
            piVar9 = piVar22;
            if (piRam2013d5c4 <= piVar22) {
              piVar9 = (int *)((int)piVar22 -
                              (int)piRam2013d5c4 * ((uint)piVar22 / (uint)piRam2013d5c4));
            }
          }
          unaff_r10 = piVar20;
          if (((int *)piRam2013d5c0[(int)piVar9] == (int *)0x0) ||
             (piVar5 = *(int **)piRam2013d5c0[(int)piVar9], piVar5 == (int *)0x0)) {
            fVar30 = (float)(uRam2013d5cc + 1);
            fVar29 = (float)piRam2013d5c4 * fRam2013d5d0;
            if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
            goto LAB_0c907570;
LAB_0c907522:
            piVar16 = piRam2013d5c4;
            piVar17 = piRam2013d5c0;
            if (uVar18 == 0) goto LAB_0c907614;
            if (piRam2013d5c4 <= piVar22) {
              piVar22 = (int *)((int)piVar22 -
                               (int)piRam2013d5c4 * ((uint)piVar22 / (uint)piRam2013d5c4));
            }
            piVar17 = (int *)piRam2013d5c0[(int)piVar22];
            if (piVar17 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
            *piVar10 = *piVar17;
            *piVar17 = (int)piVar10;
            unaff_r10 = piVar20;
          }
          else {
            piVar16 = piRam2013d5c4;
            if (uVar18 == 0) {
              do {
                while (piVar22 != (int *)piVar5[1]) {
                  if ((piVar9 != (int *)((uint)piVar20 & (uint)piVar5[1])) ||
                     (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c90789a;
                }
                piVar17 = (int *)*piVar19;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar5[2] == piVar17) goto LAB_0c906b9c;
                piVar5 = (int *)*piVar5;
              } while (piVar5 != (int *)0x0);
LAB_0c90789a:
              unaff_r10 = (int *)0x0;
            }
            else {
              do {
                piVar17 = (int *)piVar5[1];
                if (piVar22 == piVar17) {
                  piVar17 = (int *)piVar5[2];
                  if ((int *)*piVar19 == piVar17) goto LAB_0c906b9c;
                }
                else {
                  if (piRam2013d5c4 <= piVar17) {
                    unaff_r10 = (int *)((uint)piVar17 / (uint)piRam2013d5c4);
                    piVar17 = (int *)((int)piVar17 - (int)piRam2013d5c4 * (int)unaff_r10);
                  }
                  if (piVar9 != piVar17) break;
                }
                piVar5 = (int *)*piVar5;
              } while (piVar5 != (int *)0x0);
            }
            fVar30 = (float)(uRam2013d5cc + 1);
            fVar29 = (float)piRam2013d5c4 * fRam2013d5d0;
            if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
              uVar18 = (uint)piRam2013d5c4 & (uint)piVar20;
              goto LAB_0c907522;
            }
LAB_0c907570:
            piVar17 = (int *)(uRam2013d5cc + 1);
            piVar22 = (int *)((int)piRam2013d5c4 * 2);
            if (piRam2013d5c4 < (int *)0x3) {
              fVar29 = (float)FPRoundInt(fVar30 / fRam2013d5d0,0x20,1,0);
              piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (piVar19 < (int *)((int)piVar22 + 1)) {
                piVar19 = (int *)((int)piVar22 + 1);
              }
              if (((int)piVar19 - 1U & (uint)piVar19) == 0) goto LAB_0c907468;
LAB_0c9075a4:
              piVar19 = (int *)FUN_0c14b6ec(piVar19);
LAB_0c9075b0:
              if (piRam2013d5c4 < piVar19) goto LAB_0c907468;
              if (piVar19 < piRam2013d5c4) goto LAB_0c9075b8;
              goto LAB_0c907514;
            }
            fVar29 = (float)FPRoundInt(fVar30 / fRam2013d5d0,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (uVar18 != 0) {
              piVar22 = (int *)((int)piVar22 + 1);
            }
            piVar19 = piVar22;
            if (piVar22 < piVar16) {
              piVar19 = piVar16;
            }
            if (piVar19 != (int *)0x1) {
              if (((int)piVar19 - 1U & (uint)piVar19) != 0) goto LAB_0c9075a4;
              goto LAB_0c9075b0;
            }
            piVar19 = (int *)0x2;
LAB_0c9075b8:
            piVar22 = piRam2013d5c4;
            fVar29 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            unaff_r10 = piVar19;
            if (((int *)0x2 < piRam2013d5c4) &&
               (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0)) {
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar19 < piVar16) goto LAB_0c907a16;
                goto LAB_0c907a1c;
              }
              if (piVar16 <= piVar19) goto LAB_0c9075e8;
              unaff_r10 = (int *)0x1;
LAB_0c907a24:
              piVar19 = (int *)((int)unaff_r10 * 4);
              piVar22 = (int *)FUN_0c689664(piVar19);
              piVar17 = piRam2013d5c0;
              bVar27 = piRam2013d5c0 != (int *)0x0;
              piRam2013d5c0 = piVar22;
              if (bVar27) {
                FUN_0c688864(piVar17,(int)piRam2013d5c4 << 2);
              }
              uVar18 = 0;
              piRam2013d5c4 = unaff_r10;
              *piRam2013d5c0 = 0;
              if (unaff_r10 == (int *)0x1) {
                if (piRam2013d5c8 != (int *)0x0) {
                  piVar19 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
                  piVar17 = piRam2013d5c8;
                  piRam2013d5c0[(int)((uint)piVar19 & uVar18)] = 0x2013d5c8;
                  piVar19 = (int *)((uint)piVar19 & uVar18);
                  piVar22 = (int *)*piVar17;
                  while (piVar16 = piVar22, piVar16 != (int *)0x0) {
                    piVar22 = (int *)(piVar16[1] & uVar18);
                    if (piVar22 != piVar19) {
                      if (piRam2013d5c0[(int)piVar22] == 0) {
                        piRam2013d5c0[(int)piVar22] = (int)piVar17;
                      }
                      else {
                        *piVar17 = *piVar16;
                        *piVar16 = *(int *)piRam2013d5c0[(int)piVar22];
                        *(int **)piRam2013d5c0[(int)piVar22] = piVar16;
                        piVar16 = piVar17;
                        piVar22 = piVar19;
                      }
                    }
                    piVar19 = piVar22;
                    piVar17 = piVar16;
                    piVar22 = (int *)*piVar16;
                  }
                }
              }
              else {
                piVar17 = (int *)0x4;
                do {
                  *(undefined4 *)((int)piRam2013d5c0 + (int)piVar17) = 0;
                  piVar22 = piRam2013d5c8;
                  piVar17 = piVar17 + 1;
                } while (piVar19 != piVar17);
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar18 = (int)unaff_r10 - 1;
                  piVar19 = (int *)piRam2013d5c8[1];
                  if ((uVar18 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
                  if (unaff_r10 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 -
                                     (int)unaff_r10 * ((uint)piVar19 / (uint)unaff_r10));
                  }
                  piRam2013d5c0[(int)piVar19] = 0x2013d5c8;
                  piVar17 = (int *)*piVar22;
                  while (piVar16 = piVar17, piVar16 != (int *)0x0) {
                    piVar13 = (int *)piVar16[1];
                    if (unaff_r10 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
                    }
                    if (piVar13 != piVar19) {
                      if (piRam2013d5c0[(int)piVar13] == 0) {
                        piRam2013d5c0[(int)piVar13] = (int)piVar22;
                      }
                      else {
                        *piVar22 = *piVar16;
                        *piVar16 = *(int *)piRam2013d5c0[(int)piVar13];
                        *(int **)piRam2013d5c0[(int)piVar13] = piVar16;
                        piVar16 = piVar22;
                        piVar13 = piVar19;
                      }
                    }
                    piVar19 = piVar13;
                    piVar22 = piVar16;
                    piVar17 = (int *)*piVar16;
                  }
                }
              }
LAB_0c907514:
              piVar20 = (int *)((int)piRam2013d5c4 + -1);
              piVar22 = (int *)piVar10[1];
              uVar18 = (uint)piRam2013d5c4 & (uint)piVar20;
              goto LAB_0c907522;
            }
            piVar16 = (int *)FUN_0c14b6ec();
            if (piVar19 < piVar16) {
LAB_0c907a16:
              unaff_r10 = piVar16;
              if (piVar22 <= piVar16) goto LAB_0c907514;
LAB_0c907a1c:
              cVar28 = (int)(unaff_r10 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
              goto LAB_0c907a24;
            }
LAB_0c9075e8:
            piVar16 = piRam2013d5c0;
            if (piVar19 != (int *)0x0) goto LAB_0c907a1c;
            bVar27 = piRam2013d5c0 != (int *)0x0;
            piVar17 = piRam2013d5c0;
            piRam2013d5c0 = piVar19;
            if (bVar27) {
              FUN_0c688864(piVar16,(int)piRam2013d5c4 << 2);
              piVar17 = piRam2013d5c0;
            }
            piVar16 = (int *)0x0;
            piVar20 = (int *)0xffffffff;
            piVar22 = (int *)piVar10[1];
            piRam2013d5c4 = piVar19;
LAB_0c907614:
            piVar22 = (int *)((uint)piVar22 & (uint)piVar20);
            piVar17 = (int *)piVar17[(int)piVar22];
            uVar18 = 0;
            if (piVar17 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
            *piVar10 = (int)piRam2013d5c8;
            piVar17 = piRam2013d5c0;
            piRam2013d5c8 = piVar10;
            piRam2013d5c0[(int)piVar22] = 0x2013d5c8;
            piVar22 = piRam2013d5c0;
            unaff_r10 = piVar20;
            if (*piVar10 != 0) {
              piVar17 = *(int **)(*piVar10 + 4);
              if (uVar18 == 0) {
                piVar17 = (int *)((uint)piVar17 & (uint)piVar20);
              }
              else if (piVar16 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
              }
              piRam2013d5c0[(int)piVar17] = (int)piVar10;
              piVar17 = piVar22;
            }
          }
          uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
          if (puVar8 != (undefined4 *)0x0) {
            puVar23 = (undefined4 *)*puVar8;
            piVar17 = (int *)(uint)*(byte *)(puVar8 + 5);
            if ((int)piVar17 << 0x1f < 0) goto LAB_0c906bc6;
            while (FUN_0c688864(puVar8,0x24), puVar8 = puVar23, puVar23 != (undefined4 *)0x0) {
              while( true ) {
                puVar23 = (undefined4 *)*puVar8;
                piVar17 = (int *)(uint)*(byte *)(puVar8 + 5);
                if (-1 < (int)piVar17 << 0x1f) break;
LAB_0c906bc6:
                FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
                FUN_0c688864(puVar8,0x24);
                puVar8 = puVar23;
                if (puVar23 == (undefined4 *)0x0) goto LAB_0c906bde;
              }
            }
          }
LAB_0c906bde:
          piVar22 = piVar16;
          if ((int)(auStack_38[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
            if (-1 < (int)(uRam2013d5b4 << 0x1f)) goto LAB_0c906bf2;
LAB_0c907f86:
            piVar16 = piRam2013d5bc;
            piVar10 = piRam2013d5b8;
            if (piRam2013d5b8 < (int *)0xb) {
              auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
              piVar17 = (int *)(auStack_44 + 1);
            }
            else {
              cVar28 = (int)piRam2013d5b8 + 0x11 < 0;
              piVar13 = (int *)0x2013d5b4;
              if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
              piVar13 = piRam2013d5b8 + 4;
              piVar17 = (int *)FUN_0c689664((uint)piVar13 & 0xfffffff0);
              auStack_44 = (undefined1  [4])((uint)piVar13 & 0xfffffff0 | 1);
              piStack_40 = piVar10;
              piStack_3c = piVar17;
            }
            func_0x0ca00680(piVar17,piVar16,(int)piVar10 + 1);
          }
          else {
            if ((int)(uRam2013d5b4 << 0x1f) < 0) goto LAB_0c907f86;
LAB_0c906bf2:
            auStack_44 = (undefined1  [4])uRam2013d5b4;
            piStack_40 = piRam2013d5b8;
            piStack_3c = piRam2013d5bc;
          }
          puStack_64 = auStack_44;
          uVar3 = FUN_0c8cb898();
          FUN_0c905224(puStack_64,0x2013d5d4,uVar3);
          if ((int)auStack_44 << 0x1f < 0) {
            FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
          }
          piVar16 = piRam2013d5bc;
          piVar10 = piRam2013d5b8;
          piVar17 = (int *)(uRam2013d5b4 << 0x1f);
          if (-1 < (int)piVar17) {
            auStack_44 = (undefined1  [4])uRam2013d5b4;
            piStack_40 = piRam2013d5b8;
            piStack_3c = piRam2013d5bc;
            goto LAB_0c906c2a;
          }
          if (piRam2013d5b8 < (int *)0xb) {
            auStack_44[0] = (char)((int)piRam2013d5b8 << 1);
            piVar17 = (int *)(auStack_44 + 1);
          }
          else {
            cVar28 = (int)piRam2013d5b8 + 0x11 < 0;
            piVar13 = (int *)0x2013d5b4;
            piVar19 = piRam2013d5bc;
            if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
            piVar22 = piRam2013d5b8 + 4;
            piVar17 = (int *)FUN_0c689664((uint)piVar22 & 0xfffffff0);
            auStack_44 = (undefined1  [4])((uint)piVar22 & 0xfffffff0 | 1);
            piStack_40 = piVar10;
            piStack_3c = piVar17;
          }
          func_0x0ca00680(piVar17,piVar16,(int)piVar10 + 1);
LAB_0c906c2a:
          uVar3 = FUN_0c8cb898();
          FUN_0c905de8(puStack_64,0x2013d5c0,uVar3);
          if ((int)auStack_44 << 0x1f < 0) {
            FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            return;
          }
          return;
        }
        fVar29 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar19 < (int *)0x2) {
          piVar17 = (int *)FUN_0c689664(8);
          if (piRam2013d5c0 != (int *)0x0) {
            piVar19 = (int *)0x2;
            piVar22 = piRam2013d5c0;
            piRam2013d5c0 = piVar17;
LAB_0c90747e:
            FUN_0c688864(piVar22,(int)piRam2013d5c4 << 2);
            goto LAB_0c907488;
          }
          piVar19 = (int *)0x2;
          piRam2013d5c0 = piVar17;
          *piVar17 = 0;
          piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
            piVar17 = piRam2013d5c8;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)piVar19 * 4);
          if (piRam2013d5c8 != (int *)0x0) {
            uVar18 = (int)piVar19 - 1;
            piVar22 = (int *)piRam2013d5c8[1];
            if ((uVar18 & (uint)piVar19) != 0) {
              if (piVar19 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
              }
              piRam2013d5c0[(int)piVar22] = 0x2013d5c8;
              piVar16 = (int *)*piVar17;
joined_r0x0c9074c8:
              if (piVar16 != (int *)0x0) {
                do {
                  piVar13 = piVar16;
                  piVar20 = (int *)piVar13[1];
                  if (piVar19 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19))
                    ;
                  }
                  if (piVar20 != piVar22) {
                    if (piRam2013d5c0[(int)piVar20] != 0) goto code_r0x0c9074d8;
                    piRam2013d5c0[(int)piVar20] = (int)piVar17;
                  }
                  piVar16 = (int *)*piVar13;
                  piVar17 = piVar13;
                  piVar22 = piVar20;
                  if ((int *)*piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c907514;
            }
LAB_0c907964:
            piVar16 = piRam2013d5c8;
            piRam2013d5c0[(uint)piVar22 & uVar18] = 0x2013d5c8;
            uVar21 = (uint)piVar22 & uVar18;
            piVar22 = (int *)*piVar16;
            piVar17 = piRam2013d5c0;
            while (piVar13 = piVar22, piRam2013d5c0 = piVar17, piVar13 != (int *)0x0) {
              uVar15 = piVar13[1] & uVar18;
              if (uVar15 != uVar21) {
                if (piVar17[uVar15] == 0) {
                  piVar17[uVar15] = (int)piVar16;
                  piVar19 = piVar17;
                }
                else {
                  *piVar16 = *piVar13;
                  *piVar13 = *(int *)piRam2013d5c0[uVar15];
                  piVar19 = piRam2013d5c0;
                  *(int **)piRam2013d5c0[uVar15] = piVar13;
                  piVar13 = piVar16;
                  uVar15 = uVar21;
                }
              }
              uVar21 = uVar15;
              piVar17 = piRam2013d5c0;
              piVar16 = piVar13;
              piVar22 = (int *)*piVar13;
            }
          }
          goto LAB_0c907514;
        }
        if (piVar19 == (int *)0x0) {
          piVar19 = (int *)0x1;
        }
        if (((int)piVar19 - 1U & (uint)piVar19) != 0) goto LAB_0c9075a4;
LAB_0c907468:
        cVar28 = (int)(piVar19 + -0x10000000) < 0;
        piVar22 = piRam2013d5c4;
        if (piVar19 < (int *)0x40000000) {
          piVar17 = (int *)FUN_0c689664((int)piVar19 << 2);
          bVar27 = piRam2013d5c0 != (int *)0x0;
          piVar22 = piRam2013d5c0;
          piRam2013d5c0 = piVar17;
          if (bVar27) goto LAB_0c90747e;
LAB_0c907488:
          uVar18 = 0;
          piRam2013d5c4 = piVar19;
          *piRam2013d5c0 = 0;
          if (piVar19 != (int *)0x1) goto LAB_0c907494;
          if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
          piVar22 = (int *)piRam2013d5c8[1];
          goto LAB_0c907964;
        }
LAB_0c9082d2:
        piVar16 = (int *)0xc9082d7;
        uVar32 = heapcheck();
        if (cVar28 != '\0') goto LAB_0c907e04;
      }
      piVar13 = (int *)((ulonglong)uVar32 >> 0x20);
      piVar20 = (int *)(piVar13[1] & (uint)uVar32);
      if (piVar20 != piVar10) {
        if (*(int *)(*piVar22 + (int)piVar20 * 4) == 0) {
          *(int **)(*piVar22 + (int)piVar20 * 4) = piVar17;
        }
        else {
          *piVar17 = *piVar13;
          *piVar13 = **(int **)(*piVar22 + (int)piVar20 * 4);
          **(undefined4 **)(*piVar22 + (int)piVar20 * 4) = piVar13;
          piVar13 = piVar17;
          piVar20 = piVar10;
        }
      }
      iVar4 = *piVar13;
      uVar32 = CONCAT44(iVar4,(uint)uVar32);
      piVar10 = piVar20;
      piVar17 = piVar13;
      piVar13 = piVar16;
    } while( true );
  }
  piVar10 = (int *)unaff_r7[5];
  iVar4 = piVar10[1];
  iVar11 = piVar10[2];
  unaff_r7[10] = *piVar10;
  unaff_r7[0xb] = iVar4;
  unaff_r7[0xc] = iVar11;
LAB_0c905e84:
  unaff_r7[0xd] = (int)piVar17;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar22;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar27 = (bVar1 & 1) == 0;
  if (bVar27) {
    bVar1 = bVar1 >> 1;
  }
  uVar18 = (uint)bVar1;
  if (bVar27) {
    pbVar25 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    uVar18 = unaff_r7[0xb];
    pbVar25 = (byte *)unaff_r7[0xc];
  }
  uVar21 = uVar18;
  uVar15 = uVar18;
  pbVar26 = pbVar25;
  if (3 < uVar18) {
    do {
      pbVar6 = pbVar26 + 4;
      uVar15 = (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar15 * 0x5bd1e995;
      pbVar26 = pbVar6;
    } while (pbVar6 != pbVar25 + (uVar18 - 4 & 0xfffffffc) + 4);
    uVar21 = uVar18 & 3;
    pbVar26 = pbVar25 + (uVar18 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c906510:
    uVar15 = uVar15 ^ (uint)pbVar26[1] << 8;
LAB_0c905f04:
    uVar15 = (*pbVar26 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar26[2] << 0x10;
      goto LAB_0c906510;
    }
    if (uVar21 == 1) goto LAB_0c905f04;
  }
  piVar17 = (int *)unaff_r5[1];
  uVar21 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  piVar22 = (int *)(uVar21 ^ uVar21 >> 0xf);
  if (piVar17 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar21 = (int)piVar17 - 1;
    unaff_r7[1] = (uint)piVar17 & uVar21;
    if (((uint)piVar17 & uVar21) == 0) {
      unaff_r10 = (int *)((uint)piVar22 & uVar21);
    }
    else {
      unaff_r10 = piVar22;
      if (piVar17 <= piVar22) {
        unaff_r10 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
      }
    }
    piVar10 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
      unaff_r7[4] = (int)unaff_r5;
      do {
        piVar16 = (int *)piVar10[1];
        if (piVar22 == piVar16) {
LAB_0c905f7a:
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          pbVar26 = (byte *)(piVar10 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c905f86;
LAB_0c906490:
          if (uVar18 == uVar15 >> 1) {
            if (uVar18 != 0) {
              pbVar2 = pbVar25 + -1;
              pbVar6 = pbVar26;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar2 = pbVar2 + 1;
                if (*pbVar6 != *pbVar2) break;
                if (pbVar26 + ((uVar15 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c9064c0;
              }
              goto LAB_0c905fa0;
            }
            goto LAB_0c9064c0;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (piVar17 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
              }
              if ((unaff_r10 != piVar16) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c905fa6;
              piVar16 = (int *)piVar10[1];
            } while (piVar22 != piVar16);
            goto LAB_0c905f7a;
          }
          do {
            if ((unaff_r10 != (int *)((uint)piVar16 & uVar21)) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c905fa6;
            piVar16 = (int *)piVar10[1];
          } while (piVar22 != piVar16);
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          pbVar26 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c906490;
LAB_0c905f86:
          if ((*(uint *)(pbVar26 + 4) == uVar18) &&
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar26 + 8),pbVar25,uVar18), iVar4 == 0)) {
LAB_0c9064c0:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c90603e;
          }
        }
LAB_0c905fa0:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
LAB_0c905fa6:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    unaff_r10 = (int *)unaff_r7[0xe];
    iVar24 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = (int)unaff_r10;
    iVar4 = unaff_r7[10];
    iVar11 = unaff_r7[0xb];
    iVar12 = unaff_r7[0xc];
    unaff_r6[7] = iVar24;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar4;
    unaff_r6[3] = iVar11;
    unaff_r6[4] = iVar12;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar24 == 0) {
      unaff_r6[5] = (int)(unaff_r6 + 6);
    }
    else {
      unaff_r10[2] = (int)(unaff_r6 + 6);
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar29 = (float)unaff_r5[4];
  fVar31 = (float)(unaff_r5[3] + 1);
  fVar30 = (float)piVar17 * fVar29;
  unaff_r6[1] = (int)piVar22;
  *unaff_r6 = 0;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (piVar17 == (int *)0x0) {
      piVar10 = (int *)0x1;
      goto LAB_0c906528;
    }
    iVar4 = *unaff_r5;
    iVar11 = unaff_r7[2];
  }
  else {
    piVar10 = (int *)((int)piVar17 * 2);
    if (piVar17 < (int *)0x3) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
    else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
      piVar10 = (int *)((int)piVar10 + 1);
    }
LAB_0c906528:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (piVar16 < piVar10) {
      piVar16 = piVar10;
    }
    if (piVar16 == (int *)0x1) {
      piVar17 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar17) {
        piVar16 = (int *)0x2;
        goto LAB_0c906658;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r5;
      *unaff_r5 = (int)puVar8;
      if (iVar4 != 0) {
        piVar16 = (int *)0x2;
LAB_0c906570:
        FUN_0c688864(iVar4,unaff_r5[1] << 2);
        puVar8 = (undefined4 *)*unaff_r5;
        goto LAB_0c90657a;
      }
      piVar16 = (int *)0x2;
      *puVar8 = 0;
      unaff_r5[1] = 2;
LAB_0c90658c:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar8 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar16 * 4 == iVar4) break;
        puVar8 = (undefined4 *)*unaff_r5;
      }
      piVar17 = (int *)unaff_r5[2];
      if (piVar17 != (int *)0x0) {
        uVar18 = (int)piVar16 - 1;
        piVar10 = (int *)piVar17[1];
        if ((uVar18 & (uint)piVar16) == 0) {
LAB_0c90686c:
          *(int **)(*unaff_r5 + ((uint)piVar10 & uVar18) * 4) = unaff_r5 + 2;
          uVar21 = (uint)piVar10 & uVar18;
          piVar10 = (int *)*piVar17;
          while (piVar16 = piVar10, piVar16 != (int *)0x0) {
            uVar15 = piVar16[1] & uVar18;
            if (uVar15 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar15 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r5 + uVar15 * 4);
                **(int **)(*unaff_r5 + uVar15 * 4) = (int)piVar16;
                uVar15 = uVar21;
                piVar16 = piVar17;
              }
            }
            uVar21 = uVar15;
            piVar17 = piVar16;
            piVar10 = (int *)*piVar16;
          }
        }
        else {
          if (piVar16 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar16 * ((uint)piVar10 / (uint)piVar16));
          }
          *(int **)(*unaff_r5 + (int)piVar10 * 4) = unaff_r5 + 2;
          for (piVar13 = (int *)*piVar17; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            piVar19 = (int *)piVar13[1];
            if (piVar16 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
            }
            if (piVar19 != piVar10) {
              if (*(int *)(*unaff_r5 + (int)piVar19 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar19 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar13;
                *piVar13 = **(int **)(*unaff_r5 + (int)piVar19 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar19 * 4) = piVar13;
                piVar19 = piVar10;
                piVar13 = piVar17;
              }
            }
            piVar17 = piVar13;
            piVar10 = piVar19;
          }
        }
      }
LAB_0c90661e:
      piVar17 = (int *)unaff_r5[1];
LAB_0c906622:
      iVar4 = *unaff_r5;
      if (((int)piVar17 - 1U & (uint)piVar17) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar17 - 1U);
      }
      else if (piVar17 <= piVar22) {
        iVar11 = ((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17)) * 4;
        unaff_r7[2] = iVar11;
        goto LAB_0c90602a;
      }
    }
    else {
      if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
        piVar16 = (int *)FUN_0c14b6ec(piVar16);
      }
      piVar17 = (int *)unaff_r5[1];
      if (piVar17 < piVar16) {
        if ((int *)0x3fffffff < piVar16) goto LAB_0c9069a8;
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar4 != 0) goto LAB_0c906570;
LAB_0c90657a:
        uVar18 = 0;
        unaff_r5[1] = (int)piVar16;
        *puVar8 = 0;
        if (piVar16 != (int *)0x1) {
          puVar8 = (undefined4 *)*unaff_r5;
          goto LAB_0c90658c;
        }
        piVar17 = (int *)unaff_r5[2];
        if (piVar17 != (int *)0x0) {
          piVar10 = (int *)piVar17[1];
          goto LAB_0c90686c;
        }
        goto LAB_0c90661e;
      }
LAB_0c906658:
      if (piVar17 <= piVar16) goto LAB_0c906622;
      fVar29 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar10 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (((int *)0x2 < piVar17) && (((int)piVar17 - 1U & (uint)piVar17) == 0)) {
        if ((int *)0x1 < piVar10) {
          piVar10 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
          if (piVar16 < piVar10) goto LAB_0c90668c;
          goto LAB_0c906690;
        }
        if (piVar10 <= piVar16) goto LAB_0c9068ea;
        piVar16 = (int *)0x1;
LAB_0c906698:
        puVar8 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
        iVar4 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar4 == 0) {
          unaff_r5[1] = (int)piVar16;
        }
        else {
          FUN_0c688864(iVar4,unaff_r5[1] << 2);
          puVar8 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar16;
        }
        *puVar8 = 0;
        if (piVar16 == (int *)0x1) {
          piVar17 = (int *)unaff_r5[2];
          if (piVar17 != (int *)0x0) {
            uVar18 = 0;
            piVar10 = (int *)piVar17[1];
LAB_0c906938:
            *(int **)(*unaff_r5 + ((uint)piVar10 & uVar18) * 4) = unaff_r5 + 2;
            uVar21 = (uint)piVar10 & uVar18;
            piVar10 = (int *)*piVar17;
            while (piVar16 = piVar10, piVar16 != (int *)0x0) {
              uVar15 = piVar16[1] & uVar18;
              if (uVar15 != uVar21) {
                if (*(int *)(*unaff_r5 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar15 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar16;
                  *piVar16 = **(undefined4 **)(*unaff_r5 + uVar15 * 4);
                  **(int **)(*unaff_r5 + uVar15 * 4) = (int)piVar16;
                  uVar15 = uVar21;
                  piVar16 = piVar17;
                }
              }
              uVar21 = uVar15;
              piVar17 = piVar16;
              piVar10 = (int *)*piVar16;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar16 * 4 != iVar4);
          piVar17 = (int *)unaff_r5[2];
          if (piVar17 != (int *)0x0) {
            uVar18 = (int)piVar16 - 1;
            piVar10 = (int *)piVar17[1];
            if ((uVar18 & (uint)piVar16) == 0) goto LAB_0c906938;
            if (piVar16 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar16 * ((uint)piVar10 / (uint)piVar16));
            }
            *(int **)(*unaff_r5 + (int)piVar10 * 4) = unaff_r5 + 2;
            for (piVar13 = (int *)*piVar17; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              piVar19 = (int *)piVar13[1];
              if (piVar16 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
              }
              if (piVar19 != piVar10) {
                if (*(int *)(*unaff_r5 + (int)piVar19 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar19 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r5 + (int)piVar19 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar19 * 4) = piVar13;
                  piVar19 = piVar10;
                  piVar13 = piVar17;
                }
              }
              piVar17 = piVar13;
              piVar10 = piVar19;
            }
          }
        }
        goto LAB_0c90661e;
      }
      piVar10 = (int *)FUN_0c14b6ec();
      if (piVar16 < piVar10) {
LAB_0c90668c:
        piVar16 = piVar10;
        if (piVar17 <= piVar10) goto LAB_0c90661e;
LAB_0c906690:
        unaff_r10 = piVar16;
        if ((int *)0x3fffffff < piVar16) goto LAB_0c9069a8;
        goto LAB_0c906698;
      }
LAB_0c9068ea:
      if (piVar16 != (int *)0x0) goto LAB_0c906690;
      iVar4 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar4 == 0) {
        unaff_r5[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(iVar4,unaff_r5[1] << 2);
        iVar4 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      piVar17 = (int *)0x0;
    }
    iVar11 = (int)piVar22 << 2;
    unaff_r7[2] = iVar11;
  }
LAB_0c90602a:
  piVar22 = *(int **)(iVar4 + iVar11);
  if (piVar22 == (int *)0x0) {
    iVar11 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar11;
    *(int **)(iVar4 + unaff_r7[2]) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      piVar22 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar17 - 1U);
      }
      else if (piVar17 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17));
      }
      *(int **)(*unaff_r5 + (int)piVar22 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar22;
    *piVar22 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c90603e:
  if (unaff_r7[0xe] != 0) {
    FUN_0c905074();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c905074();
  }
  unaff_r8 = (int *)unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
LAB_0c906260:
    pbVar26 = (byte *)unaff_r7[5] + 1;
    uVar18 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar18;
    pbVar25 = pbVar26;
    if (3 < uVar18) goto LAB_0c906078;
LAB_0c906274:
    uVar15 = uVar18;
    uVar21 = uVar18;
    pbVar25 = pbVar26;
    if (uVar18 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar18 = uVar18 ^ (uint)pbVar26[1] << 8;
  }
  else {
LAB_0c90606a:
    uVar18 = *(uint *)(unaff_r7[5] + 4);
    pbVar26 = *(byte **)(unaff_r7[5] + 8);
    uVar21 = uVar18;
    pbVar25 = pbVar26;
    if (uVar18 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar26 = pbVar25 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar25;
    uVar18 = uVar21;
    do {
      pbVar2 = pbVar6 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar2;
    } while (pbVar2 != pbVar26);
    uVar15 = uVar21 & 3;
    if ((uVar21 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar15 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
    }
    else if (uVar15 != 1) goto LAB_0c9060c4;
  }
  uVar18 = (*pbVar26 ^ uVar18) * 0x5bd1e995;
LAB_0c9060c4:
  if (unaff_r8 != (int *)0x0) {
    uVar15 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar18 = (int)unaff_r8 - 1;
    piVar17 = (int *)(uVar15 ^ uVar15 >> 0xf);
    unaff_r7[5] = uVar18 & (uint)unaff_r8;
    if ((uVar18 & (uint)unaff_r8) == 0) {
      piVar22 = (int *)((uint)piVar17 & uVar18);
    }
    else {
      piVar22 = piVar17;
      if (unaff_r8 <= piVar17) {
        piVar22 = (int *)((int)piVar17 - (int)unaff_r8 * ((uint)piVar17 / (uint)unaff_r8));
      }
    }
    piVar10 = *(int **)(*unaff_r5 + (int)piVar22 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        piVar16 = (int *)piVar10[1];
        if (piVar17 == piVar16) {
LAB_0c906126:
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          pbVar26 = (byte *)(piVar10 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar21 == uVar15 >> 1) {
            if (uVar21 == 0) goto LAB_0c9062de;
            pbVar2 = pbVar25 + -1;
            pbVar6 = pbVar26;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar2 = pbVar2 + 1;
              if (*pbVar6 != *pbVar2) break;
              if (pbVar26 + ((uVar15 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r8 * ((uint)piVar16 / (uint)unaff_r8));
              }
              if (piVar22 != piVar16) {
                return;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
              piVar16 = (int *)piVar10[1];
            } while (piVar17 != piVar16);
            goto LAB_0c906126;
          }
          do {
            if (piVar22 != (int *)((uint)piVar16 & uVar18)) {
              return;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return;
            }
            piVar16 = (int *)piVar10[1];
          } while (piVar16 != piVar17);
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          pbVar26 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar26 + 4) == uVar21) {
            uVar3 = *(undefined4 *)(pbVar26 + 8);
            unaff_r7[4] = (int)pbVar25;
            iVar4 = FUN_0c130b48(uVar3,pbVar25,uVar21);
            pbVar25 = (byte *)unaff_r7[4];
            if (iVar4 == 0) {
LAB_0c9062de:
              piVar17 = *(int **)(unaff_r7[3] + 8);
              if (piVar17 == (int *)0x0) {
                return;
              }
              piVar10 = piVar10 + 6;
              do {
                piVar16 = *(int **)(pbVar26 + 0x10);
                piVar13 = piVar10;
                piVar22 = piVar10;
                if (piVar16 != (int *)0x0) {
                  iVar4 = piVar16[4];
                  do {
                    piVar13 = piVar16;
                    if (piVar17[2] < iVar4) {
                      piVar19 = (int *)*piVar16;
                      piVar22 = piVar16;
                    }
                    else {
                      if (piVar17[2] <= iVar4) {
                        if (*piVar22 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar19 = (int *)piVar16[1];
                      piVar22 = piVar16 + 1;
                    }
                    if (piVar19 == (int *)0x0) break;
                    iVar4 = piVar19[4];
                    piVar16 = piVar19;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar17[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar4;
                piVar16[2] = (int)piVar13;
                *piVar22 = (int)piVar16;
                iVar4 = **(int **)(pbVar26 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar26 + 0xc) = iVar4;
                  piVar16 = (int *)*piVar22;
                }
                piVar22 = *(int **)(pbVar26 + 0x10);
                bVar27 = piVar22 == piVar16;
                if (bVar27) {
                  iVar4 = 1;
                }
                uVar14 = (undefined1)iVar4;
                if (!bVar27) {
                  uVar14 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar14;
                if (!bVar27) {
                  do {
                    piVar13 = (int *)piVar16[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar20 = (int *)piVar13[2];
                    piVar19 = (int *)*piVar20;
                    if (piVar13 == piVar19) {
                      piVar19 = (int *)piVar20[1];
                      if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                        if ((int *)*piVar13 != piVar16) {
                          piVar22 = (int *)piVar13[1];
                          iVar4 = *piVar22;
                          piVar13[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar13;
                            piVar20 = (int *)piVar13[2];
                          }
                          piVar22[2] = (int)piVar20;
                          piVar16 = (int *)*piVar20;
                          if (piVar13 == piVar16) {
                            *piVar20 = (int)piVar22;
                          }
                          if (piVar13 != piVar16) {
                            piVar20[1] = (int)piVar22;
                          }
                          *piVar22 = (int)piVar13;
                          piVar13[2] = (int)piVar22;
                          piVar20 = (int *)piVar22[2];
                          piVar13 = piVar22;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar11 = *piVar20;
                        *(undefined1 *)(piVar20 + 3) = 0;
                        iVar4 = *(int *)(iVar11 + 4);
                        *piVar20 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar20;
                        }
                        piVar16 = (int *)piVar20[2];
                        *(int **)(iVar11 + 8) = piVar16;
                        piVar22 = (int *)*piVar16;
                        if (piVar22 == piVar20) {
                          *piVar16 = iVar11;
                        }
                        if (piVar22 != piVar20) {
                          piVar16[1] = iVar11;
                        }
                        *(int **)(iVar11 + 4) = piVar20;
                        piVar20[2] = iVar11;
                        break;
                      }
                    }
                    else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar13 == piVar16) {
                        iVar4 = piVar16[1];
                        *piVar13 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar13;
                          piVar20 = (int *)piVar13[2];
                        }
                        piVar16[2] = (int)piVar20;
                        piVar22 = (int *)*piVar20;
                        if (piVar13 == piVar22) {
                          *piVar20 = (int)piVar16;
                        }
                        if (piVar13 != piVar22) {
                          piVar20[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar13;
                        piVar13[2] = (int)piVar16;
                        piVar20 = (int *)piVar16[2];
                        piVar13 = piVar16;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar22 = (int *)piVar20[1];
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar4 = *piVar22;
                      piVar20[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar20;
                      }
                      puVar8 = (undefined4 *)piVar20[2];
                      piVar22[2] = (int)puVar8;
                      piVar16 = (int *)*puVar8;
                      if (piVar16 == piVar20) {
                        *puVar8 = piVar22;
                      }
                      if (piVar16 != piVar20) {
                        puVar8[1] = piVar22;
                      }
                      *piVar22 = (int)piVar20;
                      piVar20[2] = (int)piVar22;
                      *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar20 + 3) = piVar22 == piVar20;
                    *(undefined1 *)(piVar19 + 3) = 1;
                    piVar16 = piVar20;
                  } while (piVar22 != piVar20);
                }
                *(int *)(pbVar26 + 0x14) = *(int *)(pbVar26 + 0x14) + 1;
LAB_0c9063fc:
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) {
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
  *piVar13 = *piVar17;
  *piVar17 = *(int *)piRam2013d5d4[(int)piVar5];
  *(int **)piRam2013d5d4[(int)piVar5] = piVar17;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *piVar20 = *piVar17;
  *piVar17 = *(int *)piRam2013d5d4[(int)piVar5];
  *(int **)piRam2013d5d4[(int)piVar5] = piVar17;
  piVar13 = (int *)*piVar20;
  piVar17 = piVar20;
  goto joined_r0x0c9070f0;
joined_r0x0c906ee0:
  piVar16 = piVar22 + 7;
  piVar17 = &iStack_28;
  if (piVar22 == piVar17) goto LAB_0c906bde;
LAB_0c906e0e:
  piVar22 = piVar22 + 7;
  piVar17 = &iStack_28;
  piVar19 = (int *)piVar22[-7];
  piVar10 = piRam2013d5c4;
  goto joined_r0x0c906db6;
code_r0x0c906faa:
  *piVar17 = *piVar20;
  *piVar20 = *(int *)piRam2013d5c0[(int)piVar5];
  *(int **)piRam2013d5c0[(int)piVar5] = piVar20;
  piVar16 = (int *)*piVar17;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar10 = *piVar16;
  *piVar16 = *(int *)piRam2013d5c0[(int)piVar20];
  *(int **)piRam2013d5c0[(int)piVar20] = piVar16;
  piVar16 = (int *)*piVar10;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar17 = *piVar13;
  *piVar13 = *(int *)piRam2013d5c0[(int)piVar20];
  *(int **)piRam2013d5c0[(int)piVar20] = piVar13;
  piVar16 = (int *)*piVar17;
  goto joined_r0x0c9074c8;
}


