//  @ 0xc393786  (thumb)

void FUN_0c393786(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  byte *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  uint uVar15;
  int *unaff_r11;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  do {
    if (param_2 == 0) {
      param_3 = param_3 & param_4;
    }
    else if (unaff_r6 <= param_3) {
      param_3 = param_3 - unaff_r6 * (param_3 / unaff_r6);
    }
    if (unaff_r9 != param_3) goto LAB_0c393822;
    bVar1 = *(byte *)(unaff_r11 + 2);
    if ((bVar1 & 1) == 0) {
      uVar10 = (uint)(bVar1 >> 1);
    }
    else {
      uVar10 = unaff_r11[3];
    }
    bVar2 = *unaff_r10;
    if ((bVar2 & 1) == 0) {
      uVar16 = (uint)(bVar2 >> 1);
    }
    else {
      uVar16 = *(uint *)(unaff_r10 + 4);
    }
    if (uVar16 == uVar10) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)unaff_r11 + 9);
      }
      else {
        pcVar3 = (char *)unaff_r11[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar5 = *(int *)(unaff_r7 + 0xc);
      }
      else {
        iVar5 = *(int *)(unaff_r10 + 8);
      }
      pbVar4 = unaff_r4;
      if ((bVar1 & 1) == 0) {
        pcVar6 = (char *)(iVar5 + -1);
        pcVar11 = pcVar3 + uVar10;
        while( true ) {
          if (pcVar3 == pcVar11) goto LAB_0c3935d8;
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) break;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        *(uint *)(unaff_r7 + 8) = param_4;
        iVar5 = func_0x0c06ee02();
        param_4 = *(uint *)(unaff_r7 + 8);
        if (iVar5 == 0) goto LAB_0c3935d8;
      }
    }
    unaff_r11 = (int *)*unaff_r11;
    while (unaff_r11 == (int *)0x0) {
LAB_0c393822:
      do {
        do {
          fVar18 = (float)(unaff_r5[3] + 1);
          fVar19 = (float)unaff_r6 * (float)unaff_r5[4];
          if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) ||
             (unaff_r6 == 0)) {
            func_0x0c488238(fVar18 / (float)unaff_r5[4]);
            func_0x0c34ff16();
          }
          uVar13 = unaff_r5[1];
          uVar16 = unaff_r8[1];
          uVar10 = uVar13 - 1;
          if ((uVar13 & uVar10) == 0) {
            uVar16 = uVar16 & uVar10;
          }
          else if (uVar13 <= uVar16) {
            uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
          }
          piVar7 = *(int **)(*unaff_r5 + uVar16 * 4);
          if (piVar7 == (int *)0x0) {
            *unaff_r8 = unaff_r5[2];
            unaff_r5[2] = (int)unaff_r8;
            *(undefined4 *)(*unaff_r5 + uVar16 * 4) = 0x200d5c04;
            if (*unaff_r8 != 0) {
              uVar16 = *(uint *)(*unaff_r8 + 4);
              if ((uVar13 & uVar10) == 0) {
                uVar16 = uVar16 & uVar10;
              }
              else if (uVar13 <= uVar16) {
                uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
              }
              *(int **)(*unaff_r5 + uVar16 * 4) = unaff_r8;
            }
          }
          else {
            *unaff_r8 = *piVar7;
            *piVar7 = (int)unaff_r8;
          }
          unaff_r5[3] = unaff_r5[3] + 1;
          pbVar4 = unaff_r4;
LAB_0c3935d8:
          unaff_r8 = *(int **)(unaff_r7 + 0x20);
          unaff_r4 = pbVar4 + 0x10;
          if (unaff_r8 == (int *)0x0) {
LAB_0c3935ec:
            func_0x0c425a34(unaff_r8);
            goto LAB_0c3939c2;
          }
          iVar5 = *(int *)(unaff_r7 + 0x24) + -1;
          *(int *)(unaff_r7 + 0x24) = iVar5;
          if (iVar5 == 0) {
            unaff_r4 = (byte *)(unaff_r7 + 0x98);
            goto LAB_0c3935ec;
          }
          unaff_r10 = (byte *)(unaff_r8 + 2);
          func_0x0c477d7a(unaff_r10,unaff_r4);
          *(byte *)(unaff_r8 + 5) = pbVar4[0x1c];
          *(int *)(unaff_r7 + 0x20) = *unaff_r8;
          unaff_r9 = func_0x0c434d3e(unaff_r10);
          unaff_r8[1] = unaff_r9;
          unaff_r6 = unaff_r5[1];
        } while (unaff_r6 == 0);
        param_4 = unaff_r6 - 1;
        *(uint *)(unaff_r7 + 0x10) = unaff_r6 & param_4;
        if ((unaff_r6 & param_4) == 0) {
          unaff_r9 = unaff_r9 & param_4;
        }
        else if (unaff_r6 <= unaff_r9) {
          unaff_r9 = unaff_r9 - unaff_r6 * (unaff_r9 / unaff_r6);
        }
        puVar9 = *(undefined4 **)(*unaff_r5 + unaff_r9 * 4);
      } while (puVar9 == (undefined4 *)0x0);
      unaff_r11 = (int *)*puVar9;
      *(int *)(unaff_r7 + 0xc) = (int)unaff_r8 + 9;
    }
    param_2 = *(int *)(unaff_r7 + 0x10);
    param_3 = unaff_r11[1];
  } while( true );
LAB_0c3939c2:
  if (unaff_r4 == (byte *)(unaff_r7 + 0x98)) goto code_r0x0c3939ca;
  uVar16 = func_0x0c434d3e(unaff_r4);
  uVar10 = uRam200d5c00;
  if (uRam200d5c00 != 0) {
    uVar15 = uRam200d5c00 - 1;
    uVar13 = uRam200d5c00 & uVar15;
    *(uint *)(unaff_r7 + 0x24) = uVar13;
    if (uVar13 == 0) {
      uVar13 = uVar16 & uVar15;
LAB_0c393914:
      *(uint *)(unaff_r7 + 0x1c) = uVar13;
    }
    else {
      if (uVar10 <= uVar16) {
        uVar13 = uVar16 - uVar10 * (uVar16 / uVar10);
        goto LAB_0c393914;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar16;
    }
    piVar7 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar7 != (int *)0x0) {
      for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar13 = piVar7[1];
        if (uVar16 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar15;
          }
          else if (uVar10 <= uVar13) {
            uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar13) break;
        }
        bVar1 = *(byte *)(piVar7 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        else {
          uVar13 = piVar7[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar13 == uVar17) {
          if ((bVar1 & 1) == 0) {
            pbVar4 = (byte *)((int)piVar7 + 9);
          }
          else {
            pbVar4 = (byte *)piVar7[4];
          }
          pbVar8 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar8 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar12 = pbVar4 + uVar13;
            while( true ) {
              if (pbVar4 == pbVar12) goto LAB_0c3939c0;
              pbVar8 = pbVar8 + 1;
              if (*pbVar4 != *pbVar8) break;
              pbVar4 = pbVar4 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c3939c0;
          }
        }
      }
    }
  }
  piVar7 = (int *)func_0x0c4916d8(0x18);
  if (piVar7 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar7 + 2,unaff_r4);
  }
  *piVar7 = 0;
  fVar18 = fRam200d5c0c;
  fVar19 = (float)(iRam200d5c08 + 1);
  fVar20 = (float)uVar10 * fRam200d5c0c;
  piVar7[1] = uVar16;
  if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar10 == 0)) {
    if (uVar10 < 3) {
      uVar13 = 0;
    }
    else if ((uVar10 - 1 & uVar10) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    uVar13 = (uVar13 ^ 1) + uVar10 * 2;
    fVar18 = (float)func_0x0c488238(fVar19 / fVar18);
    uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar10 < uVar13) {
      uVar10 = uVar13;
    }
    func_0x0c34ff16(0x200d5bfc,uVar10);
    uVar10 = uRam200d5c00;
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
  iVar5 = iRam200d5bfc;
  piVar14 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
  if (piVar14 == (int *)0x0) {
    *piVar7 = (int)piRam200d5c04;
    piRam200d5c04 = piVar7;
    *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
    if (*piVar7 != 0) {
      uVar16 = *(uint *)(*piVar7 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar16 = uVar16 & uVar10 - 1;
      }
      else if (uVar10 <= uVar16) {
        uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
      }
      *(int **)(iRam200d5bfc + uVar16 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar14;
    *piVar14 = (int)piVar7;
  }
  iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c3939c2;
code_r0x0c3939ca:
  do {
    pbVar4 = unaff_r4;
    unaff_r4 = pbVar4 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dcb,10);
  pbVar4[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
  pbVar4[0xc] = 2;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
  pbVar4[0x1c] = 1;
  func_0x0c0781a8(unaff_r7 + 0x58,0x2c743e2e,0xd);
  pbVar4[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x68,0x2c743e3c,0xc);
  pbVar4[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e49,0xc);
  pbVar4[0x4c] = 5;
  if (uRam200d5c78 != 0) {
    piVar7 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar7 != (int *)0x0) {
      iVar5 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      if (iVar5 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar4 = (byte *)(piVar7 + 2);
      func_0x0c477d7a(pbVar4,unaff_r4);
      *(byte *)(piVar7 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar7;
      uVar16 = func_0x0c434d3e(pbVar4);
      piVar7[1] = uVar16;
      uVar10 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar15 = uRam200d5c78 - 1;
        uVar13 = uRam200d5c78 & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar16 = uVar16 & uVar15;
        }
        else if (uVar10 <= uVar16) {
          uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
        }
        piVar14 = *(int **)(iRam200d5c74 + uVar16 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x10) = (int)piVar7 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            if (uVar16 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar4;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar7[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar3 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar5 = piVar7[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar5 + -1);
                pcVar11 = pcVar3 + uVar13;
                while( true ) {
                  if (pcVar3 == pcVar11) goto LAB_0c393c80;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar15;
                iVar5 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0xc);
                if (iVar5 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c80 + 1);
      fVar19 = (float)uVar10 * fRam200d5c84;
      if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar16 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar10 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c84);
        uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar10 < uVar16) {
          uVar10 = uVar16;
        }
        func_0x0c34ff16(0x200d5c74,uVar10);
      }
      uVar10 = uRam200d5c78;
      uVar13 = piVar7[1];
      uVar16 = uRam200d5c78 - 1;
      uVar15 = uRam200d5c78 & uVar16;
      if (uVar15 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5c78 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c78 * (uVar13 / uRam200d5c78);
      }
      piVar14 = *(int **)(iRam200d5c74 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar7 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar7;
        *(undefined4 *)(iRam200d5c74 + uVar13 * 4) = 0x200d5c7c;
        if (*piVar7 != 0) {
          uVar13 = *(uint *)(*piVar7 + 4);
          if (uVar15 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar10 <= uVar13) {
            uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
          }
          *(int **)(iRam200d5c74 + uVar13 * 4) = piVar7;
        }
      }
      else {
        *piVar7 = *piVar14;
        *piVar14 = (int)piVar7;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      unaff_r4 = unaff_r4 + 0x10;
      piVar7 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar7);
  }
  for (; unaff_r4 != (byte *)(unaff_r7 + 0x88); unaff_r4 = unaff_r4 + 0x10) {
    uVar16 = func_0x0c434d3e(unaff_r4);
    uVar10 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar15 = uRam200d5c78 - 1;
      uVar13 = uRam200d5c78 & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar15;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uVar10 <= uVar16) {
          uVar13 = uVar16 - uVar10 * (uVar16 / uVar10);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar16;
      }
      piVar7 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar7 != (int *)0x0) {
        for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          uVar13 = piVar7[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar7[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar7 + 9);
            }
            else {
              pbVar4 = (byte *)piVar7[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar4 + uVar13;
              while( true ) {
                if (pbVar4 == pbVar12) goto LAB_0c393e34;
                pbVar8 = pbVar8 + 1;
                if (*pbVar4 != *pbVar8) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar7 = (int *)func_0x0c4916d8(0x18);
    if (piVar7 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar7 + 2,unaff_r4);
    }
    *piVar7 = 0;
    fVar18 = fRam200d5c84;
    fVar19 = (float)(iRam200d5c80 + 1);
    fVar20 = (float)uVar10 * fRam200d5c84;
    piVar7[1] = uVar16;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar13 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar10 * 2;
      fVar18 = (float)func_0x0c488238(fVar19 / fVar18);
      uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar10 < uVar13) {
        uVar10 = uVar13;
      }
      func_0x0c34ff16(0x200d5c74,uVar10);
      uVar10 = uRam200d5c78;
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
    iVar5 = iRam200d5c74;
    piVar14 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar7 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar7;
      *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar7 != 0) {
        uVar16 = *(uint *)(*piVar7 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar16 = uVar16 & uVar10 - 1;
        }
        else if (uVar10 <= uVar16) {
          uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
        }
        *(int **)(iRam200d5c74 + uVar16 * 4) = piVar7;
      }
    }
    else {
      *piVar7 = *piVar14;
      *piVar14 = (int)piVar7;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar4 = unaff_r4;
    unaff_r4 = pbVar4 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dd6,8);
  pbVar4[-4] = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
  pbVar4[0xc] = 2;
  if (uRam200d5c8c != 0) {
    piVar7 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar7 != (int *)0x0) {
      iVar5 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      if (iVar5 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar4 = (byte *)(piVar7 + 2);
      func_0x0c477d7a(pbVar4,unaff_r4);
      *(byte *)(piVar7 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar7;
      uVar16 = func_0x0c434d3e(pbVar4);
      piVar7[1] = uVar16;
      uVar10 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar15 = uRam200d5c8c - 1;
        uVar13 = uRam200d5c8c & uVar15;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar16 = uVar16 & uVar15;
        }
        else if (uVar10 <= uVar16) {
          uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
        }
        piVar14 = *(int **)(iRam200d5c88 + uVar16 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x18) = (int)piVar7 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            if (uVar16 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar4;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar7[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar3 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar5 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar5 = piVar7[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar5 + -1);
                pcVar11 = pcVar3 + uVar13;
                while( true ) {
                  if (pcVar3 == pcVar11) goto LAB_0c394098;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar15;
                iVar5 = func_0x0c06ee02();
                uVar15 = *(uint *)(unaff_r7 + 0x10);
                if (iVar5 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar18 = (float)(iRam200d5c94 + 1);
      fVar19 = (float)uVar10 * fRam200d5c98;
      if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar10 == 0)) {
        if (uVar10 < 3) {
          uVar16 = 0;
        }
        else if ((uVar10 - 1 & uVar10) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar16 = (uVar16 ^ 1) + uVar10 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d5c98);
        uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar10 < uVar16) {
          uVar10 = uVar16;
        }
        func_0x0c34ff16(0x200d5c88,uVar10);
      }
      uVar10 = uRam200d5c8c;
      uVar13 = piVar7[1];
      uVar16 = uRam200d5c8c - 1;
      uVar15 = uRam200d5c8c & uVar16;
      if (uVar15 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5c8c <= uVar13) {
        uVar13 = uVar13 - uRam200d5c8c * (uVar13 / uRam200d5c8c);
      }
      piVar14 = *(int **)(iRam200d5c88 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar7 = (int)piRam200d5c90;
        piRam200d5c90 = piVar7;
        *(undefined4 *)(iRam200d5c88 + uVar13 * 4) = 0x200d5c90;
        if (*piVar7 != 0) {
          uVar13 = *(uint *)(*piVar7 + 4);
          if (uVar15 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar10 <= uVar13) {
            uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
          }
          *(int **)(iRam200d5c88 + uVar13 * 4) = piVar7;
        }
      }
      else {
        *piVar7 = *piVar14;
        *piVar14 = (int)piVar7;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      unaff_r4 = unaff_r4 + 0x10;
      piVar7 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar7);
  }
  do {
    if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar16 = func_0x0c434d3e(unaff_r4);
    uVar10 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar15 = uRam200d5c8c - 1;
      uVar13 = uRam200d5c8c & uVar15;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar16 & uVar15;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar10 <= uVar16) {
          uVar13 = uVar16 - uVar10 * (uVar16 / uVar10);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar16;
      }
      piVar7 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar7 != (int *)0x0) {
        for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          uVar13 = piVar7[1];
          if (uVar16 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar15;
            }
            else if (uVar10 <= uVar13) {
              uVar13 = uVar13 - uVar10 * (uVar13 / uVar10);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar7[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar13 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar7 + 9);
            }
            else {
              pbVar4 = (byte *)piVar7[4];
            }
            pbVar8 = unaff_r4 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar4 + uVar13;
              while( true ) {
                if (pbVar4 == pbVar12) goto LAB_0c394246;
                pbVar8 = pbVar8 + 1;
                if (*pbVar4 != *pbVar8) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar7 = (int *)func_0x0c4916d8(0x18);
    if (piVar7 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar7 + 2,unaff_r4);
    }
    *piVar7 = 0;
    fVar18 = fRam200d5c98;
    fVar19 = (float)(iRam200d5c94 + 1);
    fVar20 = (float)uVar10 * fRam200d5c98;
    piVar7[1] = uVar16;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar10 == 0)) {
      if (uVar10 < 3) {
        uVar13 = 0;
      }
      else if ((uVar10 - 1 & uVar10) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar10 * 2;
      fVar18 = (float)func_0x0c488238(fVar19 / fVar18);
      uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar10 < uVar13) {
        uVar10 = uVar13;
      }
      func_0x0c34ff16(0x200d5c88,uVar10);
      uVar10 = uRam200d5c8c;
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
    iVar5 = iRam200d5c88;
    piVar14 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar7 = (int)piRam200d5c90;
      piRam200d5c90 = piVar7;
      *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar7 != 0) {
        uVar16 = *(uint *)(*piVar7 + 4);
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar16 = uVar16 & uVar10 - 1;
        }
        else if (uVar10 <= uVar16) {
          uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
        }
        *(int **)(iRam200d5c88 + uVar16 * 4) = piVar7;
      }
    }
    else {
      *piVar7 = *piVar14;
      *piVar14 = (int)piVar7;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


