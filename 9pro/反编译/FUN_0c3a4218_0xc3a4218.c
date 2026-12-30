// FUN_0c3a4218 @ 0xc3a4218  (thumb)

void FUN_0c3a4218(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  undefined4 in_r3;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte *unaff_r5;
  uint uVar13;
  int unaff_r7;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  
  *(undefined4 *)(unaff_r5 + 0xa0) = in_r3;
  FUN_0c0781a8(unaff_r7 + 0xd4,0x2c746406);
  unaff_r5[0xb0] = 0;
  unaff_r5[0xb1] = 8;
  unaff_r5[0xb2] = 0;
  unaff_r5[0xb3] = 0;
  FUN_0c0781a8(unaff_r7 + 0xe4,0x2c746415,0xc);
  unaff_r5[0xc0] = 0;
  unaff_r5[0xc1] = 0x10;
  unaff_r5[0xc2] = 0;
  unaff_r5[0xc3] = 0;
  FUN_0c0781a8(unaff_r7 + 0xf4,0x2c746422,0xc);
  unaff_r5[0xd0] = 0;
  unaff_r5[0xd1] = 0x20;
  unaff_r5[0xd2] = 0;
  unaff_r5[0xd3] = 0;
  FUN_0c0781a8(unaff_r7 + 0x104,0x2c74642f);
  unaff_r5[0xe0] = 0;
  unaff_r5[0xe1] = 0x40;
  unaff_r5[0xe2] = 0;
  unaff_r5[0xe3] = 0;
  FUN_0c0781a8(unaff_r7 + 0x114,0x2c5e9636);
  unaff_r5[0xf0] = 0;
  unaff_r5[0xf1] = 0x80;
  unaff_r5[0xf2] = 0;
  unaff_r5[0xf3] = 0;
  FUN_0c0781a8(unaff_r7 + 0x124,0x2c746440,9);
  unaff_r5[0x100] = 0;
  unaff_r5[0x101] = 0;
  unaff_r5[0x102] = 1;
  unaff_r5[0x103] = 0;
  FUN_0c0781a8(unaff_r7 + 0x134,0x2c74644a,0xb);
  unaff_r5[0x110] = 0;
  unaff_r5[0x111] = 0;
  unaff_r5[0x112] = 2;
  unaff_r5[0x113] = 0;
  FUN_0c0781a8(unaff_r7 + 0x144,0x2c746456);
  pbVar15 = unaff_r5;
  if (uRam200d5d18 != 0) {
    piVar3 = (int *)columnReverse(0x200d5d14);
    iVar14 = 0x13;
    while (piVar3 != (int *)0x0) {
      iVar14 = iVar14 + -1;
      if (iVar14 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar3[2] = *(int *)pbVar15;
      FUN_0c477d7a(piVar3 + 3,pbVar15 + 4);
      uVar21 = piVar3[2];
      piVar3[1] = uVar21;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d5d18 != 0) {
        uVar17 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar17) == 0) {
          uVar21 = uVar21 & uVar17;
        }
        else if (uRam200d5d18 <= uVar21) {
          uVar21 = uVar21 - uRam200d5d18 * (uVar21 / uRam200d5d18);
        }
        piVar9 = *(int **)(iRam200d5d14 + uVar21 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar5 = piVar9[1];
            if ((uRam200d5d18 & uVar17) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uRam200d5d18 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d18 * (uVar5 / uRam200d5d18);
            }
            if (uVar21 != uVar5) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c3a44b4;
          }
        }
      }
      fVar19 = (float)(iRam200d5d20 + 1);
      fVar18 = (float)uRam200d5d18 * fRam200d5d24;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) ||
         (uRam200d5d18 == 0)) {
        if (uRam200d5d18 < 3) {
          uVar21 = 0;
        }
        else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = 0;
        }
        uVar17 = (uVar21 ^ 1) + uRam200d5d18 * 2;
        fVar19 = (float)FUN_0c488238(fVar19 / fRam200d5d24);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar17) {
          uVar21 = uVar17;
        }
        FUN_0c41e7f8(uVar21);
      }
      uVar21 = uRam200d5d18;
      uVar17 = piVar3[1];
      uVar13 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar13;
      if (uVar5 == 0) {
        uVar17 = uVar17 & uVar13;
      }
      else if (uRam200d5d18 <= uVar17) {
        uVar17 = uVar17 - uRam200d5d18 * (uVar17 / uRam200d5d18);
      }
      piVar9 = *(int **)(iRam200d5d14 + uVar17 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar3;
        *(undefined4 *)(iRam200d5d14 + uVar17 * 4) = 0x200d5d1c;
        if (*piVar3 != 0) {
          uVar17 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar17 = uVar17 & uVar13;
          }
          else if (uVar21 <= uVar17) {
            uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
          }
          *(int **)(iRam200d5d14 + uVar17 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a44b4:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x2c);
    }
    FUN_0c422928(piVar3);
  }
  for (pbVar15 = pbVar15 + 4; uVar21 = uRam200d5d18, pbVar12 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar15 + -4; pbVar15 = pbVar15 + 0x10) {
    uVar17 = *(uint *)(pbVar15 + -4);
    if (uRam200d5d18 != 0) {
      uVar13 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar13;
      if (uVar5 == 0) {
        uVar10 = uVar17 & uVar13;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar10;
      }
      else {
        if (uRam200d5d18 <= uVar17) {
          uVar10 = uVar17 - uRam200d5d18 * (uVar17 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar17;
      }
      piVar3 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar10 = piVar3[1];
          if (uVar17 != uVar10) {
            if (uVar5 == 0) {
              uVar10 = uVar10 & uVar13;
            }
            else if (uVar21 <= uVar10) {
              uVar10 = uVar10 - uVar21 * (uVar10 / uVar21);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar10) break;
          }
          if (uVar17 == piVar3[2]) goto LAB_0c3a45f6;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = *(int *)(pbVar15 + -4);
      FUN_0c07813e(piVar3 + 3,pbVar15);
    }
    *piVar3 = 0;
    fVar19 = fRam200d5d24;
    fVar18 = (float)(iRam200d5d20 + 1);
    fVar20 = (float)uVar21 * fRam200d5d24;
    piVar3[1] = uVar17;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar5 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar21 * 2;
      fVar19 = (float)FUN_0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar5) {
        uVar21 = uVar5;
      }
      FUN_0c41e7f8(uVar21);
      uVar21 = uRam200d5d18;
      if ((uRam200d5d18 & uRam200d5d18 - 1) == 0) {
        uVar17 = uVar17 & uRam200d5d18 - 1;
      }
      else {
        if (uVar17 < uRam200d5d18) {
          *(uint *)(unaff_r7 + 0x20) = uVar17;
          goto LAB_0c3a4784;
        }
        uVar17 = uVar17 - uRam200d5d18 * (uVar17 / uRam200d5d18);
      }
      *(uint *)(unaff_r7 + 0x20) = uVar17;
    }
LAB_0c3a4784:
    iVar14 = iRam200d5d14;
    piVar9 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar3;
      *piVar3 = (int)piRam200d5d1c;
      piRam200d5d1c = piVar9;
      *(undefined4 *)(iVar14 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
      if (*piVar3 != 0) {
        uVar17 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar17 = uVar17 & uVar21 - 1;
        }
        else if (uVar21 <= uVar17) {
          uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
        }
        *(int **)(iRam200d5d14 + uVar17 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a45f6:
  }
  do {
    pbVar15 = pbVar12;
    pbVar12 = pbVar15 + -0x10;
    FUN_0c0761d8(pbVar15 + -0xc);
  } while (pbVar12 != unaff_r5);
  FUN_0c0781a8(pbVar12,0x2c746461,8);
  pbVar15[-4] = 0;
  FUN_0c0781a8(unaff_r7 + 0x40,0x2c74646a,10);
  pbVar15[0xc] = 1;
  FUN_0c0781a8(unaff_r7 + 0x50,0x2c746475,9);
  pbVar15[0x1c] = 2;
  FUN_0c0781a8(unaff_r7 + 0x60,0x2c74647f,9);
  pbVar15[0x2c] = 3;
  FUN_0c0781a8(unaff_r7 + 0x70,0x2c7464d3,5);
  pbVar15[0x3c] = 4;
  FUN_0c0781a8(unaff_r7 + 0x80,0x2c6849b1,3);
  pbVar15[0x4c] = 5;
  if (uRam200d6258 != 0) {
    piVar3 = (int *)columnReverse(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar3 != (int *)0x0) {
      iVar14 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar14;
      if (iVar14 == 0) {
        pbVar12 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar15 = (byte *)(piVar3 + 2);
      FUN_0c477d7a(pbVar15,pbVar12);
      *(byte *)(piVar3 + 5) = pbVar12[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar17 = FUN_0c434d3e(pbVar15);
      piVar3[1] = uVar17;
      uVar21 = uRam200d6258;
      if (uRam200d6258 != 0) {
        uVar13 = uRam200d6258 - 1;
        uVar5 = uRam200d6258 & uVar13;
        *(uint *)(unaff_r7 + 0x24) = uVar5;
        if (uVar5 == 0) {
          uVar17 = uVar17 & uVar13;
        }
        else if (uVar21 <= uVar17) {
          uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
        }
        piVar9 = *(int **)(iRam200d6254 + uVar17 * 4);
        if (piVar9 != (int *)0x0) {
          piVar9 = (int *)*piVar9;
          *(int *)(unaff_r7 + 0x20) = (int)piVar3 + 9;
          for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar5 = piVar9[1];
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar5 = uVar5 & uVar13;
            }
            else if (uVar21 <= uVar5) {
              uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
            }
            if (uVar17 != uVar5) break;
            bVar1 = *(byte *)(piVar9 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar9[3];
            }
            bVar2 = *pbVar15;
            if ((bVar2 & 1) == 0) {
              uVar10 = (uint)(bVar2 >> 1);
            }
            else {
              uVar10 = piVar3[3];
            }
            if (uVar10 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar9 + 9);
              }
              else {
                pcVar4 = (char *)piVar9[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar14 = *(int *)(unaff_r7 + 0x20);
              }
              else {
                iVar14 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar14 + -1);
                pcVar7 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar7) goto LAB_0c3a48cc;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar4 != *pcVar6) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x14) = uVar13;
                iVar14 = FUN_0c06ee02();
                uVar13 = *(uint *)(unaff_r7 + 0x14);
                if (iVar14 == 0) goto LAB_0c3a48cc;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d6260 + 1);
      fVar18 = (float)uVar21 * fRam200d6264;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0)) {
        if (uVar21 < 3) {
          uVar17 = 0;
        }
        else if ((uVar21 - 1 & uVar21) == 0) {
          uVar17 = 1;
        }
        else {
          uVar17 = 0;
        }
        uVar17 = (uVar17 ^ 1) + uVar21 * 2;
        fVar19 = (float)FUN_0c488238(fVar19 / fRam200d6264);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar17) {
          uVar21 = uVar17;
        }
        FUN_0c34ff16(0x200d6254,uVar21);
      }
      uVar21 = uRam200d6258;
      uVar5 = piVar3[1];
      uVar17 = uRam200d6258 - 1;
      uVar13 = uRam200d6258 & uVar17;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar17;
      }
      else if (uRam200d6258 <= uVar5) {
        uVar5 = uVar5 - uRam200d6258 * (uVar5 / uRam200d6258);
      }
      piVar9 = *(int **)(iRam200d6254 + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d625c;
        piRam200d625c = piVar3;
        *(undefined4 *)(iRam200d6254 + uVar5 * 4) = 0x200d625c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar17;
          }
          else if (uVar21 <= uVar5) {
            uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
          }
          *(int **)(iRam200d6254 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a48cc:
      pbVar12 = pbVar12 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    weather_flag_write_data(piVar3);
  }
  for (; pbVar15 = (byte *)(unaff_r7 + 0x90), pbVar12 != pbVar15; pbVar12 = pbVar12 + 0x10) {
    uVar17 = FUN_0c434d3e(pbVar12);
    uVar21 = uRam200d6258;
    if (uRam200d6258 != 0) {
      uVar13 = uRam200d6258 - 1;
      uVar5 = uRam200d6258 & uVar13;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar17 & uVar13;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      else {
        if (uVar21 <= uVar17) {
          uVar5 = uVar17 - uVar21 * (uVar17 / uVar21);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar17;
      }
      piVar3 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar17 != uVar5) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar5 = uVar5 & uVar13;
            }
            else if (uVar21 <= uVar5) {
              uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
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
          bVar2 = *pbVar12;
          if ((bVar2 & 1) == 0) {
            uVar10 = (uint)(bVar2 >> 1);
          }
          else {
            uVar10 = *(uint *)(pbVar12 + 4);
          }
          if (uVar5 == uVar10) {
            if ((bVar1 & 1) == 0) {
              pbVar15 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar15 = (byte *)piVar3[4];
            }
            pbVar16 = pbVar12 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar16 = *(byte **)(pbVar12 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar16 = pbVar16 + -1;
              pbVar8 = pbVar15 + uVar5;
              while( true ) {
                if (pbVar15 == pbVar8) goto LAB_0c3a4a86;
                pbVar16 = pbVar16 + 1;
                if (*pbVar15 != *pbVar16) break;
                pbVar15 = pbVar15 + 1;
              }
            }
            else {
              iVar14 = FUN_0c06ee02();
              if (iVar14 == 0) goto LAB_0c3a4a86;
            }
          }
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      FUN_0c47256a(piVar3 + 2,pbVar12);
    }
    *piVar3 = 0;
    fVar19 = fRam200d6264;
    fVar18 = (float)(iRam200d6260 + 1);
    fVar20 = (float)uVar21 * fRam200d6264;
    piVar3[1] = uVar17;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar5 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar21 * 2;
      fVar19 = (float)FUN_0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar5) {
        uVar21 = uVar5;
      }
      FUN_0c34ff16(0x200d6254,uVar21);
      uVar21 = uRam200d6258;
      if ((uRam200d6258 & uRam200d6258 - 1) == 0) {
        uVar17 = uRam200d6258 - 1 & uVar17;
      }
      else {
        if (uVar17 < uRam200d6258) {
          *(uint *)(unaff_r7 + 0x1c) = uVar17;
          goto LAB_0c3a4bd6;
        }
        uVar17 = uVar17 - uRam200d6258 * (uVar17 / uRam200d6258);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar17;
    }
LAB_0c3a4bd6:
    iVar14 = iRam200d6254;
    piVar9 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar9 == (int *)0x0) {
      *piVar3 = (int)piRam200d625c;
      piRam200d625c = piVar3;
      *(undefined4 *)(iVar14 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
      if (*piVar3 != 0) {
        uVar17 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar17 = uVar17 & uVar21 - 1;
        }
        else if (uVar21 <= uVar17) {
          uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
        }
        *(int **)(iRam200d6254 + uVar17 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a4a86:
  }
  pbVar12 = pbVar15;
  do {
    pbVar16 = pbVar12;
    pbVar12 = pbVar16 + -0x10;
    FUN_0c0761d8(pbVar12);
  } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
  *pbVar12 = 0;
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
  pbVar16 = pbVar12;
  if (uRam200d6244 != 0) {
    piVar3 = (int *)columnReverse(0x200d6240);
    iVar14 = 7;
    while ((pbVar16 = pbVar12, piVar3 != (int *)0x0 &&
           (iVar14 = iVar14 + -1, pbVar16 = pbVar15, iVar14 != 0))) {
      *(byte *)(piVar3 + 2) = *pbVar12;
      FUN_0c477d7a(piVar3 + 3,pbVar12 + 4);
      uVar21 = (uint)*(byte *)(piVar3 + 2);
      piVar3[1] = uVar21;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d6244 != 0) {
        uVar17 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar17) == 0) {
          uVar21 = uVar21 & uVar17;
        }
        else if (uRam200d6244 <= uVar21) {
          uVar21 = uVar21 - uRam200d6244 * (uVar21 / uRam200d6244);
        }
        piVar9 = *(int **)(iRam200d6240 + uVar21 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar5 = piVar9[1];
            if ((uRam200d6244 & uVar17) == 0) {
              uVar5 = uVar5 & uVar17;
            }
            else if (uRam200d6244 <= uVar5) {
              uVar5 = uVar5 - uRam200d6244 * (uVar5 / uRam200d6244);
            }
            if (uVar21 != uVar5) break;
            if (*(char *)(piVar9 + 2) == (char)piVar3[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar19 = (float)(iRam200d624c + 1);
      fVar18 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar21 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = 0;
        }
        uVar17 = (uVar21 ^ 1) + uRam200d6244 * 2;
        fVar19 = (float)FUN_0c488238(fVar19 / fRam200d6250);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar17) {
          uVar21 = uVar17;
        }
        FUN_0c38675c(0x200d6240,uVar21);
      }
      uVar21 = uRam200d6244;
      uVar17 = piVar3[1];
      uVar13 = uRam200d6244 - 1;
      uVar5 = uRam200d6244 & uVar13;
      if (uVar5 == 0) {
        uVar17 = uVar17 & uVar13;
      }
      else if (uRam200d6244 <= uVar17) {
        uVar17 = uVar17 - uRam200d6244 * (uVar17 / uRam200d6244);
      }
      piVar9 = *(int **)(iRam200d6240 + uVar17 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d6248;
        piRam200d6248 = piVar3;
        *(undefined4 *)(iRam200d6240 + uVar17 * 4) = 0x200d6248;
        if (*piVar3 != 0) {
          uVar17 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar17 = uVar17 & uVar13;
          }
          else if (uVar21 <= uVar17) {
            uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
          }
          *(int **)(iRam200d6240 + uVar17 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar3 = *(int **)(unaff_r7 + 0x2c);
      pbVar12 = pbVar12 + 0x10;
    }
    FUN_0c422928(piVar3);
  }
  pbVar16 = pbVar16 + 4;
  do {
    uVar21 = uRam200d6244;
    if (pbVar15 == pbVar16 + -4) {
      do {
        pbVar12 = pbVar15 + -0x10;
        FUN_0c0761d8(pbVar15 + -0xc);
        pbVar15 = pbVar12;
      } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar17 = (uint)pbVar16[-4];
    if (uRam200d6244 != 0) {
      uVar5 = uRam200d6244 - 1;
      uVar13 = uRam200d6244 & uVar5;
      if (uVar13 == 0) {
        uVar10 = uVar17 & uVar5;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar10;
      }
      else {
        if (uRam200d6244 <= uVar17) {
          uVar10 = uVar17 - uRam200d6244 * (uVar17 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar17;
      }
      piVar3 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar10 = piVar3[1];
          if (uVar17 != uVar10) {
            if (uVar13 == 0) {
              uVar10 = uVar10 & uVar5;
            }
            else if (uVar21 <= uVar10) {
              uVar10 = uVar10 - uVar21 * (uVar10 / uVar21);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar10) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar17) goto LAB_0c3a4df4;
        }
      }
    }
    piVar3 = (int *)FUN_0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar16[-4];
      FUN_0c07813e(piVar3 + 3,pbVar16);
    }
    *piVar3 = 0;
    fVar19 = fRam200d6250;
    fVar18 = (float)(iRam200d624c + 1);
    fVar20 = (float)uVar21 * fRam200d6250;
    piVar3[1] = uVar17;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar5 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar21 * 2;
      fVar19 = (float)FUN_0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar5) {
        uVar21 = uVar5;
      }
      FUN_0c38675c(0x200d6240,uVar21);
      uVar21 = uRam200d6244;
      if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
        uVar17 = uVar17 & uRam200d6244 - 1;
      }
      else {
        if (uVar17 < uRam200d6244) {
          *(uint *)(unaff_r7 + 0x18) = uVar17;
          goto LAB_0c3a4ed2;
        }
        uVar17 = uVar17 - uRam200d6244 * (uVar17 / uRam200d6244);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar17;
    }
LAB_0c3a4ed2:
    iVar14 = iRam200d6240;
    iVar11 = *(int *)(unaff_r7 + 0x18);
    piVar9 = *(int **)(iRam200d6240 + iVar11 * 4);
    if (piVar9 == (int *)0x0) {
      piVar9 = piVar3;
      *piVar3 = (int)piRam200d6248;
      piRam200d6248 = piVar9;
      *(undefined4 *)(iVar14 + iVar11 * 4) = 0x200d6248;
      if (*piVar3 != 0) {
        uVar17 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar17 = uVar17 & uVar21 - 1;
        }
        else if (uVar21 <= uVar17) {
          uVar17 = uVar17 - uVar21 * (uVar17 / uVar21);
        }
        *(int **)(iRam200d6240 + uVar17 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar9;
      *piVar9 = (int)piVar3;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
}


