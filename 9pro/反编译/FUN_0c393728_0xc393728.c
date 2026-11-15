//  @ 0xc393728  (thumb)

void FUN_0c393728(void)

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
  int iVar12;
  int *in_r3;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  byte *unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  
  do {
    *in_r3 = (int)unaff_r9;
LAB_0c3936ce:
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c393520:
    pbVar15 = unaff_r4;
    unaff_r4 = pbVar15 + 0x10;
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
        piVar3 = (int *)func_0x0c34d40c(0x200d5bfc);
        *(undefined4 *)(unaff_r7 + 0x24) = 8;
        pbVar15 = (byte *)(unaff_r7 + 0x28);
        break;
      }
      pbVar15 = (byte *)(unaff_r7 + 0x28);
      goto LAB_0c3939c2;
    }
    uVar21 = func_0x0c434d3e(unaff_r4);
    uVar5 = unaff_r8[1];
    if (uVar5 != 0) {
      uVar13 = uVar5 - 1;
      *(uint *)(unaff_r7 + 0x24) = uVar5 & uVar13;
      if ((uVar5 & uVar13) == 0) {
        uVar16 = uVar21 & uVar13;
LAB_0c393472:
        *(uint *)(unaff_r7 + 0x20) = uVar16;
      }
      else {
        if (uVar5 <= uVar21) {
          uVar16 = uVar21 - uVar5 * (uVar21 / uVar5);
          goto LAB_0c393472;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar21;
      }
      piVar3 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
        do {
          if (piVar3 == (int *)0x0) break;
          uVar16 = piVar3[1];
          if (uVar21 != uVar16) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar16 = uVar16 & uVar13;
            }
            else if (uVar5 <= uVar16) {
              uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar16) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          else {
            uVar16 = piVar3[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar15 + 0x14);
          }
          if (uVar16 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar15 + 0x11;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar15 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar10 = pbVar6 + uVar16;
              while( true ) {
                if (pbVar6 == pbVar10) goto LAB_0c393520;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c393520;
            }
          }
          piVar3 = (int *)*piVar3;
        } while( true );
      }
    }
    unaff_r9 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r9 + 2 != (int *)0x0) {
      func_0x0c47256a(unaff_r9 + 2,unaff_r4);
    }
    *unaff_r9 = 0;
    fVar18 = (float)unaff_r8[4];
    fVar19 = (float)(unaff_r8[3] + 1);
    fVar20 = (float)uVar5 * fVar18;
    unaff_r9[1] = uVar21;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar5 == 0)) {
      func_0x0c488238(fVar19 / fVar18);
      func_0x0c34ff16();
      uVar5 = unaff_r8[1];
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar21 = uVar5 - 1 & uVar21;
      }
      else {
        if (uVar21 < uVar5) {
          *(uint *)(unaff_r7 + 0x20) = uVar21;
          goto LAB_0c393694;
        }
        uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
      }
      *(uint *)(unaff_r7 + 0x20) = uVar21;
    }
LAB_0c393694:
    iVar11 = *unaff_r8;
    in_r3 = *(int **)(iVar11 + *(int *)(unaff_r7 + 0x20) * 4);
    if (in_r3 == (int *)0x0) {
      *unaff_r9 = unaff_r8[2];
      iVar12 = *(int *)(unaff_r7 + 0x20);
      unaff_r8[2] = (int)unaff_r9;
      *(undefined4 *)(iVar11 + iVar12 * 4) = 0x200d5dd0;
      if (*unaff_r9 != 0) {
        uVar21 = *(uint *)(*unaff_r9 + 4);
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar21 = uVar21 & uVar5 - 1;
        }
        else if (uVar5 <= uVar21) {
          uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
        }
        *(int **)(*unaff_r8 + uVar21 * 4) = unaff_r9;
      }
      goto LAB_0c3936ce;
    }
    *unaff_r9 = *in_r3;
  } while( true );
LAB_0c3935d8:
  if (piVar3 == (int *)0x0) goto LAB_0c3935ec;
  iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
  *(int *)(unaff_r7 + 0x24) = iVar11;
  if (iVar11 == 0) {
    pbVar15 = (byte *)(unaff_r7 + 0x98);
    goto LAB_0c3935ec;
  }
  pbVar6 = (byte *)(piVar3 + 2);
  func_0x0c477d7a(pbVar6,pbVar15);
  *(byte *)(piVar3 + 5) = pbVar15[0xc];
  *(int *)(unaff_r7 + 0x20) = *piVar3;
  uVar5 = func_0x0c434d3e(pbVar6);
  piVar3[1] = uVar5;
  uVar21 = uRam200d5c00;
  if (uRam200d5c00 != 0) {
    uVar16 = uRam200d5c00 - 1;
    uVar13 = uRam200d5c00 & uVar16;
    *(uint *)(unaff_r7 + 0x10) = uVar13;
    if (uVar13 == 0) {
      uVar5 = uVar5 & uVar16;
    }
    else if (uVar21 <= uVar5) {
      uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
    }
    piVar14 = *(int **)(iRam200d5bfc + uVar5 * 4);
    if (piVar14 != (int *)0x0) {
      piVar14 = (int *)*piVar14;
      *(int *)(unaff_r7 + 0xc) = (int)piVar3 + 9;
      for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar13 = piVar14[1];
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          uVar13 = uVar13 & uVar16;
        }
        else if (uVar21 <= uVar13) {
          uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
        }
        if (uVar5 != uVar13) break;
        bVar1 = *(byte *)(piVar14 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        else {
          uVar13 = piVar14[3];
        }
        bVar2 = *pbVar6;
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = piVar3[3];
        }
        if (uVar17 == uVar13) {
          if ((bVar1 & 1) == 0) {
            pcVar4 = (char *)((int)piVar14 + 9);
          }
          else {
            pcVar4 = (char *)piVar14[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar11 = *(int *)(unaff_r7 + 0xc);
          }
          else {
            iVar11 = piVar3[4];
          }
          if ((bVar1 & 1) == 0) {
            pcVar7 = (char *)(iVar11 + -1);
            pcVar9 = pcVar4 + uVar13;
            while( true ) {
              if (pcVar4 == pcVar9) goto LAB_0c393806;
              pcVar7 = pcVar7 + 1;
              if (*pcVar4 != *pcVar7) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 8) = uVar16;
            iVar11 = func_0x0c06ee02();
            uVar16 = *(uint *)(unaff_r7 + 8);
            if (iVar11 == 0) goto LAB_0c393806;
          }
        }
      }
    }
  }
  fVar19 = (float)(iRam200d5c08 + 1);
  fVar18 = (float)uVar21 * fRam200d5c0c;
  if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0)) {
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
    fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c0c);
    uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
    if (uVar21 < uVar5) {
      uVar21 = uVar5;
    }
    func_0x0c34ff16(0x200d5bfc,uVar21);
  }
  uVar21 = uRam200d5c00;
  uVar13 = piVar3[1];
  uVar5 = uRam200d5c00 - 1;
  uVar16 = uRam200d5c00 & uVar5;
  if (uVar16 == 0) {
    uVar13 = uVar13 & uVar5;
  }
  else if (uRam200d5c00 <= uVar13) {
    uVar13 = uVar13 - uRam200d5c00 * (uVar13 / uRam200d5c00);
  }
  piVar14 = *(int **)(iRam200d5bfc + uVar13 * 4);
  if (piVar14 == (int *)0x0) {
    *piVar3 = (int)piRam200d5c04;
    piRam200d5c04 = piVar3;
    *(undefined4 *)(iRam200d5bfc + uVar13 * 4) = 0x200d5c04;
    if (*piVar3 != 0) {
      uVar13 = *(uint *)(*piVar3 + 4);
      if (uVar16 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uVar21 <= uVar13) {
        uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
      }
      *(int **)(iRam200d5bfc + uVar13 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar14;
    *piVar14 = (int)piVar3;
  }
  iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c393806:
  piVar3 = *(int **)(unaff_r7 + 0x20);
  pbVar15 = pbVar15 + 0x10;
  goto LAB_0c3935d8;
LAB_0c3935ec:
  func_0x0c425a34(piVar3);
LAB_0c3939c2:
  do {
    if (pbVar15 == (byte *)(unaff_r7 + 0x98)) break;
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar21 = uRam200d5c00;
    if (uRam200d5c00 != 0) {
      uVar16 = uRam200d5c00 - 1;
      uVar13 = uRam200d5c00 & uVar16;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar5 & uVar16;
LAB_0c393914:
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
      }
      else {
        if (uVar21 <= uVar5) {
          uVar13 = uVar5 - uVar21 * (uVar5 / uVar21);
          goto LAB_0c393914;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar5 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar3[3];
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
              pbVar10 = pbVar6 + uVar13;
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
      func_0x0c47256a(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar19 = fRam200d5c0c;
    fVar18 = (float)(iRam200d5c08 + 1);
    fVar20 = (float)uVar21 * fRam200d5c0c;
    piVar3[1] = uVar5;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar13 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar21 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar13) {
        uVar21 = uVar13;
      }
      func_0x0c34ff16(0x200d5bfc,uVar21);
      uVar21 = uRam200d5c00;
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
    piVar14 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c04;
      piRam200d5c04 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar5 = uVar5 & uVar21 - 1;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        *(int **)(iRam200d5bfc + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c08 = iRam200d5c08 + 1;
LAB_0c3939c0:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
  do {
    pbVar6 = pbVar15;
    pbVar15 = pbVar6 + -0x10;
    func_0x0c0761d8(pbVar15);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar15,0x2c743dcb,10);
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
        pbVar15 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar15);
      *(byte *)(piVar3 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar21 = uRam200d5c78;
      if (uRam200d5c78 != 0) {
        uVar16 = uRam200d5c78 - 1;
        uVar13 = uRam200d5c78 & uVar16;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar16;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        piVar14 = *(int **)(iRam200d5c74 + uVar5 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x10) = (int)piVar3 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            if (uVar5 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar3[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar9 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c393c80;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar16;
                iVar11 = func_0x0c06ee02();
                uVar16 = *(uint *)(unaff_r7 + 0xc);
                if (iVar11 == 0) goto LAB_0c393c80;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c80 + 1);
      fVar18 = (float)uVar21 * fRam200d5c84;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0)) {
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
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c84);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar5) {
          uVar21 = uVar5;
        }
        func_0x0c34ff16(0x200d5c74,uVar21);
      }
      uVar21 = uRam200d5c78;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5c78 - 1;
      uVar16 = uRam200d5c78 & uVar5;
      if (uVar16 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5c78 <= uVar13) {
        uVar13 = uVar13 - uRam200d5c78 * (uVar13 / uRam200d5c78);
      }
      piVar14 = *(int **)(iRam200d5c74 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar3;
        *(undefined4 *)(iRam200d5c74 + uVar13 * 4) = 0x200d5c7c;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar16 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          *(int **)(iRam200d5c74 + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393c80:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar15 != (byte *)(unaff_r7 + 0x88); pbVar15 = pbVar15 + 0x10) {
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar21 = uRam200d5c78;
    if (uRam200d5c78 != 0) {
      uVar16 = uRam200d5c78 - 1;
      uVar13 = uRam200d5c78 & uVar16;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar5 & uVar16;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uVar21 <= uVar5) {
          uVar13 = uVar5 - uVar21 * (uVar5 / uVar21);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar5 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar3[3];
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
              pbVar10 = pbVar6 + uVar13;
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
      func_0x0c47256a(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar19 = fRam200d5c84;
    fVar18 = (float)(iRam200d5c80 + 1);
    fVar20 = (float)uVar21 * fRam200d5c84;
    piVar3[1] = uVar5;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar13 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar21 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar13) {
        uVar21 = uVar13;
      }
      func_0x0c34ff16(0x200d5c74,uVar21);
      uVar21 = uRam200d5c78;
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
    piVar14 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c7c;
      piRam200d5c7c = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar5 = uVar5 & uVar21 - 1;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        *(int **)(iRam200d5c74 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c80 = iRam200d5c80 + 1;
LAB_0c393e34:
  }
  do {
    pbVar6 = pbVar15;
    pbVar15 = pbVar6 + -0x10;
    func_0x0c0761d8(pbVar15);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(pbVar15,0x2c743dd6,8);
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
        pbVar15 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar15);
      *(byte *)(piVar3 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar21 = uRam200d5c8c;
      if (uRam200d5c8c != 0) {
        uVar16 = uRam200d5c8c - 1;
        uVar13 = uRam200d5c8c & uVar16;
        *(uint *)(unaff_r7 + 0x1c) = uVar13;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar16;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        piVar14 = *(int **)(iRam200d5c88 + uVar5 * 4);
        if (piVar14 != (int *)0x0) {
          piVar14 = (int *)*piVar14;
          *(int *)(unaff_r7 + 0x18) = (int)piVar3 + 9;
          for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar13 = piVar14[1];
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            if (uVar5 != uVar13) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar13 = (uint)(bVar1 >> 1);
            }
            else {
              uVar13 = piVar14[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar3[3];
            }
            if (uVar17 == uVar13) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar4 = (char *)piVar14[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x18);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar9 = pcVar4 + uVar13;
                while( true ) {
                  if (pcVar4 == pcVar9) goto LAB_0c394098;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x10) = uVar16;
                iVar11 = func_0x0c06ee02();
                uVar16 = *(uint *)(unaff_r7 + 0x10);
                if (iVar11 == 0) goto LAB_0c394098;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d5c94 + 1);
      fVar18 = (float)uVar21 * fRam200d5c98;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0)) {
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
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5c98);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar5) {
          uVar21 = uVar5;
        }
        func_0x0c34ff16(0x200d5c88,uVar21);
      }
      uVar21 = uRam200d5c8c;
      uVar13 = piVar3[1];
      uVar5 = uRam200d5c8c - 1;
      uVar16 = uRam200d5c8c & uVar5;
      if (uVar16 == 0) {
        uVar13 = uVar13 & uVar5;
      }
      else if (uRam200d5c8c <= uVar13) {
        uVar13 = uVar13 - uRam200d5c8c * (uVar13 / uRam200d5c8c);
      }
      piVar14 = *(int **)(iRam200d5c88 + uVar13 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar3 = (int)piRam200d5c90;
        piRam200d5c90 = piVar3;
        *(undefined4 *)(iRam200d5c88 + uVar13 * 4) = 0x200d5c90;
        if (*piVar3 != 0) {
          uVar13 = *(uint *)(*piVar3 + 4);
          if (uVar16 == 0) {
            uVar13 = uVar13 & uVar5;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          *(int **)(iRam200d5c88 + uVar13 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394098:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  do {
    if (pbVar15 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar21 = uRam200d5c8c;
    if (uRam200d5c8c != 0) {
      uVar16 = uRam200d5c8c - 1;
      uVar13 = uRam200d5c8c & uVar16;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar5 & uVar16;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar13;
      }
      else {
        if (uVar21 <= uVar5) {
          uVar13 = uVar5 - uVar21 * (uVar5 / uVar21);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar5 != uVar13) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar3[3];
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
              pbVar10 = pbVar6 + uVar13;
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
      func_0x0c47256a(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar19 = fRam200d5c98;
    fVar18 = (float)(iRam200d5c94 + 1);
    fVar20 = (float)uVar21 * fRam200d5c98;
    piVar3[1] = uVar5;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar13 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = (uVar13 ^ 1) + uVar21 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar13) {
        uVar21 = uVar13;
      }
      func_0x0c34ff16(0x200d5c88,uVar21);
      uVar21 = uRam200d5c8c;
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
    piVar14 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = (int)piRam200d5c90;
      piRam200d5c90 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar5 = uVar5 & uVar21 - 1;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        *(int **)(iRam200d5c88 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


