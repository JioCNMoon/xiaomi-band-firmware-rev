// FUN_0c3a309c @ 0xc3a309c  (thumb)

void FUN_0c3a309c(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  byte in_r3;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *unaff_r5;
  uint uVar17;
  uint unaff_r6;
  int unaff_r7;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  
  unaff_r5[0x30] = in_r3;
  FUN_0c0781a8(unaff_r7 + 100,0x2c7463ac);
  unaff_r5[0x40] = 4;
  FUN_0c0781a8(unaff_r7 + 0x74,0x2c7463b5,0xb);
  unaff_r5[0x50] = 5;
  FUN_0c0781a8(unaff_r7 + 0x84,0x2c70785f,0xc);
  unaff_r5[0x60] = 6;
  FUN_0c0781a8(unaff_r7 + 0x94,0x2c7463c1,10);
  unaff_r5[0x70] = 7;
  FUN_0c0781a8(unaff_r7 + 0xa4,0x2c7463cc,8);
  unaff_r5[0x80] = 8;
  FUN_0c0781a8(unaff_r7 + 0xb4,0x2c74630c,5);
  FUN_0c421dd0();
  pbVar15 = (byte *)(unaff_r7 + 0xc0);
  do {
    pbVar14 = pbVar15 + -0x10;
    FUN_0c0761d8(pbVar15 + -0xc);
    pbVar15 = pbVar14;
  } while (pbVar14 != unaff_r5);
  FUN_0c0781a8();
  unaff_r5[0xc] = 0;
  FUN_0c0781a8(unaff_r7 + 0x40,0x2c740eff,8);
  unaff_r5[0x1c] = 1;
  FUN_0c0781a8(unaff_r7 + 0x50,0x2c7463d5,9);
  unaff_r5[0x2c] = 2;
  FUN_0c0781a8(unaff_r7 + 0x60,0x2c74647a,4);
  unaff_r5[0x3c] = 3;
  FUN_0c418da0();
  pbVar15 = (byte *)(unaff_r7 + 0x70);
  do {
    pbVar15 = pbVar15 + -0x10;
    FUN_0c0761d8(pbVar15);
  } while (pbVar15 != unaff_r5);
  *unaff_r5 = 0;
  FUN_0c0781a8(unaff_r7 + 0x34,0x2c746484,4);
  unaff_r5[0x10] = 1;
  FUN_0c0781a8(unaff_r7 + 0x44,0x2c740eff,8);
  unaff_r5[0x20] = 2;
  FUN_0c0781a8(unaff_r7 + 0x54,0x2c7463d5,9);
  unaff_r5[0x30] = 3;
  FUN_0c0781a8(unaff_r7 + 100,0x2c74647a);
  pbVar15 = unaff_r5;
  if (uRam200d5d04 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d00);
    *(undefined4 *)(unaff_r7 + 0x14) = 5;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x14) + -1;
      *(int *)(unaff_r7 + 0x14) = iVar11;
      if (iVar11 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x70);
        break;
      }
      *(byte *)(piVar3 + 2) = *pbVar15;
      FUN_0c477d7a(piVar3 + 3,pbVar15 + 4);
      uVar22 = (uint)*(byte *)(piVar3 + 2);
      piVar3[1] = uVar22;
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      if (uRam200d5d04 != 0) {
        uVar18 = uRam200d5d04 - 1;
        if ((uRam200d5d04 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d5d04 <= uVar22) {
          uVar22 = uVar22 - uRam200d5d04 * (uVar22 / uRam200d5d04);
        }
        piVar10 = *(int **)(iRam200d5d00 + uVar22 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if ((uRam200d5d04 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d5d04 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d04 * (uVar5 / uRam200d5d04);
            }
            if (uVar22 != uVar5) break;
            if (*(char *)(piVar10 + 2) == (char)piVar3[2]) goto LAB_0c3a3258;
          }
        }
      }
      fVar20 = (float)(iRam200d5d0c + 1);
      fVar19 = (float)uRam200d5d04 * fRam200d5d10;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d5d04 == 0)) {
        if (uRam200d5d04 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d5d04 - 1 & uRam200d5d04) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d5d04 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d5d10);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c38675c(0x200d5d00,uVar22);
      }
      uVar22 = uRam200d5d04;
      uVar18 = piVar3[1];
      uVar17 = uRam200d5d04 - 1;
      uVar5 = uRam200d5d04 & uVar17;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar17;
      }
      else if (uRam200d5d04 <= uVar18) {
        uVar18 = uVar18 - uRam200d5d04 * (uVar18 / uRam200d5d04);
      }
      piVar10 = *(int **)(iRam200d5d00 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d08;
        piRam200d5d08 = piVar3;
        *(undefined4 *)(iRam200d5d00 + uVar18 * 4) = 0x200d5d08;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar17;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d5d00 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d0c = iRam200d5d0c + 1;
LAB_0c3a3258:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    FUN_0c422928(piVar3);
  }
  for (pbVar15 = pbVar15 + 4; uVar22 = uRam200d5d04, pbVar14 = (byte *)(unaff_r7 + 0x70),
      (byte *)(unaff_r7 + 0x70) != pbVar15 + -4; pbVar15 = pbVar15 + 0x10) {
    uVar18 = (uint)pbVar15[-4];
    if (uRam200d5d04 != 0) {
      uVar5 = uRam200d5d04 - 1;
      if ((uRam200d5d04 & uVar5) == 0) {
        unaff_r6 = uVar18 & uVar5;
      }
      else {
        unaff_r6 = uVar18;
        if (uRam200d5d04 <= uVar18) {
          unaff_r6 = uVar18 - uRam200d5d04 * (uVar18 / uRam200d5d04);
        }
      }
      piVar3 = *(int **)(iRam200d5d00 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar17 = piVar3[1];
          if (uVar18 != uVar17) {
            if ((uRam200d5d04 & uVar5) == 0) {
              uVar17 = uVar17 & uVar5;
            }
            else if (uRam200d5d04 <= uVar17) {
              uVar17 = uVar17 - uRam200d5d04 * (uVar17 / uRam200d5d04);
            }
            if (unaff_r6 != uVar17) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar18) goto LAB_0c3a33d6;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar15[-4];
      FUN_0c07813e(piVar3 + 3,pbVar15);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d10;
    fVar19 = (float)(iRam200d5d0c + 1);
    fVar21 = (float)uVar22 * fRam200d5d10;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c38675c(0x200d5d00,uVar22);
      uVar22 = uRam200d5d04;
      if ((uRam200d5d04 & uRam200d5d04 - 1) == 0) {
        unaff_r6 = uVar18 & uRam200d5d04 - 1;
      }
      else {
        unaff_r6 = uVar18;
        if (uRam200d5d04 <= uVar18) {
          unaff_r6 = uVar18 - uRam200d5d04 * (uVar18 / uRam200d5d04);
        }
      }
    }
    iVar11 = iRam200d5d00;
    piVar10 = *(int **)(iRam200d5d00 + unaff_r6 * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d5d08;
      piRam200d5d08 = piVar3;
      *(undefined4 *)(iVar11 + unaff_r6 * 4) = 0x200d5d08;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d00 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d0c = iRam200d5d0c + 1;
LAB_0c3a33d6:
  }
  do {
    pbVar15 = pbVar14;
    pbVar14 = pbVar15 + -0x10;
    FUN_0c0761d8(pbVar15 + -0xc);
  } while (pbVar14 != unaff_r5);
  FUN_0c0781a8(pbVar14,0x2c6ef38e,6);
  pbVar15[-4] = 0;
  FUN_0c0781a8(unaff_r7 + 0x40,0x2c707850,7);
  pbVar15[0xc] = 1;
  FUN_0c0781a8(unaff_r7 + 0x50,0x2c70783c,9);
  pbVar15[0x1c] = 2;
  FUN_0c0781a8(unaff_r7 + 0x60,0x2c707846,0x11);
  pbVar15[0x2c] = 3;
  if (uRam200d5d68 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d64);
    *(undefined4 *)(unaff_r7 + 0x14) = 5;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x14) + -1;
      *(int *)(unaff_r7 + 0x14) = iVar11;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x70);
        break;
      }
      pbVar15 = (byte *)(piVar3 + 2);
      FUN_0c477d7a(pbVar15,pbVar14);
      *(byte *)(piVar3 + 5) = pbVar14[0xc];
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      uVar18 = FUN_0c434d3e(pbVar15);
      piVar3[1] = uVar18;
      uVar22 = uRam200d5d68;
      if (uRam200d5d68 != 0) {
        uVar17 = uRam200d5d68 - 1;
        uVar5 = uRam200d5d68 & uVar17;
        *(uint *)(unaff_r7 + 0xc) = uVar5;
        if (uVar5 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        piVar10 = *(int **)(iRam200d5d64 + uVar18 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 8) = (int)piVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (uVar18 != uVar5) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar10[3];
            }
            bVar2 = *pbVar15;
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = piVar3[3];
            }
            if (uVar12 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar8) goto LAB_0c3a367e;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar17;
                iVar11 = FUN_0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 4);
                if (iVar11 == 0) goto LAB_0c3a367e;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d5d70 + 1);
      fVar19 = (float)uVar22 * fRam200d5d74;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar18 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar22 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d5d74);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c34ff16(0x200d5d64,uVar22);
      }
      uVar22 = uRam200d5d68;
      uVar5 = piVar3[1];
      uVar18 = uRam200d5d68 - 1;
      uVar17 = uRam200d5d68 & uVar18;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5d68 <= uVar5) {
        uVar5 = uVar5 - uRam200d5d68 * (uVar5 / uRam200d5d68);
      }
      piVar10 = *(int **)(iRam200d5d64 + uVar5 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d6c;
        piRam200d5d6c = piVar3;
        *(undefined4 *)(iRam200d5d64 + uVar5 * 4) = 0x200d5d6c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d5d64 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d70 = iRam200d5d70 + 1;
LAB_0c3a367e:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    weather_flag_write_data(piVar3);
  }
  for (; pbVar14 != (byte *)(unaff_r7 + 0x70); pbVar14 = pbVar14 + 0x10) {
    uVar18 = FUN_0c434d3e(pbVar14);
    uVar22 = uRam200d5d68;
    if (uRam200d5d68 != 0) {
      uVar17 = uRam200d5d68 - 1;
      uVar5 = uRam200d5d68 & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar18 & uVar17;
LAB_0c3a378c:
        *(uint *)(unaff_r7 + 0x2c) = uVar5;
      }
      else {
        if (uVar22 <= uVar18) {
          uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
          goto LAB_0c3a378c;
        }
        *(uint *)(unaff_r7 + 0x2c) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d64 + *(int *)(unaff_r7 + 0x2c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar18 != uVar5) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x2c) != uVar5) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar3[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(pbVar14 + 4);
          }
          if (uVar5 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pbVar15 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar15 = (byte *)piVar3[4];
            }
            pbVar16 = pbVar14 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar16 = *(byte **)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar16 = pbVar16 + -1;
              pbVar9 = pbVar15 + uVar5;
              while( true ) {
                if (pbVar15 == pbVar9) goto LAB_0c3a3838;
                pbVar16 = pbVar16 + 1;
                if (*pbVar15 != *pbVar16) break;
                pbVar15 = pbVar15 + 1;
              }
            }
            else {
              iVar11 = FUN_0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a3838;
            }
          }
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      FUN_0c47256a(piVar3 + 2,pbVar14);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d74;
    fVar19 = (float)(iRam200d5d70 + 1);
    fVar21 = (float)uVar22 * fRam200d5d74;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c34ff16(0x200d5d64,uVar22);
      uVar22 = uRam200d5d68;
      if ((uRam200d5d68 & uRam200d5d68 - 1) == 0) {
        uVar18 = uRam200d5d68 - 1 & uVar18;
      }
      else {
        if (uVar18 < uRam200d5d68) {
          *(uint *)(unaff_r7 + 0x2c) = uVar18;
          goto LAB_0c3a3964;
        }
        uVar18 = uVar18 - uRam200d5d68 * (uVar18 / uRam200d5d68);
      }
      *(uint *)(unaff_r7 + 0x2c) = uVar18;
    }
LAB_0c3a3964:
    iVar11 = iRam200d5d64;
    piVar10 = *(int **)(iRam200d5d64 + *(int *)(unaff_r7 + 0x2c) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d5d6c;
      piRam200d5d6c = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x2c) * 4) = 0x200d5d6c;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d64 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d70 = iRam200d5d70 + 1;
LAB_0c3a3838:
  }
  do {
    pbVar15 = pbVar14;
    pbVar14 = pbVar15 + -0x10;
    FUN_0c0761d8(pbVar14);
  } while (pbVar14 != (byte *)(unaff_r7 + 0x30));
  *pbVar14 = 0;
  FUN_0c0781a8(unaff_r7 + 0x34,0x2c6ef38e,6);
  *pbVar15 = 1;
  FUN_0c0781a8(unaff_r7 + 0x44,0x2c707850,7);
  pbVar15[0x10] = 2;
  FUN_0c0781a8(unaff_r7 + 0x54,0x2c70783c,9);
  pbVar15[0x20] = 3;
  FUN_0c0781a8(unaff_r7 + 100,0x2c707846,0x11);
  if (uRam200d5d54 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d50);
    iVar11 = 5;
    while (piVar3 != (int *)0x0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x70);
        break;
      }
      *(byte *)(piVar3 + 2) = *pbVar14;
      FUN_0c477d7a(piVar3 + 3,pbVar14 + 4);
      uVar22 = (uint)*(byte *)(piVar3 + 2);
      piVar10 = (int *)*piVar3;
      piVar3[1] = uVar22;
      if (uRam200d5d54 != 0) {
        uVar18 = uRam200d5d54 - 1;
        if ((uRam200d5d54 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d5d54 <= uVar22) {
          uVar22 = uVar22 - uRam200d5d54 * (uVar22 / uRam200d5d54);
        }
        piVar6 = *(int **)(iRam200d5d50 + uVar22 * 4);
        if (piVar6 != (int *)0x0) {
          for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
            uVar5 = piVar6[1];
            if ((uRam200d5d54 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d5d54 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d54 * (uVar5 / uRam200d5d54);
            }
            if (uVar22 != uVar5) break;
            if (*(char *)(piVar6 + 2) == (char)piVar3[2]) goto LAB_0c3a3a46;
          }
        }
      }
      fVar20 = (float)(iRam200d5d5c + 1);
      fVar19 = (float)uRam200d5d54 * fRam200d5d60;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d5d54 == 0)) {
        if (uRam200d5d54 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d5d54 - 1 & uRam200d5d54) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d5d54 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d5d60);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c38675c(0x200d5d50,uVar22);
      }
      uVar22 = uRam200d5d54;
      uVar18 = piVar3[1];
      uVar17 = uRam200d5d54 - 1;
      uVar5 = uRam200d5d54 & uVar17;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar17;
      }
      else if (uRam200d5d54 <= uVar18) {
        uVar18 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
      }
      piVar6 = *(int **)(iRam200d5d50 + uVar18 * 4);
      if (piVar6 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d58;
        piRam200d5d58 = piVar3;
        *(undefined4 *)(iRam200d5d50 + uVar18 * 4) = 0x200d5d58;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar17;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d5d50 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar6;
        *piVar6 = (int)piVar3;
      }
      iRam200d5d5c = iRam200d5d5c + 1;
LAB_0c3a3a46:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = piVar10;
    }
    FUN_0c422928(piVar3);
  }
  for (pbVar14 = pbVar14 + 4; uVar22 = uRam200d5d54, (byte *)(unaff_r7 + 0x70) != pbVar14 + -4;
      pbVar14 = pbVar14 + 0x10) {
    uVar18 = (uint)pbVar14[-4];
    if (uRam200d5d54 != 0) {
      uVar17 = uRam200d5d54 - 1;
      uVar5 = uRam200d5d54 & uVar17;
      if (uVar5 == 0) {
        uVar12 = uVar18 & uVar17;
LAB_0c3a3b52:
        *(uint *)(unaff_r7 + 0x28) = uVar12;
      }
      else {
        if (uRam200d5d54 <= uVar18) {
          uVar12 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
          goto LAB_0c3a3b52;
        }
        *(uint *)(unaff_r7 + 0x28) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar18 != uVar12) {
            if (uVar5 == 0) {
              uVar12 = uVar12 & uVar17;
            }
            else if (uVar22 <= uVar12) {
              uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x28) != uVar12) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar18) goto LAB_0c3a3b88;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar14[-4];
      FUN_0c07813e(piVar3 + 3,pbVar14);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d60;
    fVar19 = (float)(iRam200d5d5c + 1);
    fVar21 = (float)uVar22 * fRam200d5d60;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c38675c(0x200d5d50,uVar22);
      uVar22 = uRam200d5d54;
      if ((uRam200d5d54 & uRam200d5d54 - 1) == 0) {
        uVar18 = uVar18 & uRam200d5d54 - 1;
      }
      else {
        if (uVar18 < uRam200d5d54) {
          *(uint *)(unaff_r7 + 0x28) = uVar18;
          goto LAB_0c3a3e56;
        }
        uVar18 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
      }
      *(uint *)(unaff_r7 + 0x28) = uVar18;
    }
LAB_0c3a3e56:
    iVar11 = iRam200d5d50;
    piVar10 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d5d58;
      piRam200d5d58 = piVar10;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x28) * 4) = 0x200d5d58;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d50 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d5c = iRam200d5d5c + 1;
LAB_0c3a3b88:
  }
  pbVar15 = (byte *)(unaff_r7 + 0x70);
  do {
    pbVar14 = pbVar15;
    pbVar15 = pbVar14 + -0x10;
    FUN_0c0761d8(pbVar14 + -0xc);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x30));
  FUN_0c0781a8(pbVar15,0x2c746484,4);
  pbVar14[-0xffffffff00000004] = 0;
  pbVar14[-0xffffffff00000003] = 0;
  pbVar14[-0xffffffff00000002] = 0;
  pbVar14[-0xffffffff00000001] = 0;
  FUN_0c0781a8(unaff_r7 + 0x40,0x2c6d368b,5);
  pbVar14[0xc] = 1;
  pbVar14[0xd] = 0;
  pbVar14[0xe] = 0;
  pbVar14[0xf] = 0;
  FUN_0c0781a8(unaff_r7 + 0x50,0x2c683bdd,6);
  pbVar14[0x1c] = 2;
  pbVar14[0x1d] = 0;
  pbVar14[0x1e] = 0;
  pbVar14[0x1f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x60,0x2c707828,7);
  pbVar14[0x2c] = 4;
  pbVar14[0x2d] = 0;
  pbVar14[0x2e] = 0;
  pbVar14[0x2f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x70,0x2c741182,10);
  pbVar14[0x3c] = 8;
  pbVar14[0x3d] = 0;
  pbVar14[0x3e] = 0;
  pbVar14[0x3f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x80,0x2c748f26,0x10);
  pbVar14[0x4c] = 0x10;
  pbVar14[0x4d] = 0;
  pbVar14[0x4e] = 0;
  pbVar14[0x4f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x90,0x2c73feac,9);
  pbVar14[0x5c] = 0x20;
  pbVar14[0x5d] = 0;
  pbVar14[0x5e] = 0;
  pbVar14[0x5f] = 0;
  FUN_0c0781a8(unaff_r7 + 0xa0,0x2c73e862,7);
  pbVar14[0x6c] = 0x40;
  pbVar14[0x6d] = 0;
  pbVar14[0x6e] = 0;
  pbVar14[0x6f] = 0;
  FUN_0c0781a8(unaff_r7 + 0xb0,0x2c7463df,0xc);
  pbVar14[0x7c] = 0x80;
  pbVar14[0x7d] = 0;
  pbVar14[0x7e] = 0;
  pbVar14[0x7f] = 0;
  FUN_0c0781a8(unaff_r7 + 0xc0,0x2c7463ec,0xb);
  pbVar14[0x8c] = 0;
  pbVar14[0x8d] = 1;
  pbVar14[0x8e] = 0;
  pbVar14[0x8f] = 0;
  FUN_0c0781a8(unaff_r7 + 0xd0,0x2c7463f8,0xd);
  pbVar14[0x9c] = 0;
  pbVar14[0x9d] = 2;
  pbVar14[0x9e] = 0;
  pbVar14[0x9f] = 0;
  FUN_0c0781a8(unaff_r7 + 0xe0,0x2c746406,0xe);
  pbVar14[0xac] = 0;
  pbVar14[0xad] = 4;
  pbVar14[0xae] = 0;
  pbVar14[0xaf] = 0;
  FUN_0c0781a8(unaff_r7 + 0xf0,0x2c746415,0xc);
  pbVar14[0xbc] = 0;
  pbVar14[0xbd] = 8;
  pbVar14[0xbe] = 0;
  pbVar14[0xbf] = 0;
  FUN_0c0781a8(unaff_r7 + 0x100,0x2c746422,0xc);
  pbVar14[0xcc] = 0;
  pbVar14[0xcd] = 0x10;
  pbVar14[0xce] = 0;
  pbVar14[0xcf] = 0;
  FUN_0c0781a8(unaff_r7 + 0x110,0x2c74642f,0x10);
  pbVar14[0xdc] = 0;
  pbVar14[0xdd] = 0x20;
  pbVar14[0xde] = 0;
  pbVar14[0xdf] = 0;
  FUN_0c0781a8(unaff_r7 + 0x120,0x2c5e9636,4);
  pbVar14[0xec] = 0;
  pbVar14[0xed] = 0x40;
  pbVar14[0xee] = 0;
  pbVar14[0xef] = 0;
  FUN_0c0781a8(unaff_r7 + 0x130,0x2c746440,9);
  pbVar14[0xfc] = 0;
  pbVar14[0xfd] = 0x80;
  pbVar14[0xfe] = 0;
  pbVar14[0xff] = 0;
  FUN_0c0781a8(unaff_r7 + 0x140,0x2c74644a,0xb);
  pbVar14[0x10c] = 0;
  pbVar14[0x10d] = 0;
  pbVar14[0x10e] = 1;
  pbVar14[0x10f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x150,0x2c746456,10);
  pbVar14[0x11c] = 0;
  pbVar14[0x11d] = 0;
  pbVar14[0x11e] = 2;
  pbVar14[0x11f] = 0;
  FUN_0c0781a8(unaff_r7 + 0x160,0x2c65c9e5,3);
  pbVar14[300] = 0xff;
  pbVar14[0x12d] = 0xff;
  pbVar14[0x12e] = 3;
  pbVar14[0x12f] = 0;
  if (uRam200d5d40 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x15;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x170);
        break;
      }
      pbVar14 = (byte *)(piVar3 + 2);
      FUN_0c477d7a(pbVar14,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar18 = FUN_0c434d3e(pbVar14);
      piVar3[1] = uVar18;
      uVar22 = uRam200d5d40;
      if (uRam200d5d40 != 0) {
        uVar17 = uRam200d5d40 - 1;
        uVar5 = uRam200d5d40 & uVar17;
        *(uint *)(unaff_r7 + 0x14) = uVar5;
        if (uVar5 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        piVar10 = *(int **)(iRam200d5d3c + uVar18 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x10) = (int)piVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (uVar18 != uVar5) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar10[3];
            }
            bVar2 = *pbVar14;
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = piVar3[3];
            }
            if (uVar12 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar8) goto LAB_0c3a3f8e;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar17;
                iVar11 = FUN_0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0xc);
                if (iVar11 == 0) goto LAB_0c3a3f8e;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d5d48 + 1);
      fVar19 = (float)uVar22 * fRam200d5d4c;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar18 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar22 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d5d4c);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c34ff16(0x200d5d3c,uVar22);
      }
      uVar22 = uRam200d5d40;
      uVar5 = piVar3[1];
      uVar18 = uRam200d5d40 - 1;
      uVar17 = uRam200d5d40 & uVar18;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5d40 <= uVar5) {
        uVar5 = uVar5 - uRam200d5d40 * (uVar5 / uRam200d5d40);
      }
      piVar10 = *(int **)(iRam200d5d3c + uVar5 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d44;
        piRam200d5d44 = piVar3;
        *(undefined4 *)(iRam200d5d3c + uVar5 * 4) = 0x200d5d44;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d5d3c + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d48 = iRam200d5d48 + 1;
LAB_0c3a3f8e:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    FUN_0c422908(piVar3);
  }
  for (; pbVar14 = (byte *)(unaff_r7 + 0x170), pbVar15 != pbVar14; pbVar15 = pbVar15 + 0x10) {
    uVar18 = FUN_0c434d3e(pbVar15);
    uVar22 = uRam200d5d40;
    if (uRam200d5d40 != 0) {
      uVar17 = uRam200d5d40 - 1;
      uVar5 = uRam200d5d40 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar18 & uVar17;
LAB_0c3a409c:
        *(uint *)(unaff_r7 + 0x24) = uVar5;
      }
      else {
        if (uVar22 <= uVar18) {
          uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
          goto LAB_0c3a409c;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar18 != uVar5) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x24) != uVar5) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar3[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(pbVar15 + 4);
          }
          if (uVar5 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pbVar14 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar14 = (byte *)piVar3[4];
            }
            pbVar16 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar16 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar16 = pbVar16 + -1;
              pbVar9 = pbVar14 + uVar5;
              while( true ) {
                if (pbVar14 == pbVar9) goto LAB_0c3a414e;
                pbVar16 = pbVar16 + 1;
                if (*pbVar14 != *pbVar16) break;
                pbVar14 = pbVar14 + 1;
              }
            }
            else {
              iVar11 = FUN_0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a414e;
            }
          }
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      FUN_0c07813e(piVar3 + 2,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d4c;
    fVar19 = (float)(iRam200d5d48 + 1);
    fVar21 = (float)uVar22 * fRam200d5d4c;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c34ff16(0x200d5d3c,uVar22);
      uVar22 = uRam200d5d40;
      if ((uRam200d5d40 & uRam200d5d40 - 1) == 0) {
        uVar18 = uRam200d5d40 - 1 & uVar18;
      }
      else {
        if (uVar18 < uRam200d5d40) {
          *(uint *)(unaff_r7 + 0x24) = uVar18;
          goto LAB_0c3a43e2;
        }
        uVar18 = uVar18 - uRam200d5d40 * (uVar18 / uRam200d5d40);
      }
      *(uint *)(unaff_r7 + 0x24) = uVar18;
    }
LAB_0c3a43e2:
    iVar11 = iRam200d5d3c;
    piVar10 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d5d44;
      piRam200d5d44 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x24) * 4) = 0x200d5d44;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d3c + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d48 = iRam200d5d48 + 1;
LAB_0c3a414e:
  }
  pbVar15 = (byte *)(unaff_r7 + 0x30);
  do {
    pbVar14 = pbVar14 + -0x10;
    FUN_0c0761d8(pbVar14);
  } while (pbVar14 != pbVar15);
  pbVar15[0] = 1;
  pbVar15[1] = 0;
  pbVar15[2] = 0;
  pbVar15[3] = 0;
  FUN_0c0781a8(unaff_r7 + 0x34,0x2c6d368b,5);
  *(undefined4 *)(unaff_r7 + 0x40) = 2;
  FUN_0c0781a8(unaff_r7 + 0x44,0x2c683bdd,6);
  *(undefined4 *)(unaff_r7 + 0x50) = 4;
  FUN_0c0781a8(unaff_r7 + 0x54,0x2c707828,7);
  *(undefined4 *)(unaff_r7 + 0x60) = 8;
  FUN_0c0781a8(unaff_r7 + 100,0x2c741182,10);
  *(undefined4 *)(unaff_r7 + 0x70) = 0x10;
  FUN_0c0781a8(unaff_r7 + 0x74,0x2c748f26,0x10);
  *(undefined4 *)(unaff_r7 + 0x80) = 0x20;
  FUN_0c0781a8(unaff_r7 + 0x84,0x2c73feac,9);
  *(undefined4 *)(unaff_r7 + 0x90) = 0x40;
  FUN_0c0781a8(unaff_r7 + 0x94,0x2c73e862,7);
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x80;
  FUN_0c0781a8(unaff_r7 + 0xa4,0x2c7463df,0xc);
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x100;
  FUN_0c0781a8(unaff_r7 + 0xb4,0x2c7463ec,0xb);
  *(undefined4 *)(unaff_r7 + 0xc0) = 0x200;
  FUN_0c0781a8(unaff_r7 + 0xc4,0x2c7463f8,0xd);
  *(undefined4 *)(unaff_r7 + 0xd0) = 0x400;
  FUN_0c0781a8(unaff_r7 + 0xd4,0x2c746406,0xe);
  *(undefined4 *)(unaff_r7 + 0xe0) = 0x800;
  FUN_0c0781a8(unaff_r7 + 0xe4,0x2c746415,0xc);
  *(undefined4 *)(unaff_r7 + 0xf0) = 0x1000;
  FUN_0c0781a8(unaff_r7 + 0xf4,0x2c746422,0xc);
  *(undefined4 *)(unaff_r7 + 0x100) = 0x2000;
  FUN_0c0781a8(unaff_r7 + 0x104,0x2c74642f,0x10);
  *(undefined4 *)(unaff_r7 + 0x110) = 0x4000;
  FUN_0c0781a8(unaff_r7 + 0x114,0x2c5e9636,4);
  *(undefined4 *)(unaff_r7 + 0x120) = 0x8000;
  FUN_0c0781a8(unaff_r7 + 0x124,0x2c746440,9);
  *(undefined4 *)(unaff_r7 + 0x130) = 0x10000;
  FUN_0c0781a8(unaff_r7 + 0x134,0x2c74644a,0xb);
  *(undefined4 *)(unaff_r7 + 0x140) = 0x20000;
  FUN_0c0781a8(unaff_r7 + 0x144,0x2c746456);
  pbVar14 = pbVar15;
  if (uRam200d5d18 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d14);
    iVar11 = 0x13;
    while (piVar3 != (int *)0x0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar3[2] = *(int *)pbVar14;
      FUN_0c477d7a(piVar3 + 3,pbVar14 + 4);
      uVar22 = piVar3[2];
      piVar3[1] = uVar22;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d5d18 != 0) {
        uVar18 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d5d18 <= uVar22) {
          uVar22 = uVar22 - uRam200d5d18 * (uVar22 / uRam200d5d18);
        }
        piVar10 = *(int **)(iRam200d5d14 + uVar22 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if ((uRam200d5d18 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d5d18 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d18 * (uVar5 / uRam200d5d18);
            }
            if (uVar22 != uVar5) break;
            if (piVar10[2] == piVar3[2]) goto LAB_0c3a44b4;
          }
        }
      }
      fVar20 = (float)(iRam200d5d20 + 1);
      fVar19 = (float)uRam200d5d18 * fRam200d5d24;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d5d18 == 0)) {
        if (uRam200d5d18 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d5d18 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d5d24);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c41e7f8(uVar22);
      }
      uVar22 = uRam200d5d18;
      uVar18 = piVar3[1];
      uVar17 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar17;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar17;
      }
      else if (uRam200d5d18 <= uVar18) {
        uVar18 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
      }
      piVar10 = *(int **)(iRam200d5d14 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar3;
        *(undefined4 *)(iRam200d5d14 + uVar18 * 4) = 0x200d5d1c;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar17;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d5d14 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a44b4:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x2c);
    }
    FUN_0c422928(piVar3);
  }
  for (pbVar14 = pbVar14 + 4; uVar22 = uRam200d5d18, pbVar16 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar14 + -4; pbVar14 = pbVar14 + 0x10) {
    uVar18 = *(uint *)(pbVar14 + -4);
    if (uRam200d5d18 != 0) {
      uVar17 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar17;
      if (uVar5 == 0) {
        uVar12 = uVar18 & uVar17;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar12;
      }
      else {
        if (uRam200d5d18 <= uVar18) {
          uVar12 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar18 != uVar12) {
            if (uVar5 == 0) {
              uVar12 = uVar12 & uVar17;
            }
            else if (uVar22 <= uVar12) {
              uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar12) break;
          }
          if (uVar18 == piVar3[2]) goto LAB_0c3a45f6;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = *(int *)(pbVar14 + -4);
      FUN_0c07813e(piVar3 + 3,pbVar14);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d24;
    fVar19 = (float)(iRam200d5d20 + 1);
    fVar21 = (float)uVar22 * fRam200d5d24;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c41e7f8(uVar22);
      uVar22 = uRam200d5d18;
      if ((uRam200d5d18 & uRam200d5d18 - 1) == 0) {
        uVar18 = uVar18 & uRam200d5d18 - 1;
      }
      else {
        if (uVar18 < uRam200d5d18) {
          *(uint *)(unaff_r7 + 0x20) = uVar18;
          goto LAB_0c3a4784;
        }
        uVar18 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
      }
      *(uint *)(unaff_r7 + 0x20) = uVar18;
    }
LAB_0c3a4784:
    iVar11 = iRam200d5d14;
    piVar10 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d5d1c;
      piRam200d5d1c = piVar10;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d14 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a45f6:
  }
  do {
    pbVar14 = pbVar16;
    pbVar16 = pbVar14 + -0x10;
    FUN_0c0761d8(pbVar14 + -0xc);
  } while (pbVar16 != pbVar15);
  FUN_0c0781a8(pbVar16,0x2c746461,8);
  pbVar14[-4] = 0;
  FUN_0c0781a8(unaff_r7 + 0x40,0x2c74646a,10);
  pbVar14[0xc] = 1;
  FUN_0c0781a8(unaff_r7 + 0x50,0x2c746475,9);
  pbVar14[0x1c] = 2;
  FUN_0c0781a8(unaff_r7 + 0x60,0x2c74647f,9);
  pbVar14[0x2c] = 3;
  FUN_0c0781a8(unaff_r7 + 0x70,0x2c7464d3,5);
  pbVar14[0x3c] = 4;
  FUN_0c0781a8(unaff_r7 + 0x80,0x2c6849b1,3);
  pbVar14[0x4c] = 5;
  if (uRam200d6258 != 0) {
    piVar3 = (int *)columnReverse(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar15 = (byte *)(piVar3 + 2);
      FUN_0c477d7a(pbVar15,pbVar16);
      *(byte *)(piVar3 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar18 = FUN_0c434d3e(pbVar15);
      piVar3[1] = uVar18;
      uVar22 = uRam200d6258;
      if (uRam200d6258 != 0) {
        uVar17 = uRam200d6258 - 1;
        uVar5 = uRam200d6258 & uVar17;
        *(uint *)(unaff_r7 + 0x24) = uVar5;
        if (uVar5 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        piVar10 = *(int **)(iRam200d6254 + uVar18 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x20) = (int)piVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (uVar18 != uVar5) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar10[3];
            }
            bVar2 = *pbVar15;
            if ((bVar2 & 1) == 0) {
              uVar12 = (uint)(bVar2 >> 1);
            }
            else {
              uVar12 = piVar3[3];
            }
            if (uVar12 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x20);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar8) goto LAB_0c3a48cc;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x14) = uVar17;
                iVar11 = FUN_0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0x14);
                if (iVar11 == 0) goto LAB_0c3a48cc;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d6260 + 1);
      fVar19 = (float)uVar22 * fRam200d6264;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar18 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
        }
        uVar18 = (uVar18 ^ 1) + uVar22 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d6264);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c34ff16(0x200d6254,uVar22);
      }
      uVar22 = uRam200d6258;
      uVar5 = piVar3[1];
      uVar18 = uRam200d6258 - 1;
      uVar17 = uRam200d6258 & uVar18;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d6258 <= uVar5) {
        uVar5 = uVar5 - uRam200d6258 * (uVar5 / uRam200d6258);
      }
      piVar10 = *(int **)(iRam200d6254 + uVar5 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d625c;
        piRam200d625c = piVar3;
        *(undefined4 *)(iRam200d6254 + uVar5 * 4) = 0x200d625c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d6254 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a48cc:
      pbVar16 = pbVar16 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    weather_flag_write_data(piVar3);
  }
  for (; pbVar15 = (byte *)(unaff_r7 + 0x90), pbVar16 != pbVar15; pbVar16 = pbVar16 + 0x10) {
    uVar18 = FUN_0c434d3e(pbVar16);
    uVar22 = uRam200d6258;
    if (uRam200d6258 != 0) {
      uVar17 = uRam200d6258 - 1;
      uVar5 = uRam200d6258 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar18 & uVar17;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      else {
        if (uVar22 <= uVar18) {
          uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar18;
      }
      piVar3 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar18 != uVar5) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar5) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar3[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(pbVar16 + 4);
          }
          if (uVar5 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pbVar15 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar15 = (byte *)piVar3[4];
            }
            pbVar14 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar14 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar14 = pbVar14 + -1;
              pbVar9 = pbVar15 + uVar5;
              while( true ) {
                if (pbVar15 == pbVar9) goto LAB_0c3a4a86;
                pbVar14 = pbVar14 + 1;
                if (*pbVar15 != *pbVar14) break;
                pbVar15 = pbVar15 + 1;
              }
            }
            else {
              iVar11 = FUN_0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a4a86;
            }
          }
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      FUN_0c47256a(piVar3 + 2,pbVar16);
    }
    *piVar3 = 0;
    fVar20 = fRam200d6264;
    fVar19 = (float)(iRam200d6260 + 1);
    fVar21 = (float)uVar22 * fRam200d6264;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c34ff16(0x200d6254,uVar22);
      uVar22 = uRam200d6258;
      if ((uRam200d6258 & uRam200d6258 - 1) == 0) {
        uVar18 = uRam200d6258 - 1 & uVar18;
      }
      else {
        if (uVar18 < uRam200d6258) {
          *(uint *)(unaff_r7 + 0x1c) = uVar18;
          goto LAB_0c3a4bd6;
        }
        uVar18 = uVar18 - uRam200d6258 * (uVar18 / uRam200d6258);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar18;
    }
LAB_0c3a4bd6:
    iVar11 = iRam200d6254;
    piVar10 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d625c;
      piRam200d625c = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d6254 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a4a86:
  }
  pbVar14 = pbVar15;
  do {
    pbVar16 = pbVar14;
    pbVar14 = pbVar16 + -0x10;
    FUN_0c0761d8(pbVar14);
  } while (pbVar14 != (byte *)(unaff_r7 + 0x30));
  *pbVar14 = 0;
  FUN_0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
  *pbVar16 = 1;
  FUN_0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
  pbVar16[0x10] = 2;
  FUN_0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
  pbVar16[0x20] = 3;
  FUN_0c0781a8(unaff_r7 + 100,0x2c74647f,9);
  pbVar16[0x30] = 4;
  FUN_0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  pbVar16[0x40] = 5;
  FUN_0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  pbVar16 = pbVar14;
  if (uRam200d6244 != 0) {
    piVar3 = (int *)columnReverse(0x200d6240);
    iVar11 = 7;
    while ((pbVar16 = pbVar14, piVar3 != (int *)0x0 &&
           (iVar11 = iVar11 + -1, pbVar16 = pbVar15, iVar11 != 0))) {
      *(byte *)(piVar3 + 2) = *pbVar14;
      FUN_0c477d7a(piVar3 + 3,pbVar14 + 4);
      uVar22 = (uint)*(byte *)(piVar3 + 2);
      piVar3[1] = uVar22;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d6244 != 0) {
        uVar18 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d6244 <= uVar22) {
          uVar22 = uVar22 - uRam200d6244 * (uVar22 / uRam200d6244);
        }
        piVar10 = *(int **)(iRam200d6240 + uVar22 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if ((uRam200d6244 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d6244 <= uVar5) {
              uVar5 = uVar5 - uRam200d6244 * (uVar5 / uRam200d6244);
            }
            if (uVar22 != uVar5) break;
            if (*(char *)(piVar10 + 2) == (char)piVar3[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar20 = (float)(iRam200d624c + 1);
      fVar19 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d6244 * 2;
        fVar20 = (float)FUN_0c488238(fVar20 / fRam200d6250);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        FUN_0c38675c(0x200d6240,uVar22);
      }
      uVar22 = uRam200d6244;
      uVar18 = piVar3[1];
      uVar17 = uRam200d6244 - 1;
      uVar5 = uRam200d6244 & uVar17;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar17;
      }
      else if (uRam200d6244 <= uVar18) {
        uVar18 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
      }
      piVar10 = *(int **)(iRam200d6240 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d6248;
        piRam200d6248 = piVar3;
        *(undefined4 *)(iRam200d6240 + uVar18 * 4) = 0x200d6248;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar17;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d6240 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar3 = *(int **)(unaff_r7 + 0x2c);
      pbVar14 = pbVar14 + 0x10;
    }
    FUN_0c422928(piVar3);
  }
  pbVar16 = pbVar16 + 4;
  do {
    uVar22 = uRam200d6244;
    if (pbVar15 == pbVar16 + -4) {
      do {
        pbVar14 = pbVar15 + -0x10;
        FUN_0c0761d8(pbVar15 + -0xc);
        pbVar15 = pbVar14;
      } while (pbVar14 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar18 = (uint)pbVar16[-4];
    if (uRam200d6244 != 0) {
      uVar5 = uRam200d6244 - 1;
      uVar17 = uRam200d6244 & uVar5;
      if (uVar17 == 0) {
        uVar12 = uVar18 & uVar5;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar12;
      }
      else {
        if (uRam200d6244 <= uVar18) {
          uVar12 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar18;
      }
      piVar3 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar18 != uVar12) {
            if (uVar17 == 0) {
              uVar12 = uVar12 & uVar5;
            }
            else if (uVar22 <= uVar12) {
              uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar12) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar18) goto LAB_0c3a4df4;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar16[-4];
      FUN_0c07813e(piVar3 + 3,pbVar16);
    }
    *piVar3 = 0;
    fVar20 = fRam200d6250;
    fVar19 = (float)(iRam200d624c + 1);
    fVar21 = (float)uVar22 * fRam200d6250;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)FUN_0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      FUN_0c38675c(0x200d6240,uVar22);
      uVar22 = uRam200d6244;
      if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
        uVar18 = uVar18 & uRam200d6244 - 1;
      }
      else {
        if (uVar18 < uRam200d6244) {
          *(uint *)(unaff_r7 + 0x18) = uVar18;
          goto LAB_0c3a4ed2;
        }
        uVar18 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar18;
    }
LAB_0c3a4ed2:
    iVar11 = iRam200d6240;
    iVar13 = *(int *)(unaff_r7 + 0x18);
    piVar10 = *(int **)(iRam200d6240 + iVar13 * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d6248;
      piRam200d6248 = piVar10;
      *(undefined4 *)(iVar11 + iVar13 * 4) = 0x200d6248;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d6240 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
}


