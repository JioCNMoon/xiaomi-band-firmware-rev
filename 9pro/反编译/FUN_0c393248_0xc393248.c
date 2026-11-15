//  @ 0xc393248  (thumb)

void FUN_0c393248(void)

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
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  byte *unaff_r4;
  byte *pbVar16;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint uVar17;
  uint uVar18;
  char in_CY;
  float fVar19;
  float fVar20;
  float fVar21;
  
code_r0x0c393248:
  if (in_CY == '\0') {
    *(uint *)(unaff_r7 + 0x24) = unaff_r6;
    goto LAB_0c3931fe;
  }
  uVar13 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
LAB_0c3931fc:
  *(uint *)(unaff_r7 + 0x24) = uVar13;
LAB_0c3931fe:
  iVar8 = *unaff_r8;
  piVar11 = *(int **)(iVar8 + *(int *)(unaff_r7 + 0x24) * 4);
  if (piVar11 == (int *)0x0) {
    *unaff_r9 = unaff_r8[2];
    iVar12 = *(int *)(unaff_r7 + 0x24);
    unaff_r8[2] = (int)unaff_r9;
    *(undefined4 *)(iVar8 + iVar12 * 4) = 0x200d5ca4;
    if (*unaff_r9 != 0) {
      uVar13 = *(uint *)(*unaff_r9 + 4);
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar13 = uVar13 & unaff_r5 - 1;
      }
      else if (unaff_r5 <= uVar13) {
        uVar13 = uVar13 - unaff_r5 * (uVar13 / unaff_r5);
      }
      *(int **)(*unaff_r8 + uVar13 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar11;
    *piVar11 = (int)unaff_r9;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c3930e6:
  pbVar16 = unaff_r4;
  unaff_r4 = pbVar16 + 0x10;
  if (unaff_r4 != (byte *)(unaff_r7 + 0x68)) {
    unaff_r6 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r8[1];
    if (unaff_r5 != 0) {
      uVar13 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x10) = unaff_r5 & uVar13;
      if ((unaff_r5 & uVar13) == 0) {
        uVar4 = unaff_r6 & uVar13;
LAB_0c393032:
        *(uint *)(unaff_r7 + 0x24) = uVar4;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar4 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c393032;
        }
        *(uint *)(unaff_r7 + 0x24) = unaff_r6;
      }
      piVar11 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar11 != (int *)0x0) {
        piVar11 = (int *)*piVar11;
        do {
          if (piVar11 == (int *)0x0) break;
          uVar4 = piVar11[1];
          if (unaff_r6 != uVar4) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar4 = uVar4 & uVar13;
            }
            else if (unaff_r5 <= uVar4) {
              uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
            }
            if (*(uint *)(unaff_r7 + 0x24) != uVar4) break;
          }
          bVar1 = *(byte *)(piVar11 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar11[3];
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
              pbVar5 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar5 = (byte *)piVar11[4];
            }
            pbVar7 = pbVar16 + 0x11;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar4;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c3930e6;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c3930e6;
            }
          }
          piVar11 = (int *)*piVar11;
        } while( true );
      }
    }
    unaff_r9 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r9 + 2 != (int *)0x0) {
      func_0x0c47256a(unaff_r9 + 2,unaff_r4);
    }
    *unaff_r9 = 0;
    fVar19 = (float)unaff_r8[4];
    fVar20 = (float)(unaff_r8[3] + 1);
    fVar21 = (float)unaff_r5 * fVar19;
    unaff_r9[1] = unaff_r6;
    if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (unaff_r5 == 0))
    goto LAB_0c3931ce;
    goto LAB_0c3931fe;
  }
  do {
    pbVar16 = unaff_r4;
    unaff_r4 = pbVar16 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dc4,6);
  pbVar16[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c748df0,4);
  pbVar16[0xc] = 1;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c743e0f,0xc);
  pbVar16[0x1c] = 2;
  if (uRam200d5dcc != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d5dc8);
    *(undefined4 *)(unaff_r7 + 0x24) = 4;
    while (piVar11 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x58);
        break;
      }
      pbVar16 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar16,unaff_r4);
      *(byte *)(piVar11 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x10) = *piVar11;
      uVar4 = func_0x0c434d3e(pbVar16);
      piVar11[1] = uVar4;
      uVar13 = uRam200d5dcc;
      if (uRam200d5dcc == 0) {
LAB_0c393380:
        fVar20 = (float)(iRam200d5dd4 + 1);
        fVar19 = (float)uVar13 * fRam200d5dd8;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar4 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          uVar4 = (uVar4 ^ 1) + uVar13 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5dd8);
          uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar13 < uVar4) {
            uVar13 = uVar4;
          }
          func_0x0c34ff16(0x200d5dc8,uVar13);
        }
        uVar13 = uRam200d5dcc;
        uVar14 = piVar11[1];
        uVar4 = uRam200d5dcc - 1;
        uVar17 = uRam200d5dcc & uVar4;
        if (uVar17 == 0) {
          uVar14 = uVar14 & uVar4;
        }
        else if (uRam200d5dcc <= uVar14) {
          uVar14 = uVar14 - uRam200d5dcc * (uVar14 / uRam200d5dcc);
        }
        piVar15 = *(int **)(iRam200d5dc8 + uVar14 * 4);
        if (piVar15 == (int *)0x0) {
          *piVar11 = (int)piRam200d5dd0;
          piRam200d5dd0 = piVar11;
          *(undefined4 *)(iRam200d5dc8 + uVar14 * 4) = 0x200d5dd0;
          if (*piVar11 != 0) {
            uVar14 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar14 = uVar14 & uVar4;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            *(int **)(iRam200d5dc8 + uVar14 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar15;
          *piVar15 = (int)piVar11;
        }
        iRam200d5dd4 = iRam200d5dd4 + 1;
      }
      else {
        uVar17 = uRam200d5dcc - 1;
        uVar14 = uRam200d5dcc & uVar17;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        piVar15 = *(int **)(iRam200d5dc8 + uVar4 * 4);
        if (piVar15 == (int *)0x0) goto LAB_0c393380;
        piVar15 = (int *)*piVar15;
        *(int *)(unaff_r7 + 8) = (int)piVar11 + 9;
        while( true ) {
          if (piVar15 == (int *)0x0) goto LAB_0c393380;
          uVar14 = piVar15[1];
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (uVar4 != uVar14) goto LAB_0c393380;
          bVar1 = *(byte *)(piVar15 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar15[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = piVar11[3];
          }
          if (uVar18 == uVar14) break;
LAB_0c393358:
          piVar15 = (int *)*piVar15;
        }
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)piVar15 + 9);
        }
        else {
          pcVar3 = (char *)piVar15[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar8 = *(int *)(unaff_r7 + 8);
        }
        else {
          iVar8 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 4) = uVar17;
          iVar8 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 4);
          if (iVar8 == 0) goto LAB_0c393350;
          goto LAB_0c393358;
        }
        pcVar6 = (char *)(iVar8 + -1);
        pcVar9 = pcVar3 + uVar14;
        for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c393358;
        }
      }
LAB_0c393350:
      unaff_r4 = unaff_r4 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c425a34(piVar11);
  }
  for (; unaff_r4 != (byte *)(unaff_r7 + 0x58); unaff_r4 = unaff_r4 + 0x10) {
    uVar4 = func_0x0c434d3e(unaff_r4);
    uVar13 = uRam200d5dcc;
    if (uRam200d5dcc == 0) {
LAB_0c39360c:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar11 + 2,unaff_r4);
      }
      *piVar11 = 0;
      fVar20 = fRam200d5dd8;
      fVar19 = (float)(iRam200d5dd4 + 1);
      fVar21 = (float)uVar13 * fRam200d5dd8;
      piVar11[1] = uVar4;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar14 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar14 = (uVar14 ^ 1) + uVar13 * 2;
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar13 < uVar14) {
          uVar13 = uVar14;
        }
        func_0x0c34ff16(0x200d5dc8,uVar13);
        uVar13 = uRam200d5dcc;
        if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
          uVar4 = uRam200d5dcc - 1 & uVar4;
        }
        else {
          if (uVar4 < uRam200d5dcc) {
            *(uint *)(unaff_r7 + 0x20) = uVar4;
            goto LAB_0c393694;
          }
          uVar4 = uVar4 - uRam200d5dcc * (uVar4 / uRam200d5dcc);
        }
        *(uint *)(unaff_r7 + 0x20) = uVar4;
      }
LAB_0c393694:
      iVar8 = iRam200d5dc8;
      piVar15 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar15 == (int *)0x0) {
        *piVar11 = (int)piRam200d5dd0;
        piRam200d5dd0 = piVar11;
        *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5dd0;
        if (*piVar11 != 0) {
          uVar4 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar4 = uVar4 & uVar13 - 1;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          *(int **)(iRam200d5dc8 + uVar4 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar15;
        *piVar15 = (int)piVar11;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
    }
    else {
      uVar17 = uRam200d5dcc - 1;
      uVar14 = uRam200d5dcc & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c393472:
        *(uint *)(unaff_r7 + 0x20) = uVar14;
      }
      else {
        if (uVar13 <= uVar4) {
          uVar14 = uVar4 - uVar13 * (uVar4 / uVar13);
          goto LAB_0c393472;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar4;
      }
      piVar11 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c39360c;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c39360c;
        uVar14 = piVar11[1];
        if (uVar4 != uVar14) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x20) != uVar14) goto LAB_0c39360c;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar11[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar14 == uVar18) break;
LAB_0c3935f8:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar16 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar16 = (byte *)piVar11[4];
      }
      pbVar5 = unaff_r4 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar5 = *(byte **)(unaff_r4 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = func_0x0c06ee02();
        if (iVar8 == 0) goto LAB_0c393520;
        goto LAB_0c3935f8;
      }
      pbVar5 = pbVar5 + -1;
      pbVar7 = pbVar16 + uVar14;
      for (; pbVar16 != pbVar7; pbVar16 = pbVar16 + 1) {
        pbVar5 = pbVar5 + 1;
        if (*pbVar16 != *pbVar5) goto LAB_0c3935f8;
      }
    }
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
  func_0x0c0781a8(unaff_r4,0x2c743e25,8);
  *(undefined1 *)(unaff_r7 + 100) = 5;
  func_0x0c0781a8(unaff_r7 + 0x68,0x2c68be66,7);
  *(undefined1 *)(unaff_r7 + 0x74) = 4;
  func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e2e,0xd);
  *(undefined1 *)(unaff_r7 + 0x84) = 6;
  func_0x0c0781a8(unaff_r7 + 0x88,0x2c743e3c,0xc);
  *(undefined1 *)(unaff_r7 + 0x94) = 7;
  if (uRam200d5c00 == 0) {
    pbVar16 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar11 = (int *)func_0x0c34d40c(0x200d5bfc);
    *(undefined4 *)(unaff_r7 + 0x24) = 8;
    pbVar16 = (byte *)(unaff_r7 + 0x28);
    while (piVar11 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x98);
        break;
      }
      pbVar5 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      *(byte *)(piVar11 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar11;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar11[1] = uVar4;
      uVar13 = uRam200d5c00;
      if (uRam200d5c00 == 0) {
LAB_0c393822:
        fVar20 = (float)(iRam200d5c08 + 1);
        fVar19 = (float)uVar13 * fRam200d5c0c;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar4 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          uVar4 = (uVar4 ^ 1) + uVar13 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5c0c);
          uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar13 < uVar4) {
            uVar13 = uVar4;
          }
          func_0x0c34ff16(0x200d5bfc,uVar13);
        }
        uVar13 = uRam200d5c00;
        uVar14 = piVar11[1];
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
          *piVar11 = (int)piRam200d5c04;
          piRam200d5c04 = piVar11;
          *(undefined4 *)(iRam200d5bfc + uVar14 * 4) = 0x200d5c04;
          if (*piVar11 != 0) {
            uVar14 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar14 = uVar14 & uVar4;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            *(int **)(iRam200d5bfc + uVar14 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar15;
          *piVar15 = (int)piVar11;
        }
        iRam200d5c08 = iRam200d5c08 + 1;
      }
      else {
        uVar17 = uRam200d5c00 - 1;
        uVar14 = uRam200d5c00 & uVar17;
        *(uint *)(unaff_r7 + 0x10) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        piVar15 = *(int **)(iRam200d5bfc + uVar4 * 4);
        if (piVar15 == (int *)0x0) goto LAB_0c393822;
        piVar15 = (int *)*piVar15;
        *(int *)(unaff_r7 + 0xc) = (int)piVar11 + 9;
        while( true ) {
          if (piVar15 == (int *)0x0) goto LAB_0c393822;
          uVar14 = piVar15[1];
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (uVar4 != uVar14) goto LAB_0c393822;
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
            uVar18 = piVar11[3];
          }
          if (uVar18 == uVar14) break;
LAB_0c39380e:
          piVar15 = (int *)*piVar15;
        }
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
          iVar8 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 8) = uVar17;
          iVar8 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 8);
          if (iVar8 == 0) goto LAB_0c393806;
          goto LAB_0c39380e;
        }
        pcVar6 = (char *)(iVar8 + -1);
        pcVar9 = pcVar3 + uVar14;
        for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c39380e;
        }
      }
LAB_0c393806:
      pbVar16 = pbVar16 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar11);
  }
  for (; pbVar16 != (byte *)(unaff_r7 + 0x98); pbVar16 = pbVar16 + 0x10) {
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar13 = uRam200d5c00;
    if (uRam200d5c00 == 0) {
LAB_0c393a86:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar11 + 2,pbVar16);
      }
      *piVar11 = 0;
      fVar20 = fRam200d5c0c;
      fVar19 = (float)(iRam200d5c08 + 1);
      fVar21 = (float)uVar13 * fRam200d5c0c;
      piVar11[1] = uVar4;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar14 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar14 = (uVar14 ^ 1) + uVar13 * 2;
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar13 < uVar14) {
          uVar13 = uVar14;
        }
        func_0x0c34ff16(0x200d5bfc,uVar13);
        uVar13 = uRam200d5c00;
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
        *piVar11 = (int)piRam200d5c04;
        piRam200d5c04 = piVar11;
        *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
        if (*piVar11 != 0) {
          uVar4 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar4 = uVar4 & uVar13 - 1;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          *(int **)(iRam200d5bfc + uVar4 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar15;
        *piVar15 = (int)piVar11;
      }
      iRam200d5c08 = iRam200d5c08 + 1;
    }
    else {
      uVar17 = uRam200d5c00 - 1;
      uVar14 = uRam200d5c00 & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c393914:
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
      }
      else {
        if (uVar13 <= uVar4) {
          uVar14 = uVar4 - uVar13 * (uVar4 / uVar13);
          goto LAB_0c393914;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
      }
      piVar11 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c393a86;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c393a86;
        uVar14 = piVar11[1];
        if (uVar4 != uVar14) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar14) goto LAB_0c393a86;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar11[3];
        }
        bVar2 = *pbVar16;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = *(uint *)(pbVar16 + 4);
        }
        if (uVar14 == uVar18) break;
LAB_0c393a72:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar5 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar5 = (byte *)piVar11[4];
      }
      pbVar7 = pbVar16 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar7 = *(byte **)(pbVar16 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = func_0x0c06ee02();
        if (iVar8 == 0) goto LAB_0c3939c0;
        goto LAB_0c393a72;
      }
      pbVar7 = pbVar7 + -1;
      pbVar10 = pbVar5 + uVar14;
      for (; pbVar5 != pbVar10; pbVar5 = pbVar5 + 1) {
        pbVar7 = pbVar7 + 1;
        if (*pbVar5 != *pbVar7) goto LAB_0c393a72;
      }
    }
LAB_0c3939c0:
  }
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
    piVar11 = (int *)func_0x0c34d40c(0x200d5c74);
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    while (piVar11 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x88);
        break;
      }
      pbVar5 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      *(byte *)(piVar11 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar11;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar11[1] = uVar4;
      uVar13 = uRam200d5c78;
      if (uRam200d5c78 == 0) {
LAB_0c393c9c:
        fVar20 = (float)(iRam200d5c80 + 1);
        fVar19 = (float)uVar13 * fRam200d5c84;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar4 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          uVar4 = (uVar4 ^ 1) + uVar13 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5c84);
          uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar13 < uVar4) {
            uVar13 = uVar4;
          }
          func_0x0c34ff16(0x200d5c74,uVar13);
        }
        uVar13 = uRam200d5c78;
        uVar14 = piVar11[1];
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
          *piVar11 = (int)piRam200d5c7c;
          piRam200d5c7c = piVar11;
          *(undefined4 *)(iRam200d5c74 + uVar14 * 4) = 0x200d5c7c;
          if (*piVar11 != 0) {
            uVar14 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar14 = uVar14 & uVar4;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            *(int **)(iRam200d5c74 + uVar14 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar15;
          *piVar15 = (int)piVar11;
        }
        iRam200d5c80 = iRam200d5c80 + 1;
      }
      else {
        uVar17 = uRam200d5c78 - 1;
        uVar14 = uRam200d5c78 & uVar17;
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        piVar15 = *(int **)(iRam200d5c74 + uVar4 * 4);
        if (piVar15 == (int *)0x0) goto LAB_0c393c9c;
        piVar15 = (int *)*piVar15;
        *(int *)(unaff_r7 + 0x10) = (int)piVar11 + 9;
        while( true ) {
          if (piVar15 == (int *)0x0) goto LAB_0c393c9c;
          uVar14 = piVar15[1];
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (uVar4 != uVar14) goto LAB_0c393c9c;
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
            uVar18 = piVar11[3];
          }
          if (uVar18 == uVar14) break;
LAB_0c393c88:
          piVar15 = (int *)*piVar15;
        }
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
          iVar8 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0xc) = uVar17;
          iVar8 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0xc);
          if (iVar8 == 0) goto LAB_0c393c80;
          goto LAB_0c393c88;
        }
        pcVar6 = (char *)(iVar8 + -1);
        pcVar9 = pcVar3 + uVar14;
        for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c393c88;
        }
      }
LAB_0c393c80:
      pbVar16 = pbVar16 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar11);
  }
  for (; pbVar16 != (byte *)(unaff_r7 + 0x88); pbVar16 = pbVar16 + 0x10) {
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar13 = uRam200d5c78;
    if (uRam200d5c78 == 0) {
LAB_0c393eb2:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar11 + 2,pbVar16);
      }
      *piVar11 = 0;
      fVar20 = fRam200d5c84;
      fVar19 = (float)(iRam200d5c80 + 1);
      fVar21 = (float)uVar13 * fRam200d5c84;
      piVar11[1] = uVar4;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar14 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar14 = (uVar14 ^ 1) + uVar13 * 2;
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar13 < uVar14) {
          uVar13 = uVar14;
        }
        func_0x0c34ff16(0x200d5c74,uVar13);
        uVar13 = uRam200d5c78;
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
        *piVar11 = (int)piRam200d5c7c;
        piRam200d5c7c = piVar11;
        *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
        if (*piVar11 != 0) {
          uVar4 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar4 = uVar4 & uVar13 - 1;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          *(int **)(iRam200d5c74 + uVar4 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar15;
        *piVar15 = (int)piVar11;
      }
      iRam200d5c80 = iRam200d5c80 + 1;
    }
    else {
      uVar17 = uRam200d5c78 - 1;
      uVar14 = uRam200d5c78 & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c393d8e:
        *(uint *)(unaff_r7 + 0x18) = uVar14;
      }
      else {
        if (uVar13 <= uVar4) {
          uVar14 = uVar4 - uVar13 * (uVar4 / uVar13);
          goto LAB_0c393d8e;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar4;
      }
      piVar11 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c393eb2;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c393eb2;
        uVar14 = piVar11[1];
        if (uVar4 != uVar14) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar14) goto LAB_0c393eb2;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar11[3];
        }
        bVar2 = *pbVar16;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = *(uint *)(pbVar16 + 4);
        }
        if (uVar14 == uVar18) break;
LAB_0c393e9e:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar5 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar5 = (byte *)piVar11[4];
      }
      pbVar7 = pbVar16 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar7 = *(byte **)(pbVar16 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = func_0x0c06ee02();
        if (iVar8 == 0) goto LAB_0c393e34;
        goto LAB_0c393e9e;
      }
      pbVar7 = pbVar7 + -1;
      pbVar10 = pbVar5 + uVar14;
      for (; pbVar5 != pbVar10; pbVar5 = pbVar5 + 1) {
        pbVar7 = pbVar7 + 1;
        if (*pbVar5 != *pbVar7) goto LAB_0c393e9e;
      }
    }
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
    piVar11 = (int *)func_0x0c34d40c(0x200d5c88);
    *(undefined4 *)(unaff_r7 + 0x24) = 3;
    while (piVar11 != (int *)0x0) {
      iVar8 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar8;
      if (iVar8 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x48);
        break;
      }
      pbVar5 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar5,pbVar16);
      *(byte *)(piVar11 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar11;
      uVar4 = func_0x0c434d3e(pbVar5);
      piVar11[1] = uVar4;
      uVar13 = uRam200d5c8c;
      if (uRam200d5c8c == 0) {
LAB_0c3940b4:
        fVar20 = (float)(iRam200d5c94 + 1);
        fVar19 = (float)uVar13 * fRam200d5c98;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar4 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = 0;
          }
          uVar4 = (uVar4 ^ 1) + uVar13 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5c98);
          uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar13 < uVar4) {
            uVar13 = uVar4;
          }
          func_0x0c34ff16(0x200d5c88,uVar13);
        }
        uVar13 = uRam200d5c8c;
        uVar14 = piVar11[1];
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
          *piVar11 = (int)piRam200d5c90;
          piRam200d5c90 = piVar11;
          *(undefined4 *)(iRam200d5c88 + uVar14 * 4) = 0x200d5c90;
          if (*piVar11 != 0) {
            uVar14 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar14 = uVar14 & uVar4;
            }
            else if (uVar13 <= uVar14) {
              uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
            }
            *(int **)(iRam200d5c88 + uVar14 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar15;
          *piVar15 = (int)piVar11;
        }
        iRam200d5c94 = iRam200d5c94 + 1;
      }
      else {
        uVar17 = uRam200d5c8c - 1;
        uVar14 = uRam200d5c8c & uVar17;
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
        if (uVar14 == 0) {
          uVar4 = uVar4 & uVar17;
        }
        else if (uVar13 <= uVar4) {
          uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
        }
        piVar15 = *(int **)(iRam200d5c88 + uVar4 * 4);
        if (piVar15 == (int *)0x0) goto LAB_0c3940b4;
        piVar15 = (int *)*piVar15;
        *(int *)(unaff_r7 + 0x18) = (int)piVar11 + 9;
        while( true ) {
          if (piVar15 == (int *)0x0) goto LAB_0c3940b4;
          uVar14 = piVar15[1];
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (uVar4 != uVar14) goto LAB_0c3940b4;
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
            uVar18 = piVar11[3];
          }
          if (uVar18 == uVar14) break;
LAB_0c3940a0:
          piVar15 = (int *)*piVar15;
        }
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
          iVar8 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0x10) = uVar17;
          iVar8 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0x10);
          if (iVar8 == 0) goto LAB_0c394098;
          goto LAB_0c3940a0;
        }
        pcVar6 = (char *)(iVar8 + -1);
        pcVar9 = pcVar3 + uVar14;
        for (; pcVar3 != pcVar9; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c3940a0;
        }
      }
LAB_0c394098:
      pbVar16 = pbVar16 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar11);
  }
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x48)) {
      func_0x0c0761d8(unaff_r7 + 0x38);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar13 = uRam200d5c8c;
    if (uRam200d5c8c == 0) {
LAB_0c39427e:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar11 + 2,pbVar16);
      }
      *piVar11 = 0;
      fVar20 = fRam200d5c98;
      fVar19 = (float)(iRam200d5c94 + 1);
      fVar21 = (float)uVar13 * fRam200d5c98;
      piVar11[1] = uVar4;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar13 == 0)) {
        if (uVar13 < 3) {
          uVar14 = 0;
        }
        else if ((uVar13 - 1 & uVar13) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar14 = (uVar14 ^ 1) + uVar13 * 2;
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar13 < uVar14) {
          uVar13 = uVar14;
        }
        func_0x0c34ff16(0x200d5c88,uVar13);
        uVar13 = uRam200d5c8c;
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
        *piVar11 = (int)piRam200d5c90;
        piRam200d5c90 = piVar11;
        *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
        if (*piVar11 != 0) {
          uVar4 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar4 = uVar4 & uVar13 - 1;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          *(int **)(iRam200d5c88 + uVar4 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar15;
        *piVar15 = (int)piVar11;
      }
      iRam200d5c94 = iRam200d5c94 + 1;
    }
    else {
      uVar17 = uRam200d5c8c - 1;
      uVar14 = uRam200d5c8c & uVar17;
      *(uint *)(unaff_r7 + 0x24) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar17;
LAB_0c3941a4:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar13 <= uVar4) {
          uVar14 = uVar4 - uVar13 * (uVar4 / uVar13);
          goto LAB_0c3941a4;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar4;
      }
      piVar11 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c39427e;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c39427e;
        uVar14 = piVar11[1];
        if (uVar4 != uVar14) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar14 = uVar14 & uVar17;
          }
          else if (uVar13 <= uVar14) {
            uVar14 = uVar14 - uVar13 * (uVar14 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x14) != uVar14) goto LAB_0c39427e;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar11[3];
        }
        bVar2 = *pbVar16;
        if ((bVar2 & 1) == 0) {
          uVar18 = (uint)(bVar2 >> 1);
        }
        else {
          uVar18 = *(uint *)(pbVar16 + 4);
        }
        if (uVar14 == uVar18) break;
LAB_0c39426a:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar5 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar5 = (byte *)piVar11[4];
      }
      pbVar7 = pbVar16 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar7 = *(byte **)(pbVar16 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar8 = func_0x0c06ee02();
        if (iVar8 == 0) goto LAB_0c394246;
        goto LAB_0c39426a;
      }
      pbVar7 = pbVar7 + -1;
      pbVar10 = pbVar5 + uVar14;
      for (; pbVar5 != pbVar10; pbVar5 = pbVar5 + 1) {
        pbVar7 = pbVar7 + 1;
        if (*pbVar5 != *pbVar7) goto LAB_0c39426a;
      }
    }
LAB_0c394246:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
LAB_0c3931ce:
  func_0x0c488238(fVar20 / fVar19);
  func_0x0c34ff16();
  unaff_r5 = unaff_r8[1];
  if ((unaff_r5 & unaff_r5 - 1) != 0) goto LAB_0c393246;
  uVar13 = unaff_r5 - 1 & unaff_r6;
  goto LAB_0c3931fc;
LAB_0c393246:
  in_CY = unaff_r5 <= unaff_r6;
  goto code_r0x0c393248;
}


