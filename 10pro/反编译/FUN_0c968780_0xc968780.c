// FUN_0c968780 @ 0xc968780  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968780(void)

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
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int in_r3;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  int *unaff_r4;
  uint uVar20;
  undefined4 *unaff_r5;
  int *piVar21;
  undefined1 unaff_r6;
  int unaff_r7;
  int *piVar22;
  int *piVar23;
  int *unaff_r10;
  undefined4 unaff_r11;
  int *piVar24;
  int *piVar25;
  undefined4 in_lr;
  int *piVar26;
  uint uVar27;
  bool bVar28;
  char cVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
  *(undefined4 *)(unaff_r7 + 0x11c) = in_lr;
  *(undefined **)(unaff_r7 + 0x120) = &UNK_0ca265f1;
  uVar2 = _FUN_0c9688a0;
  *(char *)(unaff_r7 + 0x3b) = (char)in_r3;
  *(undefined4 *)(unaff_r7 + 0x124) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r11;
  uVar2 = *unaff_r5;
  uVar5 = unaff_r5[1];
  uVar13 = unaff_r5[2];
  *(int **)(unaff_r7 + 0xe4) = unaff_r10;
  *(int *)(unaff_r7 + 0xf0) = in_r3;
  *(undefined1 *)(unaff_r7 + 0xfc) = unaff_r6;
  *(int *)(unaff_r7 + 0x10c) = in_r3;
  *(undefined1 *)(unaff_r7 + 0x118) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xd4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xd8) = uVar5;
  *(undefined4 *)(unaff_r7 + 0xdc) = uVar13;
  piVar14 = *(int **)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int **)(unaff_r7 + 0x84) = piVar14;
  *(undefined4 *)(unaff_r7 + 0x128) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int **)(unaff_r7 + 0x130) = piVar14;
  iVar6 = unaff_r4[1];
  *(undefined1 *)(unaff_r7 + 0x134) = unaff_r6;
  iVar16 = in_r3;
  if (iVar6 != 0) {
    do {
      piVar14 = (int *)*unaff_r4;
      piVar14[iVar16] = in_r3;
      iVar16 = iVar16 + 1;
    } while (iVar6 != iVar16);
    piVar24 = (int *)unaff_r4[2];
    unaff_r4[2] = in_r3;
    unaff_r4[3] = in_r3;
    if (piVar24 != (int *)0x0) {
      piVar23 = (int *)(unaff_r7 + 200);
      goto FUN_0c968800;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0xac;
LAB_0c968d10:
  piVar21 = (int *)unaff_r4[1];
  unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
  piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
  do {
    piVar23 = piVar21;
    if (piVar21 != (int *)0x0) {
      uVar7 = (int)piVar21 - 1;
      piVar14 = (int *)((uint)piVar21 & uVar7);
      if (piVar14 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar22 & uVar7);
      }
      else {
        piVar24 = piVar22;
        if (piVar21 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
        }
      }
      piVar23 = (int *)((int)piVar24 << 2);
      piVar3 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
        if (piVar14 == (int *)0x0) {
          do {
            if (piVar22 == (int *)piVar3[1]) {
              piVar14 = (int *)piVar3[2];
              if (piVar22 == piVar14) goto joined_r0x0c968e44;
            }
            else {
              piVar14 = (int *)((uint)piVar3[1] & uVar7);
              if (piVar24 != piVar14) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        else {
          do {
            piVar14 = (int *)piVar3[1];
            if (piVar22 == piVar14) {
              piVar14 = (int *)piVar3[2];
              if (piVar22 == piVar14) goto joined_r0x0c968e44;
            }
            else {
              if (piVar21 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
              }
              if (piVar24 != piVar14) break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
      }
    }
    piVar3 = (int *)FUN_0c689664(0x24);
    piVar25 = piVar3 + 2;
    piVar24 = unaff_r10;
    if (piVar25 != (int *)0x0) {
      iVar16 = unaff_r10[-6];
      piVar3[2] = unaff_r10[-7];
      iVar6 = unaff_r10[-5];
      piVar3[3] = iVar16;
      piVar3[4] = iVar6;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar14 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar14 < (int *)0xb) {
          *(char *)(piVar3 + 5) = (char)((int)piVar14 << 1);
          iVar16 = (int)piVar3 + 0x15;
        }
        else {
          cVar30 = SCARRY4((int)piVar14,0x11);
          cVar29 = (int)piVar14 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar25;
          if ((int *)0xffffffef < piVar14) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar14;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar14 + 4) & 0xfffffff0;
          iVar16 = FUN_0c689664((uint)(piVar14 + 4) & 0xfffffff0);
          uVar7 = *(uint *)(unaff_r7 + 0x18);
          piVar25 = *(int **)(unaff_r7 + 0x10);
          piVar14 = *(int **)(unaff_r7 + 0x14);
          piVar25[4] = (int)piVar14;
          piVar25[5] = iVar16;
          piVar25[3] = uVar7 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar25;
        func_0x0ca00680(iVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar14 + 1);
        piVar25 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar16 = unaff_r10[-3];
        iVar6 = unaff_r10[-2];
        piVar3[5] = unaff_r10[-4];
        piVar3[6] = iVar16;
        piVar3[7] = iVar6;
      }
      piVar14 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar25 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar32 = (float)unaff_r4[4];
    fVar33 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar21 * fVar32;
    piVar3[1] = (int)piVar22;
    *piVar3 = 0;
    if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31))) {
      if (piVar21 == (int *)0x0) {
        piVar25 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar16 = *unaff_r4;
LAB_0c968dfa:
      puVar17 = *(undefined4 **)(iVar16 + (int)piVar23);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar6 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar6;
      *(undefined4 *)(iVar16 + (int)piVar23) = 0x2013db04;
      if (*piVar3 != 0) {
        piVar24 = *(int **)(*piVar3 + 4);
        if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar21 - 1U);
        }
        else if (piVar21 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar21 * ((uint)piVar24 / (uint)piVar21));
        }
        piVar14 = (int *)*unaff_r4;
        piVar14[(int)piVar24] = (int)piVar3;
      }
    }
    else {
      piVar25 = (int *)((int)piVar21 * 2);
      if (piVar21 < (int *)0x3) {
        piVar25 = (int *)((int)piVar25 + 1);
      }
      else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
        piVar25 = (int *)((int)piVar25 + 1);
      }
LAB_0c9691c4:
      fVar32 = (float)FPRoundInt(fVar33 / fVar32,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar23 < piVar25) {
        piVar23 = piVar25;
      }
      if (piVar23 == (int *)0x1) {
        piVar21 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar21) {
          piVar23 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar17;
        if (iVar16 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar17 = 0;
        piVar23 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar16 = 4;
        do {
          piVar14 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar14 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)piVar23 * 4);
        piVar24 = (int *)unaff_r4[2];
        if (piVar24 != (int *)0x0) {
          piVar14 = (int *)((int)piVar23 + -1);
          piVar21 = (int *)piVar24[1];
          if (((uint)piVar14 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
            }
            piVar14 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar21 * 4) = 0x2013db04;
            piVar25 = (int *)*piVar24;
joined_r0x0c96925e:
            if (piVar25 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar25[1];
                if (piVar23 <= piVar19) {
                  piVar14 = (int *)((uint)piVar19 / (uint)piVar23);
                  piVar19 = (int *)((int)piVar19 - (int)piVar23 * (int)piVar14);
                }
                if (piVar19 != piVar21) {
                  piVar14 = (int *)*unaff_r4;
                  if (piVar14[(int)piVar19] != 0) goto code_r0x0c96926e;
                  piVar14[(int)piVar19] = (int)piVar24;
                }
                piVar26 = (int *)*piVar25;
                piVar21 = piVar19;
                piVar24 = piVar25;
                piVar25 = piVar26;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)piVar14) * 4) = 0x2013db04;
          uVar7 = (uint)piVar21 & (uint)piVar14;
          piVar23 = (int *)*piVar24;
          while (piVar21 = piVar23, piVar21 != (int *)0x0) {
            uVar27 = piVar21[1] & (uint)piVar14;
            if (uVar27 != uVar7) {
              if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar27 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar21;
                *piVar21 = **(int **)(*unaff_r4 + uVar27 * 4);
                **(undefined4 **)(*unaff_r4 + uVar27 * 4) = piVar21;
                uVar27 = uVar7;
                piVar21 = piVar24;
              }
            }
            uVar7 = uVar27;
            piVar24 = piVar21;
            piVar23 = (int *)*piVar21;
          }
        }
LAB_0c9692a6:
        piVar21 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar23 - 1U & (uint)piVar23) != 0) {
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
        }
        piVar21 = (int *)unaff_r4[1];
        if (piVar21 < piVar23) {
          cVar30 = SBORROW4((int)piVar23,0x40000000);
          cVar29 = (int)(piVar23 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
          puVar17 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
          iVar16 = *unaff_r4;
          *unaff_r4 = (int)puVar17;
          if (iVar16 != 0) {
LAB_0c96920c:
            FUN_0c688864(iVar16,unaff_r4[1] << 2);
            puVar17 = (undefined4 *)*unaff_r4;
          }
          piVar14 = (int *)0x0;
          unaff_r4[1] = (int)piVar23;
          *puVar17 = 0;
          if (piVar23 != (int *)0x1) goto LAB_0c969226;
          piVar24 = (int *)unaff_r4[2];
          if (piVar24 != (int *)0x0) {
            piVar14 = (int *)0x0;
            piVar21 = (int *)piVar24[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (piVar23 < piVar21) {
          fVar32 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar19 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          piVar25 = piVar23;
          if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
            piVar19 = (int *)FUN_0c14b6ec();
            if (piVar23 < piVar19) {
LAB_0c96959a:
              piVar25 = piVar19;
              if (piVar21 <= piVar19) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (piVar23 == (int *)0x0) {
                iVar16 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar16 == 0) {
                  unaff_r4[1] = 0;
                  iVar16 = 0;
                }
                else {
                  FUN_0c688864(iVar16,unaff_r4[1] << 2);
                  iVar16 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar21 = (int *)0x0;
                piVar23 = (int *)((int)piVar22 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar30 = SBORROW4((int)piVar25,0x40000000);
            cVar29 = (int)(piVar25 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar25) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar19) {
              piVar14 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
              piVar19 = (int *)(1 << ((uint)piVar14 & 0xff));
              if (piVar23 < piVar19) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar19 <= piVar23) goto LAB_0c96982e;
            piVar25 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar25;
          puVar17 = (undefined4 *)FUN_0c689664((int)piVar25 * 4);
          iVar16 = *unaff_r4;
          piVar24 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar17;
          if (iVar16 == 0) {
            unaff_r4[1] = (int)piVar24;
          }
          else {
            iVar6 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar24;
            FUN_0c688864(iVar16,iVar6 << 2);
            piVar24 = *(int **)(unaff_r7 + 0x1c);
            puVar17 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar24;
          }
          piVar14 = (int *)0x0;
          *puVar17 = 0;
          if (piVar24 == (int *)0x1) {
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar21 = (int *)piVar23[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)piVar25 * 4 - iVar16 != 0);
            piVar23 = (int *)unaff_r4[2];
            if (piVar23 != (int *)0x0) {
              piVar14 = (int *)((int)piVar24 + -1);
              piVar21 = (int *)piVar23[1];
              if (((uint)piVar14 & (uint)piVar24) != 0) {
                if (piVar24 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar24 * ((uint)piVar21 / (uint)piVar24));
                }
                piVar14 = (int *)*unaff_r4;
                piVar14[(int)piVar21] = 0x2013db04;
                piVar25 = (int *)*piVar23;
joined_r0x0c96953a:
                if (piVar25 != (int *)0x0) {
                  do {
                    piVar14 = (int *)piVar25[1];
                    if (piVar24 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar24 * ((uint)piVar14 / (uint)piVar24));
                    }
                    if (piVar14 != piVar21) {
                      if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar23;
                    }
                    piVar19 = (int *)*piVar25;
                    piVar23 = piVar25;
                    piVar25 = piVar19;
                    piVar21 = piVar14;
                    if (piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar21 & (uint)piVar14) * 4) = 0x2013db04;
              uVar7 = (uint)piVar21 & (uint)piVar14;
              piVar24 = (int *)*piVar23;
              while (piVar21 = piVar24, piVar21 != (int *)0x0) {
                uVar27 = piVar21[1] & (uint)piVar14;
                if (uVar27 != uVar7) {
                  if (*(int *)(*unaff_r4 + uVar27 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar27 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r4 + uVar27 * 4);
                    **(int **)(*unaff_r4 + uVar27 * 4) = (int)piVar21;
                    piVar21 = piVar23;
                    uVar27 = uVar7;
                  }
                }
                uVar7 = uVar27;
                piVar23 = piVar21;
                piVar24 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar16 = *unaff_r4;
      if (((int)piVar21 - 1U & (uint)piVar21) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)piVar21 - 1U);
LAB_0c96931c:
        piVar23 = (int *)((int)piVar22 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar22 < piVar21) goto LAB_0c96931c;
      piVar23 = (int *)(((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21)) * 4);
      puVar17 = *(undefined4 **)(iVar16 + (int)piVar23);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar14 = (int *)*puVar17;
      *piVar3 = (int)piVar14;
      *puVar17 = piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c968e44:
    if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
    unaff_r10 = unaff_r10 + 7;
    piVar21 = (int *)unaff_r4[1];
    piVar22 = (int *)unaff_r10[-7];
  } while( true );
code_r0x0c96926e:
  *piVar24 = *piVar25;
  *piVar25 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
  piVar14 = (int *)*unaff_r4;
  *(int **)piVar14[(int)piVar19] = piVar25;
  piVar25 = (int *)*piVar24;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar23 = *piVar25;
  *piVar25 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  piVar14 = *(int **)(*unaff_r4 + (int)piVar14 * 4);
  *piVar14 = (int)piVar25;
  piVar25 = (int *)*piVar23;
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
  piVar21 = (int *)0x0;
  piVar24 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar14 = piRam2013daec;
  puVar17 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar17;
  uVar5 = puVar17[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar14 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar21] = 0;
      piVar22 = piRam2013daf0;
      piVar21 = (int *)((int)piVar21 + 1);
    } while (piVar14 != piVar21);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar22 != (int *)0x0) {
      piVar23 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar16 = *(int *)(unaff_r7 + 0x1c);
      pbVar4 = (byte *)(piVar22 + 2);
      FUN_0c15daf8(pbVar4,iVar16);
      piVar14 = (int *)(uint)*pbVar4;
      bVar28 = -1 < (int)piVar14 << 0x1f;
      if (bVar28) {
        piVar14 = (int *)(uint)(*pbVar4 >> 1);
      }
      *(undefined1 *)(piVar22 + 5) = *(undefined1 *)(iVar16 + 0xc);
      if (bVar28) {
        pbVar8 = (byte *)((int)piVar22 + 9);
      }
      else {
        piVar14 = (int *)piVar22[3];
        pbVar8 = (byte *)piVar22[4];
      }
      unaff_r10 = (int *)*piVar22;
      piVar21 = piVar14;
      if ((int *)0x3 < piVar14) {
        pbVar10 = pbVar8;
        piVar3 = piVar14;
        do {
          pbVar9 = pbVar10 + 4;
          piVar3 = (int *)((int)piVar3 * 0x5bd1e995 ^
                          (*(int *)pbVar10 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar10 = pbVar9;
        } while (pbVar9 != pbVar8 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4);
        piVar21 = (int *)((uint)piVar14 & 3);
        pbVar8 = pbVar8 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4;
        piVar14 = piVar3;
      }
      if (piVar21 == (int *)0x2) {
LAB_0c969a64:
        piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
        piVar14 = (int *)(((uint)*pbVar8 ^ (uint)piVar14) * 0x5bd1e995);
      }
      else {
        if (piVar21 == (int *)0x3) {
          piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar8[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (piVar21 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar7 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
      piVar14 = (int *)(uVar7 ^ uVar7 >> 0xf);
      piVar22[1] = (int)piVar14;
      piVar3 = piRam2013daec;
      if (piRam2013daec != (int *)0x0) {
        uVar7 = (int)piRam2013daec - 1;
        uVar27 = (uint)piRam2013daec & uVar7;
        *(uint *)(unaff_r7 + 0x14) = uVar7;
        piVar25 = piRam2013dae8;
        if (uVar27 == 0) {
          piVar19 = (int *)(uVar7 & (uint)piVar14);
        }
        else {
          piVar19 = piVar14;
          if (piVar3 <= piVar14) {
            piVar19 = (int *)((int)piVar14 - (int)piVar3 * ((uint)piVar14 / (uint)piVar3));
          }
        }
        if (((undefined4 *)piRam2013dae8[(int)piVar19] != (undefined4 *)0x0) &&
           (piVar21 = *(int **)piRam2013dae8[(int)piVar19], piVar21 != (int *)0x0)) {
          *(int **)(unaff_r7 + 0x10) = unaff_r10;
          *(uint *)(unaff_r7 + 8) = uVar7;
          *(int **)(unaff_r7 + 0xc) = piVar22;
          *(uint *)(unaff_r7 + 0x18) = uVar27;
          *(int **)(unaff_r7 + 4) = piVar25;
          do {
            piVar25 = (int *)piVar21[1];
            if (piVar14 != piVar25) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((piVar19 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c968ad0;
                  piVar25 = (int *)piVar21[1];
                } while (piVar14 != piVar25);
              }
              else {
                do {
                  if (piVar3 <= piVar25) {
                    piVar25 = (int *)((int)piVar25 - (int)piVar3 * ((uint)piVar25 / (uint)piVar3));
                  }
                  if ((piVar19 != piVar25) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                  goto LAB_0c968ad0;
                  piVar25 = (int *)piVar21[1];
                } while (piVar14 != piVar25);
              }
            }
            bVar1 = *(byte *)(piVar21 + 2);
            if ((bVar1 & 1) == 0) {
              uVar7 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar7 != *pbVar4 >> 1) goto LAB_0c968aca;
              iVar16 = (int)piVar22 + 9;
LAB_0c96989a:
              if (uVar7 != 0) {
                pcVar12 = (char *)(iVar16 + -1);
                piVar25 = piVar21 + 2;
                while( true ) {
                  piVar25 = (int *)((int)piVar25 + 1);
                  pcVar12 = pcVar12 + 1;
                  if (*(char *)piVar25 != *pcVar12) break;
                  if ((int)piVar21 + (uVar7 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
                }
                goto LAB_0c968aca;
              }
LAB_0c9698bc:
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
              goto LAB_0c968c64;
            }
            uVar7 = piVar21[3];
            if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
              if (piVar22[3] == uVar7) {
                iVar16 = piVar22[4];
                if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                iVar6 = piVar21[4];
                goto FUN_0c968ac0;
              }
            }
            else if (uVar7 == *pbVar4 >> 1) {
              iVar6 = piVar21[4];
              iVar16 = (int)piVar22 + 9;
FUN_0c968ac0:
              iVar16 = FUN_0c130b48(iVar6,iVar16);
              if (iVar16 == 0) goto LAB_0c9698bc;
            }
LAB_0c968aca:
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
LAB_0c968ad0:
          uVar7 = *(uint *)(unaff_r7 + 8);
          uVar27 = *(uint *)(unaff_r7 + 0x18);
          piVar25 = *(int **)(unaff_r7 + 4);
          piVar22 = *(int **)(unaff_r7 + 0xc);
          unaff_r10 = *(int **)(unaff_r7 + 0x10);
        }
        fVar32 = (float)(uRam2013daf4 + 1);
        fVar31 = (float)piVar3 * fRam2013daf8;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
LAB_0c968c36:
          if (uVar27 == 0) goto LAB_0c969ae0;
          if (piVar3 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar3 * ((uint)piVar14 / (uint)piVar3));
          }
          piVar21 = (int *)piVar25[(int)piVar14];
          if (piVar21 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *piVar22 = *piVar21;
          *piVar21 = (int)piVar22;
        }
        else {
          unaff_r4 = (int *)((int)piVar3 * 2);
          if (piVar3 < (int *)0x3) goto LAB_0c969cca;
          fVar32 = (float)FPRoundInt(fVar32 / fRam2013daf8,0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar3) != 0) {
            unaff_r4 = (int *)((int)unaff_r4 + 1);
          }
          if (unaff_r4 < piVar14) {
            unaff_r4 = piVar14;
          }
          if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
          unaff_r4 = (int *)0x2;
LAB_0c969a76:
          fVar32 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
          piVar21 = unaff_r4;
          if (((int *)0x2 < piVar3) &&
             (piVar14 = (int *)((int)piVar3 + -1), ((uint)piVar14 & (uint)piVar3) == 0)) {
            if ((int *)0x1 < piVar25) {
              piVar14 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
              piVar25 = (int *)(1 << ((uint)piVar14 & 0xff));
              if (unaff_r4 < piVar25) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            piVar14 = piVar25;
            if (piVar25 <= unaff_r4) goto LAB_0c969aac;
            piVar21 = (int *)0x1;
LAB_0c969d8c:
            *(int **)(unaff_r7 + 0x18) = piVar22;
            piVar25 = (int *)FUN_0c689664((int)piVar21 * 4);
            piVar3 = piRam2013daec;
            piVar14 = piRam2013dae8;
            piVar22 = *(int **)(unaff_r7 + 0x18);
            bVar28 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar25;
            if (bVar28) {
              *(int **)(unaff_r7 + 0x18) = piVar22;
              FUN_0c688864(piVar14,(int)piVar3 << 2);
              piVar22 = *(int **)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar21;
            *piRam2013dae8 = 0;
            if (piVar21 == (int *)0x1) {
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
                piVar21 = piRam2013daf0;
                piRam2013dae8[(uint)piVar14 & uVar7] = 0x2013daf0;
                uVar27 = (uint)piVar14 & uVar7;
                piVar14 = (int *)*piVar21;
                while (piVar25 = piVar14, piVar3 = piRam2013daec, piVar25 != (int *)0x0) {
                  uVar20 = piVar25[1] & uVar7;
                  if (uVar20 != uVar27) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar21;
                    }
                    else {
                      *piVar21 = *piVar25;
                      *piVar25 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar25;
                      piVar25 = piVar21;
                      uVar20 = uVar27;
                    }
                  }
                  uVar27 = uVar20;
                  piVar21 = piVar25;
                  piVar14 = (int *)*piVar25;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
                piVar25 = piRam2013daf0;
                iVar16 = iVar16 + 4;
              } while ((int)piVar21 * 4 - iVar16 != 0);
              piVar3 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar21 - 1;
                piVar14 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar21) == 0) goto LAB_0c96a31e;
                if (piVar21 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar21 * ((uint)piVar14 / (uint)piVar21));
                }
                piRam2013dae8[(int)piVar14] = 0x2013daf0;
                piVar19 = (int *)*piVar25;
                piVar3 = piRam2013daec;
                while (piVar26 = piVar19, piRam2013daec = piVar3, piVar26 != (int *)0x0) {
                  piVar3 = (int *)piVar26[1];
                  if (piVar21 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar21 * ((uint)piVar3 / (uint)piVar21));
                  }
                  if (piVar3 != piVar14) {
                    if (piRam2013dae8[(int)piVar3] == 0) {
                      piRam2013dae8[(int)piVar3] = (int)piVar25;
                    }
                    else {
                      *piVar25 = *piVar26;
                      *piVar26 = *(int *)piRam2013dae8[(int)piVar3];
                      *(int **)piRam2013dae8[(int)piVar3] = piVar26;
                      piVar26 = piVar25;
                      piVar3 = piVar14;
                    }
                  }
                  piVar14 = piVar3;
                  piVar3 = piRam2013daec;
                  piVar25 = piVar26;
                  piVar19 = (int *)*piVar26;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          *(int **)(unaff_r7 + 0x18) = piVar22;
          piVar25 = (int *)FUN_0c14b6ec(piVar25);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          if (unaff_r4 < piVar25) {
LAB_0c969d7e:
            bVar28 = piVar3 <= piVar25;
            piVar21 = piVar25;
            piVar3 = piRam2013daec;
            if (bVar28) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar30 = SBORROW4((int)piVar21,0x40000000);
            cVar29 = (int)(piVar21 + -0x10000000) < 0;
            if (piVar21 < (int *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          piVar19 = piRam2013daec;
          piVar3 = piRam2013dae8;
          if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
          bVar28 = piRam2013dae8 != (int *)0x0;
          piVar25 = piRam2013dae8;
          piRam2013dae8 = unaff_r4;
          if (bVar28) {
            *(int **)(unaff_r7 + 0x18) = piVar22;
            FUN_0c688864(piVar3,(int)piVar19 << 2);
            piVar22 = *(int **)(unaff_r7 + 0x18);
            piVar25 = piRam2013dae8;
          }
          piVar3 = (int *)0x0;
          uVar7 = 0xffffffff;
          piVar14 = (int *)piVar22[1];
          piRam2013daec = unaff_r4;
LAB_0c969ae0:
          piVar14 = (int *)((uint)piVar14 & uVar7);
          piVar21 = (int *)piVar25[(int)piVar14];
          uVar27 = 0;
          if (piVar21 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *piVar22 = (int)piRam2013daf0;
          piRam2013daf0 = piVar22;
          piRam2013dae8[(int)piVar14] = 0x2013daf0;
          if (*piVar22 != 0) {
            piVar14 = *(int **)(*piVar22 + 4);
            if (uVar27 == 0) {
              piVar14 = (int *)((uint)piVar14 & uVar7);
            }
            else if (piVar3 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar3 * ((uint)piVar14 / (uint)piVar3));
            }
            piRam2013dae8[(int)piVar14] = (int)piVar22;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        iVar16 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar16;
        if (unaff_r10 == (int *)0x0) {
          if (iVar16 == unaff_r7 + 0xac) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        piVar22 = unaff_r10;
        if (iVar16 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar32 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (int *)0x0;
LAB_0c969cca:
        piVar14 = (int *)((int)unaff_r4 + 1);
      }
      else {
        piVar14 = (int *)0x1;
      }
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013daf8,0x20,1,0);
      unaff_r4 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < piVar14) {
        unaff_r4 = piVar14;
      }
      if (unaff_r4 == (int *)0x1) {
        if ((int *)0x1 < piVar3) {
          unaff_r4 = (int *)0x2;
          piVar14 = (int *)0x1;
          goto LAB_0c969a70;
        }
        *(int **)(unaff_r7 + 0x18) = piVar22;
        piVar14 = (int *)FUN_0c689664(8);
        piVar22 = *(int **)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          unaff_r4 = (int *)0x2;
          piVar21 = piRam2013dae8;
          piRam2013dae8 = piVar14;
          goto LAB_0c968b62;
        }
        unaff_r4 = (int *)0x2;
        piRam2013dae8 = piVar14;
        *piVar14 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c968b82:
        iVar16 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar16) = 0;
          piVar14 = piRam2013daf0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)unaff_r4 * 4);
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)unaff_r4 - 1;
          piVar21 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
            }
            piRam2013dae8[(int)piVar21] = 0x2013daf0;
            piVar25 = (int *)*piVar14;
joined_r0x0c968bc0:
            piVar3 = piRam2013daec;
            if (piVar25 != (int *)0x0) {
              do {
                piVar3 = (int *)piVar25[1];
                if (unaff_r4 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)unaff_r4 * ((uint)piVar3 / (uint)unaff_r4));
                }
                if (piVar3 != piVar21) {
                  if (piRam2013dae8[(int)piVar3] != 0) goto code_r0x0c968bea;
                  piRam2013dae8[(int)piVar3] = (int)piVar14;
                }
                piVar19 = (int *)*piVar25;
                piVar14 = piVar25;
                piVar25 = piVar19;
                piVar21 = piVar3;
                piVar3 = piRam2013daec;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar21 & uVar7] = 0x2013daf0;
          uVar27 = (uint)piVar21 & uVar7;
          piVar21 = (int *)*piVar14;
          while (piVar25 = piVar21, piVar3 = piRam2013daec, piVar25 != (int *)0x0) {
            uVar20 = piVar25[1] & uVar7;
            if (uVar20 != uVar27) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar25;
                *piVar25 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar25;
                piVar25 = piVar14;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar14 = piVar25;
            piVar21 = (int *)*piVar25;
          }
        }
      }
      else {
LAB_0c968b36:
        piVar14 = (int *)((int)unaff_r4 + -1);
        if (((uint)piVar14 & (uint)unaff_r4) != 0) {
          *(int **)(unaff_r7 + 0x18) = piVar22;
          unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
          piVar22 = *(int **)(unaff_r7 + 0x18);
          piVar3 = piRam2013daec;
        }
        if (unaff_r4 <= piVar3) {
LAB_0c969a70:
          if (unaff_r4 < piVar3) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar30 = SBORROW4((int)unaff_r4,0x40000000);
        cVar29 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = piVar22;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        piVar14 = (int *)FUN_0c689664((int)unaff_r4 << 2);
        piVar22 = *(int **)(unaff_r7 + 0x18);
        bVar28 = piRam2013dae8 != (int *)0x0;
        piVar21 = piRam2013dae8;
        piRam2013dae8 = piVar14;
        if (bVar28) {
LAB_0c968b62:
          piVar14 = piRam2013daec;
          *(int **)(unaff_r7 + 0x18) = piVar22;
          FUN_0c688864(piVar21,(int)piVar14 << 2);
          piVar22 = *(int **)(unaff_r7 + 0x18);
        }
        uVar7 = 0;
        piRam2013daec = unaff_r4;
        *piRam2013dae8 = 0;
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
        piVar3 = piRam2013daec;
        if (piRam2013daf0 != (int *)0x0) {
          piVar21 = (int *)piRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      uVar7 = (int)piVar3 - 1;
      piVar14 = (int *)piVar22[1];
      uVar27 = (uint)piVar3 & uVar7;
      piVar25 = piRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar4 = pbVar8;
  piVar22 = piVar23;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar27 = *(uint *)(pbVar8 + 3);
  pbVar4 = *(byte **)(pbVar8 + 7);
  uVar7 = uVar27;
  if (uVar27 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar9 = pbVar4 + (uVar27 - 4 & 0xfffffffc) + 4;
  pbVar10 = pbVar4;
  uVar20 = uVar27;
  do {
    pbVar11 = pbVar10 + 4;
    uVar20 = uVar20 * 0x5bd1e995 ^
             (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    pbVar10 = pbVar11;
  } while (pbVar11 != pbVar9);
  uVar7 = uVar27 & 3;
  if (uVar7 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar7 == 3) {
    uVar20 = uVar20 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
  }
  else {
    piVar23 = piVar22;
    if (uVar7 != 1) goto LAB_0c968ebe;
  }
  do {
    uVar20 = (*pbVar9 ^ uVar20) * 0x5bd1e995;
    piVar23 = piVar22;
LAB_0c968ebe:
    piVar3 = piRam2013daec;
    uVar7 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (int *)(uVar7 ^ uVar7 >> 0xf);
    if (piRam2013daec == (int *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
    }
    else {
      uVar20 = (int)piRam2013daec - 1;
      uVar7 = (uint)piRam2013daec & uVar20;
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      if (uVar7 == 0) {
        piVar22 = (int *)((uint)unaff_r4 & uVar20);
      }
      else {
        piVar22 = unaff_r4;
        if (piVar3 <= unaff_r4) {
          piVar22 = (int *)((int)unaff_r4 - (int)piVar3 * ((uint)unaff_r4 / (uint)piVar3));
        }
      }
      piVar14 = (int *)piRam2013dae8[(int)piVar22];
      *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
      piVar23 = piVar22;
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 8) = uVar20;
        *(byte **)(unaff_r7 + 0xc) = pbVar8;
        *(byte **)(unaff_r7 + 0x10) = pbVar4;
        do {
          piVar21 = (int *)piVar14[1];
          if (unaff_r4 != piVar21) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              do {
                if ((piVar22 != (int *)((uint)piVar21 & *(uint *)(unaff_r7 + 8))) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c968f50;
                piVar21 = (int *)piVar14[1];
              } while (unaff_r4 != piVar21);
            }
            else {
              do {
                if (piVar3 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)piVar3 * ((uint)piVar21 / (uint)piVar3));
                }
                if ((piVar22 != piVar21) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c968f50;
                piVar21 = (int *)piVar14[1];
              } while (unaff_r4 != piVar21);
            }
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar14[3] == uVar27) &&
               (iVar16 = FUN_0c130b48(piVar14[4],*(undefined4 *)(unaff_r7 + 0x10),uVar27),
               iVar16 == 0)) {
LAB_0c969046:
              iVar16 = *(int *)(unaff_r7 + 0xc);
              goto LAB_0c968fd4;
            }
          }
          else if (uVar27 == bVar1 >> 1) {
            if (uVar27 == 0) goto LAB_0c969046;
            pcVar12 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar21 = piVar14 + 2;
            while( true ) {
              piVar21 = (int *)((int)piVar21 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar21 != *pcVar12) break;
              if ((char *)((int)(piVar14 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) == (char *)0x0)
              goto LAB_0c969046;
            }
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c968f50:
        pbVar8 = *(byte **)(unaff_r7 + 0xc);
      }
    }
    *(byte **)(unaff_r7 + 0x14) = pbVar8;
    piVar25 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar25 + 2;
    iVar16 = *(int *)(unaff_r7 + 0x14);
    if (piVar21 != (int *)0x0) {
      piVar14 = (int *)((uint)*(byte *)(iVar16 + -1) << 0x1f);
      if ((int)piVar14 < 0) {
        piVar23 = *(int **)(iVar16 + 3);
        uVar2 = *(undefined4 *)(iVar16 + 7);
        if (piVar23 < (int *)0xb) {
          *(char *)(piVar25 + 2) = (char)((int)piVar23 << 1);
          iVar6 = (int)piVar25 + 9;
        }
        else {
          cVar30 = SCARRY4((int)piVar23,0x11);
          cVar29 = (int)piVar23 + 0x11 < 0;
          *(int *)(unaff_r7 + 0xc) = iVar16;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
          if ((int *)0xffffffef < piVar23) goto LAB_0c96a406;
          *(uint *)(unaff_r7 + 0x14) = (uint)(piVar23 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(piVar23 + 4) & 0xfffffff0);
          iVar16 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
          uVar7 = *(uint *)(unaff_r7 + 0x14);
          piVar25[4] = iVar6;
          piVar25[2] = uVar7 | 1;
          piVar25[3] = (int)piVar23;
        }
        *(int *)(unaff_r7 + 0x14) = iVar16;
        func_0x0ca00680(iVar6,uVar2,(int)piVar23 + 1);
        iVar16 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        iVar6 = *(int *)(iVar16 + 3);
        iVar15 = *(int *)(iVar16 + 7);
        *piVar21 = *(int *)(iVar16 + -1);
        piVar25[3] = iVar6;
        piVar25[4] = iVar15;
      }
      *(undefined1 *)(piVar25 + 5) = *(undefined1 *)(iVar16 + 0xb);
    }
    fVar32 = fRam2013daf8;
    fVar33 = (float)(uRam2013daf4 + 1);
    fVar31 = (float)piVar3 * fRam2013daf8;
    piVar25[1] = (int)unaff_r4;
    *piVar25 = 0;
    piVar22 = piVar23;
    if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31))) {
      if (piVar3 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c96905e;
      }
      iVar6 = *(int *)(unaff_r7 + 0x18);
      piVar14 = piRam2013dae8;
LAB_0c968fb8:
      piVar23 = *(int **)((int)piVar14 + iVar6);
      if (piVar23 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *piVar25 = (int)piRam2013daf0;
      piRam2013daf0 = piVar25;
      *(undefined4 *)((int)piVar14 + *(int *)(unaff_r7 + 0x18)) = 0x2013daf0;
      if (*piVar25 != 0) {
        piVar14 = *(int **)(*piVar25 + 4);
        if (((uint)piVar3 & (int)piVar3 - 1U) == 0) {
          piVar14 = (int *)((uint)piVar14 & (int)piVar3 - 1U);
        }
        else if (piVar3 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar3 * ((uint)piVar14 / (uint)piVar3));
        }
        piRam2013dae8[(int)piVar14] = (int)piVar25;
      }
    }
    else {
      piVar14 = (int *)((int)piVar3 * 2);
      if (piVar3 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)piVar3 - 1U & (uint)piVar3) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c96905e:
      fVar32 = (float)FPRoundInt(fVar33 / fVar32,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (piVar21 < piVar14) {
        piVar21 = piVar14;
      }
      if (piVar21 == (int *)0x1) {
        if ((int *)0x1 < piRam2013daec) {
          piVar21 = (int *)0x2;
          piVar14 = (int *)0x1;
          goto LAB_0c96933c;
        }
        *(int *)(unaff_r7 + 0x18) = iVar16;
        piVar14 = (int *)FUN_0c689664(8);
        iVar16 = *(int *)(unaff_r7 + 0x18);
        if (piRam2013dae8 != (int *)0x0) {
          piVar21 = (int *)0x2;
          piVar23 = piRam2013dae8;
          piRam2013dae8 = piVar14;
          goto LAB_0c9690ac;
        }
        piVar21 = (int *)0x2;
        piRam2013dae8 = piVar14;
        *piVar14 = 0;
        piRam2013daec = (int *)0x2;
LAB_0c9690cc:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013dae8 + iVar6) = 0;
          piVar14 = piRam2013daf0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar21 * 4 - iVar6 != 0);
        if (piRam2013daf0 != (int *)0x0) {
          uVar7 = (int)piVar21 - 1;
          piVar23 = (int *)piRam2013daf0[1];
          if ((uVar7 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
            }
            piRam2013dae8[(int)piVar23] = 0x2013daf0;
            piVar3 = (int *)*piVar14;
joined_r0x0c96910c:
            if (piVar3 != (int *)0x0) {
              do {
                piVar19 = (int *)piVar3[1];
                if (piVar21 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 - (int)piVar21 * ((uint)piVar19 / (uint)piVar21));
                }
                if (piVar19 != piVar23) {
                  if (piRam2013dae8[(int)piVar19] != 0) goto code_r0x0c96911e;
                  piRam2013dae8[(int)piVar19] = (int)piVar14;
                }
                piVar26 = (int *)*piVar3;
                piVar14 = piVar3;
                piVar3 = piVar26;
                piVar23 = piVar19;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          piVar14 = piRam2013daf0;
          piRam2013dae8[(uint)piVar23 & uVar7] = 0x2013daf0;
          uVar27 = (uint)piVar23 & uVar7;
          piVar23 = (int *)*piVar14;
          while (piVar21 = piVar23, piVar21 != (int *)0x0) {
            uVar20 = piVar21[1] & uVar7;
            if (uVar20 != uVar27) {
              if (piRam2013dae8[uVar20] == 0) {
                piRam2013dae8[uVar20] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar21;
                *piVar21 = *(int *)piRam2013dae8[uVar20];
                *(int **)piRam2013dae8[uVar20] = piVar21;
                piVar21 = piVar14;
                uVar20 = uVar27;
              }
            }
            uVar27 = uVar20;
            piVar14 = piVar21;
            piVar23 = (int *)*piVar21;
          }
        }
      }
      else {
        piVar14 = (int *)((int)piVar21 + -1);
        if (((uint)piVar14 & (uint)piVar21) != 0) {
          *(int *)(unaff_r7 + 0x18) = iVar16;
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
          iVar16 = *(int *)(unaff_r7 + 0x18);
        }
        if (piRam2013daec < piVar21) {
          cVar30 = SBORROW4((int)piVar21,0x40000000);
          cVar29 = (int)(piVar21 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = iVar16;
          if ((int *)0x3fffffff < piVar21) goto LAB_0c96a406;
          piVar14 = (int *)FUN_0c689664((int)piVar21 << 2);
          iVar16 = *(int *)(unaff_r7 + 0x18);
          bVar28 = piRam2013dae8 != (int *)0x0;
          piVar23 = piRam2013dae8;
          piRam2013dae8 = piVar14;
          if (bVar28) {
LAB_0c9690ac:
            piVar14 = piRam2013daec;
            *(int *)(unaff_r7 + 0x18) = iVar16;
            FUN_0c688864(piVar23,(int)piVar14 << 2);
            iVar16 = *(int *)(unaff_r7 + 0x18);
          }
          uVar7 = 0;
          piRam2013daec = piVar21;
          *piRam2013dae8 = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c9690cc;
          if (piRam2013daf0 != (int *)0x0) {
            piVar23 = (int *)piRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          piVar3 = piRam2013daec;
          if (piVar21 < piRam2013daec) {
            fVar32 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((piRam2013daec < (int *)0x3) ||
               (piVar14 = (int *)((int)piRam2013daec + -1),
               ((uint)piVar14 & (uint)piRam2013daec) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar16;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar16 = *(int *)(unaff_r7 + 0x18);
              if (piVar21 < piVar22) {
LAB_0c96946e:
                piVar23 = piVar22;
                if (piVar3 <= piVar22) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                piVar19 = piRam2013daec;
                piVar3 = piRam2013dae8;
                piVar23 = piVar21;
                if (piVar21 == (int *)0x0) {
                  bVar28 = piRam2013dae8 != (int *)0x0;
                  piVar14 = piRam2013dae8;
                  piRam2013dae8 = piVar21;
                  if (bVar28) {
                    *(int *)(unaff_r7 + 0x18) = iVar16;
                    FUN_0c688864(piVar3,(int)piVar19 << 2);
                    iVar16 = *(int *)(unaff_r7 + 0x18);
                    piVar14 = piRam2013dae8;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  piVar3 = (int *)0x0;
                  piRam2013daec = piVar21;
                  *(int *)(unaff_r7 + 0x18) = iVar6;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar30 = SBORROW4((int)piVar23,0x40000000);
              cVar29 = (int)(piVar23 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar23) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar23) {
                piVar14 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                piVar22 = (int *)(1 << ((uint)piVar14 & 0xff));
                piVar23 = piVar21;
                if (piVar21 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar23 <= piVar21) goto LAB_0c9697fa;
              piVar23 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar16;
            piVar22 = (int *)FUN_0c689664((int)piVar23 * 4);
            piVar21 = piRam2013daec;
            piVar14 = piRam2013dae8;
            iVar16 = *(int *)(unaff_r7 + 0x18);
            bVar28 = piRam2013dae8 != (int *)0x0;
            piRam2013dae8 = piVar22;
            if (bVar28) {
              *(int *)(unaff_r7 + 0x18) = iVar16;
              FUN_0c688864(piVar14,(int)piVar21 << 2);
              iVar16 = *(int *)(unaff_r7 + 0x18);
            }
            uVar7 = 0;
            piRam2013daec = piVar23;
            *piRam2013dae8 = 0;
            piVar22 = piVar23;
            if (piVar23 == (int *)0x1) {
              if (piRam2013daf0 != (int *)0x0) {
                piVar14 = (int *)piRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013dae8 + iVar6) = 0;
                piVar21 = piRam2013daf0;
                iVar6 = iVar6 + 4;
              } while ((int)piVar23 * 4 != iVar6);
              if (piRam2013daf0 != (int *)0x0) {
                uVar7 = (int)piVar23 - 1;
                piVar14 = (int *)piRam2013daf0[1];
                if ((uVar7 & (uint)piVar23) != 0) {
                  if (piVar23 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23))
                    ;
                  }
                  piRam2013dae8[(int)piVar14] = 0x2013daf0;
                  piVar3 = (int *)*piVar21;
joined_r0x0c96940e:
                  if (piVar3 != (int *)0x0) {
                    do {
                      piVar19 = (int *)piVar3[1];
                      if (piVar23 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)piVar23 * ((uint)piVar19 / (uint)piVar23));
                      }
                      if (piVar19 != piVar14) {
                        if (piRam2013dae8[(int)piVar19] != 0) goto code_r0x0c969420;
                        piRam2013dae8[(int)piVar19] = (int)piVar21;
                      }
                      piVar26 = (int *)*piVar3;
                      piVar21 = piVar3;
                      piVar3 = piVar26;
                      piVar14 = piVar19;
                      if (piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                piVar23 = piRam2013daf0;
                piRam2013dae8[(uint)piVar14 & uVar7] = 0x2013daf0;
                uVar27 = (uint)piVar14 & uVar7;
                piVar14 = (int *)*piVar23;
                while (piVar21 = piVar14, piVar21 != (int *)0x0) {
                  uVar20 = piVar21[1] & uVar7;
                  if (uVar20 != uVar27) {
                    if (piRam2013dae8[uVar20] == 0) {
                      piRam2013dae8[uVar20] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar21;
                      *piVar21 = *(int *)piRam2013dae8[uVar20];
                      *(int **)piRam2013dae8[uVar20] = piVar21;
                      piVar21 = piVar23;
                      uVar20 = uVar27;
                    }
                  }
                  uVar27 = uVar20;
                  piVar23 = piVar21;
                  piVar14 = (int *)*piVar21;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      piVar3 = piRam2013daec;
      piVar14 = piRam2013dae8;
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
      piVar23 = (int *)piVar14[iVar6];
      if (piVar23 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *piVar25 = *piVar23;
      *piVar23 = (int)piVar25;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    iVar6 = *(int *)(unaff_r7 + 0x1c) + 0x10;
    *(int *)(unaff_r7 + 0x1c) = iVar6;
    pbVar8 = (byte *)(iVar16 + 0x10);
    piVar23 = piVar22;
    if (iVar6 == unaff_r7 + 0xac) goto LAB_0c968cbe;
    pbVar4 = pbVar8;
    if ((int)((uint)*(byte *)(iVar16 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar27 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
    pbVar8 = pbVar4;
    uVar7 = uVar27;
    if (3 < uVar27) goto LAB_0c968e76;
LAB_0c969006:
    uVar20 = uVar7;
    pbVar9 = pbVar4;
    uVar27 = uVar7;
    if (uVar7 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar20 = uVar20 ^ (uint)pbVar9[1] << 8;
  } while( true );
code_r0x0c968bea:
  *piVar14 = *piVar25;
  *piVar25 = *(int *)piRam2013dae8[(int)piVar3];
  *(int **)piRam2013dae8[(int)piVar3] = piVar25;
  piVar25 = (int *)*piVar14;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *piVar21 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar19];
  *(int **)piRam2013dae8[(int)piVar19] = piVar3;
  piVar3 = (int *)*piVar21;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *piVar14 = *piVar3;
  *piVar3 = *(int *)piRam2013dae8[(int)piVar19];
  *(int **)piRam2013dae8[(int)piVar19] = piVar3;
  piVar3 = (int *)*piVar14;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(piVar24,0x24), piVar24 = piVar14, piVar14 != (int *)0x0) {
LAB_0c9688e4:
    piVar14 = (int *)*piVar24;
    if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
      FUN_0c688864(piVar24,0x24);
      piVar24 = piVar14;
      if (piVar14 == (int *)0x0) {
        piVar14 = (int *)(unaff_r7 + 0x138);
        if (*(int **)(unaff_r7 + 0x1c) == piVar14) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  piVar14 = (int *)(unaff_r7 + 0x138);
  if (*(int **)(unaff_r7 + 0x1c) != piVar14) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar7 = (uint)piVar22 & (uint)piVar25;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar32 = (float)FPRoundInt(fVar33 / fVar32,0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
  if (piVar3 < (int *)((int)piVar25 + 1)) {
    piVar3 = (int *)((int)piVar25 + 1);
  }
  uVar7 = (int)piVar3 - 1U & (uint)piVar3;
joined_r0x0c9698f4:
  if (uVar7 != 0) {
LAB_0c969d32:
    piVar3 = (int *)FUN_0c14b6ec(piVar3);
    piVar22 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar30 = SBORROW4((int)piVar3,0x40000000);
  cVar29 = (int)(piVar3 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar3) goto LAB_0c96a406;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar17;
  if (iVar16 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar17 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar3;
  *puVar17 = 0;
  if (piVar3 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
    uVar7 = 0;
    piVar22 = (int *)piVar14[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while (iVar16 != (int)piVar3 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
  uVar7 = (int)piVar3 - 1;
  piVar22 = (int *)piVar14[1];
  if ((uVar7 & (uint)piVar3) != 0) {
    if (piVar3 <= piVar22) {
      piVar22 = (int *)((int)piVar22 - (int)piVar3 * ((uint)piVar22 / (uint)piVar3));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
    piVar25 = (int *)*piVar14;
joined_r0x0c969960:
    if (piVar25 != (int *)0x0) {
      do {
        piVar19 = piVar25;
        piVar26 = (int *)piVar19[1];
        if (piVar3 <= piVar26) {
          piVar26 = (int *)((int)piVar26 - (int)piVar3 * ((uint)piVar26 / (uint)piVar3));
        }
        if (piVar26 != piVar22) {
          if (*(int *)(*unaff_r4 + (int)piVar26 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar26 * 4) = piVar14;
        }
        piVar25 = (int *)*piVar19;
        piVar22 = piVar26;
        piVar14 = piVar19;
        if ((int *)*piVar19 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar7) * 4) = 0x2013db04;
  uVar27 = (uint)piVar22 & uVar7;
  piVar22 = (int *)*piVar14;
  while (piVar3 = piVar22, piVar3 != (int *)0x0) {
    uVar20 = piVar3[1] & uVar7;
    if (uVar20 != uVar27) {
      if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar20 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar3;
        *piVar3 = **(undefined4 **)(*unaff_r4 + uVar20 * 4);
        **(int **)(*unaff_r4 + uVar20 * 4) = (int)piVar3;
        piVar3 = piVar14;
        uVar20 = uVar27;
      }
    }
    uVar27 = uVar20;
    piVar14 = piVar3;
    piVar22 = (int *)*piVar3;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar14 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar26 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar26 * 4) = piVar19;
  piVar25 = (int *)*piVar14;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar24;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c96a4b8:
      iVar16 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar24;
  } while( true );
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar14 = (int *)*unaff_r10;
  while( true ) {
    piVar21 = piVar14;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar21 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar21 + 2);
    piVar14 = (int *)*piVar21;
    unaff_r10 = piVar21;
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
  piVar21 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar21 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar14 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar21;
  uRam2013dae4 = uVar2;
  if ((int)piVar14 < 0) {
    if (piVar21 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar21 << 1);
      iVar16 = unaff_r7 + 0xad;
    }
    else {
      cVar30 = SCARRY4((int)piVar21,0x11);
      cVar29 = (int)piVar21 + 0x11 < 0;
      if ((int *)0xffffffef < piVar21) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar29 == cVar30) {
          if (cVar30 == '\0') {
            func_0x0cd64a0c();
            piVar22 = extraout_r1;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
              piVar3 = (int *)*piVar14;
              while (piVar25 = piVar3, piVar25 != (int *)0x0) {
                piVar19 = (int *)piVar25[1];
                if (unaff_r10 <= piVar19) {
                  piVar19 = (int *)((int)piVar19 -
                                   (int)unaff_r10 * ((uint)piVar19 / (uint)unaff_r10));
                }
                if (piVar19 != piVar22) {
                  if (*(int *)(*unaff_r4 + (int)piVar19 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar25;
                    *piVar25 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar25;
                    piVar19 = piVar22;
                    piVar25 = piVar14;
                  }
                }
                piVar22 = piVar19;
                piVar14 = piVar25;
                piVar3 = (int *)*piVar25;
              }
LAB_0c9699b0:
              piVar22 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar25 = (int *)((int)piVar22 + -1);
              piVar3 = (int *)piVar24[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar7 = (uint)piVar22 & (uint)piVar25;
LAB_0c9699c4:
              if (uVar7 == 0) goto LAB_0c969c00;
              if (piVar22 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)piVar22 * ((uint)piVar3 / (uint)piVar22));
              }
              puVar17 = (undefined4 *)unaff_r10[(int)piVar3];
              piVar14 = piVar25;
joined_r0x0c9699dc:
              if (puVar17 == (undefined4 *)0x0) {
                *piVar24 = unaff_r4[2];
                unaff_r4[2] = (int)piVar24;
                *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013db04;
                if (*piVar24 != 0) {
                  piVar3 = *(int **)(*piVar24 + 4);
                  if (uVar7 == 0) {
                    piVar3 = (int *)((uint)piVar3 & (uint)piVar14);
                  }
                  else if (piVar22 <= piVar3) {
                    piVar3 = (int *)((int)piVar3 - (int)piVar22 * ((uint)piVar3 / (uint)piVar22));
                  }
                  piVar14 = (int *)*unaff_r4;
                  piVar14[(int)piVar3] = (int)piVar24;
                }
              }
              else {
                piVar14 = (int *)*puVar17;
                *piVar24 = (int)piVar14;
                *puVar17 = piVar24;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c9688d6:
              piVar24 = piVar21;
              if (piVar24 == (int *)0x0) goto LAB_0c968900;
              piVar23 = piVar23 + 7;
              if (piVar23 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
FUN_0c968800:
              piVar19 = piVar24 + 2;
              piVar24[2] = piVar23[-7];
              piVar24[3] = piVar23[-6];
              piVar24[4] = piVar23[-5];
              *(int **)(unaff_r7 + 0x1c) = piVar23;
              FUN_0c15daf8(piVar24 + 5,piVar23 + -4);
              piVar3 = (int *)*piVar19;
              *(char *)(piVar24 + 8) = (char)piVar23[-1];
              piVar21 = (int *)*piVar24;
              piVar24[1] = (int)piVar3;
              piVar22 = (int *)unaff_r4[1];
              if (piVar22 == (int *)0x0) {
                fVar32 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar3 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
                if (piVar3 < (int *)0x2) {
                  puVar17 = (undefined4 *)FUN_0c689664(8);
                  iVar16 = *unaff_r4;
                  *unaff_r4 = (int)puVar17;
                  if (iVar16 == 0) {
                    piVar3 = (int *)0x2;
                    *puVar17 = 0;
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
              piVar25 = (int *)((int)piVar22 + -1);
              uVar7 = (uint)piVar22 & (uint)piVar25;
              if (uVar7 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar26 = (int *)((uint)piVar3 & (uint)piVar25);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar26];
              }
              else {
                piVar26 = piVar3;
                if (piVar22 <= piVar3) {
                  piVar26 = (int *)((int)piVar3 - (int)piVar22 * ((uint)piVar3 / (uint)piVar22));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar17 = (undefined4 *)unaff_r10[(int)piVar26];
              }
              if ((puVar17 == (undefined4 *)0x0) ||
                 (piVar18 = (int *)*puVar17, piVar18 == (int *)0x0)) {
                fVar32 = (float)unaff_r4[4];
                fVar33 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar22 * fVar32;
                piVar14 = piVar25;
                if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              if (uVar7 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar7;
LAB_0c9688c8:
                piVar14 = (int *)piVar18[1];
                if (piVar3 != piVar14) {
                  if (piVar22 <= piVar14) {
                    unaff_r10 = (int *)((uint)piVar14 / (uint)piVar22);
                    piVar14 = (int *)((int)piVar14 - (int)piVar22 * (int)unaff_r10);
                  }
                  if (piVar26 == piVar14) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar14 = (int *)piVar18[2];
                if ((int *)*piVar19 != piVar14) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar3 != (int *)piVar18[1]) {
                  piVar14 = (int *)((uint)piVar25 & (uint)piVar18[1]);
                  if (piVar26 == piVar14) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar14 = (int *)*piVar19;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar18[2] == piVar14) goto LAB_0c9688d6;
                piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
              } while (piVar18 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar32 = (float)unaff_r4[4];
              fVar33 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar22 * fVar32;
              if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar25 = (int *)((int)piVar22 * 2);
              if (piVar22 < (int *)0x3) goto LAB_0c969d10;
              fVar32 = (float)FPRoundInt(fVar33 / fVar32,0x20,1,0);
              piVar19 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (uVar7 != 0) {
                piVar25 = (int *)((int)piVar25 + 1);
              }
              piVar3 = piVar25;
              if (piVar25 < piVar19) {
                piVar3 = piVar19;
              }
              if (piVar3 == (int *)0x1) {
                piVar3 = (int *)0x2;
              }
              else {
                if (((int)piVar3 - 1U & (uint)piVar3) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar22 < piVar3) goto LAB_0c9698f8;
                if (piVar22 <= piVar3) goto LAB_0c9699b4;
              }
              fVar32 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar32) * (int)fVar32);
              unaff_r10 = piVar3;
              if ((piVar22 < (int *)0x3) || (((int)piVar22 - 1U & (uint)piVar22) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
                if (piVar3 < piVar25) {
LAB_0c969e64:
                  unaff_r10 = piVar25;
                  if (piVar22 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar30 = SBORROW4((int)unaff_r10,0x40000000);
                  cVar29 = (int)(unaff_r10 + -0x10000000) < 0;
                  if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar3 != (int *)0x0) goto LAB_0c969e6a;
                iVar16 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar16 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar16,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar22 = (int *)0x0;
                piVar25 = (int *)0xffffffff;
                piVar3 = (int *)piVar24[1];
LAB_0c969c00:
                piVar3 = (int *)((uint)piVar3 & (uint)piVar25);
                puVar17 = (undefined4 *)unaff_r10[(int)piVar3];
                uVar7 = 0;
                piVar14 = piVar25;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar25) {
                piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                if (piVar3 < piVar25) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar25 <= piVar3) goto LAB_0c969bd0;
              unaff_r10 = (int *)0x1;
LAB_0c969e72:
              puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
              iVar16 = *unaff_r4;
              *unaff_r4 = (int)puVar17;
              if (iVar16 == 0) {
                unaff_r4[1] = (int)unaff_r10;
              }
              else {
                FUN_0c688864(iVar16,unaff_r4[1] << 2);
                puVar17 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)unaff_r10;
              }
              uVar7 = 0;
              *puVar17 = 0;
              if (unaff_r10 == (int *)0x1) {
                piVar14 = (int *)unaff_r4[2];
                if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
                piVar22 = (int *)piVar14[1];
                goto LAB_0c96a382;
              }
              iVar16 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)unaff_r10 * 4 != iVar16);
              piVar14 = (int *)unaff_r4[2];
              if (piVar14 == (int *)0x0) goto LAB_0c9699b0;
              uVar7 = (int)unaff_r10 - 1;
              piVar22 = (int *)piVar14[1];
              if ((uVar7 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar22 & uVar7) * 4) = 0x2013db04;
                uVar27 = (uint)piVar22 & uVar7;
                piVar22 = (int *)*piVar14;
                while (piVar3 = piVar22, piVar3 != (int *)0x0) {
                  uVar20 = piVar3[1] & uVar7;
                  if (uVar20 != uVar27) {
                    if (*(int *)(*unaff_r4 + uVar20 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar20 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar3;
                      *piVar3 = **(int **)(*unaff_r4 + uVar20 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar20 * 4) = piVar3;
                      piVar3 = piVar14;
                      uVar20 = uVar27;
                    }
                  }
                  uVar27 = uVar20;
                  piVar14 = piVar3;
                  piVar22 = (int *)*piVar3;
                }
                goto LAB_0c9699b0;
              }
              if (unaff_r10 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r10 * ((uint)piVar22 / (uint)unaff_r10))
                ;
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = piVar21;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar6 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar16 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar7 = piVar22[1];
        piVar14 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar6;
        *(uint *)((int)register0x00000054 + 8) = uVar7;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar14;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar16;
        if (iVar16 != 0) {
          uVar27 = piVar14[1];
          if ((uVar7 & uVar7 - 1) == 0) {
            uVar27 = uVar27 & uVar7 - 1;
          }
          else if (uVar7 <= uVar27) {
            uVar27 = uVar27 - uVar7 * (uVar27 / uVar7);
          }
          *(undefined1 **)(iVar6 + uVar27 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar7 = piVar22[1];
            uVar27 = *(uint *)(piVar22[2] + 4);
            if ((uVar7 & uVar7 - 1) == 0) {
              uVar27 = uVar27 & uVar7 - 1;
            }
            else if (uVar7 <= uVar27) {
              uVar27 = uVar27 - uVar7 * (uVar27 / uVar7);
            }
            *(int **)(*piVar22 + uVar27 * 4) = piVar22 + 2;
          }
          piVar14 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar14 == (int *)0x0) goto LAB_0c96a4b8;
        piVar24 = (int *)*piVar14;
        if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar16 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar21 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar21;
      *(int *)(unaff_r7 + 0xb4) = iVar16;
    }
    func_0x0ca00680(iVar16,uVar2,(int)piVar21 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar21;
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


