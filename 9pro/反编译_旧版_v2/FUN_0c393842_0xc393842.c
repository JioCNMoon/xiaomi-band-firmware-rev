// FUN_0c393842 @ 0xc393842  (thumb)

void FUN_0c393842(float param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  int *piVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  byte *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar15;
  uint uVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float in_s14;
  float fVar19;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) || (unaff_r6 == 0)) {
      func_0x0c488238(param_1 / in_s14);
      func_0x0c34ff16();
    }
    uVar13 = unaff_r5[1];
    uVar9 = unaff_r8[1];
    uVar3 = uVar13 - 1;
    if ((uVar13 & uVar3) == 0) {
      uVar9 = uVar9 & uVar3;
    }
    else if (uVar13 <= uVar9) {
      uVar9 = uVar9 - uVar13 * (uVar9 / uVar13);
    }
    piVar6 = *(int **)(*unaff_r5 + uVar9 * 4);
    if (piVar6 == (int *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar9 * 4) = 0x200d5c04;
      if (*unaff_r8 != 0) {
        uVar9 = *(uint *)(*unaff_r8 + 4);
        if ((uVar13 & uVar3) == 0) {
          uVar9 = uVar9 & uVar3;
        }
        else if (uVar13 <= uVar9) {
          uVar9 = uVar9 - uVar13 * (uVar9 / uVar13);
        }
        *(int **)(*unaff_r5 + uVar9 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar6;
      *piVar6 = (int)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    pbVar5 = unaff_r4;
LAB_0c3935d8:
    unaff_r8 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = pbVar5 + 0x10;
    if (unaff_r8 == (int *)0x0) {
LAB_0c3935ec:
      func_0x0c425a34(unaff_r8);
      break;
    }
    iVar12 = *(int *)(unaff_r7 + 0x24) + -1;
    *(int *)(unaff_r7 + 0x24) = iVar12;
    if (iVar12 == 0) {
      unaff_r4 = (byte *)(unaff_r7 + 0x98);
      goto LAB_0c3935ec;
    }
    pbVar8 = (byte *)(unaff_r8 + 2);
    func_0x0c477d7a(pbVar8,unaff_r4);
    *(byte *)(unaff_r8 + 5) = pbVar5[0x1c];
    *(int *)(unaff_r7 + 0x20) = *unaff_r8;
    uVar3 = func_0x0c434d3e(pbVar8);
    unaff_r8[1] = uVar3;
    unaff_r6 = unaff_r5[1];
    if (unaff_r6 != 0) {
      uVar9 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0x10) = unaff_r6 & uVar9;
      if ((unaff_r6 & uVar9) == 0) {
        uVar3 = uVar3 & uVar9;
      }
      else if (unaff_r6 <= uVar3) {
        uVar3 = uVar3 - unaff_r6 * (uVar3 / unaff_r6);
      }
      piVar6 = *(int **)(*unaff_r5 + uVar3 * 4);
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)*piVar6;
        *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 + 9;
        do {
          if (piVar6 == (int *)0x0) break;
          uVar13 = piVar6[1];
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            uVar13 = uVar13 & uVar9;
          }
          else if (unaff_r6 <= uVar13) {
            uVar13 = uVar13 - unaff_r6 * (uVar13 / unaff_r6);
          }
          if (uVar3 != uVar13) break;
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar6[3];
          }
          bVar2 = *pbVar8;
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = unaff_r8[3];
          }
          if (uVar15 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar6 + 9);
            }
            else {
              pcVar4 = (char *)piVar6[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar12 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar12 = unaff_r8[4];
            }
            pbVar5 = unaff_r4;
            if ((bVar1 & 1) == 0) {
              pcVar7 = (char *)(iVar12 + -1);
              pcVar10 = pcVar4 + uVar13;
              while( true ) {
                if (pcVar4 == pcVar10) goto LAB_0c3935d8;
                pcVar7 = pcVar7 + 1;
                if (*pcVar4 != *pcVar7) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              *(uint *)(unaff_r7 + 8) = uVar9;
              iVar12 = func_0x0c06ee02();
              uVar9 = *(uint *)(unaff_r7 + 8);
              if (iVar12 == 0) goto LAB_0c3935d8;
            }
          }
          piVar6 = (int *)*piVar6;
        } while( true );
      }
    }
    in_s14 = (float)unaff_r5[4];
    param_1 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)unaff_r6 * in_s14;
    in_fpscr = (uint)(param_1 < fVar18) << 0x1f | (uint)(param_1 == fVar18) << 0x1e |
               (uint)(NAN(param_1) || NAN(fVar18)) << 0x1c;
  } while( true );
LAB_0c3939c2:
  if (unaff_r4 == (byte *)(unaff_r7 + 0x98)) goto code_r0x0c3939ca;
  uVar9 = func_0x0c434d3e(unaff_r4);
  uVar3 = uRam200d5c00;
  if (uRam200d5c00 != 0) {
    uVar15 = uRam200d5c00 - 1;
    uVar13 = uRam200d5c00 & uVar15;
    *(uint *)(unaff_r7 + 0x24) = uVar13;
    if (uVar13 == 0) {
      uVar13 = uVar9 & uVar15;
LAB_0c393914:
      *(uint *)(unaff_r7 + 0x1c) = uVar13;
    }
    else {
      if (uVar3 <= uVar9) {
        uVar13 = uVar9 - uVar3 * (uVar9 / uVar3);
        goto LAB_0c393914;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar9;
    }
    piVar6 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar13 = piVar6[1];
        if (uVar9 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar15;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar13) break;
        }
        bVar1 = *(byte *)(piVar6 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        else {
          uVar13 = piVar6[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar13 == uVar16) {
          if ((bVar1 & 1) == 0) {
            pbVar5 = (byte *)((int)piVar6 + 9);
          }
          else {
            pbVar5 = (byte *)piVar6[4];
          }
          pbVar8 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar8 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar11 = pbVar5 + uVar13;
            while( true ) {
              if (pbVar5 == pbVar11) goto LAB_0c3939c0;
              pbVar8 = pbVar8 + 1;
              if (*pbVar5 != *pbVar8) break;
              pbVar5 = pbVar5 + 1;
            }
          }
          else {
            iVar12 = func_0x0c06ee02();
            if (iVar12 == 0) goto LAB_0c3939c0;
          }
        }
      }
    }
  }
  piVar6 = (int *)func_0x0c4916d8(0x18);
  if (piVar6 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar6 + 2,unaff_r4);
  }
  *piVar6 = 0;
  fVar18 = fRam200d5c0c;
  fVar17 = (float)(iRam200d5c08 + 1);
  fVar19 = (float)uVar3 * fRam200d5c0c;
  piVar6[1] = uVar9;
  if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar3 == 0)) {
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
    fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
    uVar3 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar3 < uVar13) {
      uVar3 = uVar13;
    }
    func_0x0c34ff16(0x200d5bfc,uVar3);
    uVar3 = uRam200d5c00;
    if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
      uVar9 = uRam200d5c00 - 1 & uVar9;
    }
    else {
      if (uVar9 < uRam200d5c00) {
        *(uint *)(unaff_r7 + 0x1c) = uVar9;
        goto LAB_0c393b0e;
      }
      uVar9 = uVar9 - uRam200d5c00 * (uVar9 / uRam200d5c00);
    }
    *(uint *)(unaff_r7 + 0x1c) = uVar9;
  }
LAB_0c393b0e:
  iVar12 = iRam200d5bfc;
  piVar14 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
  if (piVar14 == (int *)0x0) {
    *piVar6 = (int)piRam200d5c04;
    piRam200d5c04 = piVar6;
    *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
    if (*piVar6 != 0) {
      uVar9 = *(uint *)(*piVar6 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar9 = uVar9 & uVar3 - 1;
      }
      else if (uVar3 <= uVar9) {
        uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
      }
      *(int **)(iRam200d5bfc + uVar9 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar14;
    *piVar14 = (int)piVar6;
  }
  iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c3939c2;
code_r0x0c3939ca:
  do {
    pbVar5 = unaff_r4;
    unaff_r4 = pbVar5 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dcb,10);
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
    piVar6 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar6 != (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar12;
      if (iVar12 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar5 = (byte *)(piVar6 + 2);
      func_0x0c477d7a(pbVar5,unaff_r4);
      *(byte *)(piVar6 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar6;
      uVar9 = func_0x0c434d3e(pbVar5);
      piVar6[1] = uVar9;
      uVar3 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar15 = uRam200d5c78 - 1;
        uVar13 = uRam200d5c78 & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar9 = uVar9 & uVar15;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        piVar14 = *(int **)(iRam200d5c74 + uVar9 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x10) = (int)piVar6 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar9 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar6[3];
            }
            if (uVar16 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar12 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar12 = piVar6[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar12 + -1);
                pcVar10 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar15;
                iVar12 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0xc);
                if (iVar12 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c80 + 1);
      fVar17 = (float)uVar3 * fRam200d5c84;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar9 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar9 = (uVar9 ^ 1) + uVar3 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c84);
        uVar3 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar3 < uVar9) {
          uVar3 = uVar9;
        }
        func_0x0c34ff16(0x200d5c74,uVar3);
      }
      uVar3 = uRam200d5c78;
      uVar13 = piVar6[1];
      uVar9 = uRam200d5c78 - 1;
      uVar15 = uRam200d5c78 & uVar9;
      if (uVar15 == 0) {
        uVar13 = uVar13 & uVar9;
      }
      else if (uRam200d5c78 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c78 * (uVar13 / uRam200d5c78);
      }
      piVar14 = *(int **)(iRam200d5c74 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar6 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar6;
        *(undefined4 *)(iRam200d5c74 + uVar13 * 4) = 0x200d5c7c;
        if (*piVar6 != 0) {
          uVar13 = *(uint *)(*piVar6 + 4);
          if (uVar15 == 0) {
            uVar13 = uVar13 & uVar9;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(int **)(iRam200d5c74 + uVar13 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar14;
        *piVar14 = (int)piVar6;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      unaff_r4 = unaff_r4 + 0x10;
      piVar6 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar6);
  }
  for (; unaff_r4 != (byte *)(unaff_r7 + 0x88); unaff_r4 = unaff_r4 + 0x10) {
    uVar9 = func_0x0c434d3e(unaff_r4);
    uVar3 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar15 = uRam200d5c78 - 1;
      uVar13 = uRam200d5c78 & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar9 & uVar15;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uVar3 <= uVar9) {
          uVar13 = uVar9 - uVar3 * (uVar9 / uVar3);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar9;
      }
      piVar6 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar13 = piVar6[1];
          if (uVar9 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar6[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar13 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar6 + 9);
            }
            else {
              pbVar5 = (byte *)piVar6[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c393e34;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x18);
    if (piVar6 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar6 + 2,unaff_r4);
    }
    *piVar6 = 0;
    fVar18 = fRam200d5c84;
    fVar17 = (float)(iRam200d5c80 + 1);
    fVar19 = (float)uVar3 * fRam200d5c84;
    piVar6[1] = uVar9;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar3 == 0)) {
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
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar3 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5c74,uVar3);
      uVar3 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar9 = uRam200d5c78 - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d5c78) {
          *(uint *)(unaff_r7 + 0x18) = uVar9;
          goto LAB_0c393f3a;
        }
        uVar9 = uVar9 - uRam200d5c78 * (uVar9 / uRam200d5c78);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar9;
    }
LAB_0c393f3a:
    iVar12 = iRam200d5c74;
    piVar14 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar6 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar6;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar6 != 0) {
        uVar9 = *(uint *)(*piVar6 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar9 = uVar9 & uVar3 - 1;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        *(int **)(iRam200d5c74 + uVar9 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar14;
      *piVar14 = (int)piVar6;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar5 = unaff_r4;
    unaff_r4 = pbVar5 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dd6,8);
  pbVar5[-4] = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
  pbVar5[0xc] = 2;
  if (uRam200d5c8c != 0) {
    piVar6 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar6 != (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar12;
      if (iVar12 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar5 = (byte *)(piVar6 + 2);
      func_0x0c477d7a(pbVar5,unaff_r4);
      *(byte *)(piVar6 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar6;
      uVar9 = func_0x0c434d3e(pbVar5);
      piVar6[1] = uVar9;
      uVar3 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar15 = uRam200d5c8c - 1;
        uVar13 = uRam200d5c8c & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar9 = uVar9 & uVar15;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        piVar14 = *(int **)(iRam200d5c88 + uVar9 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x18) = (int)piVar6 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (uVar9 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar6[3];
            }
            if (uVar16 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar12 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar12 = piVar6[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar12 + -1);
                pcVar10 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar15;
                iVar12 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0x10);
                if (iVar12 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c94 + 1);
      fVar17 = (float)uVar3 * fRam200d5c98;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar3 == 0)) {
        if (uVar3 < 3) {
          uVar9 = 0;
        }
        else if ((uVar3 - 1 & uVar3) == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        uVar9 = (uVar9 ^ 1) + uVar3 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c98);
        uVar3 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar3 < uVar9) {
          uVar3 = uVar9;
        }
        func_0x0c34ff16(0x200d5c88,uVar3);
      }
      uVar3 = uRam200d5c8c;
      uVar13 = piVar6[1];
      uVar9 = uRam200d5c8c - 1;
      uVar15 = uRam200d5c8c & uVar9;
      if (uVar15 == 0) {
        uVar13 = uVar13 & uVar9;
      }
      else if (uRam200d5c8c <= uVar13) {
        uVar13 = uVar13 - uRam200d5c8c * (uVar13 / uRam200d5c8c);
      }
      piVar14 = *(int **)(iRam200d5c88 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar6 = (int)piRam200d5c90;
        piRam200d5c90 = piVar6;
        *(undefined4 *)(iRam200d5c88 + uVar13 * 4) = 0x200d5c90;
        if (*piVar6 != 0) {
          uVar13 = *(uint *)(*piVar6 + 4);
          if (uVar15 == 0) {
            uVar13 = uVar13 & uVar9;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(int **)(iRam200d5c88 + uVar13 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar14;
        *piVar14 = (int)piVar6;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      unaff_r4 = unaff_r4 + 0x10;
      piVar6 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar6);
  }
  do {
    if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar9 = func_0x0c434d3e(unaff_r4);
    uVar3 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar15 = uRam200d5c8c - 1;
      uVar13 = uRam200d5c8c & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar9 & uVar15;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar3 <= uVar9) {
          uVar13 = uVar9 - uVar3 * (uVar9 / uVar3);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
      }
      piVar6 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar13 = piVar6[1];
          if (uVar9 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar3 <= uVar13) {
              uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar6[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar13 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar6 + 9);
            }
            else {
              pbVar5 = (byte *)piVar6[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar5 + uVar13;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c394246;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x18);
    if (piVar6 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar6 + 2,unaff_r4);
    }
    *piVar6 = 0;
    fVar18 = fRam200d5c98;
    fVar17 = (float)(iRam200d5c94 + 1);
    fVar19 = (float)uVar3 * fRam200d5c98;
    piVar6[1] = uVar9;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar3 == 0)) {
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
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar3 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar3 < uVar13) {
        uVar3 = uVar13;
      }
      func_0x0c34ff16(0x200d5c88,uVar3);
      uVar3 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar9 = uRam200d5c8c - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d5c8c) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
          goto LAB_0c394306;
        }
        uVar9 = uVar9 - uRam200d5c8c * (uVar9 / uRam200d5c8c);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
    }
LAB_0c394306:
    iVar12 = iRam200d5c88;
    piVar14 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar6 = (int)piRam200d5c90;
      piRam200d5c90 = piVar6;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar6 != 0) {
        uVar9 = *(uint *)(*piVar6 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar9 = uVar9 & uVar3 - 1;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        *(int **)(iRam200d5c88 + uVar9 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar14;
      *piVar14 = (int)piVar6;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


