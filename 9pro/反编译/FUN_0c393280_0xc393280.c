//  @ 0xc393280  (thumb)

void FUN_0c393280(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  byte *unaff_r4;
  byte *pbVar15;
  int *unaff_r5;
  uint uVar16;
  int unaff_r7;
  int *unaff_r8;
  byte *unaff_r10;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  do {
    func_0x0c477d7a(param_1,param_2);
    unaff_r10[0xc] = unaff_r4[0xc];
    *(int *)(unaff_r7 + 0x10) = *unaff_r8;
    uVar3 = func_0x0c434d3e(unaff_r10);
    unaff_r8[1] = uVar3;
    uVar16 = unaff_r5[1];
    if (uVar16 != 0) {
      uVar13 = uVar16 - 1;
      *(uint *)(unaff_r7 + 0xc) = uVar16 & uVar13;
      if ((uVar16 & uVar13) == 0) {
        uVar3 = uVar3 & uVar13;
      }
      else if (uVar16 <= uVar3) {
        uVar3 = uVar3 - uVar16 * (uVar3 / uVar16);
      }
      piVar9 = *(int **)(*unaff_r5 + uVar3 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        *(byte **)(unaff_r7 + 8) = unaff_r10 + 1;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar10 = piVar9[1];
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            uVar10 = uVar10 & uVar13;
          }
          else if (uVar16 <= uVar10) {
            uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
          }
          if (uVar3 != uVar10) break;
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar10 = (uint)(bVar1 >> 1);
          }
          else {
            uVar10 = piVar9[3];
          }
          bVar2 = *unaff_r10;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(unaff_r10 + 4);
          }
          if (uVar17 == uVar10) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar6 = *(int *)(unaff_r7 + 8);
            }
            else {
              iVar6 = *(int *)(unaff_r10 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(iVar6 + -1);
              pcVar11 = pcVar4 + uVar10;
              while( true ) {
                if (pcVar4 == pcVar11) goto LAB_0c393142;
                pcVar7 = pcVar7 + 1;
                if (*pcVar4 != *pcVar7) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              *(uint *)(unaff_r7 + 4) = uVar13;
              iVar6 = func_0x0c06ee02();
              uVar13 = *(uint *)(unaff_r7 + 4);
              if (iVar6 == 0) goto LAB_0c393142;
            }
          }
        }
      }
    }
    fVar19 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)uVar16 * (float)unaff_r5[4];
    if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar16 == 0)) {
      func_0x0c488238(fVar19 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar13 = unaff_r5[1];
    uVar16 = unaff_r8[1];
    uVar3 = uVar13 - 1;
    if ((uVar13 & uVar3) == 0) {
      uVar16 = uVar16 & uVar3;
    }
    else if (uVar13 <= uVar16) {
      uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
    }
    piVar9 = *(int **)(*unaff_r5 + uVar16 * 4);
    if (piVar9 == (int *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar16 * 4) = 0x200d5dd0;
      if (*unaff_r8 != 0) {
        uVar16 = *(uint *)(*unaff_r8 + 4);
        if ((uVar13 & uVar3) == 0) {
          uVar16 = uVar16 & uVar3;
        }
        else if (uVar13 <= uVar16) {
          uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
        }
        *(int **)(*unaff_r5 + uVar16 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar9;
      *piVar9 = (int)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c393142:
    unaff_r8 = *(int **)(unaff_r7 + 0x10);
    param_2 = unaff_r4 + 0x10;
    if (unaff_r8 == (int *)0x0) goto LAB_0c393156;
    iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
    *(int *)(unaff_r7 + 0x24) = iVar6;
    if (iVar6 == 0) break;
    param_1 = (byte *)(unaff_r8 + 2);
    unaff_r4 = param_2;
    unaff_r10 = param_1;
  } while( true );
  param_2 = (byte *)(unaff_r7 + 0x58);
LAB_0c393156:
  func_0x0c425a34(unaff_r8);
  for (; param_2 != (byte *)(unaff_r7 + 0x58); param_2 = param_2 + 0x10) {
    uVar16 = func_0x0c434d3e(param_2);
    uVar3 = uRam200d5dcc;
    if (uRam200d5dcc != 0) {
      uVar10 = uRam200d5dcc - 1;
      uVar13 = uRam200d5dcc & uVar10;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar10;
LAB_0c393472:
        *(uint *)(unaff_r7 + 0x20) = uVar13;
      }
      else {
        if (uVar3 <= uVar16) {
          uVar13 = uVar16 - uVar3 * (uVar16 / uVar3);
          goto LAB_0c393472;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar16;
      }
      piVar9 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar13 = piVar9[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          bVar2 = *param_2;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(param_2 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar15 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar15 = (byte *)piVar9[4];
            }
            pbVar5 = param_2 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar5 = *(byte **)(param_2 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar5 = pbVar5 + -1;
              pbVar8 = pbVar15 + uVar13;
              while( true ) {
                if (pbVar15 == pbVar8) goto LAB_0c393520;
                pbVar5 = pbVar5 + 1;
                if (*pbVar15 != *pbVar5) break;
                pbVar15 = pbVar15 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c393520;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,param_2);
    }
    *piVar9 = 0;
    fVar19 = fRam200d5dd8;
    fVar18 = (float)(iRam200d5dd4 + 1);
    fVar20 = (float)uVar3 * fRam200d5dd8;
    piVar9[1] = uVar16;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar13 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar3 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5dc8,uVar3);
      uVar3 = uRam200d5dcc;
      if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
        uVar16 = uRam200d5dcc - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5dcc) {
          *(uint *)(unaff_r7 + 0x20) = uVar16;
          goto LAB_0c393694;
        }
        uVar16 = uVar16 - uRam200d5dcc * (uVar16 / uRam200d5dcc);
      }
      *(uint *)(unaff_r7 + 0x20) = uVar16;
    }
LAB_0c393694:
    iVar6 = iRam200d5dc8;
    piVar14 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar9 = (int)piRam200d5dd0;
      piRam200d5dd0 = piVar9;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5dd0;
      if (*piVar9 != 0) {
        uVar16 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar16 = uVar16 & uVar3 - 1;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        *(int **)(iRam200d5dc8 + uVar16 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar14;
      *piVar14 = (int)piVar9;
    }
    iRam200d5dd4 = iRam200d5dd4 + 1;
LAB_0c393520:
  }
  func_0x0c0761d8(unaff_r7 + 0x48);
  func_0x0c0761d8(unaff_r7 + 0x38);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c0781a8(unaff_r7 + 0x28,0x2c743dcb,10);
  *(undefined1 *)(unaff_r7 + 0x34) = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
  *(undefined1 *)(unaff_r7 + 0x44) = 3;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
  *(undefined1 *)(unaff_r7 + 0x54) = 2;
  func_0x0c0781a8(param_2,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 100) = 5;
  func_0x0c0781a8(unaff_r7 + 0x68,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x74) = 4;
  func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x84) = 6;
  func_0x0c0781a8(unaff_r7 + 0x88,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x94) = 7;
  if (uRam200d5c00 == 0) {
    pbVar15 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar9 = (int *)func_0x0c34d40c(0x200d5bfc);
    *(undefined4 *)(unaff_r7 + 0x24) = 8;
    pbVar15 = (byte *)(unaff_r7 + 0x28);
    while (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (iVar6 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x98);
        break;
      }
      pbVar5 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar5,pbVar15);
      *(byte *)(piVar9 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar9;
      uVar16 = func_0x0c434d3e(pbVar5);
      piVar9[1] = uVar16;
      uVar3 = uRam200d5c00;
      if (uRam200d5c00 != 0) {
        uVar10 = uRam200d5c00 - 1;
        uVar13 = uRam200d5c00 & uVar10;
        *(uint *)(unaff_r7 + 0x10) = uVar13;
        if (uVar13 == 0) {
          uVar16 = uVar16 & uVar10;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        piVar14 = *(int **)(iRam200d5bfc + uVar16 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0xc) = (int)piVar9 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar16 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar9[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar6 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar6 = piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar11 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c393806;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 8) = uVar10;
                iVar6 = func_0x0c06ee02();
                uVar10 = *(uint *)(unaff_r7 + 8);
                if (iVar6 == 0) goto LAB_0c393806;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c08 + 1);
      fVar18 = (float)uVar3 * fRam200d5c0c;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar16 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar3 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c0c);
        uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar3 < uVar16) {
          uVar3 = uVar16;
        }
        func_0x0c34ff16(0x200d5bfc,uVar3);
      }
      uVar3 = uRam200d5c00;
      uVar13 = piVar9[1];
      uVar16 = uRam200d5c00 - 1;
      uVar10 = uRam200d5c00 & uVar16;
      if (uVar10 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5c00 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c00 * (uVar13 / uRam200d5c00);
      }
      piVar14 = *(int **)(iRam200d5bfc + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar9 = (int)piRam200d5c04;
        piRam200d5c04 = piVar9;
        *(undefined4 *)(iRam200d5bfc + uVar13 * 4) = 0x200d5c04;
        if (*piVar9 != 0) {
          uVar13 = *(uint *)(*piVar9 + 4);
          if (uVar10 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(int **)(iRam200d5bfc + uVar13 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar14;
        *piVar14 = (int)piVar9;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
      pbVar15 = pbVar15 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar9);
  }
  for (; pbVar15 != (byte *)(unaff_r7 + 0x98); pbVar15 = pbVar15 + 0x10) {
    uVar16 = func_0x0c434d3e(pbVar15);
    uVar3 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar10 = uRam200d5c00 - 1;
      uVar13 = uRam200d5c00 & uVar10;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar10;
LAB_0c393914:
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
      }
      else {
        if (uVar3 <= uVar16) {
          uVar13 = uVar16 - uVar3 * (uVar16 / uVar3);
          goto LAB_0c393914;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar16;
      }
      piVar9 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar13 = piVar9[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar15 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c3939c0;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,pbVar15);
    }
    *piVar9 = 0;
    fVar19 = fRam200d5c0c;
    fVar18 = (float)(iRam200d5c08 + 1);
    fVar20 = (float)uVar3 * fRam200d5c0c;
    piVar9[1] = uVar16;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar13 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar3 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5bfc,uVar3);
      uVar3 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar16 = uRam200d5c00 - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5c00) {
          *(uint *)(unaff_r7 + 0x1c) = uVar16;
          goto LAB_0c393b0e;
        }
        uVar16 = uVar16 - uRam200d5c00 * (uVar16 / uRam200d5c00);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar16;
    }
LAB_0c393b0e:
    iVar6 = iRam200d5bfc;
    piVar14 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar9 = (int)piRam200d5c04;
      piRam200d5c04 = piVar9;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
      if (*piVar9 != 0) {
        uVar16 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar16 = uVar16 & uVar3 - 1;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        *(int **)(iRam200d5bfc + uVar16 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar14;
      *piVar14 = (int)piVar9;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  }
  do {
    pbVar5 = pbVar15;
    pbVar15 = pbVar5 + -0x10;
    func_0x0c0761d8(pbVar15);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar15,0x2c743dcb,10);
  pbVar5[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
  pbVar5[0xc] = 2;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
  pbVar5[0x1c] = 1;
  func_0x0c0781a8(unaff_r7 + 0x58,0x2c743e2e,0xd);
  pbVar5[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x68,0x2c743e3c,0xc);
  pbVar5[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e49,0xc);
  pbVar5[0x4c] = 5;
  if (uRam200d5c78 != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (iVar6 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar5 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar5,pbVar15);
      *(byte *)(piVar9 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar9;
      uVar16 = func_0x0c434d3e(pbVar5);
      piVar9[1] = uVar16;
      uVar3 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar10 = uRam200d5c78 - 1;
        uVar13 = uRam200d5c78 & uVar10;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar16 = uVar16 & uVar10;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        piVar14 = *(int **)(iRam200d5c74 + uVar16 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x10) = (int)piVar9 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar16 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar9[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar6 = piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar11 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar10;
                iVar6 = func_0x0c06ee02();
                uVar10 = *(uint *)(unaff_r7 + 0xc);
                if (iVar6 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c80 + 1);
      fVar18 = (float)uVar3 * fRam200d5c84;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar16 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar3 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c84);
        uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar3 < uVar16) {
          uVar3 = uVar16;
        }
        func_0x0c34ff16(0x200d5c74,uVar3);
      }
      uVar3 = uRam200d5c78;
      uVar13 = piVar9[1];
      uVar16 = uRam200d5c78 - 1;
      uVar10 = uRam200d5c78 & uVar16;
      if (uVar10 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5c78 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c78 * (uVar13 / uRam200d5c78);
      }
      piVar14 = *(int **)(iRam200d5c74 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar9 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar9;
        *(undefined4 *)(iRam200d5c74 + uVar13 * 4) = 0x200d5c7c;
        if (*piVar9 != 0) {
          uVar13 = *(uint *)(*piVar9 + 4);
          if (uVar10 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(int **)(iRam200d5c74 + uVar13 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar14;
        *piVar14 = (int)piVar9;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      pbVar15 = pbVar15 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar9);
  }
  for (; pbVar15 != (byte *)(unaff_r7 + 0x88); pbVar15 = pbVar15 + 0x10) {
    uVar16 = func_0x0c434d3e(pbVar15);
    uVar3 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar10 = uRam200d5c78 - 1;
      uVar13 = uRam200d5c78 & uVar10;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar10;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uVar3 <= uVar16) {
          uVar13 = uVar16 - uVar3 * (uVar16 / uVar3);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar16;
      }
      piVar9 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar13 = piVar9[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar15 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c393e34;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,pbVar15);
    }
    *piVar9 = 0;
    fVar19 = fRam200d5c84;
    fVar18 = (float)(iRam200d5c80 + 1);
    fVar20 = (float)uVar3 * fRam200d5c84;
    piVar9[1] = uVar16;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar13 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar3 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5c74,uVar3);
      uVar3 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar16 = uRam200d5c78 - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5c78) {
          *(uint *)(unaff_r7 + 0x18) = uVar16;
          goto LAB_0c393f3a;
        }
        uVar16 = uVar16 - uRam200d5c78 * (uVar16 / uRam200d5c78);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar16;
    }
LAB_0c393f3a:
    iVar6 = iRam200d5c74;
    piVar14 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar9 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar9;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar9 != 0) {
        uVar16 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar16 = uVar16 & uVar3 - 1;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        *(int **)(iRam200d5c74 + uVar16 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar14;
      *piVar14 = (int)piVar9;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar5 = pbVar15;
    pbVar15 = pbVar5 + -0x10;
    func_0x0c0761d8(pbVar15);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar15,0x2c743dd6,8);
  pbVar5[-4] = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
  pbVar5[0xc] = 2;
  if (uRam200d5c8c != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar9 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (iVar6 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar5 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar5,pbVar15);
      *(byte *)(piVar9 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar9;
      uVar16 = func_0x0c434d3e(pbVar5);
      piVar9[1] = uVar16;
      uVar3 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar10 = uRam200d5c8c - 1;
        uVar13 = uRam200d5c8c & uVar10;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar16 = uVar16 & uVar10;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        piVar14 = *(int **)(iRam200d5c88 + uVar16 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x18) = (int)piVar9 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar16 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar9[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar6 = piVar9[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar11 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar10;
                iVar6 = func_0x0c06ee02();
                uVar10 = *(uint *)(unaff_r7 + 0x10);
                if (iVar6 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c94 + 1);
      fVar18 = (float)uVar3 * fRam200d5c98;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar16 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar3 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c98);
        uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar3 < uVar16) {
          uVar3 = uVar16;
        }
        func_0x0c34ff16(0x200d5c88,uVar3);
      }
      uVar3 = uRam200d5c8c;
      uVar13 = piVar9[1];
      uVar16 = uRam200d5c8c - 1;
      uVar10 = uRam200d5c8c & uVar16;
      if (uVar10 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5c8c <= uVar13) {
        uVar13 = uVar13 - uRam200d5c8c * (uVar13 / uRam200d5c8c);
      }
      piVar14 = *(int **)(iRam200d5c88 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar9 = (int)piRam200d5c90;
        piRam200d5c90 = piVar9;
        *(undefined4 *)(iRam200d5c88 + uVar13 * 4) = 0x200d5c90;
        if (*piVar9 != 0) {
          uVar13 = *(uint *)(*piVar9 + 4);
          if (uVar10 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(int **)(iRam200d5c88 + uVar13 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar14;
        *piVar14 = (int)piVar9;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      pbVar15 = pbVar15 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar9);
  }
  do {
    if (pbVar15 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar16 = func_0x0c434d3e(pbVar15);
    uVar3 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar10 = uRam200d5c8c - 1;
      uVar13 = uRam200d5c8c & uVar10;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar10;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar3 <= uVar16) {
          uVar13 = uVar16 - uVar3 * (uVar16 / uVar3);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar16;
      }
      piVar9 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar9 != (int *)0x0) {
        for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar13 = piVar9[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar10;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar15 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar9 + 9);
            }
            else {
              pbVar5 = (byte *)piVar9[4];
            }
            pbVar8 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar12) goto LAB_0c394246;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar6 = func_0x0c06ee02();
              if (iVar6 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,pbVar15);
    }
    *piVar9 = 0;
    fVar19 = fRam200d5c98;
    fVar18 = (float)(iRam200d5c94 + 1);
    fVar20 = (float)uVar3 * fRam200d5c98;
    piVar9[1] = uVar16;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar3 == 0)) {
      if (uVar3 < 3) {
        uVar13 = 0;
      }
      else if ((uVar3 - 1 & uVar3) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar3 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar3 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5c88,uVar3);
      uVar3 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar16 = uRam200d5c8c - 1 & uVar16;
      }
      else {
        if (uVar16 < uRam200d5c8c) {
          *(uint *)(unaff_r7 + 0x14) = uVar16;
          goto LAB_0c394306;
        }
        uVar16 = uVar16 - uRam200d5c8c * (uVar16 / uRam200d5c8c);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar16;
    }
LAB_0c394306:
    iVar6 = iRam200d5c88;
    piVar14 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar9 = (int)piRam200d5c90;
      piRam200d5c90 = piVar9;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar9 != 0) {
        uVar16 = *(uint *)(*piVar9 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar16 = uVar16 & uVar3 - 1;
        }
        else if (uVar3 <= uVar16) {
          uVar16 = uVar16 - uVar3 * (uVar16 / uVar3);
        }
        *(int **)(iRam200d5c88 + uVar16 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar14;
      *piVar14 = (int)piVar9;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


