//  @ 0xc393812  (thumb)

void FUN_0c393812(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  uint in_r3;
  uint uVar12;
  int *piVar13;
  byte *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  uint uVar14;
  int *unaff_r11;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
LAB_0c39377a:
  do {
    if (unaff_r11 == (int *)0x0) goto LAB_0c393822;
    uVar9 = unaff_r11[1];
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      uVar9 = uVar9 & in_r3;
    }
    else if (unaff_r6 <= uVar9) {
      uVar9 = uVar9 - unaff_r6 * (uVar9 / unaff_r6);
    }
    if (unaff_r9 != uVar9) goto LAB_0c393822;
    bVar1 = *(byte *)(unaff_r11 + 2);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
    }
    else {
      uVar9 = unaff_r11[3];
    }
    bVar2 = *unaff_r10;
    if ((bVar2 & 1) == 0) {
      uVar15 = (uint)(bVar2 >> 1);
    }
    else {
      uVar15 = *(uint *)(unaff_r10 + 4);
    }
    if (uVar15 == uVar9) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)unaff_r11 + 9);
      }
      else {
        pcVar3 = (char *)unaff_r11[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar6 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar6 = *(int *)(unaff_r10 + 8);
      }
      pbVar5 = unaff_r4;
      if ((bVar1 & 1) == 0) {
        pcVar7 = (char *)(iVar6 + -1);
        pcVar10 = pcVar3 + uVar9;
        for (; pcVar3 != pcVar10; pcVar3 = pcVar3 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar3 != *pcVar7) goto LAB_0c39380e;
        }
LAB_0c3935d8:
        do {
          unaff_r8 = *(int **)(unaff_r7 + 0x20);
          unaff_r4 = pbVar5 + 0x10;
          if (unaff_r8 == (int *)0x0) {
LAB_0c3935ec:
            func_0x0c425a34(unaff_r8);
            goto LAB_0c3939c2;
          }
          iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
          *(int *)(unaff_r7 + 0x24) = iVar6;
          if (iVar6 == 0) {
            unaff_r4 = (byte *)(unaff_r7 + 0x98);
            goto LAB_0c3935ec;
          }
          unaff_r10 = (byte *)(unaff_r8 + 2);
          func_0x0c477d7a(unaff_r10,unaff_r4);
          *(byte *)(unaff_r8 + 5) = pbVar5[0x1c];
          *(int *)(unaff_r7 + 0x20) = *unaff_r8;
          unaff_r9 = func_0x0c434d3e(unaff_r10);
          unaff_r8[1] = unaff_r9;
          unaff_r6 = unaff_r5[1];
          if (unaff_r6 != 0) {
            in_r3 = unaff_r6 - 1;
            *(uint *)(unaff_r7 + 0x10) = unaff_r6 & in_r3;
            if ((unaff_r6 & in_r3) == 0) {
              unaff_r9 = unaff_r9 & in_r3;
            }
            else if (unaff_r6 <= unaff_r9) {
              unaff_r9 = unaff_r9 - unaff_r6 * (unaff_r9 / unaff_r6);
            }
            piVar4 = *(int **)(*unaff_r5 + unaff_r9 * 4);
            if (piVar4 != (int *)0x0) goto code_r0x0c393770;
          }
LAB_0c393822:
          fVar18 = (float)(unaff_r5[3] + 1);
          fVar17 = (float)unaff_r6 * (float)unaff_r5[4];
          if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) ||
             (unaff_r6 == 0)) {
            func_0x0c488238(fVar18 / (float)unaff_r5[4]);
            func_0x0c34ff16();
          }
          uVar12 = unaff_r5[1];
          uVar15 = unaff_r8[1];
          uVar9 = uVar12 - 1;
          if ((uVar12 & uVar9) == 0) {
            uVar15 = uVar15 & uVar9;
          }
          else if (uVar12 <= uVar15) {
            uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
          }
          piVar4 = *(int **)(*unaff_r5 + uVar15 * 4);
          if (piVar4 == (int *)0x0) {
            *unaff_r8 = unaff_r5[2];
            unaff_r5[2] = (int)unaff_r8;
            *(undefined4 *)(*unaff_r5 + uVar15 * 4) = 0x200d5c04;
            if (*unaff_r8 != 0) {
              uVar15 = *(uint *)(*unaff_r8 + 4);
              if ((uVar12 & uVar9) == 0) {
                uVar15 = uVar15 & uVar9;
              }
              else if (uVar12 <= uVar15) {
                uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
              }
              *(int **)(*unaff_r5 + uVar15 * 4) = unaff_r8;
            }
          }
          else {
            *unaff_r8 = *piVar4;
            *piVar4 = (int)unaff_r8;
          }
          unaff_r5[3] = unaff_r5[3] + 1;
          pbVar5 = unaff_r4;
        } while( true );
      }
      *(uint *)(unaff_r7 + 8) = in_r3;
      iVar6 = func_0x0c06ee02();
      in_r3 = *(uint *)(unaff_r7 + 8);
      if (iVar6 == 0) goto LAB_0c3935d8;
    }
LAB_0c39380e:
    unaff_r11 = (int *)*unaff_r11;
  } while( true );
LAB_0c3939c2:
  if (unaff_r4 == (byte *)(unaff_r7 + 0x98)) goto code_r0x0c3939ca;
  uVar15 = func_0x0c434d3e(unaff_r4);
  uVar9 = uRam200d5c00;
  if (uRam200d5c00 != 0) {
    uVar14 = uRam200d5c00 - 1;
    uVar12 = uRam200d5c00 & uVar14;
    *(uint *)(unaff_r7 + 0x24) = uVar12;
    if (uVar12 == 0) {
      uVar12 = uVar15 & uVar14;
LAB_0c393914:
      *(uint *)(unaff_r7 + 0x1c) = uVar12;
    }
    else {
      if (uVar9 <= uVar15) {
        uVar12 = uVar15 - uVar9 * (uVar15 / uVar9);
        goto LAB_0c393914;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar15;
    }
    piVar4 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar12 = piVar4[1];
        if (uVar15 != uVar12) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar12 = uVar12 & uVar14;
          }
          else if (uVar9 <= uVar12) {
            uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar12) break;
        }
        bVar1 = *(byte *)(piVar4 + 2);
        if ((bVar1 & 1) == 0) {
          uVar12 = (uint)(bVar1 >> 1);
        }
        else {
          uVar12 = piVar4[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar12 == uVar16) {
          if ((bVar1 & 1) == 0) {
            pbVar5 = (byte *)((int)piVar4 + 9);
          }
          else {
            pbVar5 = (byte *)piVar4[4];
          }
          pbVar8 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar8 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar11 = pbVar5 + uVar12;
            while( true ) {
              if (pbVar5 == pbVar11) goto LAB_0c3939c0;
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
  piVar4 = (int *)func_0x0c4916d8(0x18);
  if (piVar4 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar4 + 2,unaff_r4);
  }
  *piVar4 = 0;
  fVar18 = fRam200d5c0c;
  fVar17 = (float)(iRam200d5c08 + 1);
  fVar19 = (float)uVar9 * fRam200d5c0c;
  piVar4[1] = uVar15;
  if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar9 == 0)) {
    if (uVar9 < 3) {
      uVar12 = 0;
    }
    else if ((uVar9 - 1 & uVar9) == 0) {
      uVar12 = 1;
    }
    else {
      uVar12 = 0;
    }
    uVar12 = (uVar12 ^ 1) + uVar9 * 2;
    fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
    uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar9 < uVar12) {
      uVar9 = uVar12;
    }
    func_0x0c34ff16(0x200d5bfc,uVar9);
    uVar9 = uRam200d5c00;
    if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
      uVar15 = uRam200d5c00 - 1 & uVar15;
    }
    else {
      if (uVar15 < uRam200d5c00) {
        *(uint *)(unaff_r7 + 0x1c) = uVar15;
        goto LAB_0c393b0e;
      }
      uVar15 = uVar15 - uRam200d5c00 * (uVar15 / uRam200d5c00);
    }
    *(uint *)(unaff_r7 + 0x1c) = uVar15;
  }
LAB_0c393b0e:
  iVar6 = iRam200d5bfc;
  piVar13 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
  if (piVar13 == (int *)0x0) {
    *piVar4 = (int)piRam200d5c04;
    piRam200d5c04 = piVar4;
    *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
    if (*piVar4 != 0) {
      uVar15 = *(uint *)(*piVar4 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar15 = uVar15 & uVar9 - 1;
      }
      else if (uVar9 <= uVar15) {
        uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
      }
      *(int **)(iRam200d5bfc + uVar15 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar13;
    *piVar13 = (int)piVar4;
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
    piVar4 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar4 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (iVar6 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar5 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar5,unaff_r4);
      *(byte *)(piVar4 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar4;
      uVar15 = func_0x0c434d3e(pbVar5);
      piVar4[1] = uVar15;
      uVar9 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar14 = uRam200d5c78 - 1;
        uVar12 = uRam200d5c78 & uVar14;
        *(uint *)(unaff_r7 + 0x1c) = uVar12;
        if (uVar12 == 0) {
          uVar15 = uVar15 & uVar14;
        }
        else if (uVar9 <= uVar15) {
          uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
        }
        piVar13 = *(int **)(iRam200d5c74 + uVar15 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          *(int *)(unaff_r7 + 0x10) = (int)piVar4 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar12 = piVar13[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar12 = uVar12 & uVar14;
            }
            else if (uVar9 <= uVar12) {
              uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
            }
            if (uVar15 != uVar12) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            else {
              uVar12 = piVar13[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar4[3];
            }
            if (uVar16 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar3 = (char *)piVar13[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar6 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar10 = pcVar3 + uVar12;
                while( true ) {
                  if (pcVar3 == pcVar10) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar14;
                iVar6 = func_0x0c06ee02();
                uVar14 = *(uint *)(unaff_r7 + 0xc);
                if (iVar6 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c80 + 1);
      fVar17 = (float)uVar9 * fRam200d5c84;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar9 == 0)) {
        if (uVar9 < 3) {
          uVar15 = 0;
        }
        else if ((uVar9 - 1 & uVar9) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar15 = (uVar15 ^ 1) + uVar9 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c84);
        uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar9 < uVar15) {
          uVar9 = uVar15;
        }
        func_0x0c34ff16(0x200d5c74,uVar9);
      }
      uVar9 = uRam200d5c78;
      uVar12 = piVar4[1];
      uVar15 = uRam200d5c78 - 1;
      uVar14 = uRam200d5c78 & uVar15;
      if (uVar14 == 0) {
        uVar12 = uVar12 & uVar15;
      }
      else if (uRam200d5c78 <= uVar12) {
        uVar12 = uVar12 - uRam200d5c78 * (uVar12 / uRam200d5c78);
      }
      piVar13 = *(int **)(iRam200d5c74 + uVar12 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar4;
        *(undefined4 *)(iRam200d5c74 + uVar12 * 4) = 0x200d5c7c;
        if (*piVar4 != 0) {
          uVar12 = *(uint *)(*piVar4 + 4);
          if (uVar14 == 0) {
            uVar12 = uVar12 & uVar15;
          }
          else if (uVar9 <= uVar12) {
            uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
          }
          *(int **)(iRam200d5c74 + uVar12 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      unaff_r4 = unaff_r4 + 0x10;
      piVar4 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar4);
  }
  for (; unaff_r4 != (byte *)(unaff_r7 + 0x88); unaff_r4 = unaff_r4 + 0x10) {
    uVar15 = func_0x0c434d3e(unaff_r4);
    uVar9 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar14 = uRam200d5c78 - 1;
      uVar12 = uRam200d5c78 & uVar14;
      *(uint *)(unaff_r7 + 0x24) = uVar12;
      if (uVar12 == 0) {
        uVar12 = uVar15 & uVar14;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar12;
      }
      else {
        if (uVar9 <= uVar15) {
          uVar12 = uVar15 - uVar9 * (uVar15 / uVar9);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar15;
      }
      piVar4 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar12 = piVar4[1];
          if (uVar15 != uVar12) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar12 = uVar12 & uVar14;
            }
            else if (uVar9 <= uVar12) {
              uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar12) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar4[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar12 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar5 = (byte *)piVar4[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar5 + uVar12;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c393e34;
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
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,unaff_r4);
    }
    *piVar4 = 0;
    fVar18 = fRam200d5c84;
    fVar17 = (float)(iRam200d5c80 + 1);
    fVar19 = (float)uVar9 * fRam200d5c84;
    piVar4[1] = uVar15;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar12 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar9 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar9 < uVar12) {
        uVar9 = uVar12;
      }
      func_0x0c34ff16(0x200d5c74,uVar9);
      uVar9 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar15 = uRam200d5c78 - 1 & uVar15;
      }
      else {
        if (uVar15 < uRam200d5c78) {
          *(uint *)(unaff_r7 + 0x18) = uVar15;
          goto LAB_0c393f3a;
        }
        uVar15 = uVar15 - uRam200d5c78 * (uVar15 / uRam200d5c78);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar15;
    }
LAB_0c393f3a:
    iVar6 = iRam200d5c74;
    piVar13 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar4 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar4;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar4 != 0) {
        uVar15 = *(uint *)(*piVar4 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar15 = uVar15 & uVar9 - 1;
        }
        else if (uVar9 <= uVar15) {
          uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
        }
        *(int **)(iRam200d5c74 + uVar15 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar13;
      *piVar13 = (int)piVar4;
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
    piVar4 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar4 != (int *)0x0) {
      iVar6 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (iVar6 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar5 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar5,unaff_r4);
      *(byte *)(piVar4 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar4;
      uVar15 = func_0x0c434d3e(pbVar5);
      piVar4[1] = uVar15;
      uVar9 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar14 = uRam200d5c8c - 1;
        uVar12 = uRam200d5c8c & uVar14;
        *(uint *)(unaff_r7 + 0x1c) = uVar12;
        if (uVar12 == 0) {
          uVar15 = uVar15 & uVar14;
        }
        else if (uVar9 <= uVar15) {
          uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
        }
        piVar13 = *(int **)(iRam200d5c88 + uVar15 * 4);
        if (piVar13 != (int *)0x0) {
          piVar13 = (int *)*piVar13;
          *(int *)(unaff_r7 + 0x18) = (int)piVar4 + 9;
          for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar12 = piVar13[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar12 = uVar12 & uVar14;
            }
            else if (uVar9 <= uVar12) {
              uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
            }
            if (uVar15 != uVar12) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            else {
              uVar12 = piVar13[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar16 = (uint)(bVar2 >> 1);
            }
            else {
              uVar16 = piVar4[3];
            }
            if (uVar16 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar3 = (char *)piVar13[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar6 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar6 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar6 + -1);
                pcVar10 = pcVar3 + uVar12;
                while( true ) {
                  if (pcVar3 == pcVar10) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar14;
                iVar6 = func_0x0c06ee02();
                uVar14 = *(uint *)(unaff_r7 + 0x10);
                if (iVar6 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c94 + 1);
      fVar17 = (float)uVar9 * fRam200d5c98;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar9 == 0)) {
        if (uVar9 < 3) {
          uVar15 = 0;
        }
        else if ((uVar9 - 1 & uVar9) == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0;
        }
        uVar15 = (uVar15 ^ 1) + uVar9 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c98);
        uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar9 < uVar15) {
          uVar9 = uVar15;
        }
        func_0x0c34ff16(0x200d5c88,uVar9);
      }
      uVar9 = uRam200d5c8c;
      uVar12 = piVar4[1];
      uVar15 = uRam200d5c8c - 1;
      uVar14 = uRam200d5c8c & uVar15;
      if (uVar14 == 0) {
        uVar12 = uVar12 & uVar15;
      }
      else if (uRam200d5c8c <= uVar12) {
        uVar12 = uVar12 - uRam200d5c8c * (uVar12 / uRam200d5c8c);
      }
      piVar13 = *(int **)(iRam200d5c88 + uVar12 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar4 = (int)piRam200d5c90;
        piRam200d5c90 = piVar4;
        *(undefined4 *)(iRam200d5c88 + uVar12 * 4) = 0x200d5c90;
        if (*piVar4 != 0) {
          uVar12 = *(uint *)(*piVar4 + 4);
          if (uVar14 == 0) {
            uVar12 = uVar12 & uVar15;
          }
          else if (uVar9 <= uVar12) {
            uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
          }
          *(int **)(iRam200d5c88 + uVar12 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar13;
        *piVar13 = (int)piVar4;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      unaff_r4 = unaff_r4 + 0x10;
      piVar4 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar4);
  }
  do {
    if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar15 = func_0x0c434d3e(unaff_r4);
    uVar9 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar14 = uRam200d5c8c - 1;
      uVar12 = uRam200d5c8c & uVar14;
      *(uint *)(unaff_r7 + 0x24) = uVar12;
      if (uVar12 == 0) {
        uVar12 = uVar15 & uVar14;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar12;
      }
      else {
        if (uVar9 <= uVar15) {
          uVar12 = uVar15 - uVar9 * (uVar15 / uVar9);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar15;
      }
      piVar4 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar12 = piVar4[1];
          if (uVar15 != uVar12) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar12 = uVar12 & uVar14;
            }
            else if (uVar9 <= uVar12) {
              uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar12) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar4[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar12 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar5 = (byte *)piVar4[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar5 + uVar12;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c394246;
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
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,unaff_r4);
    }
    *piVar4 = 0;
    fVar18 = fRam200d5c98;
    fVar17 = (float)(iRam200d5c94 + 1);
    fVar19 = (float)uVar9 * fRam200d5c98;
    piVar4[1] = uVar15;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar12 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = 0;
      }
      uVar12 = (uVar12 ^ 1) + uVar9 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar9 < uVar12) {
        uVar9 = uVar12;
      }
      func_0x0c34ff16(0x200d5c88,uVar9);
      uVar9 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar15 = uRam200d5c8c - 1 & uVar15;
      }
      else {
        if (uVar15 < uRam200d5c8c) {
          *(uint *)(unaff_r7 + 0x14) = uVar15;
          goto LAB_0c394306;
        }
        uVar15 = uVar15 - uRam200d5c8c * (uVar15 / uRam200d5c8c);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar15;
    }
LAB_0c394306:
    iVar6 = iRam200d5c88;
    piVar13 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar4 = (int)piRam200d5c90;
      piRam200d5c90 = piVar4;
      *(undefined4 *)(iVar6 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar4 != 0) {
        uVar15 = *(uint *)(*piVar4 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar15 = uVar15 & uVar9 - 1;
        }
        else if (uVar9 <= uVar15) {
          uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
        }
        *(int **)(iRam200d5c88 + uVar15 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar13;
      *piVar13 = (int)piVar4;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
code_r0x0c393770:
  unaff_r11 = (int *)*piVar4;
  *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 + 9;
  goto LAB_0c39377a;
}


