// FUN_0c9687b8 @ 0xc9687b8  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9687b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar11;
  char *pcVar12;
  int *extraout_r1;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r4;
  uint uVar19;
  int *piVar20;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *piVar21;
  undefined4 *unaff_r9;
  int *piVar22;
  int *unaff_r10;
  int *piVar23;
  undefined4 *in_r12;
  int *piVar24;
  undefined4 *in_lr;
  int *piVar25;
  uint uVar26;
  bool bVar27;
  char cVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
  *(int *)(unaff_r7 + 0x10c) = param_4;
  *(undefined1 *)(unaff_r7 + 0x118) = unaff_r6;
  *unaff_r9 = param_1;
  unaff_r9[1] = param_2;
  unaff_r9[2] = param_3;
  uVar2 = *in_lr;
  uVar5 = in_lr[1];
  piVar13 = (int *)in_lr[2];
  *in_r12 = uVar2;
  in_r12[1] = uVar5;
  in_r12[2] = piVar13;
  *unaff_r8 = uVar2;
  unaff_r8[1] = uVar5;
  unaff_r8[2] = piVar13;
  iVar6 = unaff_r4[1];
  *(undefined1 *)(unaff_r7 + 0x134) = unaff_r6;
  iVar15 = param_4;
  if (iVar6 != 0) {
    do {
      piVar13 = (int *)*unaff_r4;
      piVar13[iVar15] = param_4;
      iVar15 = iVar15 + 1;
    } while (iVar6 != iVar15);
    piVar23 = (int *)unaff_r4[2];
    unaff_r4[2] = param_4;
    unaff_r4[3] = param_4;
    if (piVar23 != (int *)0x0) {
      piVar22 = (int *)(unaff_r7 + 200);
      goto FUN_0c968800;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xac;
LAB_0c968d10:
  piVar20 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  piVar21 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  do {
    piVar22 = piVar20;
    if (piVar20 != (int *)0x0) {
      uVar7 = (int)piVar20 - 1;
      piVar13 = (int *)((uint)piVar20 & uVar7);
      if (piVar13 == (int *)0x0) {
        piVar23 = (int *)((uint)piVar21 & uVar7);
      }
      else {
        piVar23 = piVar21;
        if (piVar20 <= piVar21) {
          piVar23 = (int *)((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20));
        }
      }
      piVar22 = (int *)((int)piVar23 << 2);
      piVar3 = *(int **)(*unaff_r4 + (int)piVar23 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        if (piVar13 == (int *)0x0) {
          do {
            if (piVar21 == (int *)piVar3[1]) {
              piVar13 = (int *)piVar3[2];
              if (piVar21 == piVar13) goto joined_r0x0c968e44;
            }
            else {
              piVar13 = (int *)((uint)piVar3[1] & uVar7);
              if (piVar23 != piVar13) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            piVar13 = (int *)piVar3[1];
            if (piVar21 == piVar13) {
              piVar13 = (int *)piVar3[2];
              if (piVar21 == piVar13) goto joined_r0x0c968e44;
            }
            else {
              if (piVar20 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
              }
              if (piVar23 != piVar13) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar3 = (int *)FUN_0c689664(0x24);
    piVar24 = piVar3 + 2;
    piVar23 = unaff_r10;
    if (piVar24 != (int *)0x0) {
      iVar15 = unaff_r10[-6];
      piVar3[2] = unaff_r10[-7];
      iVar6 = unaff_r10[-5];
      piVar3[3] = iVar15;
      piVar3[4] = iVar6;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar13 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar3 + 5) = (char)((int)piVar13 << 1);
          iVar15 = (int)piVar3 + 0x15;
        }
        else {
          cVar29 = SCARRY4((int)piVar13,0x11);
          cVar28 = (int)piVar13 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar24;
          if ((int *)0xffffffef < piVar13) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar13;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar13 + 4) & 0xfffffff0;
          iVar15 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar7 = *(uint *)(unaff_r7 + 0x18);
          piVar24 = *(int **)(unaff_r7 + 0x10);
          piVar13 = *(int **)(unaff_r7 + 0x14);
          piVar24[4] = (int)piVar13;
          piVar24[5] = iVar15;
          piVar24[3] = uVar7 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar24;
        func_0x0ca00680(iVar15,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar13 + 1);
        piVar24 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar15 = unaff_r10[-3];
        iVar6 = unaff_r10[-2];
        piVar3[5] = unaff_r10[-4];
        piVar3[6] = iVar15;
        piVar3[7] = iVar6;
      }
      piVar13 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar24 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar31 = (float)unaff_r4[4];
    fVar32 = (float)(unaff_r4[3] + 1);
    fVar30 = (float)piVar20 * fVar31;
    piVar3[1] = (int)piVar21;
    *piVar3 = 0;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (piVar20 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar15 = *unaff_r4;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)(iVar15 + (int)piVar22);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar6 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar6;
      *(undefined4 *)(iVar15 + (int)piVar22) = 0x2013db04;
      if (*piVar3 != 0) {
        piVar23 = *(int **)(*piVar3 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar23 = (int *)((uint)piVar23 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
        }
        piVar13 = (int *)*unaff_r4;
        piVar13[(int)piVar23] = (int)piVar3;
      }
    }
    else {
      piVar24 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c9691c4:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (piVar22 < piVar24) {
        piVar22 = piVar24;
      }
      if (piVar22 == (int *)0x1) {
        piVar20 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar20) {
          piVar22 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar15 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar15 != 0) {
          piVar22 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        piVar22 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar15 = 4;
        do {
          piVar13 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar13 + iVar15) = 0;
          iVar15 = iVar15 + 4;
        } while (iVar15 != (int)piVar22 * 4);
        piVar23 = (int *)unaff_r4[2];
        if (piVar23 != (int *)0x0) {
          piVar13 = (int *)((int)piVar22 + -1);
          piVar20 = (int *)piVar23[1];
          if (((uint)piVar13 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
            }
            piVar13 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013db04;
            piVar24 = (int *)*piVar23;
joined_r0x0c96925e:
            if (piVar24 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar24[1];
                if (piVar22 <= piVar18) {
                  piVar13 = (int *)((uint)piVar18 / (uint)piVar22);
                  piVar18 = (int *)((int)piVar18 - (int)piVar22 * (int)piVar13);
                }
                if (piVar18 != piVar20) {
                  piVar13 = (int *)*unaff_r4;
                  if (piVar13[(int)piVar18] != 0) goto code_r0x0c96926e;
                  piVar13[(int)piVar18] = (int)piVar23;
                }
                piVar25 = (int *)*piVar24;
                piVar20 = piVar18;
                piVar23 = piVar24;
                piVar24 = piVar25;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & (uint)piVar13) * 4) = 0x2013db04;
          uVar7 = (uint)piVar20 & (uint)piVar13;
          piVar22 = (int *)*piVar23;
          while (piVar20 = piVar22, piVar20 != (int *)0x0) {
            uVar26 = piVar20[1] & (uint)piVar13;
            if (uVar26 != uVar7) {
              if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar26 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar20;
                *piVar20 = **(int **)(*unaff_r4 + uVar26 * 4);
                **(undefined4 **)(*unaff_r4 + uVar26 * 4) = piVar20;
                uVar26 = uVar7;
                piVar20 = piVar23;
              }
            }
            uVar7 = uVar26;
            piVar23 = piVar20;
            piVar22 = (int *)*piVar20;
          }
        }
LAB_0c9692a6:
        piVar20 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        piVar20 = (int *)unaff_r4[1];
        if (piVar20 < piVar22) {
          cVar29 = SBORROW4((int)piVar22,0x40000000);
          cVar28 = (int)(piVar22 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
          iVar15 = *unaff_r4;
          *unaff_r4 = (int)puVar16;
          if (iVar15 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar15,unaff_r4[1] << 2);
            puVar16 = (undefined4 *)*unaff_r4;
          }
          piVar13 = (int *)0x0;
          unaff_r4[1] = (int)piVar22;
          *puVar16 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c969226;
          piVar23 = (int *)unaff_r4[2];
          if (piVar23 != (int *)0x0) {
            piVar13 = (int *)0x0;
            piVar20 = (int *)piVar23[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar22 < piVar20) {
          fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          piVar24 = piVar22;
          if ((piVar20 < (int *)0x3) || (((int)piVar20 - 1U & (uint)piVar20) != 0)) {
            piVar18 = (int *)FUN_0c14b6ec();
            if (piVar22 < piVar18) {
LAB_0c96959a:
              piVar24 = piVar18;
              if (piVar20 <= piVar18) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar22 == (int *)0x0) {
                iVar15 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar15 == 0) {
                  unaff_r4[1] = 0;
                  iVar15 = 0;
                }
                else {
                  FUN_0c688864(iVar15,unaff_r4[1] << 2);
                  iVar15 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar20 = (int *)0x0;
                piVar22 = (int *)((int)piVar21 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar29 = SBORROW4((int)piVar24,0x40000000);
            cVar28 = (int)(piVar24 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar24) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar18) {
              piVar13 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
              piVar18 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (piVar22 < piVar18) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar18 <= piVar22) goto LAB_0c96982e;
            piVar24 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar24;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar24 * 4);
          iVar15 = *unaff_r4;
          piVar23 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar16;
          if (iVar15 == 0) {
            unaff_r4[1] = (int)piVar23;
          }
          else {
            iVar6 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar23;
            FUN_0c688864(iVar15,iVar6 << 2);
            piVar23 = *(int **)(unaff_r7 + 0x1c);
            puVar16 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar23;
          }
          piVar13 = (int *)0x0;
          *puVar16 = 0;
          if (piVar23 == (int *)0x1) {
            piVar22 = (int *)unaff_r4[2];
            if (piVar22 != (int *)0x0) {
              piVar20 = (int *)piVar22[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar15 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar15) = 0;
              iVar15 = iVar15 + 4;
            } while ((int)piVar24 * 4 - iVar15 != 0);
            piVar22 = (int *)unaff_r4[2];
            if (piVar22 != (int *)0x0) {
              piVar13 = (int *)((int)piVar23 + -1);
              piVar20 = (int *)piVar22[1];
              if (((uint)piVar13 & (uint)piVar23) != 0) {
                if (piVar23 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar23 * ((uint)piVar20 / (uint)piVar23));
                }
                piVar13 = (int *)*unaff_r4;
                piVar13[(int)piVar20] = 0x2013db04;
                piVar24 = (int *)*piVar22;
joined_r0x0c96953a:
                if (piVar24 != (int *)0x0) {
                  do {
                    piVar13 = (int *)piVar24[1];
                    if (piVar23 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
                    }
                    if (piVar13 != piVar20) {
                      if (*(int *)(*unaff_r4 + (int)piVar13 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar13 * 4) = piVar22;
                    }
                    piVar18 = (int *)*piVar24;
                    piVar22 = piVar24;
                    piVar24 = piVar18;
                    piVar20 = piVar13;
                    if (piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & (uint)piVar13) * 4) = 0x2013db04;
              uVar7 = (uint)piVar20 & (uint)piVar13;
              piVar23 = (int *)*piVar22;
              while (piVar20 = piVar23, piVar20 != (int *)0x0) {
                uVar26 = piVar20[1] & (uint)piVar13;
                if (uVar26 != uVar7) {
                  if (*(int *)(*unaff_r4 + uVar26 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar26 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r4 + uVar26 * 4);
                    **(int **)(*unaff_r4 + uVar26 * 4) = (int)piVar20;
                    piVar20 = piVar22;
                    uVar26 = uVar7;
                  }
                }
                uVar7 = uVar26;
                piVar22 = piVar20;
                piVar23 = (int *)*piVar20;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar15 = *unaff_r4;
      if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar20 - 1U);
LAB_0c96931c:
        piVar22 = (int *)((int)piVar21 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar21 < piVar20) goto LAB_0c96931c;
      piVar22 = (int *)(((int)piVar21 - (int)piVar20 * ((uint)piVar21 / (uint)piVar20)) * 4);
      puVar16 = *(undefined4 **)(iVar15 + (int)piVar22);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar13 = (int *)*puVar16;
      *piVar3 = (int)piVar13;
      *puVar16 = piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c968e44:
    if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
    unaff_r10 = unaff_r10 + 7;
    piVar20 = (int *)unaff_r4[1];
    piVar21 = (int *)unaff_r10[-7];
  } while( true );
code_r0x0c96926e:
  *piVar23 = *piVar24;
  *piVar24 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  piVar13 = (int *)*unaff_r4;
  *(int **)piVar13[(int)piVar18] = piVar24;
  piVar24 = (int *)*piVar23;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar22 = *piVar24;
  *piVar24 = **(int **)(*unaff_r4 + (int)piVar13 * 4);
  piVar13 = *(int **)(*unaff_r4 + (int)piVar13 * 4);
  *piVar13 = (int)piVar24;
  piVar24 = (int *)*piVar22;
  goto joined_r0x0c96953a;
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
  piVar20 = (int *)0x0;
  piVar23 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar13 = piRam2013daec;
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
  if (piVar13 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar20] = 0;
      piVar21 = piRam2013daf0;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar13 != piVar20);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar21 != (int *)0x0) {
      piVar22 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar15 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar21 + 2);
      FUN_0c15daf8(pbVar4,iVar15);
      piVar13 = (int *)(uint)*pbVar4;
      bVar27 = -1 < (int)piVar13 << 0x1f;
      if (bVar27) {
        piVar13 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar21 + 5) = *(undefined1 *)(iVar15 + 0xc);
      if (bVar27) {
        pbVar8 = (byte *)((int)piVar21 + 9);
      }
      else {
        piVar13 = (int *)piVar21[3];
        pbVar8 = (byte *)piVar21[4];
      }
      unaff_r10 = (int *)*piVar21;
      piVar20 = piVar13;
      if ((int *)0x3 < piVar13) {
        pbVar10 = pbVar8;
        piVar3 = piVar13;
        do {
          pbVar9 = pbVar10 + 4;
          piVar3 = (int *)((int)piVar3 * 0x5bd1e995 ^
                          (*(int *)pbVar10 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar13 + -1) & 0xfffffffc) + 4);
        piVar20 = (int *)((uint)piVar13 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar13 + -1) & 0xfffffffc) + 4;
        piVar13 = piVar3;
      }
      if (piVar20 == (int *)0x2) {
LAB_0c969a64:
        piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar13 = (int *)(((uint)*pbVar8 ^ (uint)piVar13) * 0x5bd1e995);
      }
      else {
        if (piVar20 == (int *)0x3) {
          piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar20 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar7 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
      piVar13 = (int *)(uVar7 ^ uVar7 >> 0xf);
      piVar21[1] = (int)piVar13;
      piVar3 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar7 = (int)piRam2013daec - 1;
        uVar26 = (uint)piRam2013daec & uVar7;
        *(uint *)(unaff_r7 + 0x14) = uVar7;
        piVar24 = piRam2013dae8;
        if (uVar26 == 0) {
          piVar18 = (int *)(uVar7 & (uint)piVar13);
        }
        else {
          piVar18 = piVar13;
          if (piVar3 <= piVar13) {
            piVar18 = (int *)((int)piVar13 - (int)piVar3 * ((uint)piVar13 / (uint)piVar3));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar18] != (undefined4 *)0x0) &&
           (piVar20 = *(int **)piRam2013dae8[(int)piVar18], piVar20 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r10;
          *(uint *)(unaff_r7 + 8) = uVar7;
          *(int **)(unaff_r7 + 0xc) = piVar21;
          *(uint *)(unaff_r7 + 0x18) = uVar26;
          *(int **)(unaff_r7 + 4) = piVar24;
          do {
            piVar24 = (int *)piVar20[1];
            if (piVar13 != piVar24) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar18 != (int *)((uint)piVar24 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar24 = (int *)piVar20[1];
                } while (piVar13 != piVar24);
              }
              else {
                do {
                  if (piVar3 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar3 * ((uint)piVar24 / (uint)piVar3));
                  }
                  if ((piVar18 != piVar24) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar24 = (int *)piVar20[1];
                } while (piVar13 != piVar24);
              }
            }
            bVar1 = *(byte *)(piVar20 + 2);
            if ((bVar1 & 1) == 0) {
              uVar7 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar7 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar15 = (int)piVar21 + 9;
LAB_0c96989a:
              if (uVar7 != 0) {
                pcVar12 = (char *)(iVar15 + -1);
                piVar24 = piVar20 + 2;
                while( true ) {
                  piVar24 = (int *)((int)piVar24 + 1);
                  pcVar12 = pcVar12 + 1;
                  if (*(char *)piVar24 != *pcVar12) break;
                  if ((int)piVar20 + (uVar7 - (int)piVar24) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar7 = piVar20[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar21[3] == uVar7) {
                iVar15 = piVar21[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar6 = piVar20[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar7 == *pbVar4 >> 1) {
              iVar6 = piVar20[4];
              iVar15 = (int)piVar21 + 9;
FUN_0c968ac0:
              iVar15 = FUN_0c130b48(iVar6,iVar15);
              if (iVar15 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
LAB_0c968ad0:
          uVar7 = *(uint *)(unaff_r7 + 8);
          uVar26 = *(uint *)(unaff_r7 + 0x18);
          piVar24 = *(int **)(unaff_r7 + 4);
          piVar21 = *(int **)(unaff_r7 + 0xc);
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
        }
        fVar31 = (float)(uRam2013daf4 + 1);
        fVar30 = (float)piVar3 * fRam2013daf8;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c968c36:
          if (uVar26 == 0) goto LAB_0c969ae0;
          if (piVar3 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar3 * ((uint)piVar13 / (uint)piVar3));
          }
          piVar20 = (int *)piVar24[(int)piVar13];
          if (piVar20 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar21 = *piVar20;
          *piVar20 = (int)piVar21;
        }
        else {
          unaff_r4 = (int *)((int)piVar3 * 2);
          if (piVar3 < (int *)0x3) goto LAB_0c969cca;
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar3) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < piVar13) {
            unaff_r4 = piVar13;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar31 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
          piVar20 = unaff_r4;
          if (((int *)0x2 < piVar3) &&
             (piVar13 = (int *)((int)piVar3 + -1), ((uint)piVar13 & (uint)piVar3) == 0)) {
            if ((int *)0x1 < piVar24) {
              piVar13 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
              piVar24 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (unaff_r4 < piVar24) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar13 = piVar24;
            if (piVar24 <= unaff_r4) goto LAB_0c969aac;
            piVar20 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar21;
            piVar24 = (int *)FUN_0c689664((int)piVar20 * 4);
            piVar3 = piRam2013daec;
            piVar13 = piRam2013dae8;
            piVar21 = *(int **)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar24;
            if (bVar27) {
              *(int **)(unaff_r7 + 0x18) = piVar21;
              FUN_0c688864(piVar13,(int)piVar3 << 2);
              piVar21 = *(int **)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar20;
            *piRam2013dae8 = 0;
            if (piVar20 == (int *)0x1) {
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar13 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar20 = piRam2013daf0;
                piRam2013dae8[(uint)piVar13 & uVar7] = 0x2013daf0;
                uVar26 = (uint)piVar13 & uVar7;
                piVar13 = (int *)*piVar20;
                while (piVar24 = piVar13, piVar3 = piRam2013daec, piVar24 != (int *)0x0) {
                  uVar19 = piVar24[1] & uVar7;
                  if (uVar19 != uVar26) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar24;
                      *piVar24 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar24;
                      piVar24 = piVar20;
                      uVar19 = uVar26;
                    }
                  }
                  uVar26 = uVar19;
                  piVar20 = piVar24;
                  piVar13 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar15) = 0;
                piVar24 = piRam2013daf0;
                iVar15 = iVar15 + 4;
              } while ((int)piVar20 * 4 - iVar15 != 0);
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar20 - 1;
                piVar13 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar20) == 0) goto LAB_0c96a31e;
                if (piVar20 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar20 * ((uint)piVar13 / (uint)piVar20));
                }
                piRam2013dae8[(int)piVar13] = 0x2013daf0;
                piVar18 = (int *)*piVar24;
                piVar3 = piRam2013daec;
                while (piVar25 = piVar18, piRam2013daec = piVar3, piVar25 != (int *)0x0) {
                  piVar3 = (int *)piVar25[1];
                  if (piVar20 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar20 * ((uint)piVar3 / (uint)piVar20));
                  }
                  if (piVar3 != piVar13) {
                    if (piRam2013dae8[(int)piVar3] == 0) {
                      piRam2013dae8[(int)piVar3] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar25;
                      *piVar25 = *(int *)piRam2013dae8[(int)piVar3];
                      *(int **)piRam2013dae8[(int)piVar3] = piVar25;
                      piVar25 = piVar24;
                      piVar3 = piVar13;
                    }
                  }
                  piVar13 = piVar3;
                  piVar3 = piRam2013daec;
                  piVar24 = piVar25;
                  piVar18 = (int *)*piVar25;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar21;
          piVar24 = (int *)FUN_0c14b6ec(piVar24);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar24) {
LAB_0c969d7e:
            bVar27 = piVar3 <= piVar24;
            piVar20 = piVar24;
            piVar3 = piRam2013daec;
            if (bVar27) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar29 = SBORROW4((int)piVar20,0x40000000);
            cVar28 = (int)(piVar20 + -0x10000000) < 0;
            if (piVar20 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar18 = piRam2013daec;
          piVar3 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar24 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar27) {
            *(int **)(unaff_r7 + 0x18) = piVar21;
            FUN_0c688864(piVar3,(int)piVar18 << 2);
            piVar21 = *(int **)(unaff_r7 + 0x18);
            piVar24 = piRam2013dae8;
          }
          piVar3 = (int *)0x0;
          uVar7 = 0xffffffff;
          piVar13 = (int *)piVar21[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar13 = (int *)((uint)piVar13 & uVar7);
          piVar20 = (int *)piVar24[(int)piVar13];
          uVar26 = 0;
          if (piVar20 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar21 = (int)piRam2013daf0;
          piRam2013daf0 = piVar21;
          piRam2013dae8[(int)piVar13] = 0x2013daf0;
          if (*piVar21 != 0) {
            piVar13 = *(int **)(*piVar21 + 4);
            if (uVar26 == 0) {
              piVar13 = (int *)((uint)piVar13 & uVar7);
            }
            else if (piVar3 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar3 * ((uint)piVar13 / (uint)piVar3));
            }
            piRam2013dae8[(int)piVar13] = (int)piVar21;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar15 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar15;
        if (unaff_r10 == (int *)0x0) {
          if (iVar15 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar21 = unaff_r10;
        if (iVar15 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar31 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar31) << 0x1f) < 0) {
        unaff_r4 = (int *)0x0;
LAB_0c969cca:
        piVar13 = (int *)((int)unaff_r4 + 1);
      }
      else {
        piVar13 = (int *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013daf8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < piVar13) {
        unaff_r4 = piVar13;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar3) {
          unaff_r4 = (int *)0x2;
          piVar13 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar21;
        piVar13 = (int *)FUN_0c689664(8);
        piVar21 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar20 = piRam2013dae8;
          piRam2013dae8 = piVar13;
          goto LAB_0c968b62;
        }
        unaff_r4 = (int *)0x2;
        piRam2013dae8 = piVar13;
        *piVar13 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar15 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar15) = 0;
          piVar13 = piRam2013daf0;
          iVar15 = iVar15 + 4;
        } while (iVar15 != (int)unaff_r4 * 4);
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)unaff_r4 - 1;
          piVar20 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)unaff_r4 * ((uint)piVar20 / (uint)unaff_r4));
            }
            piRam2013dae8[(int)piVar20] = 0x2013daf0;
            piVar24 = (int *)*piVar13;
joined_r0x0c968bc0:
            piVar3 = piRam2013daec;
            if (piVar24 != (int *)0x0) {
              do {
                piVar3 = (int *)piVar24[1];
                if (unaff_r4 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
                }
                if (piVar3 != piVar20) {
                  if (piRam2013dae8[(int)piVar3] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar3] = (int)piVar13;
                }
                piVar18 = (int *)*piVar24;
                piVar13 = piVar24;
                piVar24 = piVar18;
                piVar20 = piVar3;
                piVar3 = piRam2013daec;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar13 = piRam2013daf0;
          piRam2013dae8[(uint)piVar20 & uVar7] = 0x2013daf0;
          uVar26 = (uint)piVar20 & uVar7;
          piVar20 = (int *)*piVar13;
          while (piVar24 = piVar20, piVar3 = piRam2013daec, piVar24 != (int *)0x0) {
            uVar19 = piVar24[1] & uVar7;
            if (uVar19 != uVar26) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar13;
              }
              else {
                *piVar13 = *piVar24;
                *piVar24 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar24;
                piVar24 = piVar13;
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar19;
            piVar13 = piVar24;
            piVar20 = (int *)*piVar24;
          }
        }
      }
      else {
LAB_0c968b36:
        piVar13 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar13 & (uint)unaff_r4) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar21;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar21 = *(int **)(unaff_r7 + 0x18);
          piVar3 = piRam2013daec;
        }
        if (unaff_r4 <= piVar3) {
LAB_0c969a70:
          if (unaff_r4 < piVar3) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar29 = SBORROW4((int)unaff_r4,0x40000000);
        cVar28 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar21;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        piVar13 = (int *)FUN_0c689664((int)unaff_r4 << 2);
        piVar21 = *(int **)(unaff_r7 + 0x18);
        bVar27 = piRam2013dae8 != (int *)0x0;
        piVar20 = piRam2013dae8;
        piRam2013dae8 = piVar13;
        if (bVar27) {
LAB_0c968b62:
          piVar13 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar21;
          FUN_0c688864(piVar20,(int)piVar13 << 2);
          piVar21 = *(int **)(unaff_r7 + 0x18);
        }
        uVar7 = 0;
        piRam2013daec = unaff_r4;
        *piRam2013dae8 = 0;
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar20 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar7 = (int)piVar3 - 1;
      piVar13 = (int *)piVar21[1];
      uVar26 = (uint)piVar3 & uVar7;
      piVar24 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar8;
  piVar21 = piVar22;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar26 = *(uint *)(pbVar8 + 3);
  pbVar4 = *(byte **)(pbVar8 + 7);
  uVar7 = uVar26;
  if (uVar26 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar4 + (uVar26 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar4;
  uVar19 = uVar26;
  do {
    pbVar11 = pbVar10 + 4;
    uVar19 = uVar19 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar7 = uVar26 & 3;
  if (uVar7 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar7 == 3) {
    uVar19 = uVar19 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    piVar22 = piVar21;
    if (uVar7 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar19 = (*pbVar9 ^ uVar19) * 0x5bd1e995;
    piVar22 = piVar21;
LAB_0c968ebe:
    piVar3 = piRam2013daec;
    uVar7 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar7 ^ uVar7 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar19 = (int)piRam2013daec - 1;
      uVar7 = (uint)piRam2013daec & uVar19;
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      if (uVar7 == 0) {
        piVar21 = (int *)((uint)unaff_r4 & uVar19);
      }
      else {
        piVar21 = unaff_r4;
        if (piVar3 <= unaff_r4) {
          piVar21 = (int *)((int)unaff_r4 - (int)piVar3 * ((uint)unaff_r4 / (uint)piVar3));
        }
      }
      piVar13 = (int *)piRam2013dae8[(int)piVar21];
      *(int *)(unaff_r7 + 0x18) = (int)piVar21 << 2;
      piVar22 = piVar21;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar19;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar20 = (int *)piVar13[1];
          if (unaff_r4 != piVar20) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar21 != (int *)((uint)piVar20 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968f50;
                piVar20 = (int *)piVar13[1];
              } while (unaff_r4 != piVar20);
            }
            else {
              do {
                if (piVar3 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar3 * ((uint)piVar20 / (uint)piVar3));
                }
                if ((piVar21 != piVar20) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c968f50;
                piVar20 = (int *)piVar13[1];
              } while (unaff_r4 != piVar20);
            }
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar13[3] == uVar26) &&
               (iVar15 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10),uVar26),
               iVar15 == 0)) {
LAB_0c969046:
              iVar15 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar26 == bVar1 >> 1) {
            if (uVar26 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar20 = piVar13 + 2;
            while( true ) {
              piVar20 = (int *)((int)piVar20 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar20 != *pcVar12) break;
              if ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar20)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar24 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar24 + 2;
    iVar15 = *(int *)(unaff_r7 + 0x14);
    if (piVar20 != (int *)0x0) {
      piVar13 = (int *)((uint)*(byte *)(iVar15 + -1) << 0x1f);
      if ((int)piVar13 < 0) {
        piVar22 = *(int **)(iVar15 + 3);
        uVar2 = *(undefined4 *)(iVar15 + 7);
        if (piVar22 < (int *)0xb) {
          *(char *)(piVar24 + 2) = (char)((int)piVar22 << 1);
          iVar6 = (int)piVar24 + 9;
        }
        else {
          cVar29 = SCARRY4((int)piVar22,0x11);
          cVar28 = (int)piVar22 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar15;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          iVar15 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar7 = *(uint *)(unaff_r7 + 0x14);
          piVar24[4] = iVar6;
          piVar24[2] = uVar7 | 1;
          piVar24[3] = (int)piVar22;
        }
        *(int *)(unaff_r7 + 0x14) = iVar15;
        func_0x0ca00680(iVar6,uVar2,(int)piVar22 + 1);
        iVar15 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar6 = *(int *)(iVar15 + 3);
        iVar14 = *(int *)(iVar15 + 7);
        *piVar20 = *(int *)(iVar15 + -1);
        piVar24[3] = iVar6;
        piVar24[4] = iVar14;
      }
      *(undefined1 *)(piVar24 + 5) = *(undefined1 *)(iVar15 + 0xb);
    }
    fVar31 = fRam2013daf8;
    fVar32 = (float)(uRam2013daf4 + 1);
    fVar30 = (float)piVar3 * fRam2013daf8;
    piVar24[1] = (int)unaff_r4;
    *piVar24 = 0;
    piVar21 = piVar22;
    if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30))) {
      if (piVar3 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar6 = *(int *)(unaff_r7 + 0x18);
      piVar13 = piRam2013dae8;
LAB_0c968fb8:
      piVar22 = *(int **)((int)piVar13 + iVar6);
      if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar24 = (int)piRam2013daf0;
      piRam2013daf0 = piVar24;
      *(undefined4 *)((int)piVar13 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar24 != 0) {
        piVar13 = *(int **)(*piVar24 + 4);
        if (((uint)piVar3 & (int)piVar3 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)piVar3 - 1U);
        }
        else if (piVar3 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar3 * ((uint)piVar13 / (uint)piVar3));
        }
        piRam2013dae8[(int)piVar13] = (int)piVar24;
      }
    }
    else {
      piVar13 = (int *)((int)piVar3 * 2);
      if (piVar3 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c96905e:
      fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (piVar20 < piVar13) {
        piVar20 = piVar13;
      }
      if (piVar20 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar20 = (int *)0x2;
          piVar13 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar15;
        piVar13 = (int *)FUN_0c689664(8);
        iVar15 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar20 = (int *)0x2;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar13;
          goto LAB_0c9690ac;
        }
        piVar20 = (int *)0x2;
        piRam2013dae8 = piVar13;
        *piVar13 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar6) = 0;
          piVar13 = piRam2013daf0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar20 * 4 - iVar6 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)piVar20 - 1;
          piVar22 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)piVar20) != 0) {
            if (piVar20 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
            }
            piRam2013dae8[(int)piVar22] = 0x2013daf0;
            piVar3 = (int *)*piVar13;
joined_r0x0c96910c:
            if (piVar3 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar3[1];
                if (piVar20 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar20 * ((uint)piVar18 / (uint)piVar20));
                }
                if (piVar18 != piVar22) {
                  if (piRam2013dae8[(int)piVar18] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar18] = (int)piVar13;
                }
                piVar25 = (int *)*piVar3;
                piVar13 = piVar3;
                piVar3 = piVar25;
                piVar22 = piVar18;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar13 = piRam2013daf0;
          piRam2013dae8[(uint)piVar22 & uVar7] = 0x2013daf0;
          uVar26 = (uint)piVar22 & uVar7;
          piVar22 = (int *)*piVar13;
          while (piVar20 = piVar22, piVar20 != (int *)0x0) {
            uVar19 = piVar20[1] & uVar7;
            if (uVar19 != uVar26) {
              if (piRam2013dae8[uVar19] == 0) {
                piRam2013dae8[uVar19] = (int)piVar13;
              }
              else {
                *piVar13 = *piVar20;
                *piVar20 = *(int *)piRam2013dae8[uVar19];
                *(int **)piRam2013dae8[uVar19] = piVar20;
                piVar20 = piVar13;
                uVar19 = uVar26;
              }
            }
            uVar26 = uVar19;
            piVar13 = piVar20;
            piVar22 = (int *)*piVar20;
          }
        }
      }
      else {
        piVar13 = (int *)((int)piVar20 + -1);
        if (((uint)piVar13 & (uint)piVar20) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar15;
          piVar20 = (int *)FUN_0c14b6ec(piVar20);
          iVar15 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar20) {
          cVar29 = SBORROW4((int)piVar20,0x40000000);
          cVar28 = (int)(piVar20 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar15;
          if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
          piVar13 = (int *)FUN_0c689664((int)piVar20 << 2);
          iVar15 = *(int *)(unaff_r7 + 0x18);
          bVar27 = piRam2013dae8 != (int *)0x0;
          piVar22 = piRam2013dae8;
          piRam2013dae8 = piVar13;
          if (bVar27) {
LAB_0c9690ac:
            piVar13 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar15;
            FUN_0c688864(piVar22,(int)piVar13 << 2);
            iVar15 = *(int *)(unaff_r7 + 0x18);
          }
          uVar7 = 0;
          piRam2013daec = piVar20;
          *piRam2013dae8 = 0;
          if (piVar20 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar22 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar3 = piRam2013daec;
          if (piVar20 < piRam2013daec) {
            fVar31 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar13 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar13 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar15;
              piVar21 = (int *)FUN_0c14b6ec();
              iVar15 = *(int *)(unaff_r7 + 0x18);
              if (piVar20 < piVar21) {
LAB_0c96946e:
                piVar22 = piVar21;
                if (piVar3 <= piVar21) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar18 = piRam2013daec;
                piVar3 = piRam2013dae8;
                piVar22 = piVar20;
                if (piVar20 == (int *)0x0) {
                  bVar27 = piRam2013dae8 != (int *)0x0;
                  piVar13 = piRam2013dae8;
                  piRam2013dae8 = piVar20;
                  if (bVar27) {
                    *(int *)(unaff_r7 + 0x18) = iVar15;
                    FUN_0c688864(piVar3,(int)piVar18 << 2);
                    iVar15 = *(int *)(unaff_r7 + 0x18);
                    piVar13 = piRam2013dae8;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  piVar3 = (int *)0x0;
                  piRam2013daec = piVar20;
                  *(int *)(unaff_r7 + 0x18) = iVar6;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar29 = SBORROW4((int)piVar22,0x40000000);
              cVar28 = (int)(piVar22 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar22) {
                piVar13 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
                piVar21 = (int *)(1 << ((uint)piVar13 & 0xff));
                piVar22 = piVar20;
                if (piVar20 < piVar21) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar22 <= piVar20) goto LAB_0c9697fa;
              piVar22 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar15;
            piVar21 = (int *)FUN_0c689664((int)piVar22 * 4);
            piVar20 = piRam2013daec;
            piVar13 = piRam2013dae8;
            iVar15 = *(int *)(unaff_r7 + 0x18);
            bVar27 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar21;
            if (bVar27) {
              *(int *)(unaff_r7 + 0x18) = iVar15;
              FUN_0c688864(piVar13,(int)piVar20 << 2);
              iVar15 = *(int *)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar22;
            *piRam2013dae8 = 0;
            piVar21 = piVar22;
            if (piVar22 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar13 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar6) = 0;
                piVar20 = piRam2013daf0;
                iVar6 = iVar6 + 4;
              } while ((int)piVar22 * 4 != iVar6);
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar22 - 1;
                piVar13 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar22) != 0) {
                  if (piVar22 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar22 * ((uint)piVar13 / (uint)piVar22))
                    ;
                  }
                  piRam2013dae8[(int)piVar13] = 0x2013daf0;
                  piVar3 = (int *)*piVar20;
joined_r0x0c96940e:
                  if (piVar3 != (int *)0x0) {
                    do {
                      piVar18 = (int *)piVar3[1];
                      if (piVar22 <= piVar18) {
                        piVar18 = (int *)((int)piVar18 -
                                         (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
                      }
                      if (piVar18 != piVar13) {
                        if (piRam2013dae8[(int)piVar18] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar18] = (int)piVar20;
                      }
                      piVar25 = (int *)*piVar3;
                      piVar20 = piVar3;
                      piVar3 = piVar25;
                      piVar13 = piVar18;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar22 = piRam2013daf0;
                piRam2013dae8[(uint)piVar13 & uVar7] = 0x2013daf0;
                uVar26 = (uint)piVar13 & uVar7;
                piVar13 = (int *)*piVar22;
                while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                  uVar19 = piVar20[1] & uVar7;
                  if (uVar19 != uVar26) {
                    if (piRam2013dae8[uVar19] == 0) {
                      piRam2013dae8[uVar19] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar20;
                      *piVar20 = *(int *)piRam2013dae8[uVar19];
                      *(int **)piRam2013dae8[uVar19] = piVar20;
                      piVar20 = piVar22;
                      uVar19 = uVar26;
                    }
                  }
                  uVar26 = uVar19;
                  piVar22 = piVar20;
                  piVar13 = (int *)*piVar20;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar3 = piRam2013daec;
      piVar13 = piRam2013dae8;
      if (((int)piRam2013daec - 1U & (uint)piRam2013daec) == 0) {
        unaff_r4 = (int *)((uint)unaff_r4 & (int)piRam2013daec - 1U);
LAB_0c9692fa:
        iVar6 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar6;
        goto LAB_0c968fb8;
      }
      if (unaff_r4 < piRam2013daec) goto LAB_0c9692fa;
      iVar6 = (int)unaff_r4 - (int)piRam2013daec * ((uint)unaff_r4 / (uint)piRam2013daec);
      *(int *)(unaff_r7 + 0x18) = iVar6 * 4;
      piVar22 = (int *)piVar13[iVar6];
      if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar24 = *piVar22;
      *piVar22 = (int)piVar24;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    pbVar8 = (byte *)(iVar15 + 0x10);
    piVar22 = piVar21;
    if (iVar6 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar8;
    if ((int)((uint)*(byte *)(iVar15 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar26 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar4;
    uVar7 = uVar26;
    if (3 < uVar26) goto LAB_0c968e76;
LAB_0c969006:
    uVar19 = uVar7;
    pbVar9 = pbVar4;
    uVar26 = uVar7;
    if (uVar7 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar19 = uVar19 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar13 = *piVar24;
  *piVar24 = *(int *)piRam2013dae8[(int)piVar3];
  *(int **)piRam2013dae8[(int)piVar3] = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar20 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar18];
  *(int **)piRam2013dae8[(int)piVar18] = piVar3;
  piVar3 = (int *)*piVar20;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar13 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar18];
  *(int **)piRam2013dae8[(int)piVar18] = piVar3;
  piVar3 = (int *)*piVar13;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(piVar23,0x24), piVar23 = piVar13, piVar13 != (int *)0x0) {
LAB_0c9688e4:
    piVar13 = (int *)*piVar23;
    if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
      FUN_0c688864(piVar23,0x24);
      piVar23 = piVar13;
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)(unaff_r7 + 0x138);
        if (*(int **)(unaff_r7 + 0x1c) == piVar13) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  piVar13 = (int *)(unaff_r7 + 0x138);
  if (*(int **)(unaff_r7 + 0x1c) != piVar13) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c9688c0:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) {
LAB_0c969b2a:
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar7 = (uint)piVar21 & (uint)piVar24;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (piVar3 < (int *)((int)piVar24 + 1)) {
    piVar3 = (int *)((int)piVar24 + 1);
  }
  uVar7 = (int)piVar3 - 1U & (uint)piVar3;
joined_r0x0c9698f4:
  if (uVar7 != 0) {
LAB_0c969d32:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    piVar21 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar29 = SBORROW4((int)piVar3,0x40000000);
  cVar28 = (int)(piVar3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar3) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar15 = *unaff_r4;
  *unaff_r4 = (int)puVar16;
  if (iVar15 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar15,unaff_r4[1] << 2);
    puVar16 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar3;
  *puVar16 = 0;
  if (piVar3 == (int *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
    uVar7 = 0;
    piVar21 = (int *)piVar13[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar15 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar15) = 0;
    iVar15 = iVar15 + 4;
  } while (iVar15 != (int)piVar3 * 4);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
  uVar7 = (int)piVar3 - 1;
  piVar21 = (int *)piVar13[1];
  if ((uVar7 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar21) {
      piVar21 = (int *)((int)piVar21 - (int)piVar3 * ((uint)piVar21 / (uint)piVar3));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
    piVar24 = (int *)*piVar13;
joined_r0x0c969960:
    if (piVar24 != (int *)0x0) {
      do {
        piVar18 = piVar24;
        piVar25 = (int *)piVar18[1];
        if (piVar3 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)piVar3 * ((uint)piVar25 / (uint)piVar3));
        }
        if (piVar25 != piVar21) {
          if (*(int *)(*unaff_r4 + (int)piVar25 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar25 * 4) = piVar13;
        }
        piVar24 = (int *)*piVar18;
        piVar21 = piVar25;
        piVar13 = piVar18;
        if ((int *)*piVar18 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar7) * 4) = 0x2013db04;
  uVar26 = (uint)piVar21 & uVar7;
  piVar21 = (int *)*piVar13;
  while (piVar3 = piVar21, piVar3 != (int *)0x0) {
    uVar19 = piVar3[1] & uVar7;
    if (uVar19 != uVar26) {
      if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar3;
        *piVar3 = **(undefined4 **)(*unaff_r4 + uVar19 * 4);
        **(int **)(*unaff_r4 + uVar19 * 4) = (int)piVar3;
        piVar3 = piVar13;
        uVar19 = uVar26;
      }
    }
    uVar26 = uVar19;
    piVar13 = piVar3;
    piVar21 = (int *)*piVar3;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar13 = *piVar18;
  *piVar18 = **(int **)(*unaff_r4 + (int)piVar25 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar25 * 4) = piVar18;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar23;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c96a4b8:
      iVar15 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar13;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar23;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar13 = (int *)*unaff_r10;
  while( true ) {
    piVar20 = piVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar20 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar20 + 2);
    piVar13 = (int *)*piVar20;
    unaff_r10 = piVar20;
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
  piVar20 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar20 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar13 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar20;
  uRam2013dae4 = uVar2;
  if ((int)piVar13 < 0) {
    if (piVar20 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar20 << 1);
      iVar15 = unaff_r7 + 0xad;
    }
    else {
      cVar29 = SCARRY4((int)piVar20,0x11);
      cVar28 = (int)piVar20 + 0x11 < 0;
      if ((int *)0xffffffef < piVar20) {
LAB_0c96a406:
        piVar21 = (int *)heapcheck();
        if (cVar28 == cVar29) {
          if (cVar29 == '\0') {
            func_0x0cd64a0c();
            piVar21 = extraout_r1;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
              piVar3 = (int *)*piVar13;
              while (piVar24 = piVar3, piVar24 != (int *)0x0) {
                piVar18 = (int *)piVar24[1];
                if (unaff_r10 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 -
                                   (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
                }
                if (piVar18 != piVar21) {
                  if (*(int *)(*unaff_r4 + (int)piVar18 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar24;
                    *piVar24 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar24;
                    piVar18 = piVar21;
                    piVar24 = piVar13;
                  }
                }
                piVar21 = piVar18;
                piVar13 = piVar24;
                piVar3 = (int *)*piVar24;
              }
LAB_0c9699b0:
              piVar21 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar24 = (int *)((int)piVar21 + -1);
              piVar3 = (int *)piVar23[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar7 = (uint)piVar21 & (uint)piVar24;
LAB_0c9699c4:
              if (uVar7 == 0) goto LAB_0c969c00;
              if (piVar21 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
              }
              puVar16 = (undefined4 *)unaff_r10[(int)piVar3];
              piVar13 = piVar24;
joined_r0x0c9699dc:
              if (puVar16 == (undefined4 *)0x0) {
                *piVar23 = unaff_r4[2];
                unaff_r4[2] = (int)piVar23;
                *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013db04;
                if (*piVar23 != 0) {
                  piVar3 = *(int **)(*piVar23 + 4);
                  if (uVar7 == 0) {
                    piVar3 = (int *)((uint)piVar3 & (uint)piVar13);
                  }
                  else if (piVar21 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
                  }
                  piVar13 = (int *)*unaff_r4;
                  piVar13[(int)piVar3] = (int)piVar23;
                }
              }
              else {
                piVar13 = (int *)*puVar16;
                *piVar23 = (int)piVar13;
                *puVar16 = piVar23;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c9688d6:
              piVar23 = piVar20;
              if (piVar23 == (int *)0x0) goto LAB_0c968900;
              piVar22 = piVar22 + 7;
              if (piVar22 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
FUN_0c968800:
              piVar18 = piVar23 + 2;
              piVar23[2] = piVar22[-7];
              piVar23[3] = piVar22[-6];
              piVar23[4] = piVar22[-5];
              *(int **)(unaff_r7 + 0x1c) = piVar22;
              FUN_0c15daf8(piVar23 + 5,piVar22 + -4);
              piVar3 = (int *)*piVar18;
              *(char *)(piVar23 + 8) = (char)piVar22[-1];
              piVar20 = (int *)*piVar23;
              piVar23[1] = (int)piVar3;
              piVar21 = (int *)unaff_r4[1];
              if (piVar21 == (int *)0x0) {
                fVar31 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar3 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
                if (piVar3 < (int *)0x2) {
                  puVar16 = (undefined4 *)FUN_0c689664(8);
                  iVar15 = *unaff_r4;
                  *unaff_r4 = (int)puVar16;
                  if (iVar15 == 0) {
                    piVar3 = (int *)0x2;
                    *puVar16 = 0;
                    unaff_r4[1] = 2;
                    goto LAB_0c969924;
                  }
                  piVar3 = (int *)0x2;
                  goto LAB_0c96990e;
                }
                if (piVar3 == (int *)0x0) {
                  piVar3 = (int *)0x1;
                }
                uVar7 = (int)piVar3 - 1U & (uint)piVar3;
                goto joined_r0x0c9698f4;
              }
              piVar24 = (int *)((int)piVar21 + -1);
              uVar7 = (uint)piVar21 & (uint)piVar24;
              if (uVar7 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar25 = (int *)((uint)piVar3 & (uint)piVar24);
                puVar16 = (undefined4 *)unaff_r10[(int)piVar25];
              }
              else {
                piVar25 = piVar3;
                if (piVar21 <= piVar3) {
                  piVar25 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar16 = (undefined4 *)unaff_r10[(int)piVar25];
              }
              if ((puVar16 == (undefined4 *)0x0) ||
                 (piVar17 = (int *)*puVar16, piVar17 == (int *)0x0)) {
                fVar31 = (float)unaff_r4[4];
                fVar32 = (float)(unaff_r4[3] + 1);
                fVar30 = (float)piVar21 * fVar31;
                piVar13 = piVar24;
                if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              if (uVar7 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar7;
LAB_0c9688c8:
                piVar13 = (int *)piVar17[1];
                if (piVar3 != piVar13) {
                  if (piVar21 <= piVar13) {
                    unaff_r10 = (int *)((uint)piVar13 / (uint)piVar21);
                    piVar13 = (int *)((int)piVar13 - (int)piVar21 * (int)unaff_r10);
                  }
                  if (piVar25 == piVar13) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar13 = (int *)piVar17[2];
                if ((int *)*piVar18 != piVar13) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar3 != (int *)piVar17[1]) {
                  piVar13 = (int *)((uint)piVar24 & (uint)piVar17[1]);
                  if (piVar25 == piVar13) {
                    piVar17 = (int *)*piVar17;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar13 = (int *)*piVar18;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar17[2] == piVar13) goto LAB_0c9688d6;
                piVar17 = (int *)*piVar17;
joined_r0x0c969d4e:
              } while (piVar17 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar31 = (float)unaff_r4[4];
              fVar32 = (float)(unaff_r4[3] + 1);
              fVar30 = (float)piVar21 * fVar31;
              if (fVar32 == fVar30 || fVar32 < fVar30 != (NAN(fVar32) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar24 = (int *)((int)piVar21 * 2);
              if (piVar21 < (int *)0x3) goto LAB_0c969d10;
              fVar31 = (float)FPRoundInt(fVar32 / fVar31,0x20,1,0);
              piVar18 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              if (uVar7 != 0) {
                piVar24 = (int *)((int)piVar24 + 1);
              }
              piVar3 = piVar24;
              if (piVar24 < piVar18) {
                piVar3 = piVar18;
              }
              if (piVar3 == (int *)0x1) {
                piVar3 = (int *)0x2;
              }
              else {
                if (((int)piVar3 - 1U & (uint)piVar3) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar21 < piVar3) goto LAB_0c9698f8;
                if (piVar21 <= piVar3) goto LAB_0c9699b4;
              }
              fVar31 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
              unaff_r10 = piVar3;
              if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
                piVar24 = (int *)FUN_0c14b6ec(piVar24);
                if (piVar3 < piVar24) {
LAB_0c969e64:
                  unaff_r10 = piVar24;
                  if (piVar21 <= piVar24) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar29 = SBORROW4((int)unaff_r10,0x40000000);
                  cVar28 = (int)(unaff_r10 + -0x10000000) < 0;
                  if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar3 != (int *)0x0) goto LAB_0c969e6a;
                iVar15 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar15 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar15,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar21 = (int *)0x0;
                piVar24 = (int *)0xffffffff;
                piVar3 = (int *)piVar23[1];
LAB_0c969c00:
                piVar3 = (int *)((uint)piVar3 & (uint)piVar24);
                puVar16 = (undefined4 *)unaff_r10[(int)piVar3];
                uVar7 = 0;
                piVar13 = piVar24;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar24) {
                piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                if (piVar3 < piVar24) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar24 <= piVar3) goto LAB_0c969bd0;
              unaff_r10 = (int *)0x1;
LAB_0c969e72:
              puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
              iVar15 = *unaff_r4;
              *unaff_r4 = (int)puVar16;
              if (iVar15 == 0) {
                unaff_r4[1] = (int)unaff_r10;
              }
              else {
                FUN_0c688864(iVar15,unaff_r4[1] << 2);
                puVar16 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)unaff_r10;
              }
              uVar7 = 0;
              *puVar16 = 0;
              if (unaff_r10 == (int *)0x1) {
                piVar13 = (int *)unaff_r4[2];
                if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
                piVar21 = (int *)piVar13[1];
                goto LAB_0c96a382;
              }
              iVar15 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar15) = 0;
                iVar15 = iVar15 + 4;
              } while ((int)unaff_r10 * 4 != iVar15);
              piVar13 = (int *)unaff_r4[2];
              if (piVar13 == (int *)0x0) goto LAB_0c9699b0;
              uVar7 = (int)unaff_r10 - 1;
              piVar21 = (int *)piVar13[1];
              if ((uVar7 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & uVar7) * 4) = 0x2013db04;
                uVar26 = (uint)piVar21 & uVar7;
                piVar21 = (int *)*piVar13;
                while (piVar3 = piVar21, piVar3 != (int *)0x0) {
                  uVar19 = piVar3[1] & uVar7;
                  if (uVar19 != uVar26) {
                    if (*(int *)(*unaff_r4 + uVar19 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar19 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar3;
                      *piVar3 = **(int **)(*unaff_r4 + uVar19 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar19 * 4) = piVar3;
                      piVar3 = piVar13;
                      uVar19 = uVar26;
                    }
                  }
                  uVar26 = uVar19;
                  piVar13 = piVar3;
                  piVar21 = (int *)*piVar3;
                }
                goto LAB_0c9699b0;
              }
              if (unaff_r10 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)unaff_r10 * ((uint)piVar21 / (uint)unaff_r10))
                ;
              }
            } while( true );
          }
          piVar21 = (int *)0x13;
          piStack_c = piVar20;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar6 = *piVar21;
        *(int *)((int)register0x00000054 + 0x14) = piVar21[4];
        iVar15 = piVar21[3];
        piVar21[4] = 0x3f800000;
        *piVar21 = 0;
        uVar7 = piVar21[1];
        piVar13 = (int *)piVar21[2];
        piVar21[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar6;
        *(uint *)((int)register0x00000054 + 8) = uVar7;
        piVar21[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar13;
        piVar21[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar15;
        if (iVar15 != 0) {
          uVar26 = piVar13[1];
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar26 = uVar26 & uVar7 - 1;
          }
          else if (uVar7 <= uVar26) {
            uVar26 = uVar26 - uVar7 * (uVar26 / uVar7);
          }
          *(undefined1 **)(iVar6 + uVar26 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar21[3] != 0) {
            uVar7 = piVar21[1];
            uVar26 = *(uint *)(piVar21[2] + 4);
            if ((uVar7 & uVar7 - 1) == 0) {
              uVar26 = uVar26 & uVar7 - 1;
            }
            else if (uVar7 <= uVar26) {
              uVar26 = uVar26 - uVar7 * (uVar26 / uVar7);
            }
            *(int **)(*piVar21 + uVar26 * 4) = piVar21 + 2;
          }
          piVar13 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar13 == (int *)0x0) goto LAB_0c96a4b8;
        piVar23 = (int *)*piVar13;
        if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar15 = FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar20;
      *(int *)(unaff_r7 + 0xb4) = iVar15;
    }
    func_0x0ca00680(iVar15,uVar2,(int)piVar20 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar20;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


