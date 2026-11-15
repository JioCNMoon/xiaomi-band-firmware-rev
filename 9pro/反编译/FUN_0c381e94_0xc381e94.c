//  @ 0xc381e94  (thumb)

void FUN_0c381e94(void)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *puVar18;
  int unaff_r7;
  int iVar19;
  uint unaff_r10;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  
  *(undefined4 *)(unaff_r7 + 0x38) = 0xfa2;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c3ff3d1;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c3fc759;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c3fc863;
  *(undefined4 *)(unaff_r7 + 0x48) = 0xfa3;
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c3fc7f7;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c3fbfed;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c3fc025;
  *(undefined4 *)(unaff_r7 + 0x58) = 0xfa4;
  *(undefined1 *)(unaff_r7 + 0x24) = 2;
  *(undefined1 *)(unaff_r7 + 0x34) = 2;
  *(undefined1 *)(unaff_r7 + 0x44) = 2;
  *(undefined1 *)(unaff_r7 + 0x54) = 2;
  *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c1ffe95;
  *(undefined1 *)(unaff_r7 + 100) = 2;
  uVar25 = uRam200d5b54;
  *(undefined **)(unaff_r7 + 0x60) = &UNK_0c3fc045;
  if (uVar25 == 0) {
    puVar17 = (uint *)(unaff_r7 + 0x18);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5b50);
    iVar19 = 6;
    puVar17 = (uint *)(unaff_r7 + 0x18);
    while (piVar3 != (int *)0x0) {
      iVar19 = iVar19 + -1;
      if (iVar19 == 0) {
        puVar17 = (uint *)(unaff_r7 + 0x68);
        break;
      }
      uVar5 = *puVar17;
      piVar15 = (int *)*piVar3;
      piVar3[2] = uVar5;
      uVar25 = puVar17[2];
      piVar3[3] = puVar17[1];
      piVar3[4] = uVar25;
      uVar25 = puVar17[3];
      piVar3[1] = uVar5;
      *(char *)(piVar3 + 5) = (char)uVar25;
      uVar25 = uRam200d5b54;
      if (uRam200d5b54 != 0) {
        uVar20 = uRam200d5b54 - 1;
        uVar14 = uRam200d5b54 & uVar20;
        *(uint *)(unaff_r7 + 0x10) = uVar14;
        if (uVar14 == 0) {
          uVar5 = uVar5 & uVar20;
        }
        else if (uVar25 <= uVar5) {
          uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
        }
        piVar9 = *(int **)(iRam200d5b50 + uVar5 * 4);
        if (piVar9 != (int *)0x0) {
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar14 = piVar9[1];
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar20;
            }
            else if (uVar25 <= uVar14) {
              uVar14 = uVar14 - uVar25 * (uVar14 / uVar25);
            }
            if (uVar5 != uVar14) break;
            if (piVar9[2] == piVar3[2]) goto LAB_0c381f72;
          }
        }
      }
      fVar23 = (float)(iRam200d5b5c + 1);
      fVar22 = (float)uVar25 * fRam200d5b60;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar25 == 0)) {
        if (uVar25 < 3) {
          uVar5 = 0;
        }
        else if ((uVar25 - 1 & uVar25) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar25 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5b60);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar5) {
          uVar25 = uVar5;
        }
        FUN_0c37ee90(0x200d5b50,uVar25);
      }
      uVar25 = uRam200d5b54;
      uVar5 = piVar3[1];
      uVar20 = uRam200d5b54 - 1;
      uVar14 = uRam200d5b54 & uVar20;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uRam200d5b54 <= uVar5) {
        uVar5 = uVar5 - uRam200d5b54 * (uVar5 / uRam200d5b54);
      }
      piVar9 = *(int **)(iRam200d5b50 + uVar5 * 4);
      if (piVar9 == (int *)0x0) {
        *piVar3 = (int)piRam200d5b58;
        piRam200d5b58 = piVar3;
        *(undefined4 *)(iRam200d5b50 + uVar5 * 4) = 0x200d5b58;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar25 <= uVar5) {
            uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
          }
          *(int **)(iRam200d5b50 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar9;
        *piVar9 = (int)piVar3;
      }
      iRam200d5b5c = iRam200d5b5c + 1;
LAB_0c381f72:
      puVar17 = puVar17 + 4;
      piVar3 = piVar15;
    }
    func_0x0c422c70(piVar3);
  }
LAB_0c3820f2:
  puVar18 = puVar17;
  uVar25 = uRam200d5b54;
  if ((uint *)(unaff_r7 + 0x68) != puVar18) {
    uVar5 = *puVar18;
    puVar17 = puVar18 + 4;
    if (uRam200d5b54 != 0) {
      uVar14 = uRam200d5b54 - 1;
      if ((uRam200d5b54 & uVar14) == 0) {
        unaff_r10 = uVar5 & uVar14;
      }
      else {
        unaff_r10 = uVar5;
        if (uRam200d5b54 <= uVar5) {
          unaff_r10 = uVar5 - uRam200d5b54 * (uVar5 / uRam200d5b54);
        }
      }
      piVar3 = *(int **)(iRam200d5b50 + unaff_r10 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar20 = piVar3[1];
          if (uVar5 != uVar20) {
            if ((uRam200d5b54 & uVar14) == 0) {
              uVar20 = uVar20 & uVar14;
            }
            else if (uRam200d5b54 <= uVar20) {
              uVar20 = uVar20 - uRam200d5b54 * (uVar20 / uRam200d5b54);
            }
            if (unaff_r10 != uVar20) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3820f2;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar15 = *(int **)(unaff_r7 + 0x10);
      iVar19 = piVar15[1];
      iVar10 = piVar15[2];
      iVar13 = piVar15[3];
      piVar3[2] = *piVar15;
      piVar3[3] = iVar19;
      piVar3[4] = iVar10;
      piVar3[5] = iVar13;
    }
    *piVar3 = 0;
    fVar23 = fRam200d5b60;
    fVar22 = (float)(iRam200d5b5c + 1);
    fVar24 = (float)uVar25 * fRam200d5b60;
    piVar3[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar14 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar25 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar14) {
        uVar25 = uVar14;
      }
      FUN_0c37ee90(0x200d5b50,uVar25);
      uVar25 = uRam200d5b54;
      if ((uRam200d5b54 & uRam200d5b54 - 1) == 0) {
        unaff_r10 = uVar5 & uRam200d5b54 - 1;
      }
      else {
        unaff_r10 = uVar5;
        if (uRam200d5b54 <= uVar5) {
          unaff_r10 = uVar5 - uRam200d5b54 * (uVar5 / uRam200d5b54);
        }
      }
    }
    iVar19 = iRam200d5b50;
    piVar15 = *(int **)(iRam200d5b50 + unaff_r10 * 4);
    if (piVar15 == (int *)0x0) {
      piVar15 = piVar3;
      *piVar3 = (int)piRam200d5b58;
      piRam200d5b58 = piVar15;
      *(undefined4 *)(iVar19 + unaff_r10 * 4) = 0x200d5b58;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar5 = uVar5 & uVar25 - 1;
        }
        else if (uVar25 <= uVar5) {
          uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
        }
        *(int **)(iRam200d5b50 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d5b5c = iRam200d5b5c + 1;
    goto LAB_0c3820f2;
  }
  func_0x0c0781a8(unaff_r7 + 0x18,0x2c7464d3,5);
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c3fcbc5;
  if (uRam200d5bcc == 0) {
    pbVar16 = (byte *)(unaff_r7 + 0x18);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5bc8);
    iVar19 = 2;
    pbVar16 = (byte *)(unaff_r7 + 0x18);
    while (piVar3 != (int *)0x0) {
      if (iVar19 == 1) {
        pbVar16 = (byte *)(unaff_r7 + 0x2c);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar16);
      piVar3[5] = *(int *)(pbVar16 + 0xc);
      *(byte *)(piVar3 + 6) = pbVar16[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar25 = uRam200d5bcc;
      if (uRam200d5bcc != 0) {
        uVar20 = uRam200d5bcc - 1;
        uVar14 = uRam200d5bcc & uVar20;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar5 = uVar5 & uVar20;
        }
        else if (uVar25 <= uVar5) {
          uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
        }
        piVar15 = *(int **)(iRam200d5bc8 + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 8) = (int)piVar3 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar14 = uVar14 & uVar20;
            }
            else if (uVar25 <= uVar14) {
              uVar14 = uVar14 - uVar25 * (uVar14 / uVar25);
            }
            if (uVar5 != uVar14) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar21 = (uint)(bVar2 >> 1);
            }
            else {
              uVar21 = piVar3[3];
            }
            if (uVar21 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar4 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar19 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar19 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar19 + -1);
                pcVar11 = pcVar4 + uVar14;
                while( true ) {
                  if (pcVar4 == pcVar11) goto LAB_0c382338;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar20;
                iVar19 = func_0x0c06ee02();
                uVar20 = *(uint *)(unaff_r7 + 4);
                if (iVar19 == 0) goto LAB_0c382338;
              }
            }
          }
        }
      }
      fVar23 = (float)(iRam200d5bd4 + 1);
      fVar22 = (float)uVar25 * fRam200d5bd8;
      if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) || (uVar25 == 0)) {
        if (uVar25 < 3) {
          uVar5 = 0;
        }
        else if ((uVar25 - 1 & uVar25) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar25 * 2;
        fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5bd8);
        uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
        if (uVar25 < uVar5) {
          uVar25 = uVar5;
        }
        func_0x0c34ff16(0x200d5bc8,uVar25);
      }
      uVar25 = uRam200d5bcc;
      uVar5 = piVar3[1];
      uVar20 = uRam200d5bcc - 1;
      uVar14 = uRam200d5bcc & uVar20;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar20;
      }
      else if (uRam200d5bcc <= uVar5) {
        uVar5 = uVar5 - uRam200d5bcc * (uVar5 / uRam200d5bcc);
      }
      piVar15 = *(int **)(iRam200d5bc8 + uVar5 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar3 = (int)piRam200d5bd0;
        piRam200d5bd0 = piVar3;
        *(undefined4 *)(iRam200d5bc8 + uVar5 * 4) = 0x200d5bd0;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar20;
          }
          else if (uVar25 <= uVar5) {
            uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
          }
          *(int **)(iRam200d5bc8 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar15;
        *piVar15 = (int)piVar3;
      }
      iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c382338:
      iVar19 = 1;
      pbVar16 = pbVar16 + 0x14;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x2c)) {
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380c06(unaff_r7 + 0x18,0x200d5b50,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380ec0(unaff_r7 + 0x18,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x18);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar16);
    uVar25 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar20 = uRam200d5bcc - 1;
      uVar14 = uRam200d5bcc & uVar20;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar5 & uVar20;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar25 <= uVar5) {
          uVar14 = uVar5 - uVar25 * (uVar5 / uVar25);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar14 = piVar3[1];
          if (uVar5 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar20;
            }
            else if (uVar25 <= uVar14) {
              uVar14 = uVar14 - uVar25 * (uVar14 / uVar25);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar3[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar21 = (uint)(bVar2 >> 1);
          }
          else {
            uVar21 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar21) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar12 = pbVar6 + uVar14;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3824fe;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar19 = func_0x0c06ee02();
              if (iVar19 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar16);
    }
    *piVar3 = 0;
    fVar23 = fRam200d5bd8;
    fVar22 = (float)(iRam200d5bd4 + 1);
    fVar24 = (float)uVar25 * fRam200d5bd8;
    piVar3[1] = uVar5;
    if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar25 == 0)) {
      if (uVar25 < 3) {
        uVar14 = 0;
      }
      else if ((uVar25 - 1 & uVar25) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar25 * 2;
      fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
      uVar25 = (uint)(0.0 < fVar23) * (int)fVar23;
      if (uVar25 < uVar14) {
        uVar25 = uVar14;
      }
      func_0x0c34ff16(0x200d5bc8,uVar25);
      uVar25 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar5 = uRam200d5bcc - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar5;
          goto LAB_0c3825f0;
        }
        uVar5 = uVar5 - uRam200d5bcc * (uVar5 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar5;
    }
LAB_0c3825f0:
    iVar19 = iRam200d5bc8;
    piVar15 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar3 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar3;
      *(undefined4 *)(iVar19 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar5 = uVar5 & uVar25 - 1;
        }
        else if (uVar25 <= uVar5) {
          uVar5 = uVar5 - uVar25 * (uVar5 / uVar25);
        }
        *(int **)(iRam200d5bc8 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
}


