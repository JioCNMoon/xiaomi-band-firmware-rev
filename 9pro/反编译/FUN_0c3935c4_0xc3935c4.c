//  @ 0xc3935c4  (thumb)

void FUN_0c3935c4(void)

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
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int *unaff_r5;
  int unaff_r7;
  uint uVar15;
  uint uVar16;
  char in_ZR;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  
  if (in_ZR == '\0') {
    piVar3 = (int *)func_0x0c34d40c();
    *(undefined4 *)(unaff_r7 + 0x24) = 8;
    pbVar14 = (byte *)(unaff_r7 + 0x28);
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar11;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x98);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar14);
      *(byte *)(piVar3 + 5) = pbVar14[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar20 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar20;
      uVar5 = unaff_r5[1];
      if (uVar5 != 0) {
        uVar12 = uVar5 - 1;
        *(uint *)(unaff_r7 + 0x10) = uVar5 & uVar12;
        if ((uVar5 & uVar12) == 0) {
          uVar20 = uVar20 & uVar12;
        }
        else if (uVar5 <= uVar20) {
          uVar20 = uVar20 - uVar5 * (uVar20 / uVar5);
        }
        piVar13 = *(int **)(*unaff_r5 + uVar20 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          *(int *)(unaff_r7 + 0xc) = (int)piVar3 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar15 = piVar13[1];
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar15 = uVar15 & uVar12;
            }
            else if (uVar5 <= uVar15) {
              uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
            }
            if (uVar20 != uVar15) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
            }
            else {
              uVar15 = piVar13[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar3[3];
            }
            if (uVar16 == uVar15) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar4 = (char *)piVar13[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar9 = pcVar4 + uVar15;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c393806;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 8) = uVar12;
                iVar11 = func_0x0c06ee02();
                uVar12 = *(uint *)(unaff_r7 + 8);
                if (iVar11 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar18 = (float)(unaff_r5[3] + 1);
      fVar17 = (float)uVar5 * (float)unaff_r5[4];
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar5 == 0)) {
        func_0x0c488238(fVar18 / (float)unaff_r5[4]);
        func_0x0c34ff16();
      }
      uVar12 = unaff_r5[1];
      uVar5 = piVar3[1];
      uVar20 = uVar12 - 1;
      if ((uVar12 & uVar20) == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uVar12 <= uVar5) {
        uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
      }
      piVar13 = *(int **)(*unaff_r5 + uVar5 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar3 = unaff_r5[2];
        unaff_r5[2] = (int)piVar3;
        *(undefined4 *)(*unaff_r5 + uVar5 * 4) = 0x200d5c04;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if ((uVar12 & uVar20) == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar12 <= uVar5) {
            uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
          }
          *(int **)(*unaff_r5 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar13;
        *piVar13 = (int)piVar3;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c393806:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  else {
    pbVar14 = (byte *)(unaff_r7 + 0x28);
  }
  for (; pbVar14 != (byte *)(unaff_r7 + 0x98); pbVar14 = pbVar14 + 0x10) {
    uVar5 = func_0x0c434d3e(pbVar14);
    uVar20 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar15 = uRam200d5c00 - 1;
      uVar12 = uRam200d5c00 & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar12;
      if (uVar12 == 0) {
        uVar12 = uVar5 & uVar15;
LAB_0c393914:
        *(uint *)(unaff_r7 + 0x1c) = uVar12;
      }
      else {
        if (uVar20 <= uVar5) {
          uVar12 = uVar5 - uVar20 * (uVar5 / uVar20);
          goto LAB_0c393914;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar5 != uVar12) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar12) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar3[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(pbVar14 + 4);
          }
          if (uVar12 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar14 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar10 = pbVar6 + uVar12;
              while( true ) {
                if (pbVar6 == pbVar10) goto LAB_0c3939c0;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,pbVar14);
    }
    *piVar3 = 0;
    fVar18 = fRam200d5c0c;
    fVar17 = (float)(iRam200d5c08 + 1);
    fVar19 = (float)uVar20 * fRam200d5c0c;
    piVar3[1] = uVar5;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar20 == 0)) {
      if (uVar20 < 3) {
        uVar12 = 0;
      }
      else if ((uVar20 - 1 & uVar20) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar20 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar20 < uVar12) {
        uVar20 = uVar12;
      }
      func_0x0c34ff16(0x200d5bfc,uVar20);
      uVar20 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar5 = uRam200d5c00 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c00) {
          *(uint *)(unaff_r7 + 0x1c) = uVar5;
          goto LAB_0c393b0e;
        }
        uVar5 = uVar5 - uRam200d5c00 * (uVar5 / uRam200d5c00);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar5;
    }
LAB_0c393b0e:
    iVar11 = iRam200d5bfc;
    piVar13 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c04;
      piRam200d5c04 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar20 & uVar20 - 1) == 0) {
          uVar5 = uVar5 & uVar20 - 1;
        }
        else if (uVar20 <= uVar5) {
          uVar5 = uVar5 - uVar20 * (uVar5 / uVar20);
        }
        *(int **)(iRam200d5bfc + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar13;
      *piVar13 = (int)piVar3;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    pbVar6 = pbVar14;
    pbVar14 = pbVar6 + -0x10;
    func_0x0c0761d8(pbVar14);
  } while (pbVar14 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar14,0x2c743dcb,10);
  pbVar6[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
  pbVar6[0xc] = 2;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
  pbVar6[0x1c] = 1;
  func_0x0c0781a8(unaff_r7 + 0x58,0x2c743e2e,0xd);
  pbVar6[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x68,0x2c743e3c,0xc);
  pbVar6[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e49,0xc);
  pbVar6[0x4c] = 5;
  if (uRam200d5c78 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar11;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar14);
      *(byte *)(piVar3 + 5) = pbVar14[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar20 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar15 = uRam200d5c78 - 1;
        uVar12 = uRam200d5c78 & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar12;
        if (uVar12 == 0) {
          uVar5 = uVar5 & uVar15;
        }
        else if (uVar20 <= uVar5) {
          uVar5 = uVar5 - uVar20 * (uVar5 / uVar20);
        }
        piVar13 = *(int **)(iRam200d5c74 + uVar5 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          *(int *)(unaff_r7 + 0x10) = (int)piVar3 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar12 = piVar13[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            if (uVar5 != uVar12) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            else {
              uVar12 = piVar13[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar3[3];
            }
            if (uVar16 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar4 = (char *)piVar13[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar9 = pcVar4 + uVar12;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar15;
                iVar11 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0xc);
                if (iVar11 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c80 + 1);
      fVar17 = (float)uVar20 * fRam200d5c84;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar20 == 0)) {
        if (uVar20 < 3) {
          uVar5 = 0;
        }
        else if ((uVar20 - 1 & uVar20) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar20 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c84);
        uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar20 < uVar5) {
          uVar20 = uVar5;
        }
        func_0x0c34ff16(0x200d5c74,uVar20);
      }
      uVar20 = uRam200d5c78;
      uVar12 = piVar3[1];
      uVar5 = uRam200d5c78 - 1;
      uVar15 = uRam200d5c78 & uVar5;
      if (uVar15 == 0) {
        uVar12 = uVar12 & uVar5;
      }
      else if (uRam200d5c78 <= uVar12) {
        uVar12 = uVar12 - uRam200d5c78 * (uVar12 / uRam200d5c78);
      }
      piVar13 = *(int **)(iRam200d5c74 + uVar12 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar3;
        *(undefined4 *)(iRam200d5c74 + uVar12 * 4) = 0x200d5c7c;
        if (*piVar3 != 0) {
          uVar12 = *(uint *)(*piVar3 + 4);
          if (uVar15 == 0) {
            uVar12 = uVar12 & uVar5;
          }
          else if (uVar20 <= uVar12) {
            uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
          }
          *(int **)(iRam200d5c74 + uVar12 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar13;
        *piVar13 = (int)piVar3;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar14 != (byte *)(unaff_r7 + 0x88); pbVar14 = pbVar14 + 0x10) {
    uVar5 = func_0x0c434d3e(pbVar14);
    uVar20 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar15 = uRam200d5c78 - 1;
      uVar12 = uRam200d5c78 & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar12;
      if (uVar12 == 0) {
        uVar12 = uVar5 & uVar15;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar12;
      }
      else {
        if (uVar20 <= uVar5) {
          uVar12 = uVar5 - uVar20 * (uVar5 / uVar20);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar5 != uVar12) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar12) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar3[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(pbVar14 + 4);
          }
          if (uVar12 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar14 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar10 = pbVar6 + uVar12;
              while( true ) {
                if (pbVar6 == pbVar10) goto LAB_0c393e34;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,pbVar14);
    }
    *piVar3 = 0;
    fVar18 = fRam200d5c84;
    fVar17 = (float)(iRam200d5c80 + 1);
    fVar19 = (float)uVar20 * fRam200d5c84;
    piVar3[1] = uVar5;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar20 == 0)) {
      if (uVar20 < 3) {
        uVar12 = 0;
      }
      else if ((uVar20 - 1 & uVar20) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar20 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar20 < uVar12) {
        uVar20 = uVar12;
      }
      func_0x0c34ff16(0x200d5c74,uVar20);
      uVar20 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar5 = uRam200d5c78 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c78) {
          *(uint *)(unaff_r7 + 0x18) = uVar5;
          goto LAB_0c393f3a;
        }
        uVar5 = uVar5 - uRam200d5c78 * (uVar5 / uRam200d5c78);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar5;
    }
LAB_0c393f3a:
    iVar11 = iRam200d5c74;
    piVar13 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar20 & uVar20 - 1) == 0) {
          uVar5 = uVar5 & uVar20 - 1;
        }
        else if (uVar20 <= uVar5) {
          uVar5 = uVar5 - uVar20 * (uVar5 / uVar20);
        }
        *(int **)(iRam200d5c74 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar13;
      *piVar13 = (int)piVar3;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar6 = pbVar14;
    pbVar14 = pbVar6 + -0x10;
    func_0x0c0761d8(pbVar14);
  } while (pbVar14 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar14,0x2c743dd6,8);
  pbVar6[-4] = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
  pbVar6[0xc] = 2;
  if (uRam200d5c8c != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar11;
      if (iVar11 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar14);
      *(byte *)(piVar3 + 5) = pbVar14[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar20 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar15 = uRam200d5c8c - 1;
        uVar12 = uRam200d5c8c & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar12;
        if (uVar12 == 0) {
          uVar5 = uVar5 & uVar15;
        }
        else if (uVar20 <= uVar5) {
          uVar5 = uVar5 - uVar20 * (uVar5 / uVar20);
        }
        piVar13 = *(int **)(iRam200d5c88 + uVar5 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          *(int *)(unaff_r7 + 0x18) = (int)piVar3 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar12 = piVar13[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            if (uVar5 != uVar12) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            else {
              uVar12 = piVar13[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar3[3];
            }
            if (uVar16 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar4 = (char *)piVar13[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar9 = pcVar4 + uVar12;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar15;
                iVar11 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0x10);
                if (iVar11 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c94 + 1);
      fVar17 = (float)uVar20 * fRam200d5c98;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar20 == 0)) {
        if (uVar20 < 3) {
          uVar5 = 0;
        }
        else if ((uVar20 - 1 & uVar20) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar20 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c98);
        uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar20 < uVar5) {
          uVar20 = uVar5;
        }
        func_0x0c34ff16(0x200d5c88,uVar20);
      }
      uVar20 = uRam200d5c8c;
      uVar12 = piVar3[1];
      uVar5 = uRam200d5c8c - 1;
      uVar15 = uRam200d5c8c & uVar5;
      if (uVar15 == 0) {
        uVar12 = uVar12 & uVar5;
      }
      else if (uRam200d5c8c <= uVar12) {
        uVar12 = uVar12 - uRam200d5c8c * (uVar12 / uRam200d5c8c);
      }
      piVar13 = *(int **)(iRam200d5c88 + uVar12 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c90;
        piRam200d5c90 = piVar3;
        *(undefined4 *)(iRam200d5c88 + uVar12 * 4) = 0x200d5c90;
        if (*piVar3 != 0) {
          uVar12 = *(uint *)(*piVar3 + 4);
          if (uVar15 == 0) {
            uVar12 = uVar12 & uVar5;
          }
          else if (uVar20 <= uVar12) {
            uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
          }
          *(int **)(iRam200d5c88 + uVar12 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar13;
        *piVar13 = (int)piVar3;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      pbVar14 = pbVar14 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  do {
    if (pbVar14 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar14);
    uVar20 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar15 = uRam200d5c8c - 1;
      uVar12 = uRam200d5c8c & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar12;
      if (uVar12 == 0) {
        uVar12 = uVar5 & uVar15;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar12;
      }
      else {
        if (uVar20 <= uVar5) {
          uVar12 = uVar5 - uVar20 * (uVar5 / uVar20);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar12 = piVar3[1];
          if (uVar5 != uVar12) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar20 <= uVar12) {
              uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar12) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar3[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(pbVar14 + 4);
          }
          if (uVar12 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar14 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar10 = pbVar6 + uVar12;
              while( true ) {
                if (pbVar6 == pbVar10) goto LAB_0c394246;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,pbVar14);
    }
    *piVar3 = 0;
    fVar18 = fRam200d5c98;
    fVar17 = (float)(iRam200d5c94 + 1);
    fVar19 = (float)uVar20 * fRam200d5c98;
    piVar3[1] = uVar5;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar20 == 0)) {
      if (uVar20 < 3) {
        uVar12 = 0;
      }
      else if ((uVar20 - 1 & uVar20) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar20 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar20 < uVar12) {
        uVar20 = uVar12;
      }
      func_0x0c34ff16(0x200d5c88,uVar20);
      uVar20 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar5 = uRam200d5c8c - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5c8c) {
          *(uint *)(unaff_r7 + 0x14) = uVar5;
          goto LAB_0c394306;
        }
        uVar5 = uVar5 - uRam200d5c8c * (uVar5 / uRam200d5c8c);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar5;
    }
LAB_0c394306:
    iVar11 = iRam200d5c88;
    piVar13 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c90;
      piRam200d5c90 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar20 & uVar20 - 1) == 0) {
          uVar5 = uVar5 & uVar20 - 1;
        }
        else if (uVar20 <= uVar5) {
          uVar5 = uVar5 - uVar20 * (uVar5 / uVar20);
        }
        *(int **)(iRam200d5c88 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar13;
      *piVar13 = (int)piVar3;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    pbVar14 = pbVar14 + 0x10;
  } while( true );
}


