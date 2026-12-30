// FUN_0c870c98 @ 0xc870c98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8718e8) */

void FUN_0c870c98(void)

{
  byte bVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  char cVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int *piVar22;
  undefined8 uVar23;
  int *piStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  int *piStack_60;
  uint uStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_4c [4];
  int *piStack_48;
  int *piStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar14 = piRam2013d0b4;
  piVar7 = (int *)0x0;
  piVar6 = (int *)0x2;
  puStack_40 = &UNK_0c92fdf5;
  uStack_3c = 0;
  auStack_38[0] = 0;
  piStack_48 = (int *)&UNK_0c92fe9d;
  piStack_44 = (int *)0x0;
  auStack_4c = (undefined1  [4])0xd5;
  uStack_2c = 2;
  if (piRam2013d0b4 == (int *)0x0) {
LAB_0c870e0c:
    piVar7 = &iStack_28;
    piVar14 = (int *)0xd5;
    piVar12 = piRam2013d0b4;
joined_r0x0c870e20:
    piVar8 = piVar12;
    piRam2013d0b4 = piVar12;
    piStack_54 = piVar7;
    if (piVar12 != (int *)0x0) {
      uVar3 = (int)piVar12 - 1;
      piVar6 = (int *)((uint)piVar12 & uVar3);
      if (piVar6 == (int *)0x0) {
        piVar5 = (int *)((uint)piVar14 & uVar3);
      }
      else {
        piVar5 = piVar14;
        if (piVar12 <= piVar14) {
          piVar5 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
        }
      }
      piVar8 = (int *)((int)piVar5 << 2);
      if (((int *)piRam2013d0b0[(int)piVar5] != (int *)0x0) &&
         (piVar9 = *(int **)piRam2013d0b0[(int)piVar5], piVar9 != (int *)0x0)) {
        if (piVar6 == (int *)0x0) {
          do {
            if (piVar14 == (int *)piVar9[1]) {
              piVar6 = (int *)piVar9[2];
              if (piVar14 == piVar6) goto joined_r0x0c870f6a;
            }
            else {
              piVar6 = (int *)((uint)piVar9[1] & uVar3);
              if (piVar5 != piVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            piVar6 = (int *)piVar9[1];
            if (piVar14 == piVar6) {
              piVar6 = (int *)piVar9[2];
              if (piVar14 == piVar6) goto joined_r0x0c870f6a;
            }
            else {
              if (piVar12 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
              }
              if (piVar5 != piVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    piVar5 = (int *)FUN_0c689664(0x2c);
    piStack_58 = piVar5 + 2;
    if (piStack_58 != (int *)0x0) {
      bVar1 = *(byte *)(piVar7 + -4);
      piVar5[2] = piVar7[-9];
      piVar9 = piVar5 + 5;
      iVar15 = piVar7[-7];
      piVar5[3] = piVar7[-8];
      piVar5[4] = iVar15;
      iVar15 = piVar7[-5];
      *piVar9 = piVar7[-6];
      piVar5[6] = iVar15;
      if ((bVar1 & 1) == 0) {
        iVar15 = piVar7[-3];
        iVar13 = piVar7[-2];
        piVar5[7] = piVar7[-4];
        piVar5[8] = iVar15;
        piVar5[9] = iVar13;
      }
      else {
        piVar6 = (int *)piVar7[-3];
        iVar15 = piVar7[-2];
        if (piVar6 < (int *)0xb) {
          *(char *)(piVar5 + 7) = (char)((int)piVar6 << 1);
          iVar13 = (int)piVar5 + 0x1d;
        }
        else {
          cVar18 = piVar6 == (int *)0xffffffef;
          iStack_64 = iVar15;
          if ((int *)0xffffffef < piVar6) goto LAB_0c871992;
          uStack_5c = (uint)(piVar6 + 4) & 0xfffffff0;
          piStack_60 = piVar6;
          iVar13 = FUN_0c689664(uStack_5c);
          piStack_58[5] = uStack_5c | 1;
          piStack_58[6] = (int)piStack_60;
          piStack_58[7] = iVar13;
          iVar15 = iStack_64;
          piVar6 = piStack_60;
        }
        func_0x0c4c7d80(iVar13,iVar15,(int)piVar6 + 1);
      }
      *(char *)(piStack_58 + 8) = (char)piVar7[-1];
      piVar6 = piStack_58;
    }
    fVar21 = fRam2013d0c0;
    fVar20 = (float)(uRam2013d0bc + 1);
    fVar19 = (float)piVar12 * fRam2013d0c0;
    piVar5[1] = (int)piVar14;
    *piVar5 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      piVar22 = piRam2013d0b0;
      if (piVar12 == (int *)0x0) {
        piVar8 = (int *)0x1;
        goto LAB_0c870f96;
      }
LAB_0c870f1c:
      piVar6 = *(int **)((int)piVar22 + (int)piVar8);
      if (piVar6 == (int *)0x0) goto LAB_0c8710b6;
LAB_0c870f26:
      *piVar5 = *piVar6;
      *piVar6 = (int)piVar5;
    }
    else {
      piVar8 = (int *)((int)piVar12 * 2);
      if (piVar12 < (int *)0x3) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
      else if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
        piVar8 = (int *)((int)piVar8 + 1);
      }
LAB_0c870f96:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar22 < piVar8) {
        piVar22 = piVar8;
      }
      if (piVar22 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d0b4) {
          piVar22 = (int *)0x2;
          goto LAB_0c8710fa;
        }
        piVar6 = (int *)FUN_0c689664(8);
        if (piRam2013d0b0 != (int *)0x0) {
          piVar22 = (int *)0x2;
          piVar12 = piRam2013d0b0;
          piRam2013d0b0 = piVar6;
          goto LAB_0c870fe4;
        }
        piRam2013d0b0 = piVar6;
        *piVar6 = 0;
        piVar22 = (int *)0x2;
        piRam2013d0b4 = (int *)0x2;
LAB_0c871002:
        iVar15 = 4;
        do {
          *(undefined4 *)((int)piRam2013d0b0 + iVar15) = 0;
          piVar6 = piRam2013d0b8;
          iVar15 = iVar15 + 4;
        } while ((int)piVar22 * 4 != iVar15);
        if (piRam2013d0b8 != (int *)0x0) {
          uVar3 = (int)piVar22 - 1;
          piVar12 = (int *)piRam2013d0b8[1];
          if ((uVar3 & (uint)piVar22) != 0) {
            if (piVar22 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
            }
            piRam2013d0b0[(int)piVar12] = 0x2013d0b8;
            piVar8 = (int *)*piVar6;
joined_r0x0c871040:
            if (piVar8 != (int *)0x0) {
              do {
                piVar9 = piVar8;
                piVar10 = (int *)piVar9[1];
                if (piVar22 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar22 * ((uint)piVar10 / (uint)piVar22));
                }
                if (piVar10 != piVar12) {
                  if (piRam2013d0b0[(int)piVar10] != 0) goto code_r0x0c871052;
                  piRam2013d0b0[(int)piVar10] = (int)piVar6;
                }
                piVar8 = (int *)*piVar9;
                piVar6 = piVar9;
                piVar12 = piVar10;
                if ((int *)*piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c871092;
          }
LAB_0c871528:
          piVar6 = piRam2013d0b8;
          piRam2013d0b0[(uint)piVar12 & uVar3] = 0x2013d0b8;
          uVar16 = (uint)piVar12 & uVar3;
          piVar12 = (int *)*piVar6;
          while (piVar8 = piVar12, piVar8 != (int *)0x0) {
            uVar11 = piVar8[1] & uVar3;
            if (uVar11 != uVar16) {
              if (piRam2013d0b0[uVar11] == 0) {
                piRam2013d0b0[uVar11] = (int)piVar6;
              }
              else {
                *piVar6 = *piVar8;
                *piVar8 = *(int *)piRam2013d0b0[uVar11];
                *(int **)piRam2013d0b0[uVar11] = piVar8;
                piVar8 = piVar6;
                uVar11 = uVar16;
              }
            }
            uVar16 = uVar11;
            piVar6 = piVar8;
            piVar12 = (int *)*piVar8;
          }
        }
      }
      else {
        piVar9 = (int *)((int)piVar22 + -1);
        if (((uint)piVar9 & (uint)piVar22) != 0) {
          piVar22 = (int *)FUN_0c14b6ec(piVar22);
        }
        if (piRam2013d0b4 < piVar22) {
          cVar18 = piVar22 == (int *)0x40000000;
          piVar12 = piRam2013d0b4;
          if ((int *)0x3fffffff < piVar22) goto LAB_0c871992;
          piVar6 = (int *)FUN_0c689664((int)piVar22 << 2);
          bVar17 = piRam2013d0b0 != (int *)0x0;
          piVar12 = piRam2013d0b0;
          piRam2013d0b0 = piVar6;
          if (bVar17) {
LAB_0c870fe4:
            FUN_0c688864(piVar12,(int)piRam2013d0b4 << 2);
          }
          piRam2013d0b4 = piVar22;
          *piRam2013d0b0 = 0;
          if (piVar22 != (int *)0x1) goto LAB_0c871002;
          if (piRam2013d0b8 != (int *)0x0) {
            uVar3 = 0;
            piVar12 = (int *)piRam2013d0b8[1];
            goto LAB_0c871528;
          }
        }
        else {
LAB_0c8710fa:
          piVar9 = piVar22;
          piVar12 = piRam2013d0b4;
          if (piVar9 < piRam2013d0b4) {
            fVar21 = (float)FPRoundInt((float)uRam2013d0bc / fRam2013d0c0,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((piRam2013d0b4 < (int *)0x3) ||
               (((int)piRam2013d0b4 - 1U & (uint)piRam2013d0b4) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (piVar9 < piVar8) {
LAB_0c871226:
                piVar9 = piVar8;
                if (piVar12 <= piVar8) goto LAB_0c871092;
              }
              else {
LAB_0c871612:
                piVar8 = piRam2013d0b0;
                if (piVar9 == (int *)0x0) {
                  if (piRam2013d0b0 == (int *)0x0) {
                    piVar22 = (int *)0x0;
                    piRam2013d0b0 = piVar9;
                  }
                  else {
                    piRam2013d0b0 = piVar9;
                    FUN_0c688864(piVar8,(int)piRam2013d0b4 << 2);
                    piVar22 = piRam2013d0b0;
                  }
                  piVar8 = (int *)((int)piVar14 << 2);
                  piVar12 = (int *)0x0;
                  piRam2013d0b4 = piVar9;
                  goto LAB_0c870f1c;
                }
              }
LAB_0c87113e:
              cVar18 = piVar9 == (int *)0x40000000;
              if ((int *)0x3fffffff < piVar9) goto LAB_0c871992;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar6 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)piVar6 & 0xff));
                if (piVar9 < piVar8) goto LAB_0c871226;
                goto LAB_0c87113e;
              }
              if (piVar8 <= piVar9) goto LAB_0c871612;
              piVar9 = (int *)0x1;
            }
            piStack_58 = piVar9;
            piVar12 = (int *)FUN_0c689664((int)piVar9 * 4);
            piVar6 = piRam2013d0b0;
            bVar17 = piRam2013d0b0 != (int *)0x0;
            piRam2013d0b0 = piVar12;
            if (bVar17) {
              FUN_0c688864(piVar6,(int)piRam2013d0b4 << 2);
            }
            uVar3 = 0;
            piRam2013d0b4 = piStack_58;
            *piRam2013d0b0 = 0;
            if (piStack_58 == (int *)0x1) {
              if (piRam2013d0b8 != (int *)0x0) {
                piVar6 = (int *)piRam2013d0b8[1];
                goto LAB_0c871894;
              }
            }
            else {
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013d0b0 + iVar15) = 0;
                piVar12 = piRam2013d0b8;
                iVar15 = iVar15 + 4;
              } while ((int)piVar9 * 4 - iVar15 != 0);
              if (piRam2013d0b8 != (int *)0x0) {
                uVar3 = (int)piStack_58 - 1;
                piVar6 = (int *)piRam2013d0b8[1];
                if ((uVar3 & (uint)piStack_58) != 0) {
                  if (piStack_58 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 -
                                    (int)piStack_58 * ((uint)piVar6 / (uint)piStack_58));
                  }
                  piRam2013d0b0[(int)piVar6] = 0x2013d0b8;
                  piVar8 = (int *)*piVar12;
joined_r0x0c8711c2:
                  if (piVar8 != (int *)0x0) {
                    do {
                      piVar9 = piVar8;
                      piVar22 = (int *)piVar9[1];
                      if (piStack_58 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)piStack_58 * ((uint)piVar22 / (uint)piStack_58));
                      }
                      if (piVar22 != piVar6) {
                        if (piRam2013d0b0[(int)piVar22] != 0) goto code_r0x0c8711da;
                        piRam2013d0b0[(int)piVar22] = (int)piVar12;
                      }
                      piVar8 = (int *)*piVar9;
                      piVar12 = piVar9;
                      piVar6 = piVar22;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c871092;
                }
LAB_0c871894:
                piVar12 = piRam2013d0b8;
                piRam2013d0b0[uVar3 & (uint)piVar6] = 0x2013d0b8;
                uVar16 = uVar3 & (uint)piVar6;
                piVar6 = (int *)*piVar12;
                while (piVar8 = piVar6, piVar8 != (int *)0x0) {
                  uVar11 = piVar8[1] & uVar3;
                  if (uVar11 != uVar16) {
                    if (piRam2013d0b0[uVar11] == 0) {
                      piRam2013d0b0[uVar11] = (int)piVar12;
                    }
                    else {
                      *piVar12 = *piVar8;
                      *piVar8 = *(int *)piRam2013d0b0[uVar11];
                      *(int **)piRam2013d0b0[uVar11] = piVar8;
                      piVar8 = piVar12;
                      uVar11 = uVar16;
                    }
                  }
                  uVar16 = uVar11;
                  piVar12 = piVar8;
                  piVar6 = (int *)*piVar8;
                }
              }
            }
          }
        }
      }
LAB_0c871092:
      piVar12 = piRam2013d0b4;
      piVar22 = piRam2013d0b0;
      if (((int)piRam2013d0b4 - 1U & (uint)piRam2013d0b4) == 0) {
        piVar14 = (int *)((uint)piVar14 & (int)piRam2013d0b4 - 1U);
LAB_0c8710e6:
        piVar8 = (int *)((int)piVar14 << 2);
        goto LAB_0c870f1c;
      }
      if (piVar14 < piRam2013d0b4) goto LAB_0c8710e6;
      iVar15 = (int)piVar14 - (int)piRam2013d0b4 * ((uint)piVar14 / (uint)piRam2013d0b4);
      piVar8 = (int *)(iVar15 * 4);
      piVar6 = (int *)piRam2013d0b0[iVar15];
      if (piVar6 != (int *)0x0) goto LAB_0c870f26;
LAB_0c8710b6:
      piVar6 = piVar5;
      *piVar5 = (int)piRam2013d0b8;
      piRam2013d0b8 = piVar6;
      *(undefined4 *)((int)piVar22 + (int)piVar8) = 0x2013d0b8;
      if (*piVar5 != 0) {
        piVar6 = *(int **)(*piVar5 + 4);
        if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar12 - 1U);
        }
        else if (piVar12 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
        }
        piRam2013d0b0[(int)piVar6] = (int)piVar5;
      }
    }
    uRam2013d0bc = uRam2013d0bc + 1;
    if (piStack_54 == &iStack_28) goto LAB_0c870dce;
    goto LAB_0c870e7a;
  }
  do {
    piVar6 = piRam2013d0b0;
    piRam2013d0b0[(int)piVar7] = 0;
    piVar12 = piRam2013d0b8;
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar14 != piVar7);
  piRam2013d0b8 = (int *)0x0;
  uRam2013d0bc = 0;
  if (piVar12 == (int *)0x0) goto LAB_0c870e0c;
  piVar12[2] = 0xd5;
  piVar12[3] = (int)&UNK_0c92fe9d;
  piVar12[4] = 0;
  piVar12[5] = (int)&UNK_0c92fdf5;
  piVar12[6] = 0;
  FUN_0c15daf8(piVar12 + 7,auStack_38);
  *(undefined1 *)(piVar12 + 10) = uStack_2c;
  piVar6 = (int *)piVar12[2];
  piVar14 = (int *)*piVar12;
  piVar12[1] = (int)piVar6;
  if (piRam2013d0b4 == (int *)0x0) {
    fVar21 = (float)FPRoundInt((float)(uRam2013d0bc + 1) / fRam2013d0c0,0x20,1,0);
    piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar5 < (int *)0x2) {
      piVar6 = (int *)FUN_0c689664(8);
      if (piRam2013d0b0 != (int *)0x0) {
        piVar5 = (int *)0x2;
        piVar7 = piRam2013d0b0;
        piRam2013d0b0 = piVar6;
        goto LAB_0c87128c;
      }
      piVar5 = (int *)0x2;
      piRam2013d0b0 = piVar6;
      *piVar6 = 0;
      piRam2013d0b4 = (int *)0x2;
    }
    else {
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x1;
      }
      piVar9 = (int *)((int)piVar5 + -1);
      if (((uint)piVar9 & (uint)piVar5) != 0) goto LAB_0c8713ce;
LAB_0c871272:
      cVar18 = piVar5 == (int *)0x40000000;
      if ((int *)0x3fffffff < piVar5) goto LAB_0c871992;
      piVar6 = (int *)FUN_0c689664((int)piVar5 << 2);
      bVar17 = piRam2013d0b0 != (int *)0x0;
      piVar7 = piRam2013d0b0;
      piRam2013d0b0 = piVar6;
      if (bVar17) {
LAB_0c87128c:
        FUN_0c688864(piVar7,(int)piRam2013d0b4 << 2);
      }
      uVar3 = 0;
      piRam2013d0b4 = piVar5;
      *piRam2013d0b0 = 0;
      if (piVar5 == (int *)0x1) {
        if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
        piVar6 = (int *)piRam2013d0b8[1];
        goto LAB_0c871650;
      }
    }
    iVar15 = 4;
    do {
      *(undefined4 *)((int)piRam2013d0b0 + iVar15) = 0;
      piVar7 = piRam2013d0b8;
      iVar15 = iVar15 + 4;
    } while ((int)piVar5 * 4 - iVar15 != 0);
    if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
    uVar3 = (int)piVar5 - 1;
    piVar6 = (int *)piRam2013d0b8[1];
    if ((uVar3 & (uint)piVar5) != 0) {
      if (piVar5 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar5 * ((uint)piVar6 / (uint)piVar5));
      }
      piRam2013d0b0[(int)piVar6] = 0x2013d0b8;
      piVar8 = (int *)*piVar7;
      do {
        while( true ) {
          piVar9 = piVar8;
          if (piVar9 == (int *)0x0) goto LAB_0c87133a;
          piVar22 = (int *)piVar9[1];
          if (piVar5 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
          }
          if (piVar22 != piVar6) break;
LAB_0c87132e:
          piVar8 = (int *)*piVar9;
          piVar6 = piVar22;
          piVar7 = piVar9;
        }
        if (piRam2013d0b0[(int)piVar22] == 0) {
          piRam2013d0b0[(int)piVar22] = (int)piVar7;
          goto LAB_0c87132e;
        }
        *piVar7 = *piVar9;
        *piVar9 = *(int *)piRam2013d0b0[(int)piVar22];
        *(int **)piRam2013d0b0[(int)piVar22] = piVar9;
        piVar8 = (int *)*piVar7;
      } while( true );
    }
LAB_0c871650:
    piVar7 = piRam2013d0b8;
    piRam2013d0b0[(uint)piVar6 & uVar3] = 0x2013d0b8;
    uVar16 = (uint)piVar6 & uVar3;
    piVar6 = (int *)*piVar7;
    do {
      piVar8 = piVar6;
      if (piVar8 == (int *)0x0) goto LAB_0c87133a;
      uVar11 = piVar8[1] & uVar3;
      if (uVar11 != uVar16) {
        if (piRam2013d0b0[uVar11] == 0) {
          piRam2013d0b0[uVar11] = (int)piVar7;
        }
        else {
          *piVar7 = *piVar8;
          *piVar8 = *(int *)piRam2013d0b0[uVar11];
          *(int **)piRam2013d0b0[uVar11] = piVar8;
          piVar8 = piVar7;
          uVar11 = uVar16;
        }
      }
      uVar16 = uVar11;
      piVar6 = (int *)*piVar8;
      piVar7 = piVar8;
    } while( true );
  }
  uVar16 = (int)piRam2013d0b4 - 1;
  uVar3 = (uint)piRam2013d0b4 & uVar16;
  if (uVar3 == 0) {
    piVar7 = (int *)((uint)piVar6 & uVar16);
  }
  else {
    piVar7 = piVar6;
    if (piRam2013d0b4 <= piVar6) {
      piVar7 = (int *)((int)piVar6 - (int)piRam2013d0b4 * ((uint)piVar6 / (uint)piRam2013d0b4));
    }
  }
  if (((int *)piRam2013d0b0[(int)piVar7] == (int *)0x0) ||
     (piVar8 = *(int **)piRam2013d0b0[(int)piVar7], piVar8 == (int *)0x0)) {
    fVar19 = (float)(uRam2013d0bc + 1);
    fVar21 = (float)piRam2013d0b4 * fRam2013d0c0;
    if (fVar19 == fVar21 || fVar19 < fVar21 != (NAN(fVar19) || NAN(fVar21))) goto LAB_0c871348;
  }
  else {
    if (uVar3 == 0) {
      do {
        while (piVar6 != (int *)piVar8[1]) {
          if ((piVar7 != (int *)(uVar16 & (uint)piVar8[1])) ||
             (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8714a6;
        }
        if (piVar8[2] == piVar12[2]) goto LAB_0c870d90;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      do {
        piVar5 = (int *)piVar8[1];
        if (piVar6 == piVar5) {
          if (piVar12[2] == piVar8[2]) goto LAB_0c870d90;
        }
        else {
          if (piRam2013d0b4 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piRam2013d0b4 * ((uint)piVar5 / (uint)piRam2013d0b4)
                            );
          }
          if (piVar7 != piVar5) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
LAB_0c8714a6:
    fVar19 = (float)(uRam2013d0bc + 1);
    fVar21 = (float)piRam2013d0b4 * fRam2013d0c0;
    if (fVar19 == fVar21 || fVar19 < fVar21 != (NAN(fVar19) || NAN(fVar21))) {
      uVar3 = (uint)piRam2013d0b4 & uVar16;
      goto LAB_0c871348;
    }
  }
  piVar7 = (int *)((int)piRam2013d0b4 * 2);
  if (piRam2013d0b4 < (int *)0x3) {
    fVar21 = (float)FPRoundInt(fVar19 / fRam2013d0c0,0x20,1,0);
    piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar5 < (int *)((int)piVar7 + 1)) {
      piVar5 = (int *)((int)piVar7 + 1);
    }
    piVar9 = (int *)((int)piVar5 + -1);
    if (((uint)piVar9 & (uint)piVar5) == 0) goto LAB_0c871272;
LAB_0c8713ce:
    piVar5 = (int *)FUN_0c14b6ec(piVar5);
LAB_0c8713da:
    if (piRam2013d0b4 < piVar5) goto LAB_0c871272;
    if (piRam2013d0b4 <= piVar5) goto LAB_0c87133a;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar19 / fRam2013d0c0,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar3 != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    piVar5 = piVar7;
    if (piVar7 < piVar9) {
      piVar5 = piVar9;
    }
    if (piVar5 != (int *)0x1) {
      piVar9 = (int *)((int)piVar5 + -1);
      if (((uint)piVar9 & (uint)piVar5) != 0) goto LAB_0c8713ce;
      goto LAB_0c8713da;
    }
    piVar5 = (int *)0x2;
  }
  piVar8 = piRam2013d0b4;
  fVar21 = (float)FPRoundInt((float)uRam2013d0bc / fRam2013d0c0,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  piVar7 = piVar5;
  if ((piRam2013d0b4 < (int *)0x3) ||
     (piVar9 = (int *)((int)piRam2013d0b4 + -1), ((uint)piVar9 & (uint)piRam2013d0b4) != 0)) {
    piVar22 = (int *)FUN_0c14b6ec();
    if (piVar22 <= piVar5) goto LAB_0c871412;
LAB_0c8716fe:
    piVar7 = piVar22;
    if (piVar8 <= piVar22) goto LAB_0c87133a;
  }
  else if (piVar22 < (int *)0x2) {
    if (piVar5 < piVar22) {
      piVar7 = (int *)0x1;
      goto LAB_0c87170c;
    }
LAB_0c871412:
    piVar8 = piRam2013d0b0;
    if (piVar5 == (int *)0x0) {
      bVar17 = piRam2013d0b0 != (int *)0x0;
      piVar7 = piRam2013d0b0;
      piRam2013d0b0 = piVar5;
      if (bVar17) {
        FUN_0c688864(piVar8,(int)piRam2013d0b4 << 2);
        piVar7 = piRam2013d0b0;
      }
      piVar8 = (int *)0x0;
      uVar16 = 0xffffffff;
      piVar6 = (int *)piVar12[1];
      piRam2013d0b4 = piVar5;
      goto LAB_0c871444;
    }
  }
  else {
    piVar9 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar9 & 0xff));
    if (piVar5 < piVar22) goto LAB_0c8716fe;
  }
  cVar18 = piVar7 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar7) goto LAB_0c871992;
LAB_0c87170c:
  piVar8 = (int *)FUN_0c689664((int)piVar7 * 4);
  piVar6 = piRam2013d0b0;
  bVar17 = piRam2013d0b0 != (int *)0x0;
  piRam2013d0b0 = piVar8;
  if (bVar17) {
    FUN_0c688864(piVar6,(int)piRam2013d0b4 << 2);
  }
  uVar3 = 0;
  piRam2013d0b4 = piVar7;
  *piRam2013d0b0 = 0;
  if (piVar7 == (int *)0x1) {
    if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
    piVar5 = (int *)piRam2013d0b8[1];
  }
  else {
    iVar15 = 4;
    do {
      *(undefined4 *)((int)piRam2013d0b0 + iVar15) = 0;
      piVar6 = piRam2013d0b8;
      iVar15 = iVar15 + 4;
    } while ((int)piVar7 * 4 != iVar15);
    if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
    uVar3 = (int)piVar7 - 1;
    piVar5 = (int *)piRam2013d0b8[1];
    if ((uVar3 & (uint)piVar7) != 0) {
      if (piVar7 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar7 * ((uint)piVar5 / (uint)piVar7));
      }
      piRam2013d0b0[(int)piVar5] = 0x2013d0b8;
      piVar8 = (int *)*piVar6;
      do {
        piVar9 = piVar8;
        if (piVar9 == (int *)0x0) goto LAB_0c87133a;
        piVar22 = (int *)piVar9[1];
        if (piVar7 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar7 * ((uint)piVar22 / (uint)piVar7));
        }
        if (piVar22 != piVar5) {
          if (piRam2013d0b0[(int)piVar22] == 0) {
            piRam2013d0b0[(int)piVar22] = (int)piVar6;
          }
          else {
            *piVar6 = *piVar9;
            *piVar9 = *(int *)piRam2013d0b0[(int)piVar22];
            *(int **)piRam2013d0b0[(int)piVar22] = piVar9;
            piVar9 = piVar6;
            piVar22 = piVar5;
          }
        }
        piVar8 = (int *)*piVar9;
        piVar5 = piVar22;
        piVar6 = piVar9;
      } while( true );
    }
  }
  uVar23 = CONCAT44(0x2013d0b8,uVar3);
  piVar6 = piRam2013d0b8;
  piVar9 = piRam2013d0b0;
  do {
    uVar3 = (uint)piVar5 & (uint)uVar23;
    piVar9[uVar3] = (int)((ulonglong)uVar23 >> 0x20);
    piVar7 = (int *)*piVar6;
    while (piVar8 = piVar7, piVar8 != (int *)0x0) {
      uVar16 = piVar8[1] & (uint)uVar23;
      if (uVar16 != uVar3) {
        if (piRam2013d0b0[uVar16] == 0) {
          piRam2013d0b0[uVar16] = (int)piVar6;
        }
        else {
          *piVar6 = *piVar8;
          *piVar8 = *(int *)piRam2013d0b0[uVar16];
          *(int **)piRam2013d0b0[uVar16] = piVar8;
          piVar8 = piVar6;
          uVar16 = uVar3;
        }
      }
      uVar3 = uVar16;
      piVar6 = piVar8;
      piVar7 = (int *)*piVar8;
    }
LAB_0c87133a:
    uVar16 = (int)piRam2013d0b4 - 1;
    piVar6 = (int *)piVar12[1];
    uVar3 = (uint)piRam2013d0b4 & uVar16;
LAB_0c871348:
    piVar8 = piRam2013d0b4;
    piVar7 = piRam2013d0b0;
    if (uVar3 == 0) {
LAB_0c871444:
      piVar6 = (int *)((uint)piVar6 & uVar16);
      piVar7 = (int *)piVar7[(int)piVar6];
      uVar3 = 0;
      if (piVar7 == (int *)0x0) goto LAB_0c871450;
LAB_0c871360:
      *piVar12 = *piVar7;
      *piVar7 = (int)piVar12;
    }
    else {
      if (piRam2013d0b4 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piRam2013d0b4 * ((uint)piVar6 / (uint)piRam2013d0b4));
      }
      piVar7 = (int *)piRam2013d0b0[(int)piVar6];
      if (piVar7 != (int *)0x0) goto LAB_0c871360;
LAB_0c871450:
      *piVar12 = (int)piRam2013d0b8;
      piRam2013d0b8 = piVar12;
      piRam2013d0b0[(int)piVar6] = 0x2013d0b8;
      if (*piVar12 != 0) {
        piVar6 = *(int **)(*piVar12 + 4);
        if (uVar3 == 0) {
          piVar6 = (int *)((uint)piVar6 & uVar16);
        }
        else if (piVar8 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar8 * ((uint)piVar6 / (uint)piVar8));
        }
        piRam2013d0b0[(int)piVar6] = (int)piVar12;
      }
    }
    uRam2013d0bc = uRam2013d0bc + 1;
LAB_0c870d90:
    if (piVar14 != (int *)0x0) {
      bVar1 = *(byte *)(piVar14 + 7);
      piVar6 = (int *)*piVar14;
      while( true ) {
        piVar7 = piVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar14[9],piVar14[7] & 0xfffffffe);
          FUN_0c688864(piVar14,0x2c);
        }
        else {
          FUN_0c688864(piVar14,0x2c);
        }
        if (piVar7 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar7 + 7);
        piVar6 = (int *)*piVar7;
        piVar14 = piVar7;
      }
    }
LAB_0c870dce:
    piVar12 = piRam2013d0a8;
    piVar5 = piRam2013d0ac;
    if ((int)(auStack_38[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_30,auStack_38[0] & 0xfffffffe);
      piVar12 = piRam2013d0a8;
      piVar5 = piRam2013d0ac;
    }
    piVar6 = (int *)(uRam2013d0a4 << 0x1f);
    piRam2013d0a8 = piVar12;
    piRam2013d0ac = piVar5;
    auVar2 = (undefined1  [4])uRam2013d0a4;
    if (-1 < (int)piVar6) goto LAB_0c870dee;
    piVar9 = (int *)0x2013d0a4;
    if (piVar12 < (int *)0xb) {
      auStack_4c._1_3_ = (undefined3)((uint)auStack_4c >> 8);
      auStack_4c[0] = (char)((int)piVar12 << 1);
      piVar6 = (int *)(auStack_4c + 1);
LAB_0c871816:
      func_0x0c4c7d80(piVar6,piVar5,(int)piVar12 + 1);
      auVar2 = auStack_4c;
      piVar12 = piStack_48;
      piVar5 = piStack_44;
LAB_0c870dee:
      piStack_44 = piVar5;
      piStack_48 = piVar12;
      auStack_4c = auVar2;
      uVar4 = FUN_0c8cb898();
      FUN_0c8700d4(auStack_4c,0x2013d0b0,uVar4);
      if (-1 < (int)auStack_4c << 0x1f) {
        return;
      }
      FUN_0c688864(piStack_44,(uint)auStack_4c & 0xfffffffe);
      return;
    }
    cVar18 = piVar12 == (int *)0xffffffef;
    if (piVar12 < (int *)0xfffffff0) {
      piVar6 = (int *)FUN_0c689664((uint)(piVar12 + 4) & 0xfffffff0);
      auStack_4c = (undefined1  [4])((uint)(piVar12 + 4) & 0xfffffff0 | 1);
      piStack_48 = piVar12;
      piStack_44 = piVar6;
      goto LAB_0c871816;
    }
LAB_0c871992:
    uVar4 = 0xc871997;
    uVar23 = heapcheck();
    uStack_7c = uRam00000023;
    iStack_80 = iRam0000001f;
    piStack_84 = piRam0000001b;
    uVar3 = uRam00000017;
    iVar15 = iRam00000013;
    if (cVar18 == '\0') {
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      puStack_70 = auStack_68;
      piStack_78 = piVar12;
      piStack_74 = piVar14;
      uStack_6c = uVar4;
      piVar6 = piStack_84;
      if (iStack_80 != 0) {
        uVar16 = piStack_84[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar16 = uVar16 & uVar3 - 1;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        *(int ***)(iVar15 + uVar16 * 4) = &piStack_84;
        puStack_70 = auStack_68;
        if (iRam0000001f != 0) {
          uVar16 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar16 = uVar16 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar16) {
            uVar16 = uVar16 - uRam00000017 * (uVar16 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar16 * 4) = 0x1b;
          puStack_70 = auStack_68;
        }
      }
      while (piVar6 != (int *)0x0) {
        iVar13 = *piVar6;
        FUN_0c688864(piVar6,0x20);
        piVar6 = (int *)iVar13;
      }
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,uVar3 << 2);
      }
      return;
    }
  } while( true );
joined_r0x0c870f6a:
  if (piVar7 == &iStack_28) goto LAB_0c870dce;
LAB_0c870e7a:
  piVar7 = piVar7 + 9;
  piVar6 = &iStack_28;
  piVar14 = (int *)piVar7[-9];
  piVar12 = piRam2013d0b4;
  goto joined_r0x0c870e20;
code_r0x0c8711da:
  *piVar12 = *piVar9;
  *piVar9 = *(int *)piRam2013d0b0[(int)piVar22];
  *(int **)piRam2013d0b0[(int)piVar22] = piVar9;
  piVar8 = (int *)*piVar12;
  goto joined_r0x0c8711c2;
code_r0x0c871052:
  *piVar6 = *piVar9;
  *piVar9 = *(int *)piRam2013d0b0[(int)piVar10];
  *(int **)piRam2013d0b0[(int)piVar10] = piVar9;
  piVar8 = (int *)*piVar6;
  goto joined_r0x0c871040;
}


