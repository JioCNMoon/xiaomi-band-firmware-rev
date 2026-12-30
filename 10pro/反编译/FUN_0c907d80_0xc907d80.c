// FUN_0c907d80 @ 0xc907d80  (thumb)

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

void FUN_0c907d80(int *param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *puVar14;
  uint uVar15;
  int *unaff_r9;
  int *piVar16;
  int *piVar17;
  int *in_lr;
  int *piVar18;
  char cVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  
code_r0x0c907d80:
  *(int **)(param_2 + param_4 * 4) = param_3;
  while (uVar4 = param_4, param_3 = param_1, param_1 = (int *)*param_3, param_1 != (int *)0x0) {
    while( true ) {
      param_4 = param_1[1];
      if (unaff_r5 <= param_4) {
        param_4 = param_4 - unaff_r5 * (param_4 / unaff_r5);
      }
      if (param_4 == uVar4) break;
      param_2 = *unaff_r9;
      if (*(int *)(param_2 + param_4 * 4) == 0) goto code_r0x0c907d80;
      *param_3 = *param_1;
      *param_1 = **(int **)(*unaff_r9 + param_4 * 4);
      **(undefined4 **)(*unaff_r9 + param_4 * 4) = param_1;
      param_1 = (int *)*param_3;
      if (param_1 == (int *)0x0) goto LAB_0c907bde;
    }
  }
LAB_0c907bde:
  do {
    uVar15 = unaff_r9[1];
    uVar6 = uVar15 - 1;
    uVar8 = in_lr[1];
    piVar16 = (int *)*unaff_r9;
    uVar4 = uVar15 & uVar6;
    if (uVar4 == 0) {
      uVar8 = uVar8 & uVar6;
      piVar11 = (int *)piVar16[uVar8];
      uVar4 = 0;
      if (piVar11 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
      *in_lr = *piVar11;
      *piVar11 = (int)in_lr;
    }
    else {
      if (uVar15 <= uVar8) {
        uVar8 = uVar8 - uVar15 * (uVar8 / uVar15);
      }
      piVar11 = (int *)piVar16[uVar8];
      if (piVar11 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
      *in_lr = unaff_r9[2];
      unaff_r9[2] = (int)in_lr;
      *(undefined4 *)(*unaff_r9 + uVar8 * 4) = 0x2013d5dc;
      if (*in_lr != 0) {
        uVar8 = *(uint *)(*in_lr + 4);
        if (uVar4 == 0) {
          uVar8 = uVar8 & uVar6;
        }
        else if (uVar15 <= uVar8) {
          uVar8 = uVar8 - uVar15 * (uVar8 / uVar15);
        }
        *(int **)(*unaff_r9 + uVar8 * 4) = in_lr;
      }
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    if (unaff_r6 != (int *)0x0) {
      bVar1 = *(byte *)(unaff_r6 + 5);
      piVar11 = (int *)*unaff_r6;
      while( true ) {
        piVar18 = piVar11;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r6[7],unaff_r6[5] & 0xfffffffe);
          FUN_0c688864(unaff_r6,0x24);
        }
        else {
          FUN_0c688864(unaff_r6,0x24);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 5);
        piVar11 = (int *)*piVar18;
        unaff_r6 = piVar18;
      }
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
    }
    piVar9 = (int *)0x0;
    piVar11 = (int *)0x2;
    in_lr = (int *)0x2013d5c0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0x112;
    *(undefined **)(unaff_r7 + 0x38) = &UNK_0c9c4fe1;
    *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c9c4f09;
    piVar18 = piRam2013d5c4;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined1 *)(unaff_r7 + 0x4c) = 2;
    if (piVar18 == (int *)0x0) {
LAB_0c906da4:
      piVar12 = piRam2013d5c4;
      unaff_r9 = (int *)(unaff_r7 + 0x50);
      *(int **)(unaff_r7 + 0x14) = unaff_r9;
      unaff_r6 = *(int **)(unaff_r7 + 0x34);
      do {
        piVar18 = piVar12;
        if (piVar12 != (int *)0x0) {
          uVar4 = (int)piVar12 - 1;
          piVar11 = (int *)((uint)piVar12 & uVar4);
          if (piVar11 == (int *)0x0) {
            piVar9 = (int *)((uint)unaff_r6 & uVar4);
          }
          else {
            piVar9 = unaff_r6;
            if (piVar12 <= unaff_r6) {
              piVar9 = (int *)((int)unaff_r6 - (int)piVar12 * ((uint)unaff_r6 / (uint)piVar12));
            }
          }
          piVar18 = (int *)((int)piVar9 << 2);
          if (((int *)piRam2013d5c0[(int)piVar9] != (int *)0x0) &&
             (piVar17 = *(int **)piRam2013d5c0[(int)piVar9], piVar17 != (int *)0x0)) {
            if (piVar11 == (int *)0x0) {
              do {
                if (unaff_r6 == (int *)piVar17[1]) {
                  piVar11 = (int *)piVar17[2];
                  if (unaff_r6 == piVar11) {
                    piVar11 = (int *)(unaff_r7 + 0x50);
                    piVar18 = unaff_r9 + 7;
                    if (*(int **)(unaff_r7 + 0x14) != piVar11) goto LAB_0c906e0e;
                    goto LAB_0c906bde;
                  }
                }
                else {
                  piVar11 = (int *)((uint)piVar17[1] & uVar4);
                  if (piVar9 != piVar11) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              do {
                piVar11 = (int *)piVar17[1];
                if (unaff_r6 == piVar11) {
                  piVar11 = (int *)piVar17[2];
                  if (unaff_r6 == piVar11) {
                    piVar11 = (int *)(unaff_r7 + 0x50);
                    piVar18 = unaff_r9 + 7;
                    if (*(int **)(unaff_r7 + 0x14) != piVar11) goto LAB_0c906e0e;
                    goto LAB_0c906bde;
                  }
                }
                else {
                  if (piVar12 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)piVar12 * ((uint)piVar11 / (uint)piVar12))
                    ;
                  }
                  if (piVar9 != piVar11) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
        }
        piVar16 = (int *)FUN_0c689664(0x24);
        piVar9 = piVar16 + 2;
        if (piVar9 != (int *)0x0) {
          iVar5 = unaff_r9[-5];
          piVar16[2] = unaff_r9[-7];
          piVar16[4] = iVar5;
          bVar1 = *(byte *)(unaff_r9 + -4);
          piVar16[3] = unaff_r9[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            piVar11 = (int *)unaff_r9[-3];
            *(int *)(unaff_r7 + 0x10) = unaff_r9[-2];
            if (piVar11 < (int *)0xb) {
              *(char *)(piVar16 + 5) = (char)((int)piVar11 << 1);
              iVar5 = (int)piVar16 + 0x15;
            }
            else {
              cVar19 = (int)piVar11 + 0x11 < 0;
              *(int **)(unaff_r7 + 4) = piVar9;
              if ((int *)0xffffffef < piVar11) goto LAB_0c9082d2;
              *(int **)(unaff_r7 + 8) = piVar11;
              *(uint *)(unaff_r7 + 0xc) = (uint)(piVar11 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
              uVar4 = *(uint *)(unaff_r7 + 0xc);
              piVar9 = *(int **)(unaff_r7 + 4);
              piVar11 = *(int **)(unaff_r7 + 8);
              piVar9[4] = (int)piVar11;
              piVar9[5] = iVar5;
              piVar9[3] = uVar4 | 1;
            }
            *(int **)(unaff_r7 + 0xc) = piVar9;
            func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x10),(int)piVar11 + 1);
            piVar9 = *(int **)(unaff_r7 + 0xc);
          }
          else {
            iVar5 = unaff_r9[-3];
            iVar7 = unaff_r9[-2];
            piVar16[5] = unaff_r9[-4];
            piVar16[6] = iVar5;
            piVar16[7] = iVar7;
          }
          piVar11 = (int *)(uint)*(byte *)(unaff_r9 + -1);
          *(byte *)(piVar9 + 6) = *(byte *)(unaff_r9 + -1);
        }
        fVar21 = fRam2013d5d0;
        fVar22 = (float)(uRam2013d5cc + 1);
        fVar23 = (float)piVar12 * fRam2013d5d0;
        piVar16[1] = (int)unaff_r6;
        *piVar16 = 0;
        if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
          piVar9 = piRam2013d5c0;
          if (piVar12 == (int *)0x0) {
            piVar18 = (int *)0x1;
            goto LAB_0c906f00;
          }
LAB_0c906e92:
          piVar11 = *(int **)((int)piVar9 + (int)piVar18);
          if (piVar11 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
          piVar11 = piVar16;
          *piVar16 = (int)piRam2013d5c8;
          piRam2013d5c8 = piVar11;
          *(undefined4 *)((int)piVar9 + (int)piVar18) = 0x2013d5c8;
          if (*piVar16 != 0) {
            piVar11 = *(int **)(*piVar16 + 4);
            if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
              piVar11 = (int *)((uint)piVar11 & (int)piVar12 - 1U);
            }
            else if (piVar12 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar12 * ((uint)piVar11 / (uint)piVar12));
            }
            piRam2013d5c0[(int)piVar11] = (int)piVar16;
          }
        }
        else {
          piVar18 = (int *)((int)piVar12 * 2);
          if (piVar12 < (int *)0x3) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
          else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
            piVar18 = (int *)((int)piVar18 + 1);
          }
LAB_0c906f00:
          fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar17 < piVar18) {
            piVar17 = piVar18;
          }
          if (piVar17 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d5c4) {
              piVar17 = (int *)0x2;
              goto LAB_0c9072fc;
            }
            piVar11 = (int *)FUN_0c689664(8);
            if (piRam2013d5c0 != (int *)0x0) {
              piVar17 = (int *)0x2;
              piVar18 = piRam2013d5c0;
              piRam2013d5c0 = piVar11;
              goto LAB_0c906f48;
            }
            piRam2013d5c0 = piVar11;
            *piVar11 = 0;
            piVar17 = (int *)0x2;
            piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
              piVar11 = piRam2013d5c8;
              iVar5 = iVar5 + 4;
            } while ((int)piVar17 * 4 != iVar5);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar4 = (int)piVar17 - 1;
              piVar18 = (int *)piRam2013d5c8[1];
              if ((uVar4 & (uint)piVar17) != 0) {
                if (piVar17 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
                }
                piRam2013d5c0[(int)piVar18] = 0x2013d5c8;
                piVar9 = (int *)*piVar11;
joined_r0x0c906f9a:
                if (piVar9 != (int *)0x0) {
                  do {
                    piVar12 = piVar9;
                    piVar10 = (int *)piVar12[1];
                    if (piVar17 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar17 * ((uint)piVar10 / (uint)piVar17));
                    }
                    if (piVar10 != piVar18) {
                      if (piRam2013d5c0[(int)piVar10] != 0) goto code_r0x0c906faa;
                      piRam2013d5c0[(int)piVar10] = (int)piVar11;
                    }
                    piVar9 = (int *)*piVar12;
                    piVar11 = piVar12;
                    piVar18 = piVar10;
                    if ((int *)*piVar12 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c906fe4;
              }
LAB_0c9077b8:
              piVar11 = piRam2013d5c8;
              piRam2013d5c0[(uint)piVar18 & uVar4] = 0x2013d5c8;
              uVar6 = (uint)piVar18 & uVar4;
              piVar18 = (int *)*piVar11;
              while (piVar9 = piVar18, piVar9 != (int *)0x0) {
                uVar8 = piVar9[1] & uVar4;
                if (uVar8 != uVar6) {
                  if (piRam2013d5c0[uVar8] == 0) {
                    piRam2013d5c0[uVar8] = (int)piVar11;
                  }
                  else {
                    *piVar11 = *piVar9;
                    *piVar9 = *(int *)piRam2013d5c0[uVar8];
                    *(int **)piRam2013d5c0[uVar8] = piVar9;
                    piVar9 = piVar11;
                    uVar8 = uVar6;
                  }
                }
                uVar6 = uVar8;
                piVar11 = piVar9;
                piVar18 = (int *)*piVar9;
              }
            }
          }
          else {
            if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
              piVar17 = (int *)FUN_0c14b6ec(piVar17);
            }
            if (piRam2013d5c4 < piVar17) {
              cVar19 = (int)(piVar17 + -0x10000000) < 0;
              piVar12 = piRam2013d5c4;
              if ((int *)0x3fffffff < piVar17) goto LAB_0c9082d2;
              piVar11 = (int *)FUN_0c689664((int)piVar17 << 2);
              bVar20 = piRam2013d5c0 != (int *)0x0;
              piVar18 = piRam2013d5c0;
              piRam2013d5c0 = piVar11;
              if (bVar20) {
LAB_0c906f48:
                FUN_0c688864(piVar18,(int)piRam2013d5c4 << 2);
              }
              piRam2013d5c4 = piVar17;
              *piRam2013d5c0 = 0;
              if (piVar17 != (int *)0x1) goto LAB_0c906f62;
              if (piRam2013d5c8 != (int *)0x0) {
                uVar4 = 0;
                piVar18 = (int *)piRam2013d5c8[1];
                goto LAB_0c9077b8;
              }
            }
            else {
LAB_0c9072fc:
              piVar12 = piRam2013d5c4;
              if (piVar17 < piRam2013d5c4) {
                fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
                if ((piRam2013d5c4 < (int *)0x3) ||
                   (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                  piVar18 = (int *)FUN_0c14b6ec();
                  if (piVar17 < piVar18) {
LAB_0c90740e:
                    piVar17 = piVar18;
                    if (piVar12 <= piVar18) goto LAB_0c906fe4;
                  }
                  else {
LAB_0c9078fa:
                    piVar18 = piRam2013d5c0;
                    if (piVar17 == (int *)0x0) {
                      bVar20 = piRam2013d5c0 != (int *)0x0;
                      piVar9 = piRam2013d5c0;
                      piRam2013d5c0 = piVar17;
                      if (bVar20) {
                        FUN_0c688864(piVar18,(int)piRam2013d5c4 << 2);
                        piVar9 = piRam2013d5c0;
                      }
                      piVar12 = (int *)0x0;
                      piVar18 = (int *)((int)unaff_r6 << 2);
                      piRam2013d5c4 = (int *)0x0;
                      goto LAB_0c906e92;
                    }
                  }
LAB_0c907342:
                  cVar19 = (int)(piVar17 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar17) goto LAB_0c9082d2;
                }
                else {
                  if ((int *)0x1 < piVar18) {
                    piVar11 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
                    piVar18 = (int *)(1 << ((uint)piVar11 & 0xff));
                    if (piVar17 < piVar18) goto LAB_0c90740e;
                    goto LAB_0c907342;
                  }
                  if (piVar18 <= piVar17) goto LAB_0c9078fa;
                  piVar17 = (int *)0x1;
                }
                *(int **)(unaff_r7 + 0x10) = piVar17;
                piVar9 = (int *)FUN_0c689664((int)piVar17 * 4);
                piVar18 = piRam2013d5c4;
                piVar11 = piRam2013d5c0;
                piVar12 = *(int **)(unaff_r7 + 0x10);
                bVar20 = piRam2013d5c0 != (int *)0x0;
                piRam2013d5c0 = piVar9;
                if (bVar20) {
                  *(int **)(unaff_r7 + 0x10) = piVar12;
                  FUN_0c688864(piVar11,(int)piVar18 << 2);
                  piVar12 = *(int **)(unaff_r7 + 0x10);
                }
                piRam2013d5c4 = piVar12;
                *piRam2013d5c0 = 0;
                if (piVar12 == (int *)0x1) {
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar4 = 0;
                    piVar11 = (int *)piRam2013d5c8[1];
                    goto LAB_0c9080d8;
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
                    piVar18 = piRam2013d5c8;
                    iVar5 = iVar5 + 4;
                  } while ((int)piVar17 * 4 - iVar5 != 0);
                  if (piRam2013d5c8 != (int *)0x0) {
                    uVar4 = (int)piVar12 - 1;
                    piVar11 = (int *)piRam2013d5c8[1];
                    if ((uVar4 & (uint)piVar12) != 0) {
                      if (piVar12 <= piVar11) {
                        piVar11 = (int *)((int)piVar11 -
                                         (int)piVar12 * ((uint)piVar11 / (uint)piVar12));
                      }
                      piRam2013d5c0[(int)piVar11] = 0x2013d5c8;
                      piVar9 = (int *)*piVar18;
joined_r0x0c9073b8:
                      if (piVar9 != (int *)0x0) {
                        do {
                          piVar17 = (int *)piVar9[1];
                          if (piVar12 <= piVar17) {
                            piVar17 = (int *)((int)piVar17 -
                                             (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
                          }
                          if (piVar17 != piVar11) {
                            if (piRam2013d5c0[(int)piVar17] != 0) goto code_r0x0c9073c8;
                            piRam2013d5c0[(int)piVar17] = (int)piVar18;
                          }
                          piVar10 = (int *)*piVar9;
                          piVar18 = piVar9;
                          piVar9 = piVar10;
                          piVar11 = piVar17;
                          if (piVar10 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c906fe4;
                    }
LAB_0c9080d8:
                    piVar18 = piRam2013d5c8;
                    piRam2013d5c0[(uint)piVar11 & uVar4] = 0x2013d5c8;
                    uVar6 = (uint)piVar11 & uVar4;
                    piVar11 = (int *)*piVar18;
                    while (piVar9 = piVar11, piVar9 != (int *)0x0) {
                      uVar8 = uVar4 & piVar9[1];
                      if (uVar8 != uVar6) {
                        if (piRam2013d5c0[uVar8] == 0) {
                          piRam2013d5c0[uVar8] = (int)piVar18;
                        }
                        else {
                          *piVar18 = *piVar9;
                          *piVar9 = *(int *)piRam2013d5c0[uVar8];
                          *(int **)piRam2013d5c0[uVar8] = piVar9;
                          piVar9 = piVar18;
                          uVar8 = uVar6;
                        }
                      }
                      uVar6 = uVar8;
                      piVar18 = piVar9;
                      piVar11 = (int *)*piVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c906fe4:
          piVar12 = piRam2013d5c4;
          piVar9 = piRam2013d5c0;
          if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
            unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
            piVar18 = (int *)((int)unaff_r6 << 2);
            goto LAB_0c906e92;
          }
          if (unaff_r6 < piRam2013d5c4) goto LAB_0c907196;
          iVar5 = (int)unaff_r6 - (int)piRam2013d5c4 * ((uint)unaff_r6 / (uint)piRam2013d5c4);
          piVar18 = (int *)(iVar5 * 4);
          piVar11 = (int *)piRam2013d5c0[iVar5];
          if (piVar11 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
          *piVar16 = *piVar11;
          *piVar11 = (int)piVar16;
        }
        piVar11 = (int *)(unaff_r7 + 0x50);
        uRam2013d5cc = uRam2013d5cc + 1;
        piVar18 = unaff_r9 + 7;
        if (*(int **)(unaff_r7 + 0x14) == piVar11) goto LAB_0c906bde;
LAB_0c906e0e:
        piVar12 = piRam2013d5c4;
        unaff_r9 = unaff_r9 + 7;
        piVar11 = (int *)(unaff_r7 + 0x50);
        unaff_r6 = (int *)unaff_r9[-7];
        *(int **)(unaff_r7 + 0x14) = unaff_r9;
      } while( true );
    }
    do {
      piVar11 = piRam2013d5c0;
      piRam2013d5c0[(int)piVar9] = 0;
      piVar12 = piRam2013d5c8;
      piVar9 = (int *)((int)piVar9 + 1);
    } while (piVar18 != piVar9);
    piRam2013d5c8 = (int *)0x0;
    uRam2013d5cc = 0;
    if (piVar12 == (int *)0x0) goto LAB_0c906da4;
    unaff_r6 = piVar12 + 2;
    piVar12[2] = *(int *)(unaff_r7 + 0x34);
    piVar12[3] = *(int *)(unaff_r7 + 0x38);
    piVar12[4] = *(int *)(unaff_r7 + 0x3c);
    FUN_0c15daf8(piVar12 + 5,unaff_r7 + 0x40);
    *(undefined1 *)(piVar12 + 8) = *(undefined1 *)(unaff_r7 + 0x4c);
    piVar9 = (int *)piVar12[2];
    puVar14 = (undefined4 *)*piVar12;
    piVar12[1] = (int)piVar9;
    if (piRam2013d5c4 == (int *)0x0) {
      fVar21 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < (int *)0x2) {
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d5c0 != (int *)0x0) {
          unaff_r6 = (int *)0x2;
          piVar11 = piRam2013d5c0;
          piRam2013d5c0 = piVar16;
LAB_0c90747e:
          FUN_0c688864(piVar11,(int)piRam2013d5c4 << 2);
          goto LAB_0c907488;
        }
        unaff_r6 = (int *)0x2;
        piRam2013d5c0 = piVar16;
        *piVar16 = 0;
        piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d5c0 + iVar5) = 0;
          piVar16 = piRam2013d5c8;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r6 * 4);
        if (piRam2013d5c8 != (int *)0x0) {
          uVar4 = (int)unaff_r6 - 1;
          piVar11 = (int *)piRam2013d5c8[1];
          if ((uVar4 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
            }
            piRam2013d5c0[(int)piVar11] = 0x2013d5c8;
            piVar18 = (int *)*piVar16;
joined_r0x0c9074c8:
            if (piVar18 != (int *)0x0) {
              do {
                piVar9 = piVar18;
                piVar17 = (int *)piVar9[1];
                if (unaff_r6 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6))
                  ;
                }
                if (piVar17 != piVar11) {
                  if (piRam2013d5c0[(int)piVar17] != 0) goto code_r0x0c9074d8;
                  piRam2013d5c0[(int)piVar17] = (int)piVar16;
                }
                piVar18 = (int *)*piVar9;
                piVar16 = piVar9;
                piVar11 = piVar17;
                if ((int *)*piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c907514;
          }
LAB_0c907964:
          piVar18 = piRam2013d5c8;
          piRam2013d5c0[(uint)piVar11 & uVar4] = 0x2013d5c8;
          uVar6 = (uint)piVar11 & uVar4;
          piVar11 = (int *)*piVar18;
          piVar16 = piRam2013d5c0;
          while (piVar9 = piVar11, piRam2013d5c0 = piVar16, piVar9 != (int *)0x0) {
            uVar8 = piVar9[1] & uVar4;
            if (uVar8 != uVar6) {
              if (piVar16[uVar8] == 0) {
                piVar16[uVar8] = (int)piVar18;
                unaff_r6 = piVar16;
              }
              else {
                *piVar18 = *piVar9;
                *piVar9 = *(int *)piRam2013d5c0[uVar8];
                unaff_r6 = piRam2013d5c0;
                *(int **)piRam2013d5c0[uVar8] = piVar9;
                piVar9 = piVar18;
                uVar8 = uVar6;
              }
            }
            uVar6 = uVar8;
            piVar16 = piRam2013d5c0;
            piVar18 = piVar9;
            piVar11 = (int *)*piVar9;
          }
        }
        goto LAB_0c907514;
      }
      if (unaff_r6 == (int *)0x0) {
        unaff_r6 = (int *)0x1;
      }
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
LAB_0c907468:
      cVar19 = (int)(unaff_r6 + -0x10000000) < 0;
      unaff_r9 = piRam2013d5c4;
      if (unaff_r6 < (int *)0x40000000) {
        piVar16 = (int *)FUN_0c689664((int)unaff_r6 << 2);
        bVar20 = piRam2013d5c0 != (int *)0x0;
        piVar11 = piRam2013d5c0;
        piRam2013d5c0 = piVar16;
        if (bVar20) goto LAB_0c90747e;
LAB_0c907488:
        uVar4 = 0;
        piRam2013d5c4 = unaff_r6;
        *piRam2013d5c0 = 0;
        if (unaff_r6 != (int *)0x1) goto LAB_0c907494;
        if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
        piVar11 = (int *)piRam2013d5c8[1];
        goto LAB_0c907964;
      }
    }
    else {
      piVar17 = (int *)((int)piRam2013d5c4 + -1);
      uVar4 = (uint)piRam2013d5c4 & (uint)piVar17;
      if (uVar4 == 0) {
        piVar10 = (int *)((uint)piVar9 & (uint)piVar17);
      }
      else {
        piVar10 = piVar9;
        if (piRam2013d5c4 <= piVar9) {
          piVar10 = (int *)((int)piVar9 - (int)piRam2013d5c4 * ((uint)piVar9 / (uint)piRam2013d5c4))
          ;
        }
      }
      piVar16 = piVar17;
      if (((int *)piRam2013d5c0[(int)piVar10] == (int *)0x0) ||
         (piVar2 = *(int **)piRam2013d5c0[(int)piVar10], piVar2 == (int *)0x0)) {
        fVar23 = (float)(uRam2013d5cc + 1);
        fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
        if (fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21))) goto LAB_0c907570;
LAB_0c907522:
        piVar18 = piRam2013d5c4;
        piVar16 = piRam2013d5c0;
        if (uVar4 == 0) goto LAB_0c907614;
        if (piRam2013d5c4 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piRam2013d5c4 * ((uint)piVar9 / (uint)piRam2013d5c4));
        }
        piVar11 = (int *)piRam2013d5c0[(int)piVar9];
        if (piVar11 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
        *piVar12 = *piVar11;
        *piVar11 = (int)piVar12;
        piVar16 = piVar17;
      }
      else {
        piVar18 = piRam2013d5c4;
        if (uVar4 == 0) {
          do {
            while (piVar9 != (int *)piVar2[1]) {
              if ((piVar10 != (int *)((uint)piVar17 & (uint)piVar2[1])) ||
                 (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c90789a;
            }
            piVar11 = (int *)*unaff_r6;
            piVar16 = (int *)0x0;
            if ((int *)piVar2[2] == piVar11) goto LAB_0c906b9c;
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
LAB_0c90789a:
          piVar16 = (int *)0x0;
        }
        else {
          do {
            piVar11 = (int *)piVar2[1];
            if (piVar9 == piVar11) {
              piVar11 = (int *)piVar2[2];
              if ((int *)*unaff_r6 == piVar11) goto LAB_0c906b9c;
            }
            else {
              if (piRam2013d5c4 <= piVar11) {
                piVar16 = (int *)((uint)piVar11 / (uint)piRam2013d5c4);
                piVar11 = (int *)((int)piVar11 - (int)piRam2013d5c4 * (int)piVar16);
              }
              if (piVar10 != piVar11) break;
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        fVar23 = (float)(uRam2013d5cc + 1);
        fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
        if (fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) {
          uVar4 = (uint)piRam2013d5c4 & (uint)piVar17;
          goto LAB_0c907522;
        }
LAB_0c907570:
        piVar11 = (int *)(uRam2013d5cc + 1);
        piVar18 = (int *)((int)piRam2013d5c4 * 2);
        if (piRam2013d5c4 < (int *)0x3) {
          fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (unaff_r6 < (int *)((int)piVar18 + 1)) {
            unaff_r6 = (int *)((int)piVar18 + 1);
          }
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c907468;
LAB_0c9075a4:
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
LAB_0c9075b0:
          if (piRam2013d5c4 < unaff_r6) goto LAB_0c907468;
          if (unaff_r6 < piRam2013d5c4) goto LAB_0c9075b8;
          goto LAB_0c907514;
        }
        fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (uVar4 != 0) {
          piVar18 = (int *)((int)piVar18 + 1);
        }
        unaff_r6 = piVar18;
        if (piVar18 < piVar9) {
          unaff_r6 = piVar9;
        }
        if (unaff_r6 != (int *)0x1) {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
          goto LAB_0c9075b0;
        }
        unaff_r6 = (int *)0x2;
LAB_0c9075b8:
        unaff_r9 = piRam2013d5c4;
        fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        piVar16 = unaff_r6;
        if (((int *)0x2 < piRam2013d5c4) && (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0))
        {
          if ((int *)0x1 < piVar18) {
            piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
            if (unaff_r6 < piVar18) goto LAB_0c907a16;
            goto LAB_0c907a1c;
          }
          if (piVar18 <= unaff_r6) goto LAB_0c9075e8;
          piVar16 = (int *)0x1;
LAB_0c907a24:
          unaff_r6 = (int *)((int)piVar16 * 4);
          piVar18 = (int *)FUN_0c689664(unaff_r6);
          piVar11 = piRam2013d5c0;
          bVar20 = piRam2013d5c0 != (int *)0x0;
          piRam2013d5c0 = piVar18;
          if (bVar20) {
            FUN_0c688864(piVar11,(int)piRam2013d5c4 << 2);
          }
          uVar4 = 0;
          piRam2013d5c4 = piVar16;
          *piRam2013d5c0 = 0;
          if (piVar16 == (int *)0x1) {
            if (piRam2013d5c8 != (int *)0x0) {
              unaff_r6 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
              piVar16 = piRam2013d5c8;
              piRam2013d5c0[(int)((uint)unaff_r6 & uVar4)] = 0x2013d5c8;
              unaff_r6 = (int *)((uint)unaff_r6 & uVar4);
              piVar11 = (int *)*piVar16;
              while (piVar18 = piVar11, piVar18 != (int *)0x0) {
                piVar11 = (int *)(piVar18[1] & uVar4);
                if (piVar11 != unaff_r6) {
                  if (piRam2013d5c0[(int)piVar11] == 0) {
                    piRam2013d5c0[(int)piVar11] = (int)piVar16;
                  }
                  else {
                    *piVar16 = *piVar18;
                    *piVar18 = *(int *)piRam2013d5c0[(int)piVar11];
                    *(int **)piRam2013d5c0[(int)piVar11] = piVar18;
                    piVar18 = piVar16;
                    piVar11 = unaff_r6;
                  }
                }
                unaff_r6 = piVar11;
                piVar16 = piVar18;
                piVar11 = (int *)*piVar18;
              }
            }
          }
          else {
            piVar11 = (int *)0x4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + (int)piVar11) = 0;
              piVar18 = piRam2013d5c8;
              piVar11 = piVar11 + 1;
            } while (unaff_r6 != piVar11);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar4 = (int)piVar16 - 1;
              unaff_r6 = (int *)piRam2013d5c8[1];
              if ((uVar4 & (uint)piVar16) == 0) goto LAB_0c9081c8;
              if (piVar16 <= unaff_r6) {
                unaff_r6 = (int *)((int)unaff_r6 - (int)piVar16 * ((uint)unaff_r6 / (uint)piVar16));
              }
              piRam2013d5c0[(int)unaff_r6] = 0x2013d5c8;
              piVar11 = (int *)*piVar18;
              while (piVar9 = piVar11, piVar9 != (int *)0x0) {
                piVar17 = (int *)piVar9[1];
                if (piVar16 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
                }
                if (piVar17 != unaff_r6) {
                  if (piRam2013d5c0[(int)piVar17] == 0) {
                    piRam2013d5c0[(int)piVar17] = (int)piVar18;
                  }
                  else {
                    *piVar18 = *piVar9;
                    *piVar9 = *(int *)piRam2013d5c0[(int)piVar17];
                    *(int **)piRam2013d5c0[(int)piVar17] = piVar9;
                    piVar9 = piVar18;
                    piVar17 = unaff_r6;
                  }
                }
                unaff_r6 = piVar17;
                piVar18 = piVar9;
                piVar11 = (int *)*piVar9;
              }
            }
          }
LAB_0c907514:
          piVar17 = (int *)((int)piRam2013d5c4 + -1);
          piVar9 = (int *)piVar12[1];
          uVar4 = (uint)piRam2013d5c4 & (uint)piVar17;
          goto LAB_0c907522;
        }
        piVar18 = (int *)FUN_0c14b6ec();
        if (unaff_r6 < piVar18) {
LAB_0c907a16:
          piVar16 = piVar18;
          if (unaff_r9 <= piVar18) goto LAB_0c907514;
LAB_0c907a1c:
          cVar19 = (int)(piVar16 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar16) goto LAB_0c9082d2;
          goto LAB_0c907a24;
        }
LAB_0c9075e8:
        piVar18 = piRam2013d5c0;
        if (unaff_r6 != (int *)0x0) goto LAB_0c907a1c;
        bVar20 = piRam2013d5c0 != (int *)0x0;
        piVar16 = piRam2013d5c0;
        piRam2013d5c0 = unaff_r6;
        if (bVar20) {
          FUN_0c688864(piVar18,(int)piRam2013d5c4 << 2);
          piVar16 = piRam2013d5c0;
        }
        piVar18 = (int *)0x0;
        piVar17 = (int *)0xffffffff;
        piVar9 = (int *)piVar12[1];
        piRam2013d5c4 = unaff_r6;
LAB_0c907614:
        piVar9 = (int *)((uint)piVar9 & (uint)piVar17);
        piVar11 = (int *)piVar16[(int)piVar9];
        uVar4 = 0;
        if (piVar11 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
        *piVar12 = (int)piRam2013d5c8;
        piVar11 = piRam2013d5c0;
        piRam2013d5c8 = piVar12;
        piRam2013d5c0[(int)piVar9] = 0x2013d5c8;
        piVar9 = piRam2013d5c0;
        piVar16 = piVar17;
        if (*piVar12 != 0) {
          piVar11 = *(int **)(*piVar12 + 4);
          if (uVar4 == 0) {
            piVar11 = (int *)((uint)piVar11 & (uint)piVar17);
          }
          else if (piVar18 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar18 * ((uint)piVar11 / (uint)piVar18));
          }
          piRam2013d5c0[(int)piVar11] = (int)piVar12;
          piVar11 = piVar9;
        }
      }
      uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
      if (puVar14 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)*puVar14;
        piVar11 = (int *)(uint)*(byte *)(puVar14 + 5);
        if ((int)piVar11 << 0x1f < 0) goto LAB_0c906bc6;
        while (FUN_0c688864(puVar14,0x24), puVar14 = puVar13, puVar13 != (undefined4 *)0x0) {
          while( true ) {
            puVar13 = (undefined4 *)*puVar14;
            piVar11 = (int *)(uint)*(byte *)(puVar14 + 5);
            if (-1 < (int)piVar11 << 0x1f) break;
LAB_0c906bc6:
            FUN_0c688864(puVar14[7],puVar14[5] & 0xfffffffe);
            FUN_0c688864(puVar14,0x24);
            puVar14 = puVar13;
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c906bde;
          }
        }
      }
LAB_0c906bde:
      unaff_r9 = piVar18;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
        if (iRam2013d5b4 << 0x1f < 0) goto LAB_0c907f86;
LAB_0c906bf2:
        piVar18 = piRam2013d5bc;
        piVar11 = piRam2013d5b8;
        *(int *)(unaff_r7 + 0x34) = iRam2013d5b4;
        *(int **)(unaff_r7 + 0x38) = piVar11;
        *(int **)(unaff_r7 + 0x3c) = piVar18;
        *(int **)(unaff_r7 + 0x14) = (int *)(unaff_r7 + 0x34);
      }
      else {
        if (-1 < iRam2013d5b4 << 0x1f) goto LAB_0c906bf2;
LAB_0c907f86:
        piVar9 = piRam2013d5bc;
        piVar18 = piRam2013d5b8;
        in_lr = (int *)0x2013d5b4;
        if (piRam2013d5b8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
          iVar5 = unaff_r7 + 0x35;
        }
        else {
          cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
          piVar12 = piRam2013d5b8;
          if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
          piVar11 = piRam2013d5b8 + 4;
          iVar5 = FUN_0c689664((uint)piVar11 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x34) = (uint)piVar11 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x38) = piVar18;
          *(int *)(unaff_r7 + 0x3c) = iVar5;
        }
        func_0x0ca00680(iVar5,piVar9,(int)piVar18 + 1);
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x34;
      }
      in_lr = (int *)0x2013d5b4;
      uVar3 = FUN_0c8cb898();
      FUN_0c905224(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5d4,uVar3);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
      }
      piVar9 = piRam2013d5bc;
      piVar18 = piRam2013d5b8;
      piVar11 = (int *)(iRam2013d5b4 << 0x1f);
      if (-1 < (int)piVar11) {
        piVar16 = *(int **)(unaff_r7 + 0x14);
        *piVar16 = iRam2013d5b4;
        piVar16[1] = (int)piVar18;
        piVar16[2] = (int)piVar9;
        goto LAB_0c906c2a;
      }
      if (piRam2013d5b8 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
        iVar5 = unaff_r7 + 0x35;
        goto LAB_0c90800c;
      }
      cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
      piVar12 = piRam2013d5b8;
      unaff_r6 = piRam2013d5bc;
      if (piRam2013d5b8 < (int *)0xfffffff0) {
        piVar16 = piRam2013d5b8 + 4;
        iVar5 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x34) = (uint)piVar16 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x38) = piVar18;
        *(int *)(unaff_r7 + 0x3c) = iVar5;
LAB_0c90800c:
        func_0x0ca00680(iVar5,piVar9,(int)piVar18 + 1);
LAB_0c906c2a:
        uVar3 = FUN_0c8cb898();
        FUN_0c905de8(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5c0,uVar3);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        return;
      }
    }
LAB_0c9082d2:
    piVar18 = (int *)0xc9082d7;
    uVar24 = heapcheck();
    if (cVar19 == '\0') goto LAB_0c90826c;
    puVar14 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
    iVar5 = *unaff_r9;
    *unaff_r9 = (int)puVar14;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,unaff_r9[1] << 2);
      puVar14 = (undefined4 *)*unaff_r9;
    }
    uVar4 = 0;
    unaff_r9[1] = (int)piVar16;
    *puVar14 = 0;
    if (piVar16 == (int *)0x1) goto LAB_0c90821e;
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar16 * 4 != iVar5);
    piVar11 = (int *)unaff_r9[2];
    if (piVar11 != (int *)0x0) {
      uVar4 = (int)piVar16 - 1;
      piVar18 = (int *)piVar11[1];
      if ((uVar4 & (uint)piVar16) == 0) goto LAB_0c90822a;
      if (piVar16 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)piVar16 * ((uint)piVar18 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar18 * 4) = 0x2013d5dc;
      for (piVar9 = (int *)*piVar11; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        piVar12 = (int *)piVar9[1];
        if (piVar16 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar16 * ((uint)piVar12 / (uint)piVar16));
        }
        if (piVar12 != piVar18) {
          if (*(int *)(*unaff_r9 + (int)piVar12 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar12 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar9;
            *piVar9 = **(int **)(*unaff_r9 + (int)piVar12 * 4);
            **(undefined4 **)(*unaff_r9 + (int)piVar12 * 4) = piVar9;
            piVar9 = piVar11;
            piVar12 = piVar18;
          }
        }
        piVar11 = piVar9;
        piVar18 = piVar12;
      }
    }
  } while( true );
code_r0x0c906faa:
  *piVar11 = *piVar12;
  *piVar12 = *(int *)piRam2013d5c0[(int)piVar10];
  *(int **)piRam2013d5c0[(int)piVar10] = piVar12;
  piVar9 = (int *)*piVar11;
  goto joined_r0x0c906f9a;
code_r0x0c9073c8:
  *piVar18 = *piVar9;
  *piVar9 = *(int *)piRam2013d5c0[(int)piVar17];
  *(int **)piRam2013d5c0[(int)piVar17] = piVar9;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c9073b8;
code_r0x0c9074d8:
  *piVar16 = *piVar9;
  *piVar9 = *(int *)piRam2013d5c0[(int)piVar17];
  *(int **)piRam2013d5c0[(int)piVar17] = piVar9;
  piVar18 = (int *)*piVar16;
  goto joined_r0x0c9074c8;
LAB_0c90821e:
  piVar11 = (int *)unaff_r9[2];
  if (piVar11 != (int *)0x0) {
    piVar18 = (int *)piVar11[1];
LAB_0c90822a:
    *(undefined4 *)(*unaff_r9 + (int)((uint)piVar18 & uVar4) * 4) = 0x2013d5dc;
    iVar5 = *piVar11;
    uVar24 = CONCAT44(iVar5,uVar4);
    piVar12 = (int *)((uint)piVar18 & uVar4);
    while (piVar18 = in_lr, iVar5 != 0) {
LAB_0c90826c:
      piVar16 = (int *)((ulonglong)uVar24 >> 0x20);
      piVar9 = (int *)(piVar16[1] & (uint)uVar24);
      if (piVar9 != piVar12) {
        if (*(int *)(*unaff_r9 + (int)piVar9 * 4) == 0) {
          *(int **)(*unaff_r9 + (int)piVar9 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar16;
          *piVar16 = **(int **)(*unaff_r9 + (int)piVar9 * 4);
          **(undefined4 **)(*unaff_r9 + (int)piVar9 * 4) = piVar16;
          piVar16 = piVar11;
          piVar9 = piVar12;
        }
      }
      iVar5 = *piVar16;
      uVar24 = CONCAT44(iVar5,(uint)uVar24);
      piVar12 = piVar9;
      piVar11 = piVar16;
      in_lr = piVar18;
    }
  }
  goto LAB_0c907bde;
}


