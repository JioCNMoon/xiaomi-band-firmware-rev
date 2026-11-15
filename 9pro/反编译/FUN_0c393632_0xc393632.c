//  @ 0xc393632  (thumb)

void FUN_0c393632(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  uint in_r3;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float in_s14;
  uint in_s15;
  float fVar20;
  float fVar21;
  
  do {
    fVar19 = (float)in_r3;
    fVar20 = (float)in_s15 * in_s14;
    unaff_r9[1] = unaff_r6;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar19 / in_s14);
      func_0x0c34ff16();
      unaff_r5 = unaff_r8[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar11 = unaff_r5 - 1 & unaff_r6;
      }
      else {
        if (unaff_r6 < unaff_r5) {
          *(uint *)(unaff_r7 + 0x20) = unaff_r6;
          goto LAB_0c393694;
        }
        uVar11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
      }
      *(uint *)(unaff_r7 + 0x20) = uVar11;
    }
LAB_0c393694:
    iVar8 = *unaff_r8;
    piVar12 = *(int **)(iVar8 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar12 == (int *)0x0) {
      *unaff_r9 = unaff_r8[2];
      iVar13 = *(int *)(unaff_r7 + 0x20);
      unaff_r8[2] = (int)unaff_r9;
      *(undefined4 *)(iVar8 + iVar13 * 4) = 0x200d5dd0;
      if (*unaff_r9 != 0) {
        uVar11 = *(uint *)(*unaff_r9 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar11 = uVar11 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar11) {
          uVar11 = uVar11 - unaff_r5 * (uVar11 / unaff_r5);
        }
        *(int **)(*unaff_r8 + uVar11 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar12;
      *piVar12 = (int)unaff_r9;
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c393520:
    pbVar16 = unaff_r4;
    unaff_r4 = pbVar16 + 0x10;
    if (unaff_r4 == (byte *)(unaff_r7 + 0x58)) {
      func_0x0c0761d8(unaff_r7 + 0x48);
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c0781a8(unaff_r7 + 0x28,0x2c743dcb,10);
      *(undefined1 *)(unaff_r7 + 0x34) = 1;
      func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
      *(undefined1 *)(unaff_r7 + 0x44) = 3;
      func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
      *(undefined1 *)(unaff_r7 + 0x54) = 2;
      func_0x0c0781a8(unaff_r4,0x2c743e25,8);
      *(undefined1 *)(unaff_r7 + 100) = 5;
      func_0x0c0781a8(unaff_r7 + 0x68,0x2c68be66,7);
      *(undefined1 *)(unaff_r7 + 0x74) = 4;
      func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e2e,0xd);
      *(undefined1 *)(unaff_r7 + 0x84) = 6;
      func_0x0c0781a8(unaff_r7 + 0x88,0x2c743e3c,0xc);
      *(undefined1 *)(unaff_r7 + 0x94) = 7;
      if (uRam200d5c00 != 0) {
        piVar12 = (int *)func_0x0c34d40c(0x200d5bfc);
        *(undefined4 *)(unaff_r7 + 0x24) = 8;
        pbVar16 = (byte *)(unaff_r7 + 0x28);
        break;
      }
      pbVar16 = (byte *)(unaff_r7 + 0x28);
      goto LAB_0c3939c2;
    }
    unaff_r6 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r8[1];
    if (unaff_r5 != 0) {
      uVar11 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x24) = unaff_r5 & uVar11;
      if ((unaff_r5 & uVar11) == 0) {
        uVar4 = unaff_r6 & uVar11;
LAB_0c393472:
        *(uint *)(unaff_r7 + 0x20) = uVar4;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar4 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c393472;
        }
        *(uint *)(unaff_r7 + 0x20) = unaff_r6;
      }
      piVar12 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar12 != (int *)0x0) {
        piVar12 = (int *)*piVar12;
        do {
          if (piVar12 == (int *)0x0) break;
          uVar4 = piVar12[1];
          if (unaff_r6 != uVar4) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar4 = uVar4 & uVar11;
            }
            else if (unaff_r5 <= uVar4) {
              uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar4) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar12[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar14 = (uint)(bVar2 >> 1);
          }
          else {
            uVar14 = *(uint *)(pbVar16 + 0x14);
          }
          if (uVar4 == uVar14) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar5 = (byte *)piVar12[4];
            }
            pbVar7 = pbVar16 + 0x11;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar4;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c393520;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c393520;
            }
          }
          piVar12 = (int *)*piVar12;
        } while( true );
      }
    }
    unaff_r9 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r9 + 2 != (int *)0x0) {
      func_0x0c47256a(unaff_r9 + 2,unaff_r4);
    }
    *unaff_r9 = 0;
    in_s14 = (float)unaff_r8[4];
    in_r3 = unaff_r8[3] + 1;
    in_s15 = unaff_r5;
  } while( true );
LAB_0c3935d8:
  if (piVar12 == (int *)0x0) goto LAB_0c3935ec;
  iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
  *(int *)(unaff_r7 + 0x24) = iVar8;
  if (iVar8 == 0) {
    pbVar16 = (byte *)(unaff_r7 + 0x98);
    goto LAB_0c3935ec;
  }
  pbVar5 = (byte *)(piVar12 + 2);
  func_0x0c477d7a(pbVar5,pbVar16);
  *(byte *)(piVar12 + 5) = pbVar16[0xc];
  *(int *)(unaff_r7 + 0x20) = *piVar12;
  uVar4 = func_0x0c434d3e(pbVar5);
  piVar12[1] = uVar4;
  uVar11 = uRam200d5c00;
  if (uRam200d5c00 != 0) {
    uVar17 = uRam200d5c00 - 1;
    uVar14 = uRam200d5c00 & uVar17;
    *(uint *)(unaff_r7 + 0x10) = uVar14;
    if (uVar14 == 0) {
      uVar4 = uVar4 & uVar17;
    }
    else if (uVar11 <= uVar4) {
      uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
    }
    piVar15 = *(int **)(iRam200d5bfc + uVar4 * 4);
    if (piVar15 != (int *)0x0) {
      piVar15 = (int *)*piVar15;
      *(int *)(unaff_r7 + 0xc) = (int)piVar12 + 9;
      for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar14 = piVar15[1];
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          uVar14 = uVar14 & uVar17;
        }
        else if (uVar11 <= uVar14) {
          uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
        }
        if (uVar4 != uVar14) break;
        bVar1 = *(byte *)(piVar15 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar15[3];
        }
        bVar2 = *pbVar5;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = piVar12[3];
        }
        if (uVar18 == uVar14) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)piVar15 + 9);
          }
          else {
            pcVar3 = (char *)piVar15[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar8 = *(int *)(unaff_r7 + 0xc);
          }
          else {
            iVar8 = piVar12[4];
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar8 + -1);
            pcVar9 = pcVar3 + uVar14;
            while( true ) {
              if (pcVar3 == pcVar9) goto LAB_0c393806;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 8) = uVar17;
            iVar8 = func_0x0c06ee02();
            uVar17 = *(uint *)(unaff_r7 + 8);
            if (iVar8 == 0) goto LAB_0c393806;
          }
        }
      }
    }
  }
  fVar19 = (float)(iRam200d5c08 + 1);
  fVar20 = (float)uVar11 * fRam200d5c0c;
  if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar11 == 0)) {
    if (uVar11 < 3) {
      uVar4 = 0;
    }
    else if ((uVar11 - 1 & uVar11) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (uVar4 ^ 1) + uVar11 * 2;
    fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c0c);
    uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
    if (uVar11 < uVar4) {
      uVar11 = uVar4;
    }
    func_0x0c34ff16(0x200d5bfc,uVar11);
  }
  uVar11 = uRam200d5c00;
  uVar14 = piVar12[1];
  uVar4 = uRam200d5c00 - 1;
  uVar17 = uRam200d5c00 & uVar4;
  if (uVar17 == 0) {
    uVar14 = uVar14 & uVar4;
  }
  else if (uRam200d5c00 <= uVar14) {
    uVar14 = uVar14 - uRam200d5c00 * (uVar14 / uRam200d5c00);
  }
  piVar15 = *(int **)(iRam200d5bfc + uVar14 * 4);
  if (piVar15 == (int *)0x0) {
    *piVar12 = (int)piRam200d5c04;
    piRam200d5c04 = piVar12;
    *(undefined4 *)(iRam200d5bfc + uVar14 * 4) = 0x200d5c04;
    if (*piVar12 != 0) {
      uVar14 = *(uint *)(*piVar12 + 4);
      if (uVar17 == 0) {
        uVar14 = uVar14 & uVar4;
      }
      else if (uVar11 <= uVar14) {
        uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
      }
      *(int **)(iRam200d5bfc + uVar14 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar15;
    *piVar15 = (int)piVar12;
  }
  iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
  piVar12 = *(int **)(unaff_r7 + 0x20);
  pbVar16 = pbVar16 + 0x10;
  goto LAB_0c3935d8;
LAB_0c3935ec:
  func_0x0c425a34(piVar12);
LAB_0c3939c2:
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x98)) break;
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar11 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar17 = uRam200d5c00 - 1;
      uVar14 = uRam200d5c00 & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c393914:
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
      }
      else {
        if (uVar11 <= uVar4) {
          uVar14 = uVar4 - uVar11 * (uVar4 / uVar11);
          goto LAB_0c393914;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
      }
      piVar12 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar14 = piVar12[1];
          if (uVar4 != uVar14) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar14 = uVar14 & uVar17;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar12[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar5 = (byte *)piVar12[4];
            }
            pbVar7 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar14;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c3939c0;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c3939c0;
            }
          }
        }
      }
    }
    piVar12 = (int *)func_0x0c4916d8(0x18);
    if (piVar12 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar12 + 2,pbVar16);
    }
    *piVar12 = 0;
    fVar19 = fRam200d5c0c;
    fVar20 = (float)(iRam200d5c08 + 1);
    fVar21 = (float)uVar11 * fRam200d5c0c;
    piVar12[1] = uVar4;
    if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar14 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar11 * 2;
      fVar19 = (float)func_0x0c488238(fVar20 / fVar19);
      uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar11 < uVar14) {
        uVar11 = uVar14;
      }
      func_0x0c34ff16(0x200d5bfc,uVar11);
      uVar11 = uRam200d5c00;
      if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
        uVar4 = uRam200d5c00 - 1 & uVar4;
      }
      else {
        if (uVar4 < uRam200d5c00) {
          *(uint *)(unaff_r7 + 0x1c) = uVar4;
          goto LAB_0c393b0e;
        }
        uVar4 = uVar4 - uRam200d5c00 * (uVar4 / uRam200d5c00);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar4;
    }
LAB_0c393b0e:
    iVar8 = iRam200d5bfc;
    piVar15 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar12 = (int)piRam200d5c04;
      piRam200d5c04 = piVar12;
      *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
      if (*piVar12 != 0) {
        uVar4 = *(uint *)(*piVar12 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar4 = uVar4 & uVar11 - 1;
        }
        else if (uVar11 <= uVar4) {
          uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
        }
        *(int **)(iRam200d5bfc + uVar4 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar15;
      *piVar15 = (int)piVar12;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
  do {
    pbVar5 = pbVar16;
    pbVar16 = pbVar5 + -0x10;
    func_0x0c0761d8(pbVar16);
  } while (pbVar16 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar16,0x2c743dcb,10);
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
    piVar12 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar12 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar5 = (byte *)(piVar12 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      *(byte *)(piVar12 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar12;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar12[1] = uVar4;
      uVar11 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar17 = uRam200d5c78 - 1;
        uVar14 = uRam200d5c78 & uVar17;
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar11 <= uVar4) {
          uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
        }
        piVar15 = *(int **)(iRam200d5c74 + uVar4 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 0x10) = (int)piVar12 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar14 = uVar14 & uVar17;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            if (uVar4 != uVar14) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar12[3];
            }
            if (uVar18 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar3 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar8 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar8 = piVar12[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar8 + -1);
                pcVar9 = pcVar3 + uVar14;
                while( true ) {
                  if (pcVar3 == pcVar9) goto LAB_0c393c80;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar17;
                iVar8 = func_0x0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0xc);
                if (iVar8 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c80 + 1);
      fVar20 = (float)uVar11 * fRam200d5c84;
      if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar4 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar11 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c84);
        uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c34ff16(0x200d5c74,uVar11);
      }
      uVar11 = uRam200d5c78;
      uVar14 = piVar12[1];
      uVar4 = uRam200d5c78 - 1;
      uVar17 = uRam200d5c78 & uVar4;
      if (uVar17 == 0) {
        uVar14 = uVar14 & uVar4;
      }
      else if (uRam200d5c78 <= uVar14) {
        uVar14 = uVar14 - uRam200d5c78 * (uVar14 / uRam200d5c78);
      }
      piVar15 = *(int **)(iRam200d5c74 + uVar14 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar12 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar12;
        *(undefined4 *)(iRam200d5c74 + uVar14 * 4) = 0x200d5c7c;
        if (*piVar12 != 0) {
          uVar14 = *(uint *)(*piVar12 + 4);
          if (uVar17 == 0) {
            uVar14 = uVar14 & uVar4;
          }
          else if (uVar11 <= uVar14) {
            uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
          }
          *(int **)(iRam200d5c74 + uVar14 * 4) = piVar12;
        }
      }
      else {
        *piVar12 = *piVar15;
        *piVar15 = (int)piVar12;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      pbVar16 = pbVar16 + 0x10;
      piVar12 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar12);
  }
  for (; pbVar16 != (byte *)(unaff_r7 + 0x88); pbVar16 = pbVar16 + 0x10) {
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar11 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar17 = uRam200d5c78 - 1;
      uVar14 = uRam200d5c78 & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar14;
      }
      else {
        if (uVar11 <= uVar4) {
          uVar14 = uVar4 - uVar11 * (uVar4 / uVar11);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar4;
      }
      piVar12 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar14 = piVar12[1];
          if (uVar4 != uVar14) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar14 = uVar14 & uVar17;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar12[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar5 = (byte *)piVar12[4];
            }
            pbVar7 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar14;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c393e34;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c393e34;
            }
          }
        }
      }
    }
    piVar12 = (int *)func_0x0c4916d8(0x18);
    if (piVar12 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar12 + 2,pbVar16);
    }
    *piVar12 = 0;
    fVar19 = fRam200d5c84;
    fVar20 = (float)(iRam200d5c80 + 1);
    fVar21 = (float)uVar11 * fRam200d5c84;
    piVar12[1] = uVar4;
    if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar14 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar11 * 2;
      fVar19 = (float)func_0x0c488238(fVar20 / fVar19);
      uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar11 < uVar14) {
        uVar11 = uVar14;
      }
      func_0x0c34ff16(0x200d5c74,uVar11);
      uVar11 = uRam200d5c78;
      if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
        uVar4 = uRam200d5c78 - 1 & uVar4;
      }
      else {
        if (uVar4 < uRam200d5c78) {
          *(uint *)(unaff_r7 + 0x18) = uVar4;
          goto LAB_0c393f3a;
        }
        uVar4 = uVar4 - uRam200d5c78 * (uVar4 / uRam200d5c78);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar4;
    }
LAB_0c393f3a:
    iVar8 = iRam200d5c74;
    piVar15 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar12 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar12;
      *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar12 != 0) {
        uVar4 = *(uint *)(*piVar12 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar4 = uVar4 & uVar11 - 1;
        }
        else if (uVar11 <= uVar4) {
          uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
        }
        *(int **)(iRam200d5c74 + uVar4 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar15;
      *piVar15 = (int)piVar12;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar5 = pbVar16;
    pbVar16 = pbVar5 + -0x10;
    func_0x0c0761d8(pbVar16);
  } while (pbVar16 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar16,0x2c743dd6,8);
  pbVar5[-4] = 1;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
  pbVar5[0xc] = 2;
  if (uRam200d5c8c != 0) {
    piVar12 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar12 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar5 = (byte *)(piVar12 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      *(byte *)(piVar12 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar12;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar12[1] = uVar4;
      uVar11 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar17 = uRam200d5c8c - 1;
        uVar14 = uRam200d5c8c & uVar17;
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar11 <= uVar4) {
          uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
        }
        piVar15 = *(int **)(iRam200d5c88 + uVar4 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 0x18) = (int)piVar12 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar14 = uVar14 & uVar17;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            if (uVar4 != uVar14) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar2 = *pbVar5;
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar12[3];
            }
            if (uVar18 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar3 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar8 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar8 = piVar12[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar6 = (char *)(iVar8 + -1);
                pcVar9 = pcVar3 + uVar14;
                while( true ) {
                  if (pcVar3 == pcVar9) goto LAB_0c394098;
                  pcVar6 = pcVar6 + 1;
                  if (*pcVar3 != *pcVar6) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar17;
                iVar8 = func_0x0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0x10);
                if (iVar8 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c94 + 1);
      fVar20 = (float)uVar11 * fRam200d5c98;
      if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar11 == 0)) {
        if (uVar11 < 3) {
          uVar4 = 0;
        }
        else if ((uVar11 - 1 & uVar11) == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = (uVar4 ^ 1) + uVar11 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c98);
        uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c34ff16(0x200d5c88,uVar11);
      }
      uVar11 = uRam200d5c8c;
      uVar14 = piVar12[1];
      uVar4 = uRam200d5c8c - 1;
      uVar17 = uRam200d5c8c & uVar4;
      if (uVar17 == 0) {
        uVar14 = uVar14 & uVar4;
      }
      else if (uRam200d5c8c <= uVar14) {
        uVar14 = uVar14 - uRam200d5c8c * (uVar14 / uRam200d5c8c);
      }
      piVar15 = *(int **)(iRam200d5c88 + uVar14 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar12 = (int)piRam200d5c90;
        piRam200d5c90 = piVar12;
        *(undefined4 *)(iRam200d5c88 + uVar14 * 4) = 0x200d5c90;
        if (*piVar12 != 0) {
          uVar14 = *(uint *)(*piVar12 + 4);
          if (uVar17 == 0) {
            uVar14 = uVar14 & uVar4;
          }
          else if (uVar11 <= uVar14) {
            uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
          }
          *(int **)(iRam200d5c88 + uVar14 * 4) = piVar12;
        }
      }
      else {
        *piVar12 = *piVar15;
        *piVar15 = (int)piVar12;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      pbVar16 = pbVar16 + 0x10;
      piVar12 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar12);
  }
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar11 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar17 = uRam200d5c8c - 1;
      uVar14 = uRam200d5c8c & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar11 <= uVar4) {
          uVar14 = uVar4 - uVar11 * (uVar4 / uVar11);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar4;
      }
      piVar12 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar14 = piVar12[1];
          if (uVar4 != uVar14) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar14 = uVar14 & uVar17;
            }
            else if (uVar11 <= uVar14) {
              uVar14 = uVar14 - uVar11 * (uVar14 / uVar11);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar12[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar5 = (byte *)piVar12[4];
            }
            pbVar7 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar14;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c394246;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c394246;
            }
          }
        }
      }
    }
    piVar12 = (int *)func_0x0c4916d8(0x18);
    if (piVar12 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar12 + 2,pbVar16);
    }
    *piVar12 = 0;
    fVar19 = fRam200d5c98;
    fVar20 = (float)(iRam200d5c94 + 1);
    fVar21 = (float)uVar11 * fRam200d5c98;
    piVar12[1] = uVar4;
    if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar11 == 0)) {
      if (uVar11 < 3) {
        uVar14 = 0;
      }
      else if ((uVar11 - 1 & uVar11) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar11 * 2;
      fVar19 = (float)func_0x0c488238(fVar20 / fVar19);
      uVar11 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar11 < uVar14) {
        uVar11 = uVar14;
      }
      func_0x0c34ff16(0x200d5c88,uVar11);
      uVar11 = uRam200d5c8c;
      if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
        uVar4 = uRam200d5c8c - 1 & uVar4;
      }
      else {
        if (uVar4 < uRam200d5c8c) {
          *(uint *)(unaff_r7 + 0x14) = uVar4;
          goto LAB_0c394306;
        }
        uVar4 = uVar4 - uRam200d5c8c * (uVar4 / uRam200d5c8c);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar4;
    }
LAB_0c394306:
    iVar8 = iRam200d5c88;
    piVar15 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar12 = (int)piRam200d5c90;
      piRam200d5c90 = piVar12;
      *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar12 != 0) {
        uVar4 = *(uint *)(*piVar12 + 4);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar4 = uVar4 & uVar11 - 1;
        }
        else if (uVar11 <= uVar4) {
          uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
        }
        *(int **)(iRam200d5c88 + uVar4 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar15;
      *piVar15 = (int)piVar12;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
}


