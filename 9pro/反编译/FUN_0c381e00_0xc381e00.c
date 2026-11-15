//  @ 0xc381e00  (thumb)

void FUN_0c381e00(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int unaff_r4;
  int iVar17;
  byte *pbVar18;
  int *unaff_r6;
  uint *puVar19;
  uint *puVar20;
  int unaff_r7;
  uint unaff_r10;
  uint uVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint uVar26;
  
  func_0x0c468cf0(unaff_r4 + 0x1c,0x24);
  func_0x0c1d920c();
  brightness_set_value();
  func_0x0c1d9eea();
  iVar17 = unaff_r4 + 0x44;
  func_0x0c1d9f06();
  func_0x0c1d920c(iVar17);
  uVar3 = brightness_set_value();
  func_0x0c1d9eea(iVar17,uVar3);
  func_0x0c1d9f06(iVar17,*(undefined4 *)(unaff_r4 + 0x20));
  *(int *)(unaff_r7 + 0x10) = unaff_r4 + 0x3c;
  func_0x0c1d920c();
  func_0x0c1d9de0(*(undefined4 *)(unaff_r7 + 0x10),0x6e);
  func_0x0c1d9dee(*(undefined4 *)(unaff_r7 + 0x10),0x6e);
  func_0x0c1d9f06(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r4 + 8));
  func_0x0c1d9f22(*(undefined4 *)(unaff_r7 + 0x10),0x7fff);
  func_0x0c1d9e50(*(undefined4 *)(unaff_r7 + 0x10),0xff0d84ff);
  func_0x0c1d9eb2(*(undefined4 *)(unaff_r7 + 0x10));
  *unaff_r6 = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x28) = 0xfa1;
  *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c3fc7e9;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2769;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c3fc00d;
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
  uVar26 = uRam200d5b54;
  *(undefined **)(unaff_r7 + 0x60) = &UNK_0c3fc045;
  if (uVar26 == 0) {
    puVar19 = (uint *)(unaff_r7 + 0x18);
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5b50);
    iVar17 = 6;
    puVar19 = (uint *)(unaff_r7 + 0x18);
    while (piVar4 != (int *)0x0) {
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) {
        puVar19 = (uint *)(unaff_r7 + 0x68);
        break;
      }
      uVar6 = *puVar19;
      piVar16 = (int *)*piVar4;
      piVar4[2] = uVar6;
      uVar26 = puVar19[2];
      piVar4[3] = puVar19[1];
      piVar4[4] = uVar26;
      uVar26 = puVar19[3];
      piVar4[1] = uVar6;
      *(char *)(piVar4 + 5) = (char)uVar26;
      uVar26 = uRam200d5b54;
      if (uRam200d5b54 != 0) {
        uVar21 = uRam200d5b54 - 1;
        uVar15 = uRam200d5b54 & uVar21;
        *(uint *)(unaff_r7 + 0x10) = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar21;
        }
        else if (uVar26 <= uVar6) {
          uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
        }
        piVar10 = *(int **)(iRam200d5b50 + uVar6 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar15 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar15 = uVar15 & uVar21;
            }
            else if (uVar26 <= uVar15) {
              uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
            }
            if (uVar6 != uVar15) break;
            if (piVar10[2] == piVar4[2]) goto LAB_0c381f72;
          }
        }
      }
      fVar24 = (float)(iRam200d5b5c + 1);
      fVar23 = (float)uVar26 * fRam200d5b60;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar26 == 0)) {
        if (uVar26 < 3) {
          uVar6 = 0;
        }
        else if ((uVar26 - 1 & uVar26) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar26 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5b60);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar26 < uVar6) {
          uVar26 = uVar6;
        }
        FUN_0c37ee90(0x200d5b50,uVar26);
      }
      uVar26 = uRam200d5b54;
      uVar6 = piVar4[1];
      uVar21 = uRam200d5b54 - 1;
      uVar15 = uRam200d5b54 & uVar21;
      if (uVar15 == 0) {
        uVar6 = uVar6 & uVar21;
      }
      else if (uRam200d5b54 <= uVar6) {
        uVar6 = uVar6 - uRam200d5b54 * (uVar6 / uRam200d5b54);
      }
      piVar10 = *(int **)(iRam200d5b50 + uVar6 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar4 = (int)piRam200d5b58;
        piRam200d5b58 = piVar4;
        *(undefined4 *)(iRam200d5b50 + uVar6 * 4) = 0x200d5b58;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar15 == 0) {
            uVar6 = uVar6 & uVar21;
          }
          else if (uVar26 <= uVar6) {
            uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
          }
          *(int **)(iRam200d5b50 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar10;
        *piVar10 = (int)piVar4;
      }
      iRam200d5b5c = iRam200d5b5c + 1;
LAB_0c381f72:
      puVar19 = puVar19 + 4;
      piVar4 = piVar16;
    }
    func_0x0c422c70(piVar4);
  }
LAB_0c3820f2:
  puVar20 = puVar19;
  uVar26 = uRam200d5b54;
  if ((uint *)(unaff_r7 + 0x68) != puVar20) {
    uVar6 = *puVar20;
    puVar19 = puVar20 + 4;
    if (uRam200d5b54 != 0) {
      uVar15 = uRam200d5b54 - 1;
      if ((uRam200d5b54 & uVar15) == 0) {
        unaff_r10 = uVar6 & uVar15;
      }
      else {
        unaff_r10 = uVar6;
        if (uRam200d5b54 <= uVar6) {
          unaff_r10 = uVar6 - uRam200d5b54 * (uVar6 / uRam200d5b54);
        }
      }
      piVar4 = *(int **)(iRam200d5b50 + unaff_r10 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar21 = piVar4[1];
          if (uVar6 != uVar21) {
            if ((uRam200d5b54 & uVar15) == 0) {
              uVar21 = uVar21 & uVar15;
            }
            else if (uRam200d5b54 <= uVar21) {
              uVar21 = uVar21 - uRam200d5b54 * (uVar21 / uRam200d5b54);
            }
            if (unaff_r10 != uVar21) break;
          }
          if (uVar6 == piVar4[2]) goto LAB_0c3820f2;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar20;
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      piVar16 = *(int **)(unaff_r7 + 0x10);
      iVar17 = piVar16[1];
      iVar11 = piVar16[2];
      iVar14 = piVar16[3];
      piVar4[2] = *piVar16;
      piVar4[3] = iVar17;
      piVar4[4] = iVar11;
      piVar4[5] = iVar14;
    }
    *piVar4 = 0;
    fVar24 = fRam200d5b60;
    fVar23 = (float)(iRam200d5b5c + 1);
    fVar25 = (float)uVar26 * fRam200d5b60;
    piVar4[1] = uVar6;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar26 == 0)) {
      if (uVar26 < 3) {
        uVar15 = 0;
      }
      else if ((uVar26 - 1 & uVar26) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar26 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar26 < uVar15) {
        uVar26 = uVar15;
      }
      FUN_0c37ee90(0x200d5b50,uVar26);
      uVar26 = uRam200d5b54;
      if ((uRam200d5b54 & uRam200d5b54 - 1) == 0) {
        unaff_r10 = uVar6 & uRam200d5b54 - 1;
      }
      else {
        unaff_r10 = uVar6;
        if (uRam200d5b54 <= uVar6) {
          unaff_r10 = uVar6 - uRam200d5b54 * (uVar6 / uRam200d5b54);
        }
      }
    }
    iVar17 = iRam200d5b50;
    piVar16 = *(int **)(iRam200d5b50 + unaff_r10 * 4);
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar4;
      *piVar4 = (int)piRam200d5b58;
      piRam200d5b58 = piVar16;
      *(undefined4 *)(iVar17 + unaff_r10 * 4) = 0x200d5b58;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar26 & uVar26 - 1) == 0) {
          uVar6 = uVar6 & uVar26 - 1;
        }
        else if (uVar26 <= uVar6) {
          uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
        }
        *(int **)(iRam200d5b50 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    iRam200d5b5c = iRam200d5b5c + 1;
    goto LAB_0c3820f2;
  }
  func_0x0c0781a8(unaff_r7 + 0x18,0x2c7464d3,5);
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c3fcbc5;
  if (uRam200d5bcc == 0) {
    pbVar18 = (byte *)(unaff_r7 + 0x18);
  }
  else {
    piVar4 = (int *)func_0x0c34d40c(0x200d5bc8);
    iVar17 = 2;
    pbVar18 = (byte *)(unaff_r7 + 0x18);
    while (piVar4 != (int *)0x0) {
      if (iVar17 == 1) {
        pbVar18 = (byte *)(unaff_r7 + 0x2c);
        break;
      }
      pbVar7 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar7,pbVar18);
      piVar4[5] = *(int *)(pbVar18 + 0xc);
      *(byte *)(piVar4 + 6) = pbVar18[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar4;
      uVar6 = func_0x0c434d3e(pbVar7);
      piVar4[1] = uVar6;
      uVar26 = uRam200d5bcc;
      if (uRam200d5bcc != 0) {
        uVar21 = uRam200d5bcc - 1;
        uVar15 = uRam200d5bcc & uVar21;
        *(uint *)(unaff_r7 + 0xc) = uVar15;
        if (uVar15 == 0) {
          uVar6 = uVar6 & uVar21;
        }
        else if (uVar26 <= uVar6) {
          uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
        }
        piVar16 = *(int **)(iRam200d5bc8 + uVar6 * 4);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          *(int *)(unaff_r7 + 8) = (int)piVar4 + 9;
          for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar15 = piVar16[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar15 = uVar15 & uVar21;
            }
            else if (uVar26 <= uVar15) {
              uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
            }
            if (uVar6 != uVar15) break;
            bVar1 = *(byte *)(piVar16 + 2);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
            }
            else {
              uVar15 = piVar16[3];
            }
            bVar2 = *pbVar7;
            if ((bVar2 & 1) == 0) {
              uVar22 = (uint)(bVar2 >> 1);
            }
            else {
              uVar22 = piVar4[3];
            }
            if (uVar22 == uVar15) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar16 + 9);
              }
              else {
                pcVar5 = (char *)piVar16[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar17 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar17 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar17 + -1);
                pcVar12 = pcVar5 + uVar15;
                while( true ) {
                  if (pcVar5 == pcVar12) goto LAB_0c382338;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar5 != *pcVar8) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar21;
                iVar17 = func_0x0c06ee02();
                uVar21 = *(uint *)(unaff_r7 + 4);
                if (iVar17 == 0) goto LAB_0c382338;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d5bd4 + 1);
      fVar23 = (float)uVar26 * fRam200d5bd8;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar26 == 0)) {
        if (uVar26 < 3) {
          uVar6 = 0;
        }
        else if ((uVar26 - 1 & uVar26) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar26 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d5bd8);
        uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar26 < uVar6) {
          uVar26 = uVar6;
        }
        func_0x0c34ff16(0x200d5bc8,uVar26);
      }
      uVar26 = uRam200d5bcc;
      uVar6 = piVar4[1];
      uVar21 = uRam200d5bcc - 1;
      uVar15 = uRam200d5bcc & uVar21;
      if (uVar15 == 0) {
        uVar6 = uVar6 & uVar21;
      }
      else if (uRam200d5bcc <= uVar6) {
        uVar6 = uVar6 - uRam200d5bcc * (uVar6 / uRam200d5bcc);
      }
      piVar16 = *(int **)(iRam200d5bc8 + uVar6 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar4 = (int)piRam200d5bd0;
        piRam200d5bd0 = piVar4;
        *(undefined4 *)(iRam200d5bc8 + uVar6 * 4) = 0x200d5bd0;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar15 == 0) {
            uVar6 = uVar6 & uVar21;
          }
          else if (uVar26 <= uVar6) {
            uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
          }
          *(int **)(iRam200d5bc8 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar16;
        *piVar16 = (int)piVar4;
      }
      iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c382338:
      iVar17 = 1;
      pbVar18 = pbVar18 + 0x14;
      piVar4 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar4);
  }
  do {
    if (pbVar18 == (byte *)(unaff_r7 + 0x2c)) {
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380c06(unaff_r7 + 0x18,0x200d5b50,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380ec0(unaff_r7 + 0x18,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x18);
      return;
    }
    uVar6 = func_0x0c434d3e(pbVar18);
    uVar26 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar21 = uRam200d5bcc - 1;
      uVar15 = uRam200d5bcc & uVar21;
      *(uint *)(unaff_r7 + 0x10) = uVar15;
      if (uVar15 == 0) {
        uVar15 = uVar6 & uVar21;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar15;
      }
      else {
        if (uVar26 <= uVar6) {
          uVar15 = uVar6 - uVar26 * (uVar6 / uVar26);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      piVar4 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar15 = piVar4[1];
          if (uVar6 != uVar15) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar15 = uVar15 & uVar21;
            }
            else if (uVar26 <= uVar15) {
              uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar15) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar15 = (uint)(bVar1 >> 1);
          }
          else {
            uVar15 = piVar4[3];
          }
          bVar2 = *pbVar18;
          if ((bVar2 & 1) == 0) {
            uVar22 = (uint)(bVar2 >> 1);
          }
          else {
            uVar22 = *(uint *)(pbVar18 + 4);
          }
          if (uVar15 == uVar22) {
            if ((bVar1 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar9 = pbVar18 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(pbVar18 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar13 = pbVar7 + uVar15;
              while( true ) {
                if (pbVar7 == pbVar13) goto LAB_0c3824fe;
                pbVar9 = pbVar9 + 1;
                if (*pbVar7 != *pbVar9) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar17 = func_0x0c06ee02();
              if (iVar17 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x1c);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar4 + 2,pbVar18);
    }
    *piVar4 = 0;
    fVar24 = fRam200d5bd8;
    fVar23 = (float)(iRam200d5bd4 + 1);
    fVar25 = (float)uVar26 * fRam200d5bd8;
    piVar4[1] = uVar6;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar26 == 0)) {
      if (uVar26 < 3) {
        uVar15 = 0;
      }
      else if ((uVar26 - 1 & uVar26) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar26 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar26 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar26 < uVar15) {
        uVar26 = uVar15;
      }
      func_0x0c34ff16(0x200d5bc8,uVar26);
      uVar26 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar6 = uRam200d5bcc - 1 & uVar6;
      }
      else {
        if (uVar6 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar6;
          goto LAB_0c3825f0;
        }
        uVar6 = uVar6 - uRam200d5bcc * (uVar6 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar6;
    }
LAB_0c3825f0:
    iVar17 = iRam200d5bc8;
    piVar16 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar16 == (int *)0x0) {
      *piVar4 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar4;
      *(undefined4 *)(iVar17 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar26 & uVar26 - 1) == 0) {
          uVar6 = uVar6 & uVar26 - 1;
        }
        else if (uVar26 <= uVar6) {
          uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
        }
        *(int **)(iRam200d5bc8 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar18 = pbVar18 + 0x14;
  } while( true );
}


