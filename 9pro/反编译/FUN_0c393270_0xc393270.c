//  @ 0xc393270  (thumb)

void FUN_0c393270(void)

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
  uint uVar13;
  int *piVar14;
  byte *unaff_r4;
  byte *pbVar15;
  int unaff_r7;
  int *unaff_r8;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  
LAB_0c393236:
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c3930e6:
  pbVar15 = unaff_r4;
  unaff_r4 = pbVar15 + 0x10;
  if (unaff_r4 != (byte *)(unaff_r7 + 0x68)) {
    uVar21 = func_0x0c434d3e(unaff_r4);
    uVar5 = unaff_r8[1];
    if (uVar5 != 0) {
      uVar13 = uVar5 - 1;
      *(uint *)(unaff_r7 + 0x10) = uVar5 & uVar13;
      if ((uVar5 & uVar13) == 0) {
        uVar16 = uVar21 & uVar13;
LAB_0c393032:
        *(uint *)(unaff_r7 + 0x24) = uVar16;
      }
      else {
        if (uVar5 <= uVar21) {
          uVar16 = uVar21 - uVar5 * (uVar21 / uVar5);
          goto LAB_0c393032;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar21;
      }
      piVar3 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)*piVar3;
        do {
          if (piVar3 == (int *)0x0) break;
          uVar16 = piVar3[1];
          if (uVar21 != uVar16) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar16 = uVar16 & uVar13;
            }
            else if (uVar5 <= uVar16) {
              uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
            }
            if (*(uint *)(unaff_r7 + 0x24) != uVar16) break;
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
                if (pbVar6 == pbVar10) goto LAB_0c3930e6;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c3930e6;
            }
          }
          piVar3 = (int *)*piVar3;
        } while( true );
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,unaff_r4);
    }
    *piVar3 = 0;
    fVar18 = (float)unaff_r8[4];
    fVar19 = (float)(unaff_r8[3] + 1);
    fVar20 = (float)uVar5 * fVar18;
    piVar3[1] = uVar21;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar5 == 0)) {
      func_0x0c488238(fVar19 / fVar18);
      func_0x0c34ff16();
      uVar5 = unaff_r8[1];
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar21 = uVar5 - 1 & uVar21;
      }
      else {
        if (uVar21 < uVar5) {
          *(uint *)(unaff_r7 + 0x24) = uVar21;
          goto LAB_0c3931fe;
        }
        uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
      }
      *(uint *)(unaff_r7 + 0x24) = uVar21;
    }
LAB_0c3931fe:
    iVar11 = *unaff_r8;
    piVar14 = *(int **)(iVar11 + *(int *)(unaff_r7 + 0x24) * 4);
    if (piVar14 == (int *)0x0) {
      *piVar3 = unaff_r8[2];
      iVar12 = *(int *)(unaff_r7 + 0x24);
      unaff_r8[2] = (int)piVar3;
      *(undefined4 *)(iVar11 + iVar12 * 4) = 0x200d5ca4;
      if (*piVar3 != 0) {
        uVar21 = *(uint *)(*piVar3 + 4);
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar21 = uVar21 & uVar5 - 1;
        }
        else if (uVar5 <= uVar21) {
          uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
        }
        *(int **)(*unaff_r8 + uVar21 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    goto LAB_0c393236;
  }
  do {
    pbVar15 = unaff_r4;
    unaff_r4 = pbVar15 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
  func_0x0c0781a8(unaff_r4,0x2c743dc4,6);
  pbVar15[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x38,0x2c748df0,4);
  pbVar15[0xc] = 1;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c743e0f,0xc);
  pbVar15[0x1c] = 2;
  if (uRam200d5dcc != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5dc8);
    *(undefined4 *)(unaff_r7 + 0x24) = 4;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar11;
      if (iVar11 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x58);
        break;
      }
      pbVar15 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar15,unaff_r4);
      *(byte *)(piVar3 + 5) = unaff_r4[0xc];
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar15);
      piVar3[1] = uVar5;
      uVar21 = uRam200d5dcc;
      if (uRam200d5dcc == 0) {
LAB_0c393380:
        fVar19 = (float)(iRam200d5dd4 + 1);
        fVar18 = (float)uVar21 * fRam200d5dd8;
        if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0))
        {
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
          fVar19 = (float)func_0x0c488238(fVar19 / fRam200d5dd8);
          uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
          if (uVar21 < uVar5) {
            uVar21 = uVar5;
          }
          func_0x0c34ff16(0x200d5dc8,uVar21);
        }
        uVar21 = uRam200d5dcc;
        uVar13 = piVar3[1];
        uVar5 = uRam200d5dcc - 1;
        uVar16 = uRam200d5dcc & uVar5;
        if (uVar16 == 0) {
          uVar13 = uVar13 & uVar5;
        }
        else if (uRam200d5dcc <= uVar13) {
          uVar13 = uVar13 - uRam200d5dcc * (uVar13 / uRam200d5dcc);
        }
        piVar14 = *(int **)(iRam200d5dc8 + uVar13 * 4);
        if (piVar14 == (int *)0x0) {
          *piVar3 = (int)piRam200d5dd0;
          piRam200d5dd0 = piVar3;
          *(undefined4 *)(iRam200d5dc8 + uVar13 * 4) = 0x200d5dd0;
          if (*piVar3 != 0) {
            uVar13 = *(uint *)(*piVar3 + 4);
            if (uVar16 == 0) {
              uVar13 = uVar13 & uVar5;
            }
            else if (uVar21 <= uVar13) {
              uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
            }
            *(int **)(iRam200d5dc8 + uVar13 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar14;
          *piVar14 = (int)piVar3;
        }
        iRam200d5dd4 = iRam200d5dd4 + 1;
      }
      else {
        uVar16 = uRam200d5dcc - 1;
        uVar13 = uRam200d5dcc & uVar16;
        *(uint *)(unaff_r7 + 0xc) = uVar13;
        if (uVar13 == 0) {
          uVar5 = uVar5 & uVar16;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        piVar14 = *(int **)(iRam200d5dc8 + uVar5 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c393380;
        piVar14 = (int *)*piVar14;
        *(int *)(unaff_r7 + 8) = (int)piVar3 + 9;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c393380;
          uVar13 = piVar14[1];
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (uVar5 != uVar13) goto LAB_0c393380;
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar14[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar3[3];
          }
          if (uVar17 == uVar13) break;
LAB_0c393358:
          piVar14 = (int *)*piVar14;
        }
        if ((bVar1 & 1) == 0) {
          pcVar4 = (char *)((int)piVar14 + 9);
        }
        else {
          pcVar4 = (char *)piVar14[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar11 = *(int *)(unaff_r7 + 8);
        }
        else {
          iVar11 = piVar3[4];
        }
        if ((bVar1 & 1) == 0) {
          pcVar7 = (char *)(iVar11 + -1);
          pcVar9 = pcVar4 + uVar13;
          while( true ) {
            if (pcVar4 == pcVar9) goto LAB_0c393350;
            pcVar7 = pcVar7 + 1;
            if (*pcVar4 != *pcVar7) break;
            pcVar4 = pcVar4 + 1;
          }
          goto LAB_0c393358;
        }
        *(uint *)(unaff_r7 + 4) = uVar16;
        iVar11 = func_0x0c06ee02();
        uVar16 = *(uint *)(unaff_r7 + 4);
        if (iVar11 != 0) goto LAB_0c393358;
      }
LAB_0c393350:
      unaff_r4 = unaff_r4 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c425a34(piVar3);
  }
  for (; unaff_r4 != (byte *)(unaff_r7 + 0x58); unaff_r4 = unaff_r4 + 0x10) {
    uVar5 = func_0x0c434d3e(unaff_r4);
    uVar21 = uRam200d5dcc;
    if (uRam200d5dcc == 0) {
LAB_0c39360c:
      piVar3 = (int *)func_0x0c4916d8(0x18);
      if (piVar3 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar3 + 2,unaff_r4);
      }
      *piVar3 = 0;
      fVar19 = fRam200d5dd8;
      fVar18 = (float)(iRam200d5dd4 + 1);
      fVar20 = (float)uVar21 * fRam200d5dd8;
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
        func_0x0c34ff16(0x200d5dc8,uVar21);
        uVar21 = uRam200d5dcc;
        if ((uRam200d5dcc & uRam200d5dcc - 1) == 0) {
          uVar5 = uRam200d5dcc - 1 & uVar5;
        }
        else {
          if (uVar5 < uRam200d5dcc) {
            *(uint *)(unaff_r7 + 0x20) = uVar5;
            goto LAB_0c393694;
          }
          uVar5 = uVar5 - uRam200d5dcc * (uVar5 / uRam200d5dcc);
        }
        *(uint *)(unaff_r7 + 0x20) = uVar5;
      }
LAB_0c393694:
      iVar11 = iRam200d5dc8;
      piVar14 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar14 == (int *)0x0) {
        *piVar3 = (int)piRam200d5dd0;
        piRam200d5dd0 = piVar3;
        *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5dd0;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar5 = uVar5 & uVar21 - 1;
          }
          else if (uVar21 <= uVar5) {
            uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
          }
          *(int **)(iRam200d5dc8 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d5dd4 = iRam200d5dd4 + 1;
    }
    else {
      uVar16 = uRam200d5dcc - 1;
      uVar13 = uRam200d5dcc & uVar16;
      *(uint *)(unaff_r7 + 0x24) = uVar13;
      if (uVar13 == 0) {
        uVar13 = uVar5 & uVar16;
LAB_0c393472:
        *(uint *)(unaff_r7 + 0x20) = uVar13;
      }
      else {
        if (uVar21 <= uVar5) {
          uVar13 = uVar5 - uVar21 * (uVar5 / uVar21);
          goto LAB_0c393472;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5dc8 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 == (int *)0x0) goto LAB_0c39360c;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c39360c;
        uVar13 = piVar3[1];
        if (uVar5 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (*(uint *)(unaff_r7 + 0x20) != uVar13) goto LAB_0c39360c;
        }
        bVar1 = *(byte *)(piVar3 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        else {
          uVar13 = piVar3[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar17 = (uint)(bVar2 >> 1);
        }
        else {
          uVar17 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar13 == uVar17) break;
LAB_0c3935f8:
        piVar3 = (int *)*piVar3;
      }
      if ((bVar1 & 1) == 0) {
        pbVar15 = (byte *)((int)piVar3 + 9);
      }
      else {
        pbVar15 = (byte *)piVar3[4];
      }
      pbVar6 = unaff_r4 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar6 = *(byte **)(unaff_r4 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pbVar6 = pbVar6 + -1;
        pbVar8 = pbVar15 + uVar13;
        while( true ) {
          if (pbVar15 == pbVar8) goto LAB_0c393520;
          pbVar6 = pbVar6 + 1;
          if (*pbVar15 != *pbVar6) break;
          pbVar15 = pbVar15 + 1;
        }
        goto LAB_0c3935f8;
      }
      iVar11 = func_0x0c06ee02();
      if (iVar11 != 0) goto LAB_0c3935f8;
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
    pbVar15 = (byte *)(unaff_r7 + 0x28);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5bfc);
    *(undefined4 *)(unaff_r7 + 0x24) = 8;
    pbVar15 = (byte *)(unaff_r7 + 0x28);
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x24) + -1;
      *(int *)(unaff_r7 + 0x24) = iVar11;
      if (iVar11 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x98);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar15);
      *(byte *)(piVar3 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x20) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar21 = uRam200d5c00;
      if (uRam200d5c00 == 0) {
LAB_0c393822:
        fVar19 = (float)(iRam200d5c08 + 1);
        fVar18 = (float)uVar21 * fRam200d5c0c;
        if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0))
        {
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
      }
      else {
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
        if (piVar14 == (int *)0x0) goto LAB_0c393822;
        piVar14 = (int *)*piVar14;
        *(int *)(unaff_r7 + 0xc) = (int)piVar3 + 9;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c393822;
          uVar13 = piVar14[1];
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (uVar5 != uVar13) goto LAB_0c393822;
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
          if (uVar17 == uVar13) break;
LAB_0c39380e:
          piVar14 = (int *)*piVar14;
        }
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
          goto LAB_0c39380e;
        }
        *(uint *)(unaff_r7 + 8) = uVar16;
        iVar11 = func_0x0c06ee02();
        uVar16 = *(uint *)(unaff_r7 + 8);
        if (iVar11 != 0) goto LAB_0c39380e;
      }
LAB_0c393806:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar15 != (byte *)(unaff_r7 + 0x98); pbVar15 = pbVar15 + 0x10) {
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar21 = uRam200d5c00;
    if (uRam200d5c00 == 0) {
LAB_0c393a86:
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
    }
    else {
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
      if (piVar3 == (int *)0x0) goto LAB_0c393a86;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c393a86;
        uVar13 = piVar3[1];
        if (uVar5 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar13) goto LAB_0c393a86;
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
        if (uVar13 == uVar17) break;
LAB_0c393a72:
        piVar3 = (int *)*piVar3;
      }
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
        goto LAB_0c393a72;
      }
      iVar11 = func_0x0c06ee02();
      if (iVar11 != 0) goto LAB_0c393a72;
    }
LAB_0c3939c0:
  }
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
      if (uRam200d5c78 == 0) {
LAB_0c393c9c:
        fVar19 = (float)(iRam200d5c80 + 1);
        fVar18 = (float)uVar21 * fRam200d5c84;
        if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0))
        {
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
      }
      else {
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
        if (piVar14 == (int *)0x0) goto LAB_0c393c9c;
        piVar14 = (int *)*piVar14;
        *(int *)(unaff_r7 + 0x10) = (int)piVar3 + 9;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c393c9c;
          uVar13 = piVar14[1];
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (uVar5 != uVar13) goto LAB_0c393c9c;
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
          if (uVar17 == uVar13) break;
LAB_0c393c88:
          piVar14 = (int *)*piVar14;
        }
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
          goto LAB_0c393c88;
        }
        *(uint *)(unaff_r7 + 0xc) = uVar16;
        iVar11 = func_0x0c06ee02();
        uVar16 = *(uint *)(unaff_r7 + 0xc);
        if (iVar11 != 0) goto LAB_0c393c88;
      }
LAB_0c393c80:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x20);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar15 != (byte *)(unaff_r7 + 0x88); pbVar15 = pbVar15 + 0x10) {
    uVar5 = func_0x0c434d3e(pbVar15);
    uVar21 = uRam200d5c78;
    if (uRam200d5c78 == 0) {
LAB_0c393eb2:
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
    }
    else {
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
      if (piVar3 == (int *)0x0) goto LAB_0c393eb2;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c393eb2;
        uVar13 = piVar3[1];
        if (uVar5 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar13) goto LAB_0c393eb2;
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
        if (uVar13 == uVar17) break;
LAB_0c393e9e:
        piVar3 = (int *)*piVar3;
      }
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
        goto LAB_0c393e9e;
      }
      iVar11 = func_0x0c06ee02();
      if (iVar11 != 0) goto LAB_0c393e9e;
    }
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
      if (uRam200d5c8c == 0) {
LAB_0c3940b4:
        fVar19 = (float)(iRam200d5c94 + 1);
        fVar18 = (float)uVar21 * fRam200d5c98;
        if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0))
        {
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
      }
      else {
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
        if (piVar14 == (int *)0x0) goto LAB_0c3940b4;
        piVar14 = (int *)*piVar14;
        *(int *)(unaff_r7 + 0x18) = (int)piVar3 + 9;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c3940b4;
          uVar13 = piVar14[1];
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (uVar5 != uVar13) goto LAB_0c3940b4;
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
          if (uVar17 == uVar13) break;
LAB_0c3940a0:
          piVar14 = (int *)*piVar14;
        }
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
          goto LAB_0c3940a0;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar16;
        iVar11 = func_0x0c06ee02();
        uVar16 = *(uint *)(unaff_r7 + 0x10);
        if (iVar11 != 0) goto LAB_0c3940a0;
      }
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
    if (uRam200d5c8c == 0) {
LAB_0c39427e:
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
    }
    else {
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
      if (piVar3 == (int *)0x0) goto LAB_0c39427e;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c39427e;
        uVar13 = piVar3[1];
        if (uVar5 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar21 <= uVar13) {
            uVar13 = uVar13 - uVar21 * (uVar13 / uVar21);
          }
          if (*(uint *)(unaff_r7 + 0x14) != uVar13) goto LAB_0c39427e;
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
        if (uVar13 == uVar17) break;
LAB_0c39426a:
        piVar3 = (int *)*piVar3;
      }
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
        goto LAB_0c39426a;
      }
      iVar11 = func_0x0c06ee02();
      if (iVar11 != 0) goto LAB_0c39426a;
    }
LAB_0c394246:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


