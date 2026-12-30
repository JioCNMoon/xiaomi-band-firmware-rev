// FUN_0c95d290 @ 0xc95d290  (thumb)

void FUN_0c95d290(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 *in_r3;
  undefined1 *puVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  undefined1 *unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *unaff_r10;
  int *unaff_r11;
  uint uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  int *piVar25;
  float fVar26;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  while (bVar21 = unaff_r10 != in_r3, unaff_r10 = unaff_r8, bVar21) {
LAB_0c95d1e6:
    piVar4 = (int *)unaff_r11[1];
    piVar17 = *(int **)(unaff_r10 + -0x1c);
    if (piVar4 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      uVar2 = (int)piVar4 - 1;
      if (((uint)piVar4 & uVar2) == 0) {
        piVar11 = (int *)((uint)piVar17 & uVar2);
      }
      else {
        piVar11 = piVar17;
        if (piVar4 <= piVar17) {
          piVar11 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
      }
      iVar7 = (int)piVar11 << 2;
      piVar18 = *(int **)(*unaff_r11 + (int)piVar11 * 4);
      if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
        if (((uint)piVar4 & uVar2) == 0) {
          do {
            if (piVar17 == (int *)piVar18[1]) {
              if (piVar17 == (int *)piVar18[2]) goto joined_r0x0c95d2b8;
            }
            else if (piVar11 != (int *)((uint)piVar18[1] & uVar2)) goto LAB_0c95d1f6;
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c95d1f6;
          } while( true );
        }
        do {
          piVar12 = (int *)piVar18[1];
          if (piVar17 == piVar12) {
            if (piVar17 == (int *)piVar18[2]) goto joined_r0x0c95d2b8;
          }
          else {
            if (piVar4 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar4 * ((uint)piVar12 / (uint)piVar4));
            }
            if (piVar11 != piVar12) break;
          }
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c95d1f6:
    piVar18 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar18 + 2;
    if (piVar11 != (int *)0x0) {
      iVar10 = *(int *)(unaff_r10 + -0x14);
      piVar18[2] = *(int *)(unaff_r10 + -0x1c);
      piVar18[4] = iVar10;
      bVar1 = unaff_r10[-0x10];
      piVar18[3] = *(int *)(unaff_r10 + -0x18);
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        iVar10 = *(int *)(unaff_r10 + -0xc);
        iVar9 = *(int *)(unaff_r10 + -8);
        piVar18[5] = *(int *)(unaff_r10 + -0x10);
        piVar18[6] = iVar10;
        piVar18[7] = iVar9;
LAB_0c95d22e:
        *(undefined1 *)(piVar11 + 6) = unaff_r10[-4];
        goto LAB_0c95d234;
      }
      uVar2 = *(uint *)(unaff_r10 + -0xc);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r10 + -8);
      if (uVar2 < 0xb) {
        *(char *)(piVar18 + 5) = (char)(uVar2 << 1);
        iVar10 = (int)piVar18 + 0x15;
LAB_0c95dc60:
        *(int **)(unaff_r7 + 0x10) = piVar11;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x14),uVar2 + 1);
        piVar11 = *(int **)(unaff_r7 + 0x10);
        goto LAB_0c95d22e;
      }
      cVar22 = SCARRY4(uVar2,0x11);
      cVar20 = (int)(uVar2 + 0x11) < 0;
      *(int **)(unaff_r7 + 8) = piVar11;
      if (uVar2 < 0xfffffff0) {
        uVar19 = uVar2 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar2;
        *(uint *)(unaff_r7 + 0x10) = uVar19;
        iVar10 = FUN_0c689664(uVar19);
        uVar19 = *(uint *)(unaff_r7 + 0x10);
        piVar11 = *(int **)(unaff_r7 + 8);
        uVar2 = *(uint *)(unaff_r7 + 0xc);
        piVar11[4] = uVar2;
        piVar11[5] = iVar10;
        piVar11[3] = uVar19 | 1;
        goto LAB_0c95dc60;
      }
      goto LAB_0c95e8d0;
    }
LAB_0c95d234:
    fVar23 = (float)unaff_r11[4];
    fVar24 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)piVar4 * fVar23;
    piVar18[1] = (int)piVar17;
    *piVar18 = 0;
    if (fVar24 == fVar26 || fVar24 < fVar26 != (NAN(fVar24) || NAN(fVar26))) {
      if (piVar4 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c95d57c;
      }
      iVar10 = *unaff_r11;
LAB_0c95d26e:
      piVar17 = *(int **)(iVar10 + iVar7);
      if (piVar17 != (int *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
      iVar9 = unaff_r11[2];
      unaff_r11[2] = (int)piVar18;
      *piVar18 = iVar9;
      *(undefined4 *)(iVar10 + iVar7) = 0x2013da34;
      if (*piVar18 != 0) {
        piVar17 = *(int **)(*piVar18 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
        *(int **)(*unaff_r11 + (int)piVar17 * 4) = piVar18;
      }
    }
    else {
      piVar11 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c95d57c:
      fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar12 < piVar11) {
        piVar12 = piVar11;
      }
      if (piVar12 == (int *)0x1) {
        piVar4 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar4) {
          piVar12 = (int *)0x2;
          goto LAB_0c95d6e8;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar7 != 0) {
          piVar12 = (int *)0x2;
LAB_0c95d5ca:
          FUN_0c688864(iVar7,unaff_r11[1] << 2);
          puVar5 = (undefined4 *)*unaff_r11;
          goto LAB_0c95d5d8;
        }
        *puVar5 = 0;
        piVar12 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c95d5e8:
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)piVar12 * 4);
        piVar4 = (int *)unaff_r11[2];
        if (piVar4 != (int *)0x0) {
          uVar2 = (int)piVar12 - 1;
          piVar11 = (int *)piVar4[1];
          if ((uVar2 & (uint)piVar12) == 0) {
LAB_0c95dcc8:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar11 & uVar2) * 4) = 0x2013da34;
            uVar19 = (uint)piVar11 & uVar2;
            piVar11 = (int *)*piVar4;
            while (piVar12 = piVar11, piVar12 != (int *)0x0) {
              uVar16 = piVar12[1] & uVar2;
              if (uVar16 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r11 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar12;
                  uVar16 = uVar19;
                  piVar12 = piVar4;
                }
              }
              uVar19 = uVar16;
              piVar4 = piVar12;
              piVar11 = (int *)*piVar12;
            }
          }
          else {
            if (piVar12 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)piVar12 * ((uint)piVar11 / (uint)piVar12));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar11 * 4) = 0x2013da34;
            for (piVar8 = (int *)*piVar4; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              while( true ) {
                piVar25 = (int *)piVar8[1];
                if (piVar12 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar12 * ((uint)piVar25 / (uint)piVar12));
                }
                if (piVar25 == piVar11) goto LAB_0c95d66c;
                if (*(int *)(*unaff_r11 + (int)piVar25 * 4) == 0) break;
                *piVar4 = *piVar8;
                *piVar8 = **(int **)(*unaff_r11 + (int)piVar25 * 4);
                **(undefined4 **)(*unaff_r11 + (int)piVar25 * 4) = piVar8;
                piVar8 = (int *)*piVar4;
                if (piVar8 == (int *)0x0) goto LAB_0c95d674;
              }
              *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar4;
LAB_0c95d66c:
              piVar4 = piVar8;
              piVar11 = piVar25;
            }
          }
        }
LAB_0c95d674:
        piVar4 = (int *)unaff_r11[1];
      }
      else {
        piVar11 = (int *)((int)piVar12 + -1);
        if (((uint)piVar11 & (uint)piVar12) != 0) {
          piVar12 = (int *)FUN_0c14b6ec(piVar12);
        }
        piVar4 = (int *)unaff_r11[1];
        if (piVar4 < piVar12) {
          cVar22 = SBORROW4((int)piVar12,0x40000000);
          cVar20 = (int)(piVar12 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar12) goto LAB_0c95e8d0;
          puVar5 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar7 != 0) goto LAB_0c95d5ca;
LAB_0c95d5d8:
          unaff_r11[1] = (int)piVar12;
          *puVar5 = 0;
          if (piVar12 != (int *)0x1) goto LAB_0c95d5e8;
          piVar4 = (int *)unaff_r11[2];
          if (piVar4 != (int *)0x0) {
            uVar2 = 0;
            piVar11 = (int *)piVar4[1];
            goto LAB_0c95dcc8;
          }
          goto LAB_0c95d674;
        }
LAB_0c95d6e8:
        piVar11 = piVar12;
        if (piVar11 < piVar4) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if ((piVar4 < (int *)0x3) || (((int)piVar4 - 1U & (uint)piVar4) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (piVar11 < piVar12) {
LAB_0c95d81e:
              piVar11 = piVar12;
              if (piVar4 <= piVar12) goto LAB_0c95d674;
            }
            else {
LAB_0c95deb8:
              if (piVar11 == (int *)0x0) {
                iVar7 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar7 == 0) {
                  unaff_r11[1] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  iVar10 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                piVar4 = (int *)0x0;
                iVar7 = (int)piVar17 << 2;
                goto LAB_0c95d26e;
              }
            }
LAB_0c95d72e:
            cVar22 = SBORROW4((int)piVar11,0x40000000);
            cVar20 = (int)(piVar11 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar11) goto LAB_0c95e8d0;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
              if (piVar11 < piVar12) goto LAB_0c95d81e;
              goto LAB_0c95d72e;
            }
            if (piVar12 <= piVar11) goto LAB_0c95deb8;
            piVar11 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar11;
          puVar5 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar7 = *unaff_r11;
          uVar2 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar5;
          if (iVar7 == 0) {
            unaff_r11[1] = uVar2;
          }
          else {
            iVar10 = unaff_r11[1];
            *(uint *)(unaff_r7 + 0x14) = uVar2;
            FUN_0c688864(iVar7,iVar10 << 2);
            uVar2 = *(uint *)(unaff_r7 + 0x14);
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = uVar2;
          }
          uVar19 = 0;
          *puVar5 = 0;
          if (uVar2 == 1) {
            piVar4 = (int *)unaff_r11[2];
            if (piVar4 != (int *)0x0) {
              uVar16 = piVar4[1];
LAB_0c95e73e:
              *(undefined4 *)(*unaff_r11 + (uVar16 & uVar19) * 4) = 0x2013da34;
              uVar2 = uVar16 & uVar19;
              piVar11 = (int *)*piVar4;
              while (piVar12 = piVar11, piVar12 != (int *)0x0) {
                uVar16 = piVar12[1] & uVar19;
                if (uVar16 != uVar2) {
                  if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar16 * 4) = piVar4;
                  }
                  else {
                    *piVar4 = *piVar12;
                    *piVar12 = **(int **)(*unaff_r11 + uVar16 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar12;
                    piVar12 = piVar4;
                    uVar16 = uVar2;
                  }
                }
                uVar2 = uVar16;
                piVar4 = piVar12;
                piVar11 = (int *)*piVar12;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)piVar11 * 4 - iVar7 != 0);
            piVar4 = (int *)unaff_r11[2];
            if (piVar4 != (int *)0x0) {
              uVar19 = uVar2 - 1;
              uVar16 = piVar4[1];
              if ((uVar19 & uVar2) == 0) goto LAB_0c95e73e;
              if (uVar2 <= uVar16) {
                uVar16 = uVar16 - uVar2 * (uVar16 / uVar2);
              }
              *(undefined4 *)(*unaff_r11 + uVar16 * 4) = 0x2013da34;
              piVar11 = (int *)*piVar4;
              if (piVar11 == (int *)0x0) goto LAB_0c95d674;
              do {
                uVar19 = piVar11[1];
                if (uVar2 <= uVar19) {
                  uVar19 = uVar19 - uVar2 * (uVar19 / uVar2);
                }
                if (uVar19 == uVar16) {
LAB_0c95d808:
                  piVar12 = (int *)*piVar11;
                  piVar4 = piVar11;
                  uVar16 = uVar19;
                }
                else {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar4;
                    goto LAB_0c95d808;
                  }
                  *piVar4 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r11 + uVar19 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar11;
                  piVar12 = (int *)*piVar4;
                }
                piVar11 = piVar12;
              } while (piVar11 != (int *)0x0);
            }
          }
          goto LAB_0c95d674;
        }
      }
      iVar10 = *unaff_r11;
      if (((int)piVar4 - 1U & (uint)piVar4) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)piVar4 - 1U);
LAB_0c95d6d4:
        iVar7 = (int)piVar17 << 2;
        goto LAB_0c95d26e;
      }
      if (piVar17 < piVar4) goto LAB_0c95d6d4;
      iVar7 = ((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4)) * 4;
      piVar17 = *(int **)(iVar10 + iVar7);
      if (piVar17 == (int *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
      *piVar18 = *piVar17;
      *piVar17 = (int)piVar18;
    }
    unaff_r8 = unaff_r10 + 0x1c;
    unaff_r11[3] = unaff_r11[3] + 1;
    in_r3 = unaff_r7 + 0xb8;
  }
LAB_0c95cfbe:
  if ((int)((uint)(byte)unaff_r7[0xa8] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x8c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  piVar11 = (int *)0x0;
  *(undefined4 *)(unaff_r7 + 100) = 0xc0;
  *(undefined **)(unaff_r7 + 0x68) = &UNK_0ca1b489;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0ca1b365;
  piVar17 = piRam2013da1c;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  unaff_r7[0x7c] = 2;
  if (piVar17 == (int *)0x0) {
LAB_0c95d2bc:
    piVar4 = piRam2013da1c;
    puVar6 = unaff_r7 + 0x80;
    piVar17 = *(int **)(unaff_r7 + 100);
    *(undefined1 **)(unaff_r7 + 0x14) = puVar6;
    do {
      piVar18 = piVar4;
      if (piVar4 != (int *)0x0) {
        uVar2 = (int)piVar4 - 1;
        if (((uint)piVar4 & uVar2) == 0) {
          piVar11 = (int *)((uint)piVar17 & uVar2);
        }
        else {
          piVar11 = piVar17;
          if (piVar4 <= piVar17) {
            piVar11 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
          }
        }
        piVar18 = (int *)((int)piVar11 << 2);
        if (((int *)piRam2013da18[(int)piVar11] != (int *)0x0) &&
           (piVar12 = *(int **)piRam2013da18[(int)piVar11], piVar12 != (int *)0x0)) {
          if (((uint)piVar4 & uVar2) != 0) {
LAB_0c95d30c:
            piVar8 = (int *)piVar12[1];
            if (piVar17 == piVar8) {
              if (piVar17 != (int *)piVar12[2]) goto LAB_0c95d308;
              puVar14 = *(undefined1 **)(unaff_r7 + 0x14);
joined_r0x0c95d3fc:
              if (puVar6 != puVar14) goto LAB_0c95d324;
              goto LAB_0c95d10c;
            }
            if (piVar4 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar4 * ((uint)piVar8 / (uint)piVar4));
            }
            if (piVar11 == piVar8) goto LAB_0c95d308;
            goto LAB_0c95d334;
          }
          do {
            if (piVar17 == (int *)piVar12[1]) {
              if (piVar17 == (int *)piVar12[2]) {
                puVar14 = *(undefined1 **)(unaff_r7 + 0x14);
                goto joined_r0x0c95d3fc;
              }
            }
            else if (piVar11 != (int *)((uint)piVar12[1] & uVar2)) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
LAB_0c95d334:
      piVar12 = (int *)FUN_0c689664(0x24);
      piVar11 = piVar12 + 2;
      if (piVar11 != (int *)0x0) {
        iVar7 = *(int *)(puVar6 + -0x18);
        piVar12[2] = *(int *)(puVar6 + -0x1c);
        iVar10 = *(int *)(puVar6 + -0x14);
        piVar12[3] = iVar7;
        piVar12[4] = iVar10;
        if ((int)((uint)(byte)puVar6[-0x10] << 0x1f) < 0) {
          uVar2 = *(uint *)(puVar6 + -0xc);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(puVar6 + -8);
          if (uVar2 < 0xb) {
            *(char *)(piVar12 + 5) = (char)(uVar2 << 1);
            iVar7 = (int)piVar12 + 0x15;
          }
          else {
            cVar22 = SCARRY4(uVar2,0x11);
            cVar20 = (int)(uVar2 + 0x11) < 0;
            *(int **)(unaff_r7 + 4) = piVar11;
            if (0xffffffef < uVar2) goto LAB_0c95e8d0;
            uVar19 = uVar2 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 8) = uVar2;
            *(uint *)(unaff_r7 + 0xc) = uVar19;
            iVar7 = FUN_0c689664(uVar19);
            uVar19 = *(uint *)(unaff_r7 + 0xc);
            piVar11 = *(int **)(unaff_r7 + 4);
            uVar2 = *(uint *)(unaff_r7 + 8);
            piVar11[4] = uVar2;
            piVar11[5] = iVar7;
            piVar11[3] = uVar19 | 1;
          }
          *(int **)(unaff_r7 + 0xc) = piVar11;
          func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x10),uVar2 + 1);
          piVar11 = *(int **)(unaff_r7 + 0xc);
        }
        else {
          iVar7 = *(int *)(puVar6 + -0xc);
          iVar10 = *(int *)(puVar6 + -8);
          piVar12[5] = *(int *)(puVar6 + -0x10);
          piVar12[6] = iVar7;
          piVar12[7] = iVar10;
        }
        *(undefined1 *)(piVar11 + 6) = puVar6[-4];
      }
      fVar23 = fRam2013da28;
      fVar24 = (float)(uRam2013da24 + 1);
      fVar26 = (float)piVar4 * fRam2013da28;
      piVar12[1] = (int)piVar17;
      *piVar12 = 0;
      if (fVar24 == fVar26 || fVar24 < fVar26 != (NAN(fVar24) || NAN(fVar26))) {
        piVar8 = piRam2013da18;
        if (piVar4 == (int *)0x0) {
          piVar11 = (int *)0x1;
          goto LAB_0c95d41c;
        }
LAB_0c95d3aa:
        piVar17 = *(int **)((int)piVar8 + (int)piVar18);
        if (piVar17 != (int *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
        piVar17 = piVar12;
        *piVar12 = (int)piRam2013da20;
        piRam2013da20 = piVar17;
        *(undefined4 *)((int)piVar8 + (int)piVar18) = 0x2013da20;
        if (*piVar12 != 0) {
          piVar17 = *(int **)(*piVar12 + 4);
          if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
            piVar17 = (int *)((uint)piVar17 & (int)piVar4 - 1U);
          }
          else if (piVar4 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
          }
          piRam2013da18[(int)piVar17] = (int)piVar12;
        }
      }
      else {
        piVar11 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) {
          piVar11 = (int *)((int)piVar11 + 1);
        }
        else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
          piVar11 = (int *)((int)piVar11 + 1);
        }
LAB_0c95d41c:
        fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (piVar18 < piVar11) {
          piVar18 = piVar11;
        }
        if (piVar18 == (int *)0x1) {
          if ((int *)0x1 < piRam2013da1c) {
            piVar18 = (int *)0x2;
            goto LAB_0c95d832;
          }
          piVar4 = (int *)FUN_0c689664(8);
          if (piRam2013da18 != (int *)0x0) {
            piVar18 = (int *)0x2;
            piVar11 = piRam2013da18;
            piRam2013da18 = piVar4;
            goto LAB_0c95d46a;
          }
          piRam2013da18 = piVar4;
          *piVar4 = 0;
          piVar18 = (int *)0x2;
          piRam2013da1c = (int *)0x2;
LAB_0c95d488:
          iVar7 = 4;
          do {
            *(undefined4 *)((int)piRam2013da18 + iVar7) = 0;
            piVar4 = piRam2013da20;
            iVar7 = iVar7 + 4;
          } while ((int)piVar18 * 4 != iVar7);
          if (piRam2013da20 != (int *)0x0) {
            uVar2 = (int)piVar18 - 1;
            piVar11 = (int *)piRam2013da20[1];
            if ((uVar2 & (uint)piVar18) != 0) {
              if (piVar18 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)piVar18 * ((uint)piVar11 / (uint)piVar18));
              }
              piRam2013da18[(int)piVar11] = 0x2013da20;
              piVar8 = (int *)*piVar4;
joined_r0x0c95d4c6:
              if (piVar8 != (int *)0x0) {
                do {
                  piVar25 = piVar8;
                  piVar15 = (int *)piVar25[1];
                  if (piVar18 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18))
                    ;
                  }
                  if (piVar15 != piVar11) {
                    if (piRam2013da18[(int)piVar15] != 0) goto code_r0x0c95d4d8;
                    piRam2013da18[(int)piVar15] = (int)piVar4;
                  }
                  piVar8 = (int *)*piVar25;
                  piVar4 = piVar25;
                  piVar11 = piVar15;
                  if ((int *)*piVar25 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c95d518;
            }
LAB_0c95dd3a:
            piVar4 = piRam2013da20;
            piRam2013da18[(uint)piVar11 & uVar2] = 0x2013da20;
            uVar19 = (uint)piVar11 & uVar2;
            piVar11 = (int *)*piVar4;
            while (piVar18 = piVar11, piVar18 != (int *)0x0) {
              uVar16 = piVar18[1] & uVar2;
              if (uVar16 != uVar19) {
                if (piRam2013da18[uVar16] == 0) {
                  piRam2013da18[uVar16] = (int)piVar4;
                }
                else {
                  *piVar4 = *piVar18;
                  *piVar18 = *(int *)piRam2013da18[uVar16];
                  *(int **)piRam2013da18[uVar16] = piVar18;
                  piVar18 = piVar4;
                  uVar16 = uVar19;
                }
              }
              uVar19 = uVar16;
              piVar4 = piVar18;
              piVar11 = (int *)*piVar18;
            }
          }
        }
        else {
          piVar11 = (int *)((int)piVar18 + -1);
          if (((uint)piVar11 & (uint)piVar18) != 0) {
            piVar18 = (int *)FUN_0c14b6ec(piVar18);
          }
          if (piRam2013da1c < piVar18) {
            cVar22 = SBORROW4((int)piVar18,0x40000000);
            cVar20 = (int)(piVar18 + -0x10000000) < 0;
            piVar4 = piRam2013da1c;
            if ((int *)0x3fffffff < piVar18) goto LAB_0c95e8d0;
            piVar4 = (int *)FUN_0c689664((int)piVar18 << 2);
            bVar21 = piRam2013da18 != (int *)0x0;
            piVar11 = piRam2013da18;
            piRam2013da18 = piVar4;
            if (bVar21) {
LAB_0c95d46a:
              FUN_0c688864(piVar11,(int)piRam2013da1c << 2);
            }
            piRam2013da1c = piVar18;
            *piRam2013da18 = 0;
            if (piVar18 != (int *)0x1) goto LAB_0c95d488;
            if (piRam2013da20 != (int *)0x0) {
              uVar2 = 0;
              piVar11 = (int *)piRam2013da20[1];
              goto LAB_0c95dd3a;
            }
          }
          else {
LAB_0c95d832:
            piVar11 = piVar18;
            piVar4 = piRam2013da1c;
            if (piVar11 < piRam2013da1c) {
              fVar23 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              piVar18 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
              if ((piRam2013da1c < (int *)0x3) ||
                 (((int)piRam2013da1c - 1U & (uint)piRam2013da1c) != 0)) {
                piVar18 = (int *)FUN_0c14b6ec();
                if (piVar11 < piVar18) {
LAB_0c95d960:
                  piVar11 = piVar18;
                  if (piVar4 <= piVar18) goto LAB_0c95d518;
                }
                else {
LAB_0c95de86:
                  piVar18 = piRam2013da18;
                  if (piVar11 == (int *)0x0) {
                    if (piRam2013da18 == (int *)0x0) {
                      piVar8 = (int *)0x0;
                      piRam2013da18 = piVar11;
                    }
                    else {
                      piRam2013da18 = piVar11;
                      FUN_0c688864(piVar18,(int)piRam2013da1c << 2);
                      piVar8 = piRam2013da18;
                    }
                    piVar4 = (int *)0x0;
                    piVar18 = (int *)((int)piVar17 << 2);
                    piRam2013da1c = (int *)0x0;
                    goto LAB_0c95d3aa;
                  }
                }
LAB_0c95d878:
                cVar22 = SBORROW4((int)piVar11,0x40000000);
                cVar20 = (int)(piVar11 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar11) goto LAB_0c95e8d0;
              }
              else {
                if ((int *)0x1 < piVar18) {
                  piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
                  if (piVar11 < piVar18) goto LAB_0c95d960;
                  goto LAB_0c95d878;
                }
                if (piVar18 <= piVar11) goto LAB_0c95de86;
                piVar11 = (int *)0x1;
              }
              *(int **)(unaff_r7 + 0x10) = piVar11;
              piVar8 = (int *)FUN_0c689664((int)piVar11 * 4);
              piVar18 = piRam2013da1c;
              piVar4 = piRam2013da18;
              piVar25 = *(int **)(unaff_r7 + 0x10);
              bVar21 = piRam2013da18 != (int *)0x0;
              piRam2013da18 = piVar8;
              if (bVar21) {
                *(int **)(unaff_r7 + 0x10) = piVar25;
                FUN_0c688864(piVar4,(int)piVar18 << 2);
                piVar25 = *(int **)(unaff_r7 + 0x10);
              }
              uVar2 = 0;
              piRam2013da1c = piVar25;
              *piRam2013da18 = 0;
              if (piVar25 == (int *)0x1) {
                if (piRam2013da20 != (int *)0x0) {
                  piVar4 = (int *)piRam2013da20[1];
                  goto LAB_0c95e6ce;
                }
              }
              else {
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)piRam2013da18 + iVar7) = 0;
                  piVar18 = piRam2013da20;
                  iVar7 = iVar7 + 4;
                } while ((int)piVar11 * 4 - iVar7 != 0);
                if (piRam2013da20 != (int *)0x0) {
                  uVar2 = (int)piVar25 - 1;
                  piVar4 = (int *)piRam2013da20[1];
                  if ((uVar2 & (uint)piVar25) != 0) {
                    if (piVar25 <= piVar4) {
                      piVar4 = (int *)((int)piVar4 - (int)piVar25 * ((uint)piVar4 / (uint)piVar25));
                    }
                    piRam2013da18[(int)piVar4] = 0x2013da20;
                    piVar11 = (int *)*piVar18;
joined_r0x0c95d8fc:
                    if (piVar11 != (int *)0x0) {
                      do {
                        piVar8 = piVar11;
                        piVar15 = (int *)piVar8[1];
                        if (piVar25 <= piVar15) {
                          piVar15 = (int *)((int)piVar15 -
                                           (int)piVar25 * ((uint)piVar15 / (uint)piVar25));
                        }
                        if (piVar15 != piVar4) {
                          if (piRam2013da18[(int)piVar15] != 0) goto code_r0x0c95d914;
                          piRam2013da18[(int)piVar15] = (int)piVar18;
                        }
                        piVar11 = (int *)*piVar8;
                        piVar18 = piVar8;
                        piVar4 = piVar15;
                        if ((int *)*piVar8 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d518;
                  }
LAB_0c95e6ce:
                  piVar11 = piRam2013da20;
                  piRam2013da18[(uint)piVar4 & uVar2] = 0x2013da20;
                  uVar19 = (uint)piVar4 & uVar2;
                  piVar4 = (int *)*piVar11;
                  while (piVar18 = piVar4, piVar18 != (int *)0x0) {
                    uVar16 = piVar18[1] & uVar2;
                    if (uVar16 != uVar19) {
                      if (piRam2013da18[uVar16] == 0) {
                        piRam2013da18[uVar16] = (int)piVar11;
                      }
                      else {
                        *piVar11 = *piVar18;
                        *piVar18 = *(int *)piRam2013da18[uVar16];
                        *(int **)piRam2013da18[uVar16] = piVar18;
                        piVar18 = piVar11;
                        uVar16 = uVar19;
                      }
                    }
                    uVar19 = uVar16;
                    piVar11 = piVar18;
                    piVar4 = (int *)*piVar18;
                  }
                }
              }
            }
          }
        }
LAB_0c95d518:
        piVar4 = piRam2013da1c;
        piVar8 = piRam2013da18;
        if (((int)piRam2013da1c - 1U & (uint)piRam2013da1c) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piRam2013da1c - 1U);
LAB_0c95d6cc:
          piVar18 = (int *)((int)piVar17 << 2);
          goto LAB_0c95d3aa;
        }
        if (piVar17 < piRam2013da1c) goto LAB_0c95d6cc;
        iVar7 = (int)piVar17 - (int)piRam2013da1c * ((uint)piVar17 / (uint)piRam2013da1c);
        piVar18 = (int *)(iVar7 * 4);
        piVar17 = (int *)piRam2013da18[iVar7];
        if (piVar17 == (int *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
        *piVar12 = *piVar17;
        *piVar17 = (int)piVar12;
      }
      uRam2013da24 = uRam2013da24 + 1;
      if (puVar6 == *(undefined1 **)(unaff_r7 + 0x14)) goto LAB_0c95d10c;
LAB_0c95d324:
      puVar6 = puVar6 + 0x1c;
      piVar17 = *(int **)(puVar6 + -0x1c);
      piVar4 = piRam2013da1c;
    } while( true );
  }
  do {
    piRam2013da18[(int)piVar11] = 0;
    piVar4 = piRam2013da20;
    piVar11 = (int *)((int)piVar11 + 1);
  } while (piVar17 != piVar11);
  piRam2013da20 = (int *)0x0;
  uRam2013da24 = 0;
  if (piVar4 == (int *)0x0) goto LAB_0c95d2bc;
  piVar4[2] = *(int *)(unaff_r7 + 100);
  piVar4[3] = *(int *)(unaff_r7 + 0x68);
  piVar4[4] = *(int *)(unaff_r7 + 0x6c);
  FUN_0c15daf8(piVar4 + 5,unaff_r7 + 0x70);
  *(undefined1 *)(piVar4 + 8) = unaff_r7[0x7c];
  piVar11 = (int *)piVar4[2];
  piVar18 = (int *)*piVar4;
  piVar4[1] = (int)piVar11;
  if (piRam2013da1c != (int *)0x0) {
    uVar19 = (int)piRam2013da1c - 1;
    uVar2 = (uint)piRam2013da1c & uVar19;
    if (uVar2 == 0) {
      piVar17 = (int *)((uint)piVar11 & uVar19);
    }
    else {
      piVar17 = piVar11;
      if (piRam2013da1c <= piVar11) {
        piVar17 = (int *)((int)piVar11 - (int)piRam2013da1c * ((uint)piVar11 / (uint)piRam2013da1c))
        ;
      }
    }
    if (((int *)piRam2013da18[(int)piVar17] == (int *)0x0) ||
       (piVar12 = *(int **)piRam2013da18[(int)piVar17], piVar12 == (int *)0x0)) {
      fVar26 = (float)(uRam2013da24 + 1);
      fVar23 = (float)piRam2013da1c * fRam2013da28;
      if (fVar26 != fVar23 && fVar26 < fVar23 == (NAN(fVar26) || NAN(fVar23))) goto LAB_0c95dae0;
LAB_0c95da8c:
      piVar8 = piRam2013da1c;
      piVar12 = piRam2013da18;
      if (uVar2 == 0) goto LAB_0c95db8a;
      if (piRam2013da1c <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piRam2013da1c * ((uint)piVar11 / (uint)piRam2013da1c))
        ;
      }
      piVar17 = (int *)piRam2013da18[(int)piVar11];
      if (piVar17 == (int *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
      *piVar4 = *piVar17;
      *piVar17 = (int)piVar4;
    }
    else {
      if (uVar2 == 0) {
        do {
          while (piVar11 != (int *)piVar12[1]) {
            if ((piVar17 != (int *)(uVar19 & (uint)piVar12[1])) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c95dc04;
          }
          if (piVar12[2] == piVar4[2]) goto LAB_0c95d0ce;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        do {
          piVar8 = (int *)piVar12[1];
          if (piVar11 == piVar8) {
            if (piVar4[2] == piVar12[2]) goto LAB_0c95d0ce;
          }
          else {
            if (piRam2013da1c <= piVar8) {
              piVar8 = (int *)((int)piVar8 -
                              (int)piRam2013da1c * ((uint)piVar8 / (uint)piRam2013da1c));
            }
            if (piVar17 != piVar8) break;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
LAB_0c95dc04:
      fVar26 = (float)(uRam2013da24 + 1);
      fVar23 = (float)piRam2013da1c * fRam2013da28;
      if (fVar26 == fVar23 || fVar26 < fVar23 != (NAN(fVar26) || NAN(fVar23))) {
        uVar2 = (uint)piRam2013da1c & uVar19;
        goto LAB_0c95da8c;
      }
LAB_0c95dae0:
      piVar12 = (int *)((int)piRam2013da1c * 2);
      if (piRam2013da1c < (int *)0x3) {
        fVar23 = (float)FPRoundInt(fVar26 / fRam2013da28,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (piVar17 < (int *)((int)piVar12 + 1)) {
          piVar17 = (int *)((int)piVar12 + 1);
        }
        piVar11 = (int *)((int)piVar17 + -1);
        if (((uint)piVar11 & (uint)piVar17) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
        piVar17 = (int *)FUN_0c14b6ec(piVar17);
LAB_0c95db20:
        if (piRam2013da1c < piVar17) goto LAB_0c95d9bc;
        if (piVar17 < piRam2013da1c) goto LAB_0c95db28;
        goto LAB_0c95da7e;
      }
      fVar23 = (float)FPRoundInt(fVar26 / fRam2013da28,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (uVar2 != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      piVar17 = piVar12;
      if (piVar12 < piVar11) {
        piVar17 = piVar11;
      }
      if (piVar17 != (int *)0x1) {
        piVar11 = (int *)((int)piVar17 + -1);
        if (((uint)piVar11 & (uint)piVar17) != 0) goto LAB_0c95db14;
        goto LAB_0c95db20;
      }
      piVar17 = (int *)0x2;
LAB_0c95db28:
      piVar8 = piRam2013da1c;
      fVar23 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
      piVar25 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      piVar12 = piVar17;
      if (((int *)0x2 < piRam2013da1c) &&
         (piVar11 = (int *)((int)piRam2013da1c + -1), ((uint)piVar11 & (uint)piRam2013da1c) == 0)) {
        if ((int *)0x1 < piVar25) {
          piVar11 = (int *)(0x20 - LZCOUNT((int)piVar25 + -1));
          piVar25 = (int *)(1 << ((uint)piVar11 & 0xff));
          if (piVar17 < piVar25) goto LAB_0c95dfb6;
          goto LAB_0c95dfbc;
        }
        if (piVar25 <= piVar17) goto LAB_0c95db58;
        piVar12 = (int *)0x1;
LAB_0c95dfc4:
        piVar11 = (int *)FUN_0c689664((int)piVar12 * 4);
        piVar17 = piRam2013da18;
        bVar21 = piRam2013da18 != (int *)0x0;
        piRam2013da18 = piVar11;
        if (bVar21) {
          FUN_0c688864(piVar17,(int)piRam2013da1c << 2);
        }
        uVar2 = 0;
        piRam2013da1c = piVar12;
        *piRam2013da18 = 0;
        if (piVar12 == (int *)0x1) {
          if (piRam2013da20 != (int *)0x0) {
            piVar17 = (int *)piRam2013da20[1];
LAB_0c95e82a:
            piVar11 = piRam2013da20;
            piRam2013da18[(uint)piVar17 & uVar2] = 0x2013da20;
            uVar19 = (uint)piVar17 & uVar2;
            piVar17 = (int *)*piVar11;
            while (piVar12 = piVar17, piVar12 != (int *)0x0) {
              uVar16 = piVar12[1] & uVar2;
              if (uVar16 != uVar19) {
                if (piRam2013da18[uVar16] == 0) {
                  piRam2013da18[uVar16] = (int)piVar11;
                }
                else {
                  *piVar11 = *piVar12;
                  *piVar12 = *(int *)piRam2013da18[uVar16];
                  *(int **)piRam2013da18[uVar16] = piVar12;
                  piVar12 = piVar11;
                  uVar16 = uVar19;
                }
              }
              uVar19 = uVar16;
              piVar11 = piVar12;
              piVar17 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)((int)piRam2013da18 + iVar7) = 0;
            piVar11 = piRam2013da20;
            iVar7 = iVar7 + 4;
          } while ((int)piVar12 * 4 != iVar7);
          if (piRam2013da20 != (int *)0x0) {
            uVar2 = (int)piVar12 - 1;
            piVar17 = (int *)piRam2013da20[1];
            if ((uVar2 & (uint)piVar12) == 0) goto LAB_0c95e82a;
            if (piVar12 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)piVar12 * ((uint)piVar17 / (uint)piVar12));
            }
            piRam2013da18[(int)piVar17] = 0x2013da20;
            piVar8 = (int *)*piVar11;
            while (piVar25 = piVar8, piVar25 != (int *)0x0) {
              piVar15 = (int *)piVar25[1];
              if (piVar12 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
              }
              if (piVar15 != piVar17) {
                if (piRam2013da18[(int)piVar15] == 0) {
                  piRam2013da18[(int)piVar15] = (int)piVar11;
                }
                else {
                  *piVar11 = *piVar25;
                  *piVar25 = *(int *)piRam2013da18[(int)piVar15];
                  *(int **)piRam2013da18[(int)piVar15] = piVar25;
                  piVar25 = piVar11;
                  piVar15 = piVar17;
                }
              }
              piVar17 = piVar15;
              piVar11 = piVar25;
              piVar8 = (int *)*piVar25;
            }
          }
        }
LAB_0c95da7e:
        uVar19 = (int)piRam2013da1c - 1;
        piVar11 = (int *)piVar4[1];
        uVar2 = (uint)piRam2013da1c & uVar19;
        goto LAB_0c95da8c;
      }
      piVar25 = (int *)FUN_0c14b6ec();
      if (piVar17 < piVar25) {
LAB_0c95dfb6:
        piVar12 = piVar25;
        if (piVar8 <= piVar25) goto LAB_0c95da7e;
LAB_0c95dfbc:
        cVar22 = SBORROW4((int)piVar12,0x40000000);
        cVar20 = (int)(piVar12 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar12) goto LAB_0c95e8d0;
        goto LAB_0c95dfc4;
      }
LAB_0c95db58:
      piVar8 = piRam2013da18;
      if (piVar17 != (int *)0x0) goto LAB_0c95dfbc;
      bVar21 = piRam2013da18 != (int *)0x0;
      piVar12 = piRam2013da18;
      piRam2013da18 = piVar17;
      if (bVar21) {
        FUN_0c688864(piVar8,(int)piRam2013da1c << 2);
        piVar12 = piRam2013da18;
      }
      piVar8 = (int *)0x0;
      uVar19 = 0xffffffff;
      piVar11 = (int *)piVar4[1];
      piRam2013da1c = piVar17;
LAB_0c95db8a:
      piVar11 = (int *)((uint)piVar11 & uVar19);
      piVar17 = (int *)piVar12[(int)piVar11];
      uVar2 = 0;
      if (piVar17 != (int *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
      *piVar4 = (int)piRam2013da20;
      piRam2013da20 = piVar4;
      piRam2013da18[(int)piVar11] = 0x2013da20;
      if (*piVar4 != 0) {
        piVar17 = *(int **)(*piVar4 + 4);
        if (uVar2 == 0) {
          piVar17 = (int *)((uint)piVar17 & uVar19);
        }
        else if (piVar8 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar8 * ((uint)piVar17 / (uint)piVar8));
        }
        piRam2013da18[(int)piVar17] = (int)piVar4;
      }
    }
    uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
    if (piVar18 != (int *)0x0) {
      bVar1 = *(byte *)(piVar18 + 5);
      piVar17 = (int *)*piVar18;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
          FUN_0c688864(piVar18,0x24);
        }
        else {
          FUN_0c688864(piVar18,0x24);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 5);
        piVar18 = piVar17;
        piVar17 = (int *)*piVar17;
      }
    }
LAB_0c95d10c:
    if ((int)((uint)(byte)unaff_r7[0x70] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
    }
    uVar2 = uRam2013da14;
    piVar17 = piRam2013da10;
    piVar11 = (int *)(uRam2013da0c & 0xff);
    piVar4 = (int *)0x2013da0c;
    if ((int)piVar11 << 0x1f < 0) {
      if (piRam2013da10 < (int *)0xb) {
        unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
        puVar6 = unaff_r7 + 0x81;
      }
      else {
        cVar22 = SCARRY4((int)piRam2013da10,0x11);
        cVar20 = (int)piRam2013da10 + 0x11 < 0;
        if ((int *)0xffffffef < piRam2013da10) goto LAB_0c95e8d0;
        piVar11 = piRam2013da10 + 4;
        puVar6 = (undefined1 *)FUN_0c689664((uint)piVar11 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x80) = (uint)piVar11 & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x84) = piVar17;
        *(undefined1 **)(unaff_r7 + 0x88) = puVar6;
      }
      func_0x0ca00680(puVar6,uVar2,(int)piVar17 + 1);
      *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
    }
    else {
      *(uint *)(unaff_r7 + 0x80) = uRam2013da0c;
      *(int **)(unaff_r7 + 0x84) = piVar17;
      *(uint *)(unaff_r7 + 0x88) = uVar2;
      *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
    }
    uVar3 = FUN_0c8cb898();
    FUN_0c95b658(*(undefined4 *)(unaff_r7 + 0x14),0x2013da2c,uVar3);
    if ((int)((uint)(byte)unaff_r7[0x80] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
    }
    uVar2 = uRam2013da14;
    piVar17 = piRam2013da10;
    piVar11 = (int *)(uRam2013da0c & 0xff);
    if (-1 < (int)piVar11 << 0x1f) {
      puVar13 = *(uint **)(unaff_r7 + 0x14);
      *puVar13 = uRam2013da0c;
      puVar13[1] = (uint)piVar17;
      puVar13[2] = uVar2;
      goto LAB_0c95d158;
    }
    if (piRam2013da10 < (int *)0xb) {
      unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
      puVar6 = unaff_r7 + 0x81;
    }
    else {
      cVar22 = SCARRY4((int)piRam2013da10,0x11);
      cVar20 = (int)piRam2013da10 + 0x11 < 0;
      if ((int *)0xffffffef < piRam2013da10) goto LAB_0c95e8d0;
      piVar4 = piRam2013da10 + 4;
      puVar6 = (undefined1 *)FUN_0c689664((uint)piVar4 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x80) = (uint)piVar4 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x84) = piVar17;
      *(undefined1 **)(unaff_r7 + 0x88) = puVar6;
    }
    func_0x0ca00680(puVar6,uVar2,(int)piVar17 + 1);
LAB_0c95d158:
    uVar3 = FUN_0c8cb898();
    FUN_0c95c21c(*(undefined4 *)(unaff_r7 + 0x14),0x2013da18,uVar3);
    if (-1 < (int)((uint)(byte)unaff_r7[0x80] << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
    return;
  }
  fVar23 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
  piVar17 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
  if (piVar17 < (int *)0x2) {
    piVar11 = (int *)FUN_0c689664(8);
    if (piRam2013da18 != (int *)0x0) {
      piVar17 = (int *)0x2;
      piVar12 = piRam2013da18;
      piRam2013da18 = piVar11;
LAB_0c95d9d6:
      FUN_0c688864(piVar12,(int)piRam2013da1c << 2);
      goto LAB_0c95d9e4;
    }
    piVar17 = (int *)0x2;
    piRam2013da18 = piVar11;
    *piVar11 = 0;
    piRam2013da1c = (int *)0x2;
LAB_0c95d9f2:
    iVar7 = 4;
    do {
      *(undefined4 *)((int)piRam2013da18 + iVar7) = 0;
      piVar11 = piRam2013da20;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)piVar17 * 4);
    if (piRam2013da20 != (int *)0x0) {
      uVar2 = (int)piVar17 - 1;
      piVar12 = (int *)piRam2013da20[1];
      if ((uVar2 & (uint)piVar17) != 0) {
        if (piVar17 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
        }
        piRam2013da18[(int)piVar12] = 0x2013da20;
        piVar8 = (int *)*piVar11;
joined_r0x0c95da2c:
        if (piVar8 != (int *)0x0) {
          do {
            piVar25 = piVar8;
            piVar15 = (int *)piVar25[1];
            if (piVar17 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar17 * ((uint)piVar15 / (uint)piVar17));
            }
            if (piVar15 != piVar12) {
              if (piRam2013da18[(int)piVar15] != 0) goto code_r0x0c95da3e;
              piRam2013da18[(int)piVar15] = (int)piVar11;
            }
            piVar8 = (int *)*piVar25;
            piVar11 = piVar25;
            piVar12 = piVar15;
            if ((int *)*piVar25 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c95da7e;
      }
LAB_0c95def8:
      piVar17 = piRam2013da20;
      piRam2013da18[(uint)piVar12 & uVar2] = 0x2013da20;
      uVar19 = (uint)piVar12 & uVar2;
      piVar11 = (int *)*piVar17;
      while (piVar12 = piVar11, piVar12 != (int *)0x0) {
        uVar16 = piVar12[1] & uVar2;
        if (uVar16 != uVar19) {
          if (piRam2013da18[uVar16] == 0) {
            piRam2013da18[uVar16] = (int)piVar17;
          }
          else {
            *piVar17 = *piVar12;
            *piVar12 = *(int *)piRam2013da18[uVar16];
            *(int **)piRam2013da18[uVar16] = piVar12;
            piVar12 = piVar17;
            uVar16 = uVar19;
          }
        }
        uVar19 = uVar16;
        piVar17 = piVar12;
        piVar11 = (int *)*piVar12;
      }
    }
    goto LAB_0c95da7e;
  }
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)0x1;
  }
  piVar11 = (int *)((int)piVar17 + -1);
  if (((uint)piVar11 & (uint)piVar17) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
  cVar22 = SBORROW4((int)piVar17,0x40000000);
  cVar20 = (int)(piVar17 + -0x10000000) < 0;
  if (piVar17 < (int *)0x40000000) {
    piVar11 = (int *)FUN_0c689664((int)piVar17 << 2);
    bVar21 = piRam2013da18 != (int *)0x0;
    piVar12 = piRam2013da18;
    piRam2013da18 = piVar11;
    if (bVar21) goto LAB_0c95d9d6;
LAB_0c95d9e4:
    uVar2 = 0;
    piRam2013da1c = piVar17;
    *piRam2013da18 = 0;
    if (piVar17 != (int *)0x1) goto LAB_0c95d9f2;
    if (piRam2013da20 == (int *)0x0) goto LAB_0c95da7e;
    piVar12 = (int *)piRam2013da20[1];
    goto LAB_0c95def8;
  }
LAB_0c95e8d0:
  heapcheck();
  iVar7 = iRam0000001f;
  piVar18 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar12 = piRam00000013;
  if (cVar20 != cVar22) {
    puVar6 = unaff_r7;
    if (cVar22 != '\0') {
      piStack_c = piVar17;
      piStack_10 = piVar4;
      unaff_r7 = auStack_28;
      puVar6 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar12;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar7;
      if (iVar7 == 0) goto LAB_0c95e942;
      piVar11 = (int *)piVar18[1];
      piVar17 = piVar12;
      if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)piVar8 - 1U);
      }
      else {
        puVar6 = auStack_28;
        if (piVar8 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar8 * ((uint)piVar11 / (uint)piVar8));
          puVar6 = auStack_28;
        }
      }
    }
    piVar17[(int)piVar11] = (int)(puVar6 + 0xc);
    unaff_r7 = puVar6;
    if (iRam0000001f != 0) {
      piVar17 = (int *)piRam0000001b[1];
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)piRam00000017 - 1U);
      }
      else if (piRam00000017 <= piVar17) {
        piVar17 = (int *)((int)piVar17 - (int)piRam00000017 * ((uint)piVar17 / (uint)piRam00000017))
        ;
      }
      piRam00000013[(int)piVar17] = 0x1b;
    }
  }
  piVar18 = *(int **)(unaff_r7 + 0xc);
LAB_0c95e942:
  if (piVar18 != (int *)0x0) {
    bVar1 = *(byte *)(piVar18 + 5);
    piVar17 = (int *)*piVar18;
    while( true ) {
      piVar4 = piVar17;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
        FUN_0c688864(piVar18,0x24);
      }
      else {
        FUN_0c688864(piVar18,0x24);
      }
      if (piVar4 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar4 + 5);
      piVar17 = (int *)*piVar4;
      piVar18 = piVar4;
    }
  }
  iVar7 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
joined_r0x0c95d2b8:
  bVar21 = unaff_r10 == unaff_r7 + 0xb8;
  unaff_r10 = unaff_r10 + 0x1c;
  if (bVar21) goto LAB_0c95cfbe;
  goto LAB_0c95d1e6;
LAB_0c95d308:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) goto LAB_0c95d334;
  goto LAB_0c95d30c;
code_r0x0c95d914:
  *piVar18 = *piVar8;
  *piVar8 = *(int *)piRam2013da18[(int)piVar15];
  *(int **)piRam2013da18[(int)piVar15] = piVar8;
  piVar11 = (int *)*piVar18;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *piVar4 = *piVar25;
  *piVar25 = *(int *)piRam2013da18[(int)piVar15];
  *(int **)piRam2013da18[(int)piVar15] = piVar25;
  piVar8 = (int *)*piVar4;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *piVar11 = *piVar25;
  *piVar25 = *(int *)piRam2013da18[(int)piVar15];
  *(int **)piRam2013da18[(int)piVar15] = piVar25;
  piVar8 = (int *)*piVar11;
  goto joined_r0x0c95da2c;
}


