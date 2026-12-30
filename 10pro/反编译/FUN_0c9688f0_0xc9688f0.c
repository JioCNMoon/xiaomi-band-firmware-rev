// FUN_0c9688f0 @ 0xc9688f0  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9688f0(void)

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
  int *in_r3;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *unaff_r4;
  int iVar20;
  uint uVar21;
  int *unaff_r5;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *unaff_r9;
  int *piVar24;
  int *unaff_r11;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  char in_NG;
  bool bVar28;
  char cVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar8;
  
  do {
    piVar25 = unaff_r5;
    if (in_NG == '\0') {
      FUN_0c688864(unaff_r11,0x24);
      piVar22 = unaff_r9;
      if (piVar25 == (int *)0x0) {
LAB_0c968900:
        unaff_r9 = piVar22;
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
          piVar16 = (int *)(unaff_r7 + 0x138);
          piVar23 = (int *)unaff_r4[1];
          piVar24 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
          piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
          unaff_r9 = piVar23;
          if (piVar23 != (int *)0x0) {
            uVar21 = (int)piVar23 - 1;
            piVar16 = (int *)((uint)piVar23 & uVar21);
            if (piVar16 == (int *)0x0) {
              piVar25 = (int *)((uint)piVar22 & uVar21);
            }
            else {
              piVar25 = piVar22;
              if (piVar23 <= piVar22) {
                piVar25 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
              }
            }
            unaff_r9 = (int *)((int)piVar25 << 2);
            piVar17 = *(int **)(*unaff_r4 + (int)piVar25 * 4);
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              if (piVar16 == (int *)0x0) {
                do {
                  if (piVar22 == (int *)piVar17[1]) {
                    piVar16 = (int *)piVar17[2];
                    if (piVar22 == piVar16) goto joined_r0x0c968e44;
                  }
                  else {
                    piVar16 = (int *)((uint)piVar17[1] & uVar21);
                    if (piVar25 != piVar16) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
              else {
                do {
                  piVar16 = (int *)piVar17[1];
                  if (piVar22 == piVar16) {
                    piVar16 = (int *)piVar17[2];
                    if (piVar22 == piVar16) goto joined_r0x0c968e44;
                  }
                  else {
                    if (piVar23 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
                    }
                    if (piVar25 != piVar16) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
            }
          }
          piVar17 = (int *)FUN_0c689664(0x24);
          piVar9 = piVar17 + 2;
          piVar25 = piVar24;
          if (piVar9 != (int *)0x0) {
            iVar20 = piVar24[-6];
            piVar17[2] = piVar24[-7];
            iVar3 = piVar24[-5];
            piVar17[3] = iVar20;
            piVar17[4] = iVar3;
            if ((int)((uint)*(byte *)(piVar24 + -4) << 0x1f) < 0) {
              piVar16 = (int *)piVar24[-3];
              *(int *)(unaff_r7 + 0x1c) = piVar24[-2];
              if (piVar16 < (int *)0xb) {
                *(char *)(piVar17 + 5) = (char)((int)piVar16 << 1);
                iVar20 = (int)piVar17 + 0x15;
              }
              else {
                cVar30 = SCARRY4((int)piVar16,0x11);
                cVar29 = (int)piVar16 + 0x11 < 0;
                *(int **)(unaff_r7 + 0x10) = piVar9;
                if ((int *)0xffffffef < piVar16) goto LAB_0c96a406;
                *(int **)(unaff_r7 + 0x14) = piVar16;
                *(uint *)(unaff_r7 + 0x18) = (uint)(piVar16 + 4) & 0xfffffff0;
                iVar20 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
                uVar21 = *(uint *)(unaff_r7 + 0x18);
                piVar9 = *(int **)(unaff_r7 + 0x10);
                piVar16 = *(int **)(unaff_r7 + 0x14);
                piVar9[4] = (int)piVar16;
                piVar9[5] = iVar20;
                piVar9[3] = uVar21 | 1;
              }
              *(int **)(unaff_r7 + 0x18) = piVar9;
              func_0x0ca00680(iVar20,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar16 + 1);
              piVar9 = *(int **)(unaff_r7 + 0x18);
            }
            else {
              iVar20 = piVar24[-3];
              iVar3 = piVar24[-2];
              piVar17[5] = piVar24[-4];
              piVar17[6] = iVar20;
              piVar17[7] = iVar3;
            }
            piVar16 = (int *)(uint)*(byte *)(piVar24 + -1);
            *(byte *)(piVar9 + 6) = *(byte *)(piVar24 + -1);
          }
          fVar31 = (float)unaff_r4[4];
          fVar33 = (float)(unaff_r4[3] + 1);
          fVar32 = (float)piVar23 * fVar31;
          piVar17[1] = (int)piVar22;
          *piVar17 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (piVar23 == (int *)0x0) {
              piVar9 = (int *)0x1;
              goto LAB_0c9691c4;
            }
            iVar20 = *unaff_r4;
LAB_0c968dfa:
            puVar18 = *(undefined4 **)(iVar20 + (int)unaff_r9);
            if (puVar18 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
            piVar16 = (int *)*puVar18;
            *piVar17 = (int)piVar16;
            *puVar18 = piVar17;
          }
          else {
            piVar9 = (int *)((int)piVar23 * 2);
            if (piVar23 < (int *)0x3) {
              piVar9 = (int *)((int)piVar9 + 1);
            }
            else if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
              piVar9 = (int *)((int)piVar9 + 1);
            }
LAB_0c9691c4:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (unaff_r9 < piVar9) {
              unaff_r9 = piVar9;
            }
            if (unaff_r9 == (int *)0x1) {
              piVar23 = (int *)unaff_r4[1];
              if ((int *)0x1 < piVar23) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c969480;
              }
              puVar18 = (undefined4 *)FUN_0c689664(8);
              iVar20 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar20 != 0) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c96920c;
              }
              *puVar18 = 0;
              unaff_r9 = (int *)0x2;
              unaff_r4[1] = 2;
LAB_0c969226:
              iVar20 = 4;
              do {
                piVar16 = (int *)*unaff_r4;
                *(undefined4 *)((int)piVar16 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while (iVar20 != (int)unaff_r9 * 4);
              piVar25 = (int *)unaff_r4[2];
              if (piVar25 != (int *)0x0) {
                piVar16 = (int *)((int)unaff_r9 + -1);
                piVar23 = (int *)piVar25[1];
                if (((uint)piVar16 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 -
                                     (int)unaff_r9 * ((uint)piVar23 / (uint)unaff_r9));
                  }
                  piVar16 = (int *)0x2013db04;
                  *(undefined4 *)(*unaff_r4 + (int)piVar23 * 4) = 0x2013db04;
                  piVar9 = (int *)*piVar25;
joined_r0x0c96925e:
                  if (piVar9 != (int *)0x0) {
                    do {
                      piVar14 = (int *)piVar9[1];
                      if (unaff_r9 <= piVar14) {
                        piVar16 = (int *)((uint)piVar14 / (uint)unaff_r9);
                        piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * (int)piVar16);
                      }
                      if (piVar14 != piVar23) {
                        piVar16 = (int *)*unaff_r4;
                        if (piVar16[(int)piVar14] != 0) goto code_r0x0c96926e;
                        piVar16[(int)piVar14] = (int)piVar25;
                      }
                      piVar13 = (int *)*piVar9;
                      piVar23 = piVar14;
                      piVar25 = piVar9;
                      piVar9 = piVar13;
                      if (piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9692a6;
                }
LAB_0c969708:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar23 & (uint)piVar16) * 4) = 0x2013db04;
                uVar21 = (uint)piVar23 & (uint)piVar16;
                piVar23 = (int *)*piVar25;
                while (piVar9 = piVar23, piVar9 != (int *)0x0) {
                  uVar27 = piVar9[1] & (uint)piVar16;
                  if (uVar27 != uVar21) {
                    if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar27 * 4) = piVar25;
                    }
                    else {
                      *piVar25 = *piVar9;
                      *piVar9 = **(int **)(*unaff_r4 + uVar27 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar9;
                      uVar27 = uVar21;
                      piVar9 = piVar25;
                    }
                  }
                  uVar21 = uVar27;
                  piVar25 = piVar9;
                  piVar23 = (int *)*piVar9;
                }
              }
LAB_0c9692a6:
              piVar23 = (int *)unaff_r4[1];
            }
            else {
              if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              piVar23 = (int *)unaff_r4[1];
              if (piVar23 < unaff_r9) {
                cVar30 = SBORROW4((int)unaff_r9,0x40000000);
                cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
                if (unaff_r9 < (int *)0x40000000) {
                  puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                  iVar20 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar20 != 0) {
LAB_0c96920c:
                    FUN_0c688864(iVar20,unaff_r4[1] << 2);
                    puVar18 = (undefined4 *)*unaff_r4;
                  }
                  piVar16 = (int *)0x0;
                  unaff_r4[1] = (int)unaff_r9;
                  *puVar18 = 0;
                  if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
                  piVar25 = (int *)unaff_r4[2];
                  if (piVar25 != (int *)0x0) {
                    piVar16 = (int *)0x0;
                    piVar23 = (int *)piVar25[1];
                    goto LAB_0c969708;
                  }
                  goto LAB_0c9692a6;
                }
                goto LAB_0c96a406;
              }
LAB_0c969480:
              if (unaff_r9 < piVar23) {
                fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                piVar9 = unaff_r9;
                if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
                  piVar14 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar14) {
LAB_0c96959a:
                    piVar9 = piVar14;
                    if (piVar23 <= piVar14) goto LAB_0c9692a6;
                  }
                  else {
LAB_0c96982e:
                    if (unaff_r9 == (int *)0x0) {
                      iVar20 = *unaff_r4;
                      *unaff_r4 = 0;
                      if (iVar20 == 0) {
                        unaff_r4[1] = 0;
                        iVar20 = 0;
                      }
                      else {
                        FUN_0c688864(iVar20,unaff_r4[1] << 2);
                        iVar20 = *unaff_r4;
                        unaff_r4[1] = 0;
                      }
                      piVar23 = (int *)0x0;
                      unaff_r9 = (int *)((int)piVar22 << 2);
                      goto LAB_0c968dfa;
                    }
                  }
LAB_0c9694c6:
                  cVar30 = SBORROW4((int)piVar9,0x40000000);
                  cVar29 = (int)(piVar9 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < piVar9) goto LAB_0c96a406;
                }
                else {
                  if ((int *)0x1 < piVar14) {
                    piVar16 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                    piVar14 = (int *)(1 << ((uint)piVar16 & 0xff));
                    if (unaff_r9 < piVar14) goto LAB_0c96959a;
                    goto LAB_0c9694c6;
                  }
                  if (piVar14 <= unaff_r9) goto LAB_0c96982e;
                  piVar9 = (int *)0x1;
                }
                *(int **)(unaff_r7 + 0x1c) = piVar9;
                puVar18 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
                iVar20 = *unaff_r4;
                piVar25 = *(int **)(unaff_r7 + 0x1c);
                *unaff_r4 = (int)puVar18;
                if (iVar20 == 0) {
                  unaff_r4[1] = (int)piVar25;
                }
                else {
                  iVar3 = unaff_r4[1];
                  *(int **)(unaff_r7 + 0x1c) = piVar25;
                  FUN_0c688864(iVar20,iVar3 << 2);
                  piVar25 = *(int **)(unaff_r7 + 0x1c);
                  puVar18 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)piVar25;
                }
                piVar16 = (int *)0x0;
                *puVar18 = 0;
                if (piVar25 == (int *)0x1) {
                  piVar23 = (int *)unaff_r4[2];
                  if (piVar23 != (int *)0x0) {
                    piVar9 = (int *)piVar23[1];
                    goto LAB_0c96a22c;
                  }
                }
                else {
                  iVar20 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar20) = 0;
                    iVar20 = iVar20 + 4;
                  } while ((int)piVar9 * 4 - iVar20 != 0);
                  piVar23 = (int *)unaff_r4[2];
                  if (piVar23 != (int *)0x0) {
                    piVar16 = (int *)((int)piVar25 + -1);
                    piVar9 = (int *)piVar23[1];
                    if (((uint)piVar16 & (uint)piVar25) != 0) {
                      if (piVar25 <= piVar9) {
                        piVar9 = (int *)((int)piVar9 - (int)piVar25 * ((uint)piVar9 / (uint)piVar25)
                                        );
                      }
                      piVar16 = (int *)*unaff_r4;
                      piVar16[(int)piVar9] = 0x2013db04;
                      piVar14 = (int *)*piVar23;
joined_r0x0c96953a:
                      if (piVar14 != (int *)0x0) {
                        do {
                          piVar16 = (int *)piVar14[1];
                          if (piVar25 <= piVar16) {
                            piVar16 = (int *)((int)piVar16 -
                                             (int)piVar25 * ((uint)piVar16 / (uint)piVar25));
                          }
                          if (piVar16 != piVar9) {
                            if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c969552;
                            *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar23;
                          }
                          piVar13 = (int *)*piVar14;
                          piVar23 = piVar14;
                          piVar14 = piVar13;
                          piVar9 = piVar16;
                          if (piVar13 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c9692a6;
                    }
LAB_0c96a22c:
                    *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & (uint)piVar16) * 4) = 0x2013db04;
                    uVar21 = (uint)piVar9 & (uint)piVar16;
                    piVar25 = (int *)*piVar23;
                    while (piVar9 = piVar25, piVar9 != (int *)0x0) {
                      uVar27 = piVar9[1] & (uint)piVar16;
                      if (uVar27 != uVar21) {
                        if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar27 * 4) = piVar23;
                        }
                        else {
                          *piVar23 = *piVar9;
                          *piVar9 = **(undefined4 **)(*unaff_r4 + uVar27 * 4);
                          **(int **)(*unaff_r4 + uVar27 * 4) = (int)piVar9;
                          piVar9 = piVar23;
                          uVar27 = uVar21;
                        }
                      }
                      uVar21 = uVar27;
                      piVar23 = piVar9;
                      piVar25 = (int *)*piVar9;
                    }
                  }
                }
                goto LAB_0c9692a6;
              }
            }
            iVar20 = *unaff_r4;
            if (((int)piVar23 - 1U & (uint)piVar23) == 0) {
              piVar22 = (int *)((uint)piVar22 & (int)piVar23 - 1U);
LAB_0c96931c:
              unaff_r9 = (int *)((int)piVar22 << 2);
              goto LAB_0c968dfa;
            }
            if (piVar22 < piVar23) goto LAB_0c96931c;
            unaff_r9 = (int *)(((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23)) * 4);
            puVar18 = *(undefined4 **)(iVar20 + (int)unaff_r9);
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
            iVar3 = unaff_r4[2];
            unaff_r4[2] = (int)piVar17;
            *piVar17 = iVar3;
            *(undefined4 *)(iVar20 + (int)unaff_r9) = 0x2013db04;
            if (*piVar17 != 0) {
              piVar25 = *(int **)(*piVar17 + 4);
              if (((uint)piVar23 & (int)piVar23 - 1U) == 0) {
                piVar25 = (int *)((uint)piVar25 & (int)piVar23 - 1U);
              }
              else if (piVar23 <= piVar25) {
                piVar25 = (int *)((int)piVar25 - (int)piVar23 * ((uint)piVar25 / (uint)piVar23));
              }
              piVar16 = (int *)*unaff_r4;
              piVar16[(int)piVar25] = (int)piVar17;
            }
          }
          unaff_r4[3] = unaff_r4[3] + 1;
          if (piVar24 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
        }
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
        piVar16 = (int *)0x0;
        piVar25 = (int *)0x2013dae8;
        *(undefined4 *)(unaff_r7 + 0x8c) = 8;
        piVar22 = piRam2013daec;
        puVar18 = _FUN_0c968bc8;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
        *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
        *(undefined1 *)(unaff_r7 + 0xa8) = 1;
        uVar2 = *puVar18;
        uVar5 = puVar18[1];
        *(undefined1 *)(unaff_r7 + 0x91) = 0;
        *(undefined1 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
        *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
        *(undefined1 *)(unaff_r7 + 0xa5) = 0;
        if (piVar22 != (int *)0x0) {
          do {
            piRam2013dae8[(int)piVar16] = 0;
            piVar17 = piRam2013daf0;
            piVar16 = (int *)((int)piVar16 + 1);
          } while (piVar22 != piVar16);
          piRam2013daf0 = (int *)0x0;
          uRam2013daf4 = 0;
          if (piVar17 != (int *)0x0) {
            unaff_r9 = (int *)0x5bd1e995;
            *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
            iVar20 = *(int *)(unaff_r7 + 0x1c);
            pbVar4 = (byte *)(piVar17 + 2);
            FUN_0c15daf8(pbVar4,iVar20);
            piVar22 = (int *)(uint)*pbVar4;
            bVar28 = -1 < (int)piVar22 << 0x1f;
            if (bVar28) {
              piVar22 = (int *)(uint)(*pbVar4 >> 1);
            }
            *(undefined1 *)(piVar17 + 5) = *(undefined1 *)(iVar20 + 0xc);
            if (bVar28) {
              pbVar6 = (byte *)((int)piVar17 + 9);
            }
            else {
              piVar22 = (int *)piVar17[3];
              pbVar6 = (byte *)piVar17[4];
            }
            piVar24 = (int *)*piVar17;
            piVar23 = piVar22;
            if ((int *)0x3 < piVar22) {
              pbVar8 = pbVar6;
              piVar16 = piVar22;
              do {
                pbVar7 = pbVar8 + 4;
                piVar16 = (int *)((int)piVar16 * 0x5bd1e995 ^
                                 (*(int *)pbVar8 * 0x5bd1e995 ^
                                 (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                pbVar8 = pbVar7;
              } while (pbVar7 != pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
              piVar23 = (int *)((uint)piVar22 & 3);
              pbVar6 = pbVar6 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
              piVar22 = piVar16;
            }
            if (piVar23 == (int *)0x2) {
LAB_0c969a64:
              piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
              piVar22 = (int *)(((uint)*pbVar6 ^ (uint)piVar22) * 0x5bd1e995);
            }
            else {
              if (piVar23 == (int *)0x3) {
                piVar22 = (int *)((uint)piVar22 ^ (uint)pbVar6[2] << 0x10);
                goto LAB_0c969a64;
              }
              if (piVar23 == (int *)0x1) goto LAB_0c968a1e;
            }
            uVar21 = ((uint)piVar22 ^ (uint)piVar22 >> 0xd) * 0x5bd1e995;
            piVar16 = (int *)(uVar21 ^ uVar21 >> 0xf);
            piVar17[1] = (int)piVar16;
            piVar22 = piRam2013daec;
            if (piRam2013daec == (int *)0x0) {
              fVar32 = (float)(uRam2013daf4 + 1);
              if ((int)((uint)(fRam2013daf8 * 0.0 < fVar32) << 0x1f) < 0) {
                unaff_r4 = (int *)0x0;
LAB_0c969cca:
                piVar16 = (int *)((int)unaff_r4 + 1);
              }
              else {
                piVar16 = (int *)0x1;
              }
              fVar31 = (float)FPRoundInt(fVar32 / fRam2013daf8,0x20,1,0);
              unaff_r4 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (unaff_r4 < piVar16) {
                unaff_r4 = piVar16;
              }
              if (unaff_r4 == (int *)0x1) {
                if ((int *)0x1 < piVar22) {
                  unaff_r4 = (int *)0x2;
                  piVar16 = (int *)0x1;
                  goto LAB_0c969a70;
                }
                *(int **)(unaff_r7 + 0x18) = piVar17;
                piVar22 = (int *)FUN_0c689664(8);
                piVar17 = *(int **)(unaff_r7 + 0x18);
                if (piRam2013dae8 != (int *)0x0) {
                  unaff_r4 = (int *)0x2;
                  piVar16 = piRam2013dae8;
                  piRam2013dae8 = piVar22;
                  goto LAB_0c968b62;
                }
                unaff_r4 = (int *)0x2;
                piRam2013dae8 = piVar22;
                *piVar22 = 0;
                piRam2013daec = (int *)0x2;
LAB_0c968b82:
                iVar20 = 4;
                do {
                  *(undefined4 *)((int)piRam2013dae8 + iVar20) = 0;
                  piVar16 = piRam2013daf0;
                  iVar20 = iVar20 + 4;
                } while (iVar20 != (int)unaff_r4 * 4);
                piVar22 = piRam2013daec;
                if (piRam2013daf0 != (int *)0x0) {
                  uVar21 = (int)unaff_r4 - 1;
                  piVar23 = (int *)piRam2013daf0[1];
                  if ((uVar21 & (uint)unaff_r4) != 0) {
                    if (unaff_r4 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)unaff_r4 * ((uint)piVar23 / (uint)unaff_r4));
                    }
                    piRam2013dae8[(int)piVar23] = 0x2013daf0;
                    piVar9 = (int *)*piVar16;
joined_r0x0c968bc0:
                    piVar22 = piRam2013daec;
                    if (piVar9 != (int *)0x0) {
                      do {
                        piVar22 = (int *)piVar9[1];
                        if (unaff_r4 <= piVar22) {
                          piVar22 = (int *)((int)piVar22 -
                                           (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
                        }
                        if (piVar22 != piVar23) {
                          if (piRam2013dae8[(int)piVar22] != 0) goto code_r0x0c968bea;
                          piRam2013dae8[(int)piVar22] = (int)piVar16;
                        }
                        piVar14 = (int *)*piVar9;
                        piVar16 = piVar9;
                        piVar9 = piVar14;
                        piVar23 = piVar22;
                        piVar22 = piRam2013daec;
                        if (piVar14 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c968c2a;
                  }
LAB_0c969f28:
                  piVar16 = piRam2013daf0;
                  piRam2013dae8[(uint)piVar23 & uVar21] = 0x2013daf0;
                  uVar27 = (uint)piVar23 & uVar21;
                  piVar22 = (int *)*piVar16;
                  while (piVar23 = piVar22, piVar22 = piRam2013daec, piVar23 != (int *)0x0) {
                    uVar19 = piVar23[1] & uVar21;
                    if (uVar19 != uVar27) {
                      if (piRam2013dae8[uVar19] == 0) {
                        piRam2013dae8[uVar19] = (int)piVar16;
                      }
                      else {
                        *piVar16 = *piVar23;
                        *piVar23 = *(int *)piRam2013dae8[uVar19];
                        *(int **)piRam2013dae8[uVar19] = piVar23;
                        piVar23 = piVar16;
                        uVar19 = uVar27;
                      }
                    }
                    uVar27 = uVar19;
                    piVar16 = piVar23;
                    piVar22 = (int *)*piVar23;
                  }
                }
              }
              else {
LAB_0c968b36:
                piVar16 = (int *)((int)unaff_r4 + -1);
                if (((uint)piVar16 & (uint)unaff_r4) != 0) {
                  *(int **)(unaff_r7 + 0x18) = piVar17;
                  unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
                  piVar17 = *(int **)(unaff_r7 + 0x18);
                  piVar22 = piRam2013daec;
                }
                if (piVar22 < unaff_r4) {
                  cVar30 = SBORROW4((int)unaff_r4,0x40000000);
                  cVar29 = (int)(unaff_r4 + -0x10000000) < 0;
                  *(int **)(unaff_r7 + 0x18) = piVar17;
                  if (unaff_r4 < (int *)0x40000000) {
                    piVar22 = (int *)FUN_0c689664((int)unaff_r4 << 2);
                    piVar17 = *(int **)(unaff_r7 + 0x18);
                    bVar28 = piRam2013dae8 != (int *)0x0;
                    piVar16 = piRam2013dae8;
                    piRam2013dae8 = piVar22;
                    if (bVar28) {
LAB_0c968b62:
                      piVar22 = piRam2013daec;
                      *(int **)(unaff_r7 + 0x18) = piVar17;
                      FUN_0c688864(piVar16,(int)piVar22 << 2);
                      piVar17 = *(int **)(unaff_r7 + 0x18);
                    }
                    uVar21 = 0;
                    piRam2013daec = unaff_r4;
                    *piRam2013dae8 = 0;
                    if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
                    piVar22 = piRam2013daec;
                    if (piRam2013daf0 != (int *)0x0) {
                      piVar23 = (int *)piRam2013daf0[1];
                      goto LAB_0c969f28;
                    }
                    goto LAB_0c968c2a;
                  }
                  goto LAB_0c96a406;
                }
LAB_0c969a70:
                if (unaff_r4 < piVar22) goto LAB_0c969a76;
              }
LAB_0c968c2a:
              uVar21 = (int)piVar22 - 1;
              piVar16 = (int *)piVar17[1];
              uVar27 = (uint)piVar22 & uVar21;
              piVar9 = piRam2013dae8;
              goto LAB_0c968c36;
            }
            uVar21 = (int)piRam2013daec - 1;
            uVar27 = (uint)piRam2013daec & uVar21;
            *(uint *)(unaff_r7 + 0x14) = uVar21;
            piVar9 = piRam2013dae8;
            if (uVar27 == 0) {
              piVar14 = (int *)(uVar21 & (uint)piVar16);
            }
            else {
              piVar14 = piVar16;
              if (piVar22 <= piVar16) {
                piVar14 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
              }
            }
            if (((undefined4 *)piRam2013dae8[(int)piVar14] != (undefined4 *)0x0) &&
               (piVar23 = *(int **)piRam2013dae8[(int)piVar14], piVar23 != (int *)0x0)) {
              *(int **)(unaff_r7 + 0x10) = piVar24;
              *(uint *)(unaff_r7 + 8) = uVar21;
              *(int **)(unaff_r7 + 0xc) = piVar17;
              *(uint *)(unaff_r7 + 0x18) = uVar27;
              *(int **)(unaff_r7 + 4) = piVar9;
              do {
                piVar24 = (int *)piVar23[1];
                if (piVar16 != piVar24) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((piVar14 != (int *)((uint)piVar24 & *(uint *)(unaff_r7 + 0x14))) ||
                         (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c968ad0;
                      piVar24 = (int *)piVar23[1];
                    } while (piVar16 != piVar24);
                  }
                  else {
                    do {
                      if (piVar22 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
                      }
                      if ((piVar14 != piVar24) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)
                         ) goto LAB_0c968ad0;
                      piVar24 = (int *)piVar23[1];
                    } while (piVar16 != piVar24);
                  }
                }
                bVar1 = *(byte *)(piVar23 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar21 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
                  if (uVar21 != *pbVar4 >> 1) goto LAB_0c968aca;
                  iVar20 = (int)piVar17 + 9;
LAB_0c96989a:
                  if (uVar21 != 0) {
                    pcVar11 = (char *)(iVar20 + -1);
                    piVar24 = piVar23 + 2;
                    while( true ) {
                      piVar24 = (int *)((int)piVar24 + 1);
                      pcVar11 = pcVar11 + 1;
                      if (*(char *)piVar24 != *pcVar11) break;
                      if ((int)piVar23 + (uVar21 - (int)piVar24) + 8 == 0) goto LAB_0c9698bc;
                    }
                    goto LAB_0c968aca;
                  }
LAB_0c9698bc:
                  piVar24 = *(int **)(unaff_r7 + 0x10);
                  goto LAB_0c968c64;
                }
                uVar21 = piVar23[3];
                if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
                  if (piVar17[3] == uVar21) {
                    iVar20 = piVar17[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                    iVar3 = piVar23[4];
                    goto FUN_0c968ac0;
                  }
                }
                else if (uVar21 == *pbVar4 >> 1) {
                  iVar3 = piVar23[4];
                  iVar20 = (int)piVar17 + 9;
FUN_0c968ac0:
                  iVar20 = FUN_0c130b48(iVar3,iVar20);
                  if (iVar20 == 0) goto LAB_0c9698bc;
                }
LAB_0c968aca:
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
LAB_0c968ad0:
              uVar21 = *(uint *)(unaff_r7 + 8);
              uVar27 = *(uint *)(unaff_r7 + 0x18);
              piVar9 = *(int **)(unaff_r7 + 4);
              piVar17 = *(int **)(unaff_r7 + 0xc);
              piVar24 = *(int **)(unaff_r7 + 0x10);
            }
            fVar32 = (float)(uRam2013daf4 + 1);
            fVar31 = (float)piVar22 * fRam2013daf8;
            if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
LAB_0c968c36:
              if (uVar27 == 0) goto LAB_0c969ae0;
              if (piVar22 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
              }
              piVar23 = (int *)piVar9[(int)piVar16];
              if (piVar23 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
              *piVar17 = (int)piRam2013daf0;
              piRam2013daf0 = piVar17;
              piRam2013dae8[(int)piVar16] = 0x2013daf0;
              if (*piVar17 != 0) {
                piVar16 = *(int **)(*piVar17 + 4);
                if (uVar27 == 0) {
                  piVar16 = (int *)((uint)piVar16 & uVar21);
                }
                else if (piVar22 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
                }
                piRam2013dae8[(int)piVar16] = (int)piVar17;
              }
            }
            else {
              unaff_r4 = (int *)((int)piVar22 * 2);
              if (piVar22 < (int *)0x3) goto LAB_0c969cca;
              fVar31 = (float)FPRoundInt(fVar32 / fRam2013daf8,0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar22) != 0) {
                unaff_r4 = (int *)((int)unaff_r4 + 1);
              }
              if (unaff_r4 < piVar16) {
                unaff_r4 = piVar16;
              }
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
              unaff_r4 = (int *)0x2;
LAB_0c969a76:
              fVar31 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              piVar23 = unaff_r4;
              if (((int *)0x2 < piVar22) &&
                 (piVar16 = (int *)((int)piVar22 + -1), ((uint)piVar16 & (uint)piVar22) == 0)) {
                if ((int *)0x1 < piVar9) {
                  piVar16 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                  piVar9 = (int *)(1 << ((uint)piVar16 & 0xff));
                  if (unaff_r4 < piVar9) goto LAB_0c969d7e;
                  goto LAB_0c969d84;
                }
                piVar16 = piVar9;
                if (piVar9 <= unaff_r4) goto LAB_0c969aac;
                piVar23 = (int *)0x1;
LAB_0c969d8c:
                *(int **)(unaff_r7 + 0x18) = piVar17;
                piVar9 = (int *)FUN_0c689664((int)piVar23 * 4);
                piVar16 = piRam2013daec;
                piVar22 = piRam2013dae8;
                piVar17 = *(int **)(unaff_r7 + 0x18);
                bVar28 = piRam2013dae8 != (int *)0x0;
                piRam2013dae8 = piVar9;
                if (bVar28) {
                  *(int **)(unaff_r7 + 0x18) = piVar17;
                  FUN_0c688864(piVar22,(int)piVar16 << 2);
                  piVar17 = *(int **)(unaff_r7 + 0x18);
                }
                uVar21 = 0;
                piRam2013daec = piVar23;
                *piRam2013dae8 = 0;
                if (piVar23 == (int *)0x1) {
                  piVar22 = piRam2013daec;
                  if (piRam2013daf0 != (int *)0x0) {
                    piVar16 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                    piVar23 = piRam2013daf0;
                    piRam2013dae8[(uint)piVar16 & uVar21] = 0x2013daf0;
                    uVar27 = (uint)piVar16 & uVar21;
                    piVar22 = (int *)*piVar23;
                    while (piVar16 = piVar22, piVar22 = piRam2013daec, piVar16 != (int *)0x0) {
                      uVar19 = piVar16[1] & uVar21;
                      if (uVar19 != uVar27) {
                        if (piRam2013dae8[uVar19] == 0) {
                          piRam2013dae8[uVar19] = (int)piVar23;
                        }
                        else {
                          *piVar23 = *piVar16;
                          *piVar16 = *(int *)piRam2013dae8[uVar19];
                          *(int **)piRam2013dae8[uVar19] = piVar16;
                          piVar16 = piVar23;
                          uVar19 = uVar27;
                        }
                      }
                      uVar27 = uVar19;
                      piVar23 = piVar16;
                      piVar22 = (int *)*piVar16;
                    }
                  }
                }
                else {
                  iVar20 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013dae8 + iVar20) = 0;
                    piVar9 = piRam2013daf0;
                    iVar20 = iVar20 + 4;
                  } while ((int)piVar23 * 4 - iVar20 != 0);
                  piVar22 = piRam2013daec;
                  if (piRam2013daf0 != (int *)0x0) {
                    uVar21 = (int)piVar23 - 1;
                    piVar16 = (int *)piRam2013daf0[1];
                    if ((uVar21 & (uint)piVar23) == 0) goto LAB_0c96a31e;
                    if (piVar23 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piVar23 * ((uint)piVar16 / (uint)piVar23));
                    }
                    piRam2013dae8[(int)piVar16] = 0x2013daf0;
                    piVar14 = (int *)*piVar9;
                    piVar22 = piRam2013daec;
                    while (piVar13 = piVar14, piRam2013daec = piVar22, piVar13 != (int *)0x0) {
                      piVar22 = (int *)piVar13[1];
                      if (piVar23 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
                      }
                      if (piVar22 != piVar16) {
                        if (piRam2013dae8[(int)piVar22] == 0) {
                          piRam2013dae8[(int)piVar22] = (int)piVar9;
                        }
                        else {
                          *piVar9 = *piVar13;
                          *piVar13 = *(int *)piRam2013dae8[(int)piVar22];
                          *(int **)piRam2013dae8[(int)piVar22] = piVar13;
                          piVar13 = piVar9;
                          piVar22 = piVar16;
                        }
                      }
                      piVar16 = piVar22;
                      piVar22 = piRam2013daec;
                      piVar9 = piVar13;
                      piVar14 = (int *)*piVar13;
                    }
                  }
                }
                goto LAB_0c968c2a;
              }
              *(int **)(unaff_r7 + 0x18) = piVar17;
              piVar9 = (int *)FUN_0c14b6ec(piVar9);
              piVar17 = *(int **)(unaff_r7 + 0x18);
              if (unaff_r4 < piVar9) {
LAB_0c969d7e:
                bVar28 = piVar22 <= piVar9;
                piVar23 = piVar9;
                piVar22 = piRam2013daec;
                if (bVar28) goto LAB_0c968c2a;
LAB_0c969d84:
                cVar30 = SBORROW4((int)piVar23,0x40000000);
                cVar29 = (int)(piVar23 + -0x10000000) < 0;
                if (piVar23 < (int *)0x40000000) goto LAB_0c969d8c;
                goto LAB_0c96a406;
              }
LAB_0c969aac:
              piVar14 = piRam2013daec;
              piVar22 = piRam2013dae8;
              if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
              bVar28 = piRam2013dae8 != (int *)0x0;
              piVar9 = piRam2013dae8;
              piRam2013dae8 = unaff_r4;
              if (bVar28) {
                *(int **)(unaff_r7 + 0x18) = piVar17;
                FUN_0c688864(piVar22,(int)piVar14 << 2);
                piVar17 = *(int **)(unaff_r7 + 0x18);
                piVar9 = piRam2013dae8;
              }
              piVar22 = (int *)0x0;
              uVar21 = 0xffffffff;
              piVar16 = (int *)piVar17[1];
              piRam2013daec = unaff_r4;
LAB_0c969ae0:
              piVar16 = (int *)((uint)piVar16 & uVar21);
              piVar23 = (int *)piVar9[(int)piVar16];
              uVar27 = 0;
              if (piVar23 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
              *piVar17 = *piVar23;
              *piVar23 = (int)piVar17;
            }
            uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
            iVar20 = *(int *)(unaff_r7 + 0x1c) + 0x10;
            *(int *)(unaff_r7 + 0x1c) = iVar20;
            if (piVar24 == (int *)0x0) {
              if (iVar20 != unaff_r7 + 0xac) goto LAB_0c968e56;
              goto LAB_0c968cbe;
            }
            piVar17 = piVar24;
            if (iVar20 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
            goto LAB_0c9689ae;
          }
        }
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
        piVar24 = (int *)0x5bd1e995;
        pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
        pbVar4 = pbVar6;
        piVar22 = unaff_r9;
        if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
        uVar27 = *(uint *)(pbVar6 + 3);
        pbVar4 = *(byte **)(pbVar6 + 7);
        uVar21 = uVar27;
        if (uVar27 < 4) goto LAB_0c969006;
LAB_0c968e76:
        pbVar7 = pbVar4 + (uVar27 - 4 & 0xfffffffc) + 4;
        pbVar8 = pbVar4;
        uVar19 = uVar27;
        do {
          pbVar10 = pbVar8 + 4;
          uVar19 = uVar19 * 0x5bd1e995 ^
                   (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar8 = pbVar10;
        } while (pbVar10 != pbVar7);
        uVar21 = uVar27 & 3;
        if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
        if (uVar21 == 3) {
          uVar19 = uVar19 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
        }
        else {
          unaff_r9 = piVar22;
          if (uVar21 != 1) goto LAB_0c968ebe;
        }
        do {
          uVar19 = (*pbVar7 ^ uVar19) * 0x5bd1e995;
          unaff_r9 = piVar22;
LAB_0c968ebe:
          piVar17 = piRam2013daec;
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
              piVar22 = (int *)((uint)unaff_r4 & uVar19);
            }
            else {
              piVar22 = unaff_r4;
              if (piVar17 <= unaff_r4) {
                piVar22 = (int *)((int)unaff_r4 - (int)piVar17 * ((uint)unaff_r4 / (uint)piVar17));
              }
            }
            piVar16 = (int *)piRam2013dae8[(int)piVar22];
            *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
            unaff_r9 = piVar22;
            if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
              *(uint *)(unaff_r7 + 8) = uVar19;
              *(byte **)(unaff_r7 + 0xc) = pbVar6;
              *(byte **)(unaff_r7 + 0x10) = pbVar4;
              do {
                piVar23 = (int *)piVar16[1];
                if (unaff_r4 != piVar23) {
                  if (*(int *)(unaff_r7 + 0x14) == 0) {
                    do {
                      if ((piVar22 != (int *)((uint)piVar23 & *(uint *)(unaff_r7 + 8))) ||
                         (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c968f50;
                      piVar23 = (int *)piVar16[1];
                    } while (unaff_r4 != piVar23);
                  }
                  else {
                    do {
                      if (piVar17 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar17 * ((uint)piVar23 / (uint)piVar17));
                      }
                      if ((piVar22 != piVar23) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)
                         ) goto LAB_0c968f50;
                      piVar23 = (int *)piVar16[1];
                    } while (unaff_r4 != piVar23);
                  }
                }
                bVar1 = *(byte *)(piVar16 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar16[3] == uVar27) &&
                     (iVar20 = FUN_0c130b48(piVar16[4],*(undefined4 *)(unaff_r7 + 0x10),uVar27),
                     iVar20 == 0)) {
LAB_0c969046:
                    iVar20 = *(int *)(unaff_r7 + 0xc);
                    goto LAB_0c968fd4;
                  }
                }
                else if (uVar27 == bVar1 >> 1) {
                  if (uVar27 == 0) goto LAB_0c969046;
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                  piVar23 = piVar16 + 2;
                  while( true ) {
                    piVar23 = (int *)((int)piVar23 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar23 != *pcVar11) break;
                    if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) ==
                        (char *)0x0) goto LAB_0c969046;
                  }
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
LAB_0c968f50:
              pbVar6 = *(byte **)(unaff_r7 + 0xc);
            }
          }
          *(byte **)(unaff_r7 + 0x14) = pbVar6;
          piVar9 = (int *)FUN_0c689664(0x18);
          piVar23 = piVar9 + 2;
          iVar20 = *(int *)(unaff_r7 + 0x14);
          if (piVar23 != (int *)0x0) {
            piVar16 = (int *)((uint)*(byte *)(iVar20 + -1) << 0x1f);
            if ((int)piVar16 < 0) {
              unaff_r9 = *(int **)(iVar20 + 3);
              uVar2 = *(undefined4 *)(iVar20 + 7);
              if (unaff_r9 < (int *)0xb) {
                *(char *)(piVar9 + 2) = (char)((int)unaff_r9 << 1);
                iVar3 = (int)piVar9 + 9;
              }
              else {
                cVar30 = SCARRY4((int)unaff_r9,0x11);
                cVar29 = (int)unaff_r9 + 0x11 < 0;
                *(int *)(unaff_r7 + 0xc) = iVar20;
                *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
                if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
                *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
                iVar3 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
                iVar20 = *(int *)(unaff_r7 + 0xc);
                uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
                uVar21 = *(uint *)(unaff_r7 + 0x14);
                piVar9[4] = iVar3;
                piVar9[2] = uVar21 | 1;
                piVar9[3] = (int)unaff_r9;
              }
              *(int *)(unaff_r7 + 0x14) = iVar20;
              func_0x0ca00680(iVar3,uVar2,(int)unaff_r9 + 1);
              iVar20 = *(int *)(unaff_r7 + 0x14);
            }
            else {
              iVar3 = *(int *)(iVar20 + 3);
              iVar12 = *(int *)(iVar20 + 7);
              *piVar23 = *(int *)(iVar20 + -1);
              piVar9[3] = iVar3;
              piVar9[4] = iVar12;
            }
            *(undefined1 *)(piVar9 + 5) = *(undefined1 *)(iVar20 + 0xb);
          }
          fVar31 = fRam2013daf8;
          fVar33 = (float)(uRam2013daf4 + 1);
          fVar32 = (float)piVar17 * fRam2013daf8;
          piVar9[1] = (int)unaff_r4;
          *piVar9 = 0;
          piVar22 = unaff_r9;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (piVar17 == (int *)0x0) {
              piVar16 = (int *)0x1;
              goto LAB_0c96905e;
            }
            iVar3 = *(int *)(unaff_r7 + 0x18);
            piVar16 = piRam2013dae8;
LAB_0c968fb8:
            piVar23 = *(int **)((int)piVar16 + iVar3);
            if (piVar23 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
            *piVar9 = *piVar23;
            *piVar23 = (int)piVar9;
          }
          else {
            piVar16 = (int *)((int)piVar17 * 2);
            if (piVar17 < (int *)0x3) {
              piVar16 = (int *)((int)piVar16 + 1);
            }
            else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
              piVar16 = (int *)((int)piVar16 + 1);
            }
LAB_0c96905e:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (piVar23 < piVar16) {
              piVar23 = piVar16;
            }
            if (piVar23 == (int *)0x1) {
              if ((int *)0x1 < piRam2013daec) {
                piVar23 = (int *)0x2;
                piVar16 = (int *)0x1;
                goto LAB_0c96933c;
              }
              *(int *)(unaff_r7 + 0x18) = iVar20;
              piVar16 = (int *)FUN_0c689664(8);
              iVar20 = *(int *)(unaff_r7 + 0x18);
              if (piRam2013dae8 != (int *)0x0) {
                piVar23 = (int *)0x2;
                piVar17 = piRam2013dae8;
                piRam2013dae8 = piVar16;
                goto LAB_0c9690ac;
              }
              piVar23 = (int *)0x2;
              piRam2013dae8 = piVar16;
              *piVar16 = 0;
              piRam2013daec = (int *)0x2;
LAB_0c9690cc:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                piVar16 = piRam2013daf0;
                iVar3 = iVar3 + 4;
              } while ((int)piVar23 * 4 - iVar3 != 0);
              if (piRam2013daf0 != (int *)0x0) {
                uVar21 = (int)piVar23 - 1;
                piVar17 = (int *)piRam2013daf0[1];
                if ((uVar21 & (uint)piVar23) != 0) {
                  if (piVar23 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar23 * ((uint)piVar17 / (uint)piVar23))
                    ;
                  }
                  piRam2013dae8[(int)piVar17] = 0x2013daf0;
                  piVar14 = (int *)*piVar16;
joined_r0x0c96910c:
                  if (piVar14 != (int *)0x0) {
                    do {
                      piVar13 = (int *)piVar14[1];
                      if (piVar23 <= piVar13) {
                        piVar13 = (int *)((int)piVar13 -
                                         (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
                      }
                      if (piVar13 != piVar17) {
                        if (piRam2013dae8[(int)piVar13] != 0) goto code_r0x0c96911e;
                        piRam2013dae8[(int)piVar13] = (int)piVar16;
                      }
                      piVar26 = (int *)*piVar14;
                      piVar16 = piVar14;
                      piVar14 = piVar26;
                      piVar17 = piVar13;
                      if (piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96967a:
                piVar16 = piRam2013daf0;
                piRam2013dae8[(uint)piVar17 & uVar21] = 0x2013daf0;
                uVar27 = (uint)piVar17 & uVar21;
                piVar23 = (int *)*piVar16;
                while (piVar17 = piVar23, piVar17 != (int *)0x0) {
                  uVar19 = piVar17[1] & uVar21;
                  if (uVar19 != uVar27) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar16;
                    }
                    else {
                      *piVar16 = *piVar17;
                      *piVar17 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar17;
                      piVar17 = piVar16;
                      uVar19 = uVar27;
                    }
                  }
                  uVar27 = uVar19;
                  piVar16 = piVar17;
                  piVar23 = (int *)*piVar17;
                }
              }
            }
            else {
              piVar16 = (int *)((int)piVar23 + -1);
              if (((uint)piVar16 & (uint)piVar23) != 0) {
                *(int *)(unaff_r7 + 0x18) = iVar20;
                piVar23 = (int *)FUN_0c14b6ec(piVar23);
                iVar20 = *(int *)(unaff_r7 + 0x18);
              }
              if (piRam2013daec < piVar23) {
                cVar30 = SBORROW4((int)piVar23,0x40000000);
                cVar29 = (int)(piVar23 + -0x10000000) < 0;
                *(int *)(unaff_r7 + 0x18) = iVar20;
                if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
                piVar16 = (int *)FUN_0c689664((int)piVar23 << 2);
                iVar20 = *(int *)(unaff_r7 + 0x18);
                bVar28 = piRam2013dae8 != (int *)0x0;
                piVar17 = piRam2013dae8;
                piRam2013dae8 = piVar16;
                if (bVar28) {
LAB_0c9690ac:
                  piVar16 = piRam2013daec;
                  *(int *)(unaff_r7 + 0x18) = iVar20;
                  FUN_0c688864(piVar17,(int)piVar16 << 2);
                  iVar20 = *(int *)(unaff_r7 + 0x18);
                }
                uVar21 = 0;
                piRam2013daec = piVar23;
                *piRam2013dae8 = 0;
                if (piVar23 != (int *)0x1) goto LAB_0c9690cc;
                if (piRam2013daf0 != (int *)0x0) {
                  piVar17 = (int *)piRam2013daf0[1];
                  goto LAB_0c96967a;
                }
              }
              else {
LAB_0c96933c:
                piVar17 = piRam2013daec;
                if (piVar23 < piRam2013daec) {
                  fVar31 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
                  piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                  if ((piRam2013daec < (int *)0x3) ||
                     (piVar16 = (int *)((int)piRam2013daec + -1),
                     ((uint)piVar16 & (uint)piRam2013daec) != 0)) {
                    *(int *)(unaff_r7 + 0x18) = iVar20;
                    piVar22 = (int *)FUN_0c14b6ec();
                    iVar20 = *(int *)(unaff_r7 + 0x18);
                    if (piVar23 < piVar22) {
LAB_0c96946e:
                      unaff_r9 = piVar22;
                      if (piVar17 <= piVar22) goto LAB_0c96915e;
                    }
                    else {
LAB_0c9697fa:
                      piVar14 = piRam2013daec;
                      piVar17 = piRam2013dae8;
                      unaff_r9 = piVar23;
                      if (piVar23 == (int *)0x0) {
                        bVar28 = piRam2013dae8 != (int *)0x0;
                        piVar16 = piRam2013dae8;
                        piRam2013dae8 = piVar23;
                        if (bVar28) {
                          *(int *)(unaff_r7 + 0x18) = iVar20;
                          FUN_0c688864(piVar17,(int)piVar14 << 2);
                          iVar20 = *(int *)(unaff_r7 + 0x18);
                          piVar16 = piRam2013dae8;
                        }
                        iVar3 = (int)unaff_r4 << 2;
                        piVar17 = (int *)0x0;
                        piRam2013daec = piVar23;
                        *(int *)(unaff_r7 + 0x18) = iVar3;
                        goto LAB_0c968fb8;
                      }
                    }
LAB_0c969386:
                    cVar30 = SBORROW4((int)unaff_r9,0x40000000);
                    cVar29 = (int)(unaff_r9 + -0x10000000) < 0;
                    if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
                  }
                  else {
                    if ((int *)0x1 < piVar14) {
                      piVar16 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                      piVar22 = (int *)(1 << ((uint)piVar16 & 0xff));
                      unaff_r9 = piVar23;
                      if (piVar23 < piVar22) goto LAB_0c96946e;
                      goto LAB_0c969386;
                    }
                    if (piVar14 <= piVar23) goto LAB_0c9697fa;
                    unaff_r9 = (int *)0x1;
                  }
                  *(int *)(unaff_r7 + 0x18) = iVar20;
                  piVar23 = (int *)FUN_0c689664((int)unaff_r9 * 4);
                  piVar16 = piRam2013daec;
                  piVar22 = piRam2013dae8;
                  iVar20 = *(int *)(unaff_r7 + 0x18);
                  bVar28 = piRam2013dae8 != (int *)0x0;
                  piRam2013dae8 = piVar23;
                  if (bVar28) {
                    *(int *)(unaff_r7 + 0x18) = iVar20;
                    FUN_0c688864(piVar22,(int)piVar16 << 2);
                    iVar20 = *(int *)(unaff_r7 + 0x18);
                  }
                  uVar21 = 0;
                  piRam2013daec = unaff_r9;
                  *piRam2013dae8 = 0;
                  piVar22 = unaff_r9;
                  if (unaff_r9 == (int *)0x1) {
                    if (piRam2013daf0 != (int *)0x0) {
                      piVar16 = (int *)piRam2013daf0[1];
                      goto LAB_0c96a296;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013dae8 + iVar3) = 0;
                      piVar23 = piRam2013daf0;
                      iVar3 = iVar3 + 4;
                    } while ((int)unaff_r9 * 4 != iVar3);
                    if (piRam2013daf0 != (int *)0x0) {
                      uVar21 = (int)unaff_r9 - 1;
                      piVar16 = (int *)piRam2013daf0[1];
                      if ((uVar21 & (uint)unaff_r9) != 0) {
                        if (unaff_r9 <= piVar16) {
                          piVar16 = (int *)((int)piVar16 -
                                           (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
                        }
                        piRam2013dae8[(int)piVar16] = 0x2013daf0;
                        piVar17 = (int *)*piVar23;
joined_r0x0c96940e:
                        if (piVar17 != (int *)0x0) {
                          do {
                            piVar14 = (int *)piVar17[1];
                            if (unaff_r9 <= piVar14) {
                              piVar14 = (int *)((int)piVar14 -
                                               (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                            }
                            if (piVar14 != piVar16) {
                              if (piRam2013dae8[(int)piVar14] != 0) goto code_r0x0c969420;
                              piRam2013dae8[(int)piVar14] = (int)piVar23;
                            }
                            piVar13 = (int *)*piVar17;
                            piVar23 = piVar17;
                            piVar17 = piVar13;
                            piVar16 = piVar14;
                            if (piVar13 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c96915e;
                      }
LAB_0c96a296:
                      piVar23 = piRam2013daf0;
                      piRam2013dae8[(uint)piVar16 & uVar21] = 0x2013daf0;
                      uVar27 = (uint)piVar16 & uVar21;
                      piVar16 = (int *)*piVar23;
                      while (piVar17 = piVar16, piVar17 != (int *)0x0) {
                        uVar19 = piVar17[1] & uVar21;
                        if (uVar19 != uVar27) {
                          if (piRam2013dae8[uVar19] == 0) {
                            piRam2013dae8[uVar19] = (int)piVar23;
                          }
                          else {
                            *piVar23 = *piVar17;
                            *piVar17 = *(int *)piRam2013dae8[uVar19];
                            *(int **)piRam2013dae8[uVar19] = piVar17;
                            piVar17 = piVar23;
                            uVar19 = uVar27;
                          }
                        }
                        uVar27 = uVar19;
                        piVar23 = piVar17;
                        piVar16 = (int *)*piVar17;
                      }
                    }
                  }
                }
              }
            }
LAB_0c96915e:
            piVar17 = piRam2013daec;
            piVar16 = piRam2013dae8;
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
            piVar23 = (int *)piVar16[iVar3];
            if (piVar23 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
            *piVar9 = (int)piRam2013daf0;
            piRam2013daf0 = piVar9;
            *(undefined4 *)((int)piVar16 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
            if (*piVar9 != 0) {
              piVar16 = *(int **)(*piVar9 + 4);
              if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
                piVar16 = (int *)((uint)piVar16 & (int)piVar17 - 1U);
              }
              else if (piVar17 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
              }
              piRam2013dae8[(int)piVar16] = (int)piVar9;
            }
          }
          uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
          iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
          *(int *)(unaff_r7 + 0x1c) = iVar3;
          pbVar6 = (byte *)(iVar20 + 0x10);
          unaff_r9 = piVar22;
          if (iVar3 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          pbVar4 = pbVar6;
          if ((int)((uint)*(byte *)(iVar20 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
          uVar27 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
          pbVar6 = pbVar4;
          uVar21 = uVar27;
          if (3 < uVar27) goto LAB_0c968e76;
LAB_0c969006:
          uVar19 = uVar21;
          pbVar7 = pbVar4;
          uVar27 = uVar21;
          if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
          uVar19 = uVar19 ^ (uint)pbVar7[1] << 8;
        } while( true );
      }
    }
    else {
      FUN_0c688864(in_r3[5],in_r3[3] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      if (piVar25 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
        goto LAB_0c96890c;
      }
    }
LAB_0c9688e4:
    in_r3 = piVar25 + 2;
    in_NG = (int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0;
    unaff_r5 = (int *)*piVar25;
    unaff_r11 = piVar25;
  } while( true );
joined_r0x0c968e44:
  if (piVar24 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  piVar24 = piVar24 + 7;
  piVar23 = (int *)unaff_r4[1];
  piVar22 = (int *)piVar24[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar25 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  piVar16 = (int *)*unaff_r4;
  *(int **)piVar16[(int)piVar14] = piVar9;
  piVar9 = (int *)*piVar25;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar23 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  piVar16 = *(int **)(*unaff_r4 + (int)piVar16 * 4);
  *piVar16 = (int)piVar14;
  piVar14 = (int *)*piVar23;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar16 = *piVar9;
  *piVar9 = *(int *)piRam2013dae8[(int)piVar22];
  *(int **)piRam2013dae8[(int)piVar22] = piVar9;
  piVar9 = (int *)*piVar16;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar23 = *piVar17;
  *piVar17 = *(int *)piRam2013dae8[(int)piVar14];
  *(int **)piRam2013dae8[(int)piVar14] = piVar17;
  piVar17 = (int *)*piVar23;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar16 = *piVar14;
  *piVar14 = *(int *)piRam2013dae8[(int)piVar13];
  *(int **)piRam2013dae8[(int)piVar13] = piVar14;
  piVar14 = (int *)*piVar16;
  goto joined_r0x0c96910c;
LAB_0c9688c0:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar24 = (int *)*unaff_r4;
  uVar21 = (uint)piVar17 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (piVar22 < (int *)((int)piVar9 + 1)) {
    piVar22 = (int *)((int)piVar9 + 1);
  }
  uVar21 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar17 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar30 = SBORROW4((int)piVar22,0x40000000);
  cVar29 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar20 = *unaff_r4;
  *unaff_r4 = (int)puVar18;
  if (iVar20 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar20,unaff_r4[1] << 2);
    puVar18 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar18 = 0;
  if (piVar22 == (int *)0x1) {
    piVar16 = (int *)unaff_r4[2];
    if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar24 = (int *)piVar16[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while (iVar20 != (int)piVar22 * 4);
  piVar16 = (int *)unaff_r4[2];
  if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar22 - 1;
  piVar24 = (int *)piVar16[1];
  if ((uVar21 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
    piVar17 = (int *)*piVar16;
joined_r0x0c969960:
    if (piVar17 != (int *)0x0) {
      do {
        piVar9 = piVar17;
        piVar14 = (int *)piVar9[1];
        if (piVar22 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
        }
        if (piVar14 != piVar24) {
          if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar16;
        }
        piVar17 = (int *)*piVar9;
        piVar24 = piVar14;
        piVar16 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar21) * 4) = 0x2013db04;
  uVar27 = (uint)piVar24 & uVar21;
  piVar22 = (int *)*piVar16;
  while (piVar24 = piVar22, piVar24 != (int *)0x0) {
    uVar19 = piVar24[1] & uVar21;
    if (uVar19 != uVar27) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar24;
        *piVar24 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar24;
        piVar24 = piVar16;
        uVar19 = uVar27;
      }
    }
    uVar27 = uVar19;
    piVar16 = piVar24;
    piVar22 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar16 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar9;
  piVar17 = (int *)*piVar16;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar25,0x24);
  piVar25 = piVar22;
  do {
    if (piVar25 == (int *)0x0) {
LAB_0c96a4b8:
      iVar20 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar20 != 0) {
        FUN_0c688864(iVar20,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar25;
    if (-1 < (int)((uint)*(byte *)(piVar25 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
    FUN_0c688864(piVar25,0x24);
    piVar25 = piVar22;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(piVar24 + 2);
  piVar22 = (int *)*piVar24;
  while( true ) {
    piVar16 = piVar22;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x18);
    }
    else {
      FUN_0c688864(piVar24,0x18);
    }
    if (piVar16 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar16 + 2);
    piVar22 = (int *)*piVar16;
    piVar24 = piVar16;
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
  piVar23 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar23 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar16 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar23;
  uRam2013dae4 = uVar2;
  if ((int)piVar16 < 0) {
    if (piVar23 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar23 << 1);
      iVar20 = unaff_r7 + 0xad;
    }
    else {
      cVar30 = SCARRY4((int)piVar23,0x11);
      cVar29 = (int)piVar23 + 0x11 < 0;
      if ((int *)0xffffffef < piVar23) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar29 == cVar30) {
          if (cVar30 == '\0') {
            func_0x0cd64a0c();
            piVar17 = extraout_r1;
            piVar22 = piVar24;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
              piVar24 = (int *)*piVar16;
              while (piVar9 = piVar24, piVar9 != (int *)0x0) {
                piVar14 = (int *)piVar9[1];
                if (piVar22 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
                }
                if (piVar14 != piVar17) {
                  if (*(int *)(*unaff_r4 + (int)piVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar9;
                    piVar14 = piVar17;
                    piVar9 = piVar16;
                  }
                }
                piVar17 = piVar14;
                piVar16 = piVar9;
                piVar24 = (int *)*piVar9;
              }
LAB_0c9699b0:
              piVar17 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar14 = (int *)((int)piVar17 + -1);
              piVar9 = (int *)piVar25[1];
              piVar24 = (int *)*unaff_r4;
              uVar21 = (uint)piVar17 & (uint)piVar14;
LAB_0c9699c4:
              if (uVar21 == 0) goto LAB_0c969c00;
              if (piVar17 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
              }
              puVar18 = (undefined4 *)piVar24[(int)piVar9];
              piVar16 = piVar14;
joined_r0x0c9699dc:
              if (puVar18 == (undefined4 *)0x0) {
                *piVar25 = unaff_r4[2];
                unaff_r4[2] = (int)piVar25;
                *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013db04;
                if (*piVar25 != 0) {
                  piVar22 = *(int **)(*piVar25 + 4);
                  if (uVar21 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar16);
                  }
                  else if (piVar17 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar17 * ((uint)piVar22 / (uint)piVar17))
                    ;
                  }
                  piVar16 = (int *)*unaff_r4;
                  piVar16[(int)piVar22] = (int)piVar25;
                }
              }
              else {
                piVar16 = (int *)*puVar18;
                *piVar25 = (int)piVar16;
                *puVar18 = piVar25;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar22 = unaff_r9;
LAB_0c9688d6:
              piVar25 = piVar23;
              if (piVar25 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar22 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar13 = piVar25 + 2;
              piVar25[2] = *piVar22;
              piVar25[3] = piVar22[1];
              piVar25[4] = piVar22[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(piVar25 + 5,piVar22 + 3);
              piVar9 = (int *)*piVar13;
              *(char *)(piVar25 + 8) = (char)piVar22[6];
              piVar23 = (int *)*piVar25;
              piVar25[1] = (int)piVar9;
              piVar17 = (int *)unaff_r4[1];
              if (piVar17 == (int *)0x0) {
                fVar31 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                if (piVar22 < (int *)0x2) {
                  puVar18 = (undefined4 *)FUN_0c689664(8);
                  iVar20 = *unaff_r4;
                  *unaff_r4 = (int)puVar18;
                  if (iVar20 == 0) {
                    piVar22 = (int *)0x2;
                    *puVar18 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar22 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar21 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar14 = (int *)((int)piVar17 + -1);
              uVar21 = (uint)piVar17 & (uint)piVar14;
              if (uVar21 == 0) {
                piVar24 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar9 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar24[(int)piVar26];
              }
              else {
                piVar26 = piVar9;
                if (piVar17 <= piVar9) {
                  piVar26 = (int *)((int)piVar9 - (int)piVar17 * ((uint)piVar9 / (uint)piVar17));
                }
                piVar24 = (int *)*unaff_r4;
                puVar18 = (undefined4 *)piVar24[(int)piVar26];
              }
              if ((puVar18 == (undefined4 *)0x0) ||
                 (piVar15 = (int *)*puVar18, piVar15 == (int *)0x0)) {
                fVar31 = (float)unaff_r4[4];
                fVar33 = (float)(unaff_r4[3] + 1);
                fVar32 = (float)piVar17 * fVar31;
                piVar16 = piVar14;
                if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar22 = unaff_r9;
              if (uVar21 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                piVar16 = (int *)piVar15[1];
                if (piVar9 != piVar16) {
                  if (piVar17 <= piVar16) {
                    piVar24 = (int *)((uint)piVar16 / (uint)piVar17);
                    piVar16 = (int *)((int)piVar16 - (int)piVar17 * (int)piVar24);
                  }
                  if (piVar26 == piVar16) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar16 = (int *)piVar15[2];
                if ((int *)*piVar13 != piVar16) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar9 != (int *)piVar15[1]) {
                  piVar16 = (int *)((uint)piVar14 & (uint)piVar15[1]);
                  if (piVar26 == piVar16) {
                    piVar15 = (int *)*piVar15;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar16 = (int *)*piVar13;
                piVar24 = (int *)0x0;
                if ((int *)piVar15[2] == piVar16) goto LAB_0c9688d6;
                piVar15 = (int *)*piVar15;
joined_r0x0c969d4e:
              } while (piVar15 != (int *)0x0);
              piVar24 = (int *)0x0;
LAB_0c969b2c:
              fVar31 = (float)unaff_r4[4];
              fVar33 = (float)(unaff_r4[3] + 1);
              fVar32 = (float)piVar17 * fVar31;
              if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar9 = (int *)((int)piVar17 * 2);
              if (piVar17 < (int *)0x3) goto LAB_0c969d10;
              fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (uVar21 != 0) {
                piVar9 = (int *)((int)piVar9 + 1);
              }
              piVar22 = piVar9;
              if (piVar9 < piVar14) {
                piVar22 = piVar14;
              }
              if (piVar22 == (int *)0x1) {
                piVar22 = (int *)0x2;
              }
              else {
                if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar17 < piVar22) goto LAB_0c9698f8;
                if (piVar17 <= piVar22) goto LAB_0c9699b4;
              }
              fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
                piVar24 = (int *)FUN_0c14b6ec(piVar24);
                if (piVar22 < piVar24) {
LAB_0c969e64:
                  piVar22 = piVar24;
                  if (piVar17 <= piVar24) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar30 = SBORROW4((int)piVar22,0x40000000);
                  cVar29 = (int)(piVar22 + -0x10000000) < 0;
                  piVar24 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar20 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar20 == 0) {
                  unaff_r4[1] = 0;
                  piVar24 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar20,unaff_r4[1] << 2);
                  piVar24 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                piVar14 = (int *)0xffffffff;
                piVar9 = (int *)piVar25[1];
LAB_0c969c00:
                piVar9 = (int *)((uint)piVar9 & (uint)piVar14);
                puVar18 = (undefined4 *)piVar24[(int)piVar9];
                uVar21 = 0;
                piVar16 = piVar14;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar24) {
                piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                if (piVar22 < piVar24) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar24 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar18 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar20 = *unaff_r4;
              *unaff_r4 = (int)puVar18;
              if (iVar20 == 0) {
                unaff_r4[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar20,unaff_r4[1] << 2);
                puVar18 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar22;
              }
              uVar21 = 0;
              *puVar18 = 0;
              if (piVar22 == (int *)0x1) {
                piVar16 = (int *)unaff_r4[2];
                if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
                piVar17 = (int *)piVar16[1];
                goto LAB_0c96a382;
              }
              iVar20 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while ((int)piVar22 * 4 != iVar20);
              piVar16 = (int *)unaff_r4[2];
              if (piVar16 == (int *)0x0) goto LAB_0c9699b0;
              uVar21 = (int)piVar22 - 1;
              piVar17 = (int *)piVar16[1];
              if ((uVar21 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & uVar21) * 4) = 0x2013db04;
                uVar27 = (uint)piVar17 & uVar21;
                piVar22 = (int *)*piVar16;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar19 = piVar24[1] & uVar21;
                  if (uVar19 != uVar27) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar24;
                      *piVar24 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar24;
                      piVar24 = piVar16;
                      uVar19 = uVar27;
                    }
                  }
                  uVar27 = uVar19;
                  piVar16 = piVar24;
                  piVar22 = (int *)*piVar24;
                }
                goto LAB_0c9699b0;
              }
              if (piVar22 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar22 * ((uint)piVar17 / (uint)piVar22));
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = piVar23;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar3 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar20 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar21 = piVar22[1];
        piVar25 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar3;
        *(uint *)((int)register0x00000054 + 8) = uVar21;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar25;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar20;
        if (iVar20 != 0) {
          uVar27 = piVar25[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar27 = uVar27 & uVar21 - 1;
          }
          else if (uVar21 <= uVar27) {
            uVar27 = uVar27 - uVar21 * (uVar27 / uVar21);
          }
          *(undefined1 **)(iVar3 + uVar27 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar21 = piVar22[1];
            uVar27 = *(uint *)(piVar22[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar27 = uVar27 & uVar21 - 1;
            }
            else if (uVar21 <= uVar27) {
              uVar27 = uVar27 - uVar21 * (uVar27 / uVar21);
            }
            *(int **)(*piVar22 + uVar27 * 4) = piVar22 + 2;
          }
          piVar25 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar25 == (int *)0x0) goto LAB_0c96a4b8;
        piVar22 = (int *)*piVar25;
        if ((int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar20 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar23;
      *(int *)(unaff_r7 + 0xb4) = iVar20;
    }
    func_0x0ca00680(iVar20,uVar2,(int)piVar23 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar23;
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


