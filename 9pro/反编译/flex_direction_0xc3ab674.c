// flex_direction @ 0xc3ab674  (thumb)

void flex_direction(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  uint unaff_r6;
  uint unaff_r8;
  int iVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [12];
  undefined *puStack_c4;
  undefined *puStack_c0;
  undefined1 auStack_bc [12];
  undefined1 uStack_b0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined1 auStack_a4 [12];
  undefined1 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  undefined1 auStack_8c [12];
  undefined1 uStack_80;
  byte abStack_7c [4];
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  undefined1 uStack_6c;
  byte abStack_68 [4];
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  undefined1 auStack_54 [12];
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined1 auStack_38 [12];
  undefined1 uStack_2c;
  byte abStack_28 [4];
  
  func_0x0c0781a8(auStack_e8,0x2c62996e,0);
  puStack_c4 = &UNK_0c427a35;
  puStack_c0 = &UNK_0c4275d1;
  func_0x0c07813e(auStack_bc,auStack_e8);
  abStack_7c[0] = 0xa6;
  abStack_7c[1] = 0xf;
  abStack_7c[2] = 0;
  abStack_7c[3] = 0;
  puStack_78 = puStack_c4;
  puStack_74 = puStack_c0;
  uStack_b0 = 2;
  func_0x0c07813e(&puStack_70,auStack_bc);
  uStack_64 = uStack_b0;
  func_0x0c0781a8(auStack_dc,0x2c62996e,0);
  puStack_ac = &UNK_0c4274e1;
  puStack_a8 = &UNK_0c4274e7;
  func_0x0c07813e(auStack_a4,auStack_dc);
  uStack_60 = 0xfa7;
  puStack_5c = puStack_ac;
  puStack_58 = puStack_a8;
  uStack_98 = 2;
  func_0x0c07813e(auStack_54,auStack_a4);
  uStack_48 = uStack_98;
  func_0x0c0781a8(auStack_d0,0x2c62996e);
  puStack_94 = &UNK_0c427c91;
  puStack_90 = &UNK_0c4274b9;
  func_0x0c07813e(auStack_8c,auStack_d0);
  uStack_44 = 0xfa8;
  puStack_40 = puStack_94;
  puStack_3c = puStack_90;
  uStack_80 = 2;
  func_0x0c07813e(auStack_38,auStack_8c);
  uStack_2c = uStack_80;
  if (uRam200d62e4 == 0) {
    pbVar15 = abStack_7c;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d62e0);
    iVar16 = 4;
    pbVar15 = abStack_7c;
    while (piVar3 != (int *)0x0) {
      iVar16 = iVar16 + -1;
      if (iVar16 == 0) goto LAB_0c3ab78c;
      piVar3[2] = *(int *)pbVar15;
      piVar3[3] = *(int *)(pbVar15 + 4);
      piVar3[4] = *(int *)(pbVar15 + 8);
      func_0x0c477d7a(piVar3 + 5,pbVar15 + 0xc);
      *(byte *)(piVar3 + 8) = pbVar15[0x18];
      uVar22 = piVar3[2];
      piVar14 = (int *)*piVar3;
      piVar3[1] = uVar22;
      if (uRam200d62e4 != 0) {
        uVar5 = uRam200d62e4 - 1;
        if ((uRam200d62e4 & uVar5) == 0) {
          uVar22 = uVar22 & uVar5;
        }
        else if (uRam200d62e4 <= uVar22) {
          uVar22 = uVar22 - uRam200d62e4 * (uVar22 / uRam200d62e4);
        }
        piVar12 = *(int **)(iRam200d62e0 + uVar22 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar13 = piVar12[1];
            if ((uRam200d62e4 & uVar5) == 0) {
              uVar13 = uVar13 & uVar5;
            }
            else if (uRam200d62e4 <= uVar13) {
              uVar13 = uVar13 - uRam200d62e4 * (uVar13 / uRam200d62e4);
            }
            if (uVar22 != uVar13) break;
            if (piVar12[2] == piVar3[2]) goto LAB_0c3ab822;
          }
        }
      }
      fVar20 = (float)(iRam200d62ec + 1);
      fVar19 = (float)uRam200d62e4 * fRam200d62f0;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d62e4 == 0)) {
        if (uRam200d62e4 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d62e4 - 1 & uRam200d62e4) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar5 = (uVar22 ^ 1) + uRam200d62e4 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d62f0);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar5) {
          uVar22 = uVar5;
        }
        func_0x0c37ee90(0x200d62e0,uVar22);
      }
      uVar22 = uRam200d62e4;
      uVar5 = piVar3[1];
      uVar17 = uRam200d62e4 - 1;
      uVar13 = uRam200d62e4 & uVar17;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar17;
      }
      else if (uRam200d62e4 <= uVar5) {
        uVar5 = uVar5 - uRam200d62e4 * (uVar5 / uRam200d62e4);
      }
      piVar12 = *(int **)(iRam200d62e0 + uVar5 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar3 = (int)piRam200d62e8;
        piRam200d62e8 = piVar3;
        *(undefined4 *)(iRam200d62e0 + uVar5 * 4) = 0x200d62e8;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar17;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d62e0 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar12;
        *piVar12 = (int)piVar3;
      }
      iRam200d62ec = iRam200d62ec + 1;
LAB_0c3ab822:
      pbVar15 = pbVar15 + 0x1c;
      piVar3 = piVar14;
    }
  }
LAB_0c3ab7a8:
  for (pbVar15 = pbVar15 + 0xc; uVar22 = uRam200d62e4, abStack_28 != pbVar15 + -0xc;
      pbVar15 = pbVar15 + 0x1c) {
    uVar5 = *(uint *)(pbVar15 + -0xc);
    if (uRam200d62e4 != 0) {
      uVar13 = uRam200d62e4 - 1;
      if ((uRam200d62e4 & uVar13) == 0) {
        unaff_r8 = uVar5 & uVar13;
      }
      else {
        unaff_r8 = uVar5;
        if (uRam200d62e4 <= uVar5) {
          unaff_r8 = uVar5 - uRam200d62e4 * (uVar5 / uRam200d62e4);
        }
      }
      piVar3 = *(int **)(iRam200d62e0 + unaff_r8 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar17 = piVar3[1];
          if (uVar5 != uVar17) {
            if ((uRam200d62e4 & uVar13) == 0) {
              uVar17 = uVar17 & uVar13;
            }
            else if (uRam200d62e4 <= uVar17) {
              uVar17 = uVar17 - uRam200d62e4 * (uVar17 / uRam200d62e4);
            }
            if (unaff_r8 != uVar17) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3ab98c;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x24);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = *(int *)(pbVar15 + -0xc);
      piVar3[3] = *(int *)(pbVar15 + -8);
      piVar3[4] = *(int *)(pbVar15 + -4);
      func_0x0c07813e(piVar3 + 5,pbVar15);
      *(byte *)(piVar3 + 8) = pbVar15[0xc];
    }
    *piVar3 = 0;
    fVar20 = fRam200d62f0;
    fVar19 = (float)(iRam200d62ec + 1);
    fVar21 = (float)uVar22 * fRam200d62f0;
    piVar3[1] = uVar5;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar13 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar13) {
        uVar22 = uVar13;
      }
      func_0x0c37ee90(0x200d62e0,uVar22);
      uVar22 = uRam200d62e4;
      if ((uRam200d62e4 & uRam200d62e4 - 1) == 0) {
        unaff_r8 = uVar5 & uRam200d62e4 - 1;
      }
      else {
        unaff_r8 = uVar5;
        if (uRam200d62e4 <= uVar5) {
          unaff_r8 = uVar5 - uRam200d62e4 * (uVar5 / uRam200d62e4);
        }
      }
    }
    iVar16 = iRam200d62e0;
    piVar14 = *(int **)(iRam200d62e0 + unaff_r8 * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d62e8;
      piRam200d62e8 = piVar3;
      *(undefined4 *)(iVar16 + unaff_r8 * 4) = 0x200d62e8;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar5 = uVar5 & uVar22 - 1;
        }
        else if (uVar22 <= uVar5) {
          uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
        }
        *(int **)(iRam200d62e0 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d62ec = iRam200d62ec + 1;
LAB_0c3ab98c:
  }
  func_0x0c0761d8(auStack_38);
  func_0x0c0761d8(auStack_54);
  func_0x0c0761d8(&puStack_70);
  func_0x0c0761d8(auStack_8c);
  func_0x0c0761d8(auStack_d0);
  func_0x0c0761d8(auStack_a4);
  func_0x0c0761d8(auStack_dc);
  func_0x0c0761d8(auStack_bc);
  func_0x0c0761d8(auStack_e8);
  func_0x0c0781a8(abStack_7c,0x2c6a9baa,4);
  uStack_6c = 2;
  puStack_70 = &UNK_0c42b3f5;
  if (uRam200d6384 == 0) {
    pbVar15 = abStack_7c;
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d6380);
    iVar16 = 2;
    pbVar15 = abStack_7c;
    while (piVar3 != (int *)0x0) {
      if (iVar16 == 1) {
        pbVar15 = abStack_68;
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar15);
      piVar3[5] = *(int *)(pbVar15 + 0xc);
      *(byte *)(piVar3 + 6) = pbVar15[0x10];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar22 = uRam200d6384;
      if (uRam200d6384 != 0) {
        uVar13 = uRam200d6384 - 1;
        uVar17 = uRam200d6384 & uVar13;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar13;
        }
        else if (uRam200d6384 <= uVar5) {
          uVar5 = uVar5 - uRam200d6384 * (uVar5 / uRam200d6384);
        }
        piVar12 = *(int **)(iRam200d6380 + uVar5 * 4);
        if (piVar12 != (int *)0x0) {
          for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar10 = piVar12[1];
            if (uVar17 == 0) {
              uVar10 = uVar10 & uVar13;
            }
            else if (uVar22 <= uVar10) {
              uVar10 = uVar10 - uVar22 * (uVar10 / uVar22);
            }
            if (uVar5 != uVar10) break;
            bVar1 = *(byte *)(piVar12 + 2);
            if ((bVar1 & 1) == 0) {
              uVar10 = (uint)(bVar1 >> 1);
            }
            else {
              uVar10 = piVar12[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            if (uVar18 == uVar10) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar12 + 9);
              }
              else {
                pcVar4 = (char *)piVar12[4];
              }
              iVar16 = (int)piVar3 + 9;
              if ((bVar2 & 1) != 0) {
                iVar16 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar16 + -1);
                pcVar9 = pcVar4 + uVar10;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c3abc46;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar16 = func_0x0c06ee02();
                if (iVar16 == 0) goto LAB_0c3abc46;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d638c + 1);
      fVar19 = (float)uVar22 * fRam200d6390;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6390);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar5) {
          uVar22 = uVar5;
        }
        func_0x0c34ff16(0x200d6380,uVar22);
      }
      uVar22 = uRam200d6384;
      uVar5 = piVar3[1];
      uVar17 = uRam200d6384 - 1;
      uVar13 = uRam200d6384 & uVar17;
      if (uVar13 == 0) {
        uVar5 = uVar5 & uVar17;
      }
      else if (uRam200d6384 <= uVar5) {
        uVar5 = uVar5 - uRam200d6384 * (uVar5 / uRam200d6384);
      }
      piVar12 = *(int **)(iRam200d6380 + uVar5 * 4);
      if (piVar12 == (int *)0x0) {
        *piVar3 = (int)piRam200d6388;
        piRam200d6388 = piVar3;
        *(undefined4 *)(iRam200d6380 + uVar5 * 4) = 0x200d6388;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar13 == 0) {
            uVar5 = uVar5 & uVar17;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d6380 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar12;
        *piVar12 = (int)piVar3;
      }
      iRam200d638c = iRam200d638c + 1;
LAB_0c3abc46:
      iVar16 = 1;
      pbVar15 = pbVar15 + 0x14;
      piVar3 = piVar14;
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (pbVar15 == abStack_68) {
      func_0x0c0761d8(abStack_7c);
      func_0x0c07813e(abStack_7c,0x200d63f8);
      func_0x0c380c06(abStack_7c,0x200d62e0,0x200d5980);
      func_0x0c0761d8(abStack_7c);
      func_0x0c07813e(abStack_7c,0x200d63f8);
      func_0x0c380ec0(abStack_7c,0x200d6380,0x200d59a0);
      func_0x0c0761d8(abStack_7c);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar22 = uRam200d6384;
    if (uRam200d6384 != 0) {
      uVar17 = uRam200d6384 - 1;
      uVar13 = uRam200d6384 & uVar17;
      if (uVar13 == 0) {
        unaff_r6 = uVar5 & uVar17;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d6384 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d6384 * (uVar5 / uRam200d6384);
        }
      }
      piVar3 = *(int **)(iRam200d6380 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar10 = piVar3[1];
          if (uVar5 != uVar10) {
            if (uVar13 == 0) {
              uVar10 = uVar10 & uVar17;
            }
            else if (uVar22 <= uVar10) {
              uVar10 = uVar10 - uVar22 * (uVar10 / uVar22);
            }
            if (unaff_r6 != uVar10) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar3[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar15 + 4);
          }
          if (uVar10 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar10;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c3abe14;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar16 = func_0x0c06ee02();
              if (iVar16 == 0) goto LAB_0c3abe14;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar20 = fRam200d6390;
    fVar19 = (float)(iRam200d638c + 1);
    fVar21 = (float)uVar22 * fRam200d6390;
    piVar3[1] = uVar5;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar13 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar13) {
        uVar22 = uVar13;
      }
      func_0x0c34ff16(0x200d6380,uVar22);
      uVar22 = uRam200d6384;
      if ((uRam200d6384 & uRam200d6384 - 1) == 0) {
        unaff_r6 = uVar5 & uRam200d6384 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uRam200d6384 <= uVar5) {
          unaff_r6 = uVar5 - uRam200d6384 * (uVar5 / uRam200d6384);
        }
      }
    }
    iVar16 = iRam200d6380;
    piVar14 = *(int **)(iRam200d6380 + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar3;
      *piVar3 = (int)piRam200d6388;
      piRam200d6388 = piVar14;
      *(undefined4 *)(iVar16 + unaff_r6 * 4) = 0x200d6388;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar5 = uVar5 & uVar22 - 1;
        }
        else if (uVar22 <= uVar5) {
          uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
        }
        *(int **)(iRam200d6380 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d638c = iRam200d638c + 1;
LAB_0c3abe14:
    pbVar15 = pbVar15 + 0x14;
  } while( true );
LAB_0c3ab78c:
  do {
    piVar14 = (int *)*piVar3;
    func_0x0c0761d8(piVar3 + 5);
    func_0x0c4908d4(piVar3,0x24);
    piVar3 = piVar14;
  } while (piVar14 != (int *)0x0);
  pbVar15 = abStack_28;
  goto LAB_0c3ab7a8;
}


