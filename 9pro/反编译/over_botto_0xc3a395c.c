// over_botto @ 0xc3a395c  (thumb)

void over_botto(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  uint in_r3;
  int *piVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *unaff_r4;
  byte *pbVar16;
  uint unaff_r5;
  uint uVar17;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  byte *pbVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
code_r0x0c3a395c:
  if ((unaff_r5 & in_r3) == 0) {
    in_r3 = in_r3 & unaff_r6;
LAB_0c3a3962:
    *(uint *)(unaff_r7 + 0x2c) = in_r3;
  }
  else {
    if (unaff_r5 <= unaff_r6) {
      in_r3 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
      goto LAB_0c3a3962;
    }
    *(uint *)(unaff_r7 + 0x2c) = unaff_r6;
  }
LAB_0c3a3964:
  iVar7 = *unaff_r8;
  piVar11 = *(int **)(iVar7 + *(int *)(unaff_r7 + 0x2c) * 4);
  if (piVar11 == (int *)0x0) {
    *unaff_r9 = unaff_r8[2];
    iVar12 = *(int *)(unaff_r7 + 0x2c);
    unaff_r8[2] = (int)unaff_r9;
    *(undefined4 *)(iVar7 + iVar12 * 4) = 0x200d5d6c;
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
LAB_0c3a3838:
  pbVar18 = unaff_r4;
  unaff_r4 = pbVar18 + 0x10;
  if (unaff_r4 != (byte *)(unaff_r7 + 0x70)) {
    unaff_r6 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r8[1];
    if (unaff_r5 != 0) {
      uVar13 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5 & uVar13;
      if ((unaff_r5 & uVar13) == 0) {
        uVar19 = unaff_r6 & uVar13;
LAB_0c3a378c:
        *(uint *)(unaff_r7 + 0x2c) = uVar19;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar19 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c3a378c;
        }
        *(uint *)(unaff_r7 + 0x2c) = unaff_r6;
      }
      piVar11 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x2c) * 4);
      if (piVar11 != (int *)0x0) {
        piVar11 = (int *)*piVar11;
        do {
          if (piVar11 == (int *)0x0) break;
          uVar19 = piVar11[1];
          if (unaff_r6 != uVar19) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar19 = uVar19 & uVar13;
            }
            else if (unaff_r5 <= uVar19) {
              uVar19 = uVar19 - unaff_r5 * (uVar19 / unaff_r5);
            }
            if (*(uint *)(unaff_r7 + 0x2c) != uVar19) break;
          }
          bVar1 = *(byte *)(piVar11 + 2);
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
          }
          else {
            uVar19 = piVar11[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar4 = (uint)(bVar2 >> 1);
          }
          else {
            uVar4 = *(uint *)(pbVar18 + 0x14);
          }
          if (uVar19 == uVar4) {
            if ((bVar1 & 1) == 0) {
              pbVar14 = (byte *)((int)piVar11 + 9);
            }
            else {
              pbVar14 = (byte *)piVar11[4];
            }
            pbVar16 = pbVar18 + 0x11;
            if ((bVar2 & 1) != 0) {
              pbVar16 = *(byte **)(pbVar18 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pbVar16 = pbVar16 + -1;
              pbVar9 = pbVar14 + uVar19;
              while( true ) {
                if (pbVar14 == pbVar9) goto LAB_0c3a3838;
                pbVar16 = pbVar16 + 1;
                if (*pbVar14 != *pbVar16) break;
                pbVar14 = pbVar14 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3a3838;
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
    fVar20 = (float)unaff_r8[4];
    fVar21 = (float)(unaff_r8[3] + 1);
    fVar22 = (float)unaff_r5 * fVar20;
    unaff_r9[1] = unaff_r6;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (unaff_r5 == 0))
    goto LAB_0c3a3934;
    goto LAB_0c3a3964;
  }
  do {
    pbVar18 = unaff_r4;
    unaff_r4 = pbVar18 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x30));
  *unaff_r4 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c6ef38e,6);
  *pbVar18 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c707850,7);
  pbVar18[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c70783c,9);
  pbVar18[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c707846,0x11);
  if (uRam200d5d54 != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d5d50);
    iVar7 = 5;
    while (piVar11 != (int *)0x0) {
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x70);
        break;
      }
      *(byte *)(piVar11 + 2) = *unaff_r4;
      func_0x0c477d7a(piVar11 + 3,unaff_r4 + 4);
      uVar13 = (uint)*(byte *)(piVar11 + 2);
      piVar10 = (int *)*piVar11;
      piVar11[1] = uVar13;
      if (uRam200d5d54 == 0) {
LAB_0c3a3a6c:
        fVar21 = (float)(iRam200d5d5c + 1);
        fVar20 = (float)uRam200d5d54 * fRam200d5d60;
        if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
           (uRam200d5d54 == 0)) {
          if (uRam200d5d54 < 3) {
            uVar13 = 0;
          }
          else if ((uRam200d5d54 - 1 & uRam200d5d54) == 0) {
            uVar13 = 1;
          }
          else {
            uVar13 = 0;
          }
          uVar19 = (uVar13 ^ 1) + uRam200d5d54 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5d60);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar13 < uVar19) {
            uVar13 = uVar19;
          }
          func_0x0c38675c(0x200d5d50,uVar13);
        }
        uVar13 = uRam200d5d54;
        uVar19 = piVar11[1];
        uVar17 = uRam200d5d54 - 1;
        uVar4 = uRam200d5d54 & uVar17;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uRam200d5d54 <= uVar19) {
          uVar19 = uVar19 - uRam200d5d54 * (uVar19 / uRam200d5d54);
        }
        piVar5 = *(int **)(iRam200d5d50 + uVar19 * 4);
        if (piVar5 == (int *)0x0) {
          *piVar11 = (int)piRam200d5d58;
          piRam200d5d58 = piVar11;
          *(undefined4 *)(iRam200d5d50 + uVar19 * 4) = 0x200d5d58;
          if (*piVar11 != 0) {
            uVar19 = *(uint *)(*piVar11 + 4);
            if (uVar4 == 0) {
              uVar19 = uVar19 & uVar17;
            }
            else if (uVar13 <= uVar19) {
              uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
            }
            *(int **)(iRam200d5d50 + uVar19 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar5;
          *piVar5 = (int)piVar11;
        }
        iRam200d5d5c = iRam200d5d5c + 1;
      }
      else {
        uVar19 = uRam200d5d54 - 1;
        if ((uRam200d5d54 & uVar19) == 0) {
          uVar13 = uVar13 & uVar19;
        }
        else if (uRam200d5d54 <= uVar13) {
          uVar13 = uVar13 - uRam200d5d54 * (uVar13 / uRam200d5d54);
        }
        piVar5 = *(int **)(iRam200d5d50 + uVar13 * 4);
        if (piVar5 == (int *)0x0) goto LAB_0c3a3a6c;
        piVar5 = (int *)*piVar5;
        while( true ) {
          if (piVar5 == (int *)0x0) goto LAB_0c3a3a6c;
          uVar4 = piVar5[1];
          if ((uRam200d5d54 & uVar19) == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uRam200d5d54 <= uVar4) {
            uVar4 = uVar4 - uRam200d5d54 * (uVar4 / uRam200d5d54);
          }
          if (uVar13 != uVar4) goto LAB_0c3a3a6c;
          if (*(char *)(piVar5 + 2) == (char)piVar11[2]) break;
          piVar5 = (int *)*piVar5;
        }
      }
      unaff_r4 = unaff_r4 + 0x10;
      piVar11 = piVar10;
    }
    func_0x0c422928(piVar11);
  }
  for (pbVar18 = unaff_r4 + 4; uVar13 = uRam200d5d54, (byte *)(unaff_r7 + 0x70) != pbVar18 + -4;
      pbVar18 = pbVar18 + 0x10) {
    uVar19 = (uint)pbVar18[-4];
    if (uRam200d5d54 == 0) {
LAB_0c3a3dc8:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 != (int *)0xfffffff8) {
        *(byte *)(piVar11 + 2) = pbVar18[-4];
        func_0x0c07813e(piVar11 + 3,pbVar18);
      }
      *piVar11 = 0;
      fVar21 = fRam200d5d60;
      fVar20 = (float)(iRam200d5d5c + 1);
      fVar22 = (float)uVar13 * fRam200d5d60;
      piVar11[1] = uVar19;
      if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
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
        fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar4) {
          uVar13 = uVar4;
        }
        func_0x0c38675c(0x200d5d50,uVar13);
        uVar13 = uRam200d5d54;
        if ((uRam200d5d54 & uRam200d5d54 - 1) == 0) {
          uVar19 = uVar19 & uRam200d5d54 - 1;
        }
        else {
          if (uVar19 < uRam200d5d54) {
            *(uint *)(unaff_r7 + 0x28) = uVar19;
            goto LAB_0c3a3e56;
          }
          uVar19 = uVar19 - uRam200d5d54 * (uVar19 / uRam200d5d54);
        }
        *(uint *)(unaff_r7 + 0x28) = uVar19;
      }
LAB_0c3a3e56:
      iVar7 = iRam200d5d50;
      piVar10 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
        *piVar11 = (int)piRam200d5d58;
        piRam200d5d58 = piVar10;
        *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x28) * 4) = 0x200d5d58;
        if (*piVar11 != 0) {
          uVar19 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar19 = uVar19 & uVar13 - 1;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d5d50 + uVar19 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      iRam200d5d5c = iRam200d5d5c + 1;
    }
    else {
      uVar17 = uRam200d5d54 - 1;
      uVar4 = uRam200d5d54 & uVar17;
      if (uVar4 == 0) {
        uVar15 = uVar19 & uVar17;
LAB_0c3a3b52:
        *(uint *)(unaff_r7 + 0x28) = uVar15;
      }
      else {
        if (uRam200d5d54 <= uVar19) {
          uVar15 = uVar19 - uRam200d5d54 * (uVar19 / uRam200d5d54);
          goto LAB_0c3a3b52;
        }
        *(uint *)(unaff_r7 + 0x28) = uVar19;
      }
      piVar11 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c3a3dc8;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c3a3dc8;
        uVar15 = piVar11[1];
        if (uVar19 != uVar15) {
          if (uVar4 == 0) {
            uVar15 = uVar15 & uVar17;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x28) != uVar15) goto LAB_0c3a3dc8;
        }
        if (*(byte *)(piVar11 + 2) == uVar19) break;
        piVar11 = (int *)*piVar11;
      }
    }
  }
  pbVar18 = (byte *)(unaff_r7 + 0x70);
  do {
    pbVar14 = pbVar18;
    pbVar18 = pbVar14 + -0x10;
    func_0x0c0761d8(pbVar14 + -0xc);
  } while (pbVar18 != (byte *)(unaff_r7 + 0x30));
  func_0x0c0781a8(pbVar18,0x2c746484,4);
  pbVar14[-0xffffffff00000004] = 0;
  pbVar14[-0xffffffff00000003] = 0;
  pbVar14[-0xffffffff00000002] = 0;
  pbVar14[-0xffffffff00000001] = 0;
  func_0x0c0781a8(unaff_r7 + 0x40,0x2c6d368b,5);
  pbVar14[0xc] = 1;
  pbVar14[0xd] = 0;
  pbVar14[0xe] = 0;
  pbVar14[0xf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x50,0x2c683bdd,6);
  pbVar14[0x1c] = 2;
  pbVar14[0x1d] = 0;
  pbVar14[0x1e] = 0;
  pbVar14[0x1f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x60,0x2c707828,7);
  pbVar14[0x2c] = 4;
  pbVar14[0x2d] = 0;
  pbVar14[0x2e] = 0;
  pbVar14[0x2f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x70,0x2c741182,10);
  pbVar14[0x3c] = 8;
  pbVar14[0x3d] = 0;
  pbVar14[0x3e] = 0;
  pbVar14[0x3f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x80,0x2c748f26,0x10);
  pbVar14[0x4c] = 0x10;
  pbVar14[0x4d] = 0;
  pbVar14[0x4e] = 0;
  pbVar14[0x4f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x90,0x2c73feac,9);
  pbVar14[0x5c] = 0x20;
  pbVar14[0x5d] = 0;
  pbVar14[0x5e] = 0;
  pbVar14[0x5f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xa0,0x2c73e862,7);
  pbVar14[0x6c] = 0x40;
  pbVar14[0x6d] = 0;
  pbVar14[0x6e] = 0;
  pbVar14[0x6f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xb0,0x2c7463df,0xc);
  pbVar14[0x7c] = 0x80;
  pbVar14[0x7d] = 0;
  pbVar14[0x7e] = 0;
  pbVar14[0x7f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xc0,0x2c7463ec,0xb);
  pbVar14[0x8c] = 0;
  pbVar14[0x8d] = 1;
  pbVar14[0x8e] = 0;
  pbVar14[0x8f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xd0,0x2c7463f8,0xd);
  pbVar14[0x9c] = 0;
  pbVar14[0x9d] = 2;
  pbVar14[0x9e] = 0;
  pbVar14[0x9f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xe0,0x2c746406,0xe);
  pbVar14[0xac] = 0;
  pbVar14[0xad] = 4;
  pbVar14[0xae] = 0;
  pbVar14[0xaf] = 0;
  func_0x0c0781a8(unaff_r7 + 0xf0,0x2c746415,0xc);
  pbVar14[0xbc] = 0;
  pbVar14[0xbd] = 8;
  pbVar14[0xbe] = 0;
  pbVar14[0xbf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x100,0x2c746422,0xc);
  pbVar14[0xcc] = 0;
  pbVar14[0xcd] = 0x10;
  pbVar14[0xce] = 0;
  pbVar14[0xcf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x110,0x2c74642f,0x10);
  pbVar14[0xdc] = 0;
  pbVar14[0xdd] = 0x20;
  pbVar14[0xde] = 0;
  pbVar14[0xdf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x120,0x2c5e9636,4);
  pbVar14[0xec] = 0;
  pbVar14[0xed] = 0x40;
  pbVar14[0xee] = 0;
  pbVar14[0xef] = 0;
  func_0x0c0781a8(unaff_r7 + 0x130,0x2c746440,9);
  pbVar14[0xfc] = 0;
  pbVar14[0xfd] = 0x80;
  pbVar14[0xfe] = 0;
  pbVar14[0xff] = 0;
  func_0x0c0781a8(unaff_r7 + 0x140,0x2c74644a,0xb);
  pbVar14[0x10c] = 0;
  pbVar14[0x10d] = 0;
  pbVar14[0x10e] = 1;
  pbVar14[0x10f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x150,0x2c746456,10);
  pbVar14[0x11c] = 0;
  pbVar14[0x11d] = 0;
  pbVar14[0x11e] = 2;
  pbVar14[0x11f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x160,0x2c65c9e5,3);
  pbVar14[300] = 0xff;
  pbVar14[0x12d] = 0xff;
  pbVar14[0x12e] = 3;
  pbVar14[0x12f] = 0;
  if (uRam200d5d40 != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d5d3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x15;
    while (piVar11 != (int *)0x0) {
      iVar7 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      if (iVar7 == 0) {
        pbVar18 = (byte *)(unaff_r7 + 0x170);
        break;
      }
      pbVar14 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar14,pbVar18);
      piVar11[5] = *(int *)(pbVar18 + 0xc);
      *(int *)(unaff_r7 + 0x28) = *piVar11;
      uVar19 = func_0x0c434d3e(pbVar14);
      piVar11[1] = uVar19;
      uVar13 = uRam200d5d40;
      if (uRam200d5d40 == 0) {
LAB_0c3a3faa:
        fVar21 = (float)(iRam200d5d48 + 1);
        fVar20 = (float)uVar13 * fRam200d5d4c;
        if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar19 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar19 = 1;
          }
          else {
            uVar19 = 0;
          }
          uVar19 = (uVar19 ^ 1) + uVar13 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5d4c);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar13 < uVar19) {
            uVar13 = uVar19;
          }
          func_0x0c34ff16(0x200d5d3c,uVar13);
        }
        uVar13 = uRam200d5d40;
        uVar4 = piVar11[1];
        uVar19 = uRam200d5d40 - 1;
        uVar17 = uRam200d5d40 & uVar19;
        if (uVar17 == 0) {
          uVar4 = uVar4 & uVar19;
        }
        else if (uRam200d5d40 <= uVar4) {
          uVar4 = uVar4 - uRam200d5d40 * (uVar4 / uRam200d5d40);
        }
        piVar10 = *(int **)(iRam200d5d3c + uVar4 * 4);
        if (piVar10 == (int *)0x0) {
          *piVar11 = (int)piRam200d5d44;
          piRam200d5d44 = piVar11;
          *(undefined4 *)(iRam200d5d3c + uVar4 * 4) = 0x200d5d44;
          if (*piVar11 != 0) {
            uVar4 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar4 = uVar4 & uVar19;
            }
            else if (uVar13 <= uVar4) {
              uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
            }
            *(int **)(iRam200d5d3c + uVar4 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar10;
          *piVar10 = (int)piVar11;
        }
        iRam200d5d48 = iRam200d5d48 + 1;
      }
      else {
        uVar17 = uRam200d5d40 - 1;
        uVar4 = uRam200d5d40 & uVar17;
        *(uint *)(unaff_r7 + 0x14) = uVar4;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        piVar10 = *(int **)(iRam200d5d3c + uVar19 * 4);
        if (piVar10 == (int *)0x0) goto LAB_0c3a3faa;
        piVar10 = (int *)*piVar10;
        *(int *)(unaff_r7 + 0x10) = (int)piVar11 + 9;
        while( true ) {
          if (piVar10 == (int *)0x0) goto LAB_0c3a3faa;
          uVar4 = piVar10[1];
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          if (uVar19 != uVar4) goto LAB_0c3a3faa;
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar10[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar11[3];
          }
          if (uVar15 == uVar4) break;
LAB_0c3a3f96:
          piVar10 = (int *)*piVar10;
        }
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)piVar10 + 9);
        }
        else {
          pcVar3 = (char *)piVar10[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar7 = *(int *)(unaff_r7 + 0x10);
        }
        else {
          iVar7 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0xc) = uVar17;
          iVar7 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0xc);
          if (iVar7 == 0) goto LAB_0c3a3f8e;
          goto LAB_0c3a3f96;
        }
        pcVar6 = (char *)(iVar7 + -1);
        pcVar8 = pcVar3 + uVar4;
        for (; pcVar3 != pcVar8; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c3a3f96;
        }
      }
LAB_0c3a3f8e:
      pbVar18 = pbVar18 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c422908(piVar11);
  }
  for (; pbVar14 = (byte *)(unaff_r7 + 0x170), pbVar18 != pbVar14; pbVar18 = pbVar18 + 0x10) {
    uVar19 = func_0x0c434d3e(pbVar18);
    uVar13 = uRam200d5d40;
    if (uRam200d5d40 == 0) {
LAB_0c3a4350:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c07813e(piVar11 + 2,pbVar18);
        piVar11[5] = *(int *)(pbVar18 + 0xc);
      }
      *piVar11 = 0;
      fVar21 = fRam200d5d4c;
      fVar20 = (float)(iRam200d5d48 + 1);
      fVar22 = (float)uVar13 * fRam200d5d4c;
      piVar11[1] = uVar19;
      if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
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
        fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar4) {
          uVar13 = uVar4;
        }
        func_0x0c34ff16(0x200d5d3c,uVar13);
        uVar13 = uRam200d5d40;
        if ((uRam200d5d40 & uRam200d5d40 - 1) == 0) {
          uVar19 = uRam200d5d40 - 1 & uVar19;
        }
        else {
          if (uVar19 < uRam200d5d40) {
            *(uint *)(unaff_r7 + 0x24) = uVar19;
            goto LAB_0c3a43e2;
          }
          uVar19 = uVar19 - uRam200d5d40 * (uVar19 / uRam200d5d40);
        }
        *(uint *)(unaff_r7 + 0x24) = uVar19;
      }
LAB_0c3a43e2:
      iVar7 = iRam200d5d3c;
      piVar10 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar10 == (int *)0x0) {
        *piVar11 = (int)piRam200d5d44;
        piRam200d5d44 = piVar11;
        *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x24) * 4) = 0x200d5d44;
        if (*piVar11 != 0) {
          uVar19 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar19 = uVar19 & uVar13 - 1;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d5d3c + uVar19 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      iRam200d5d48 = iRam200d5d48 + 1;
    }
    else {
      uVar17 = uRam200d5d40 - 1;
      uVar4 = uRam200d5d40 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar19 & uVar17;
LAB_0c3a409c:
        *(uint *)(unaff_r7 + 0x24) = uVar4;
      }
      else {
        if (uVar13 <= uVar19) {
          uVar4 = uVar19 - uVar13 * (uVar19 / uVar13);
          goto LAB_0c3a409c;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar19;
      }
      piVar11 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c3a4350;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c3a4350;
        uVar4 = piVar11[1];
        if (uVar19 != uVar4) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x24) != uVar4) goto LAB_0c3a4350;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        else {
          uVar4 = piVar11[3];
        }
        bVar2 = *pbVar18;
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = *(uint *)(pbVar18 + 4);
        }
        if (uVar4 == uVar15) break;
LAB_0c3a42ec:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar14 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar14 = (byte *)piVar11[4];
      }
      pbVar16 = pbVar18 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar16 = *(byte **)(pbVar18 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar7 = func_0x0c06ee02();
        if (iVar7 == 0) goto LAB_0c3a414e;
        goto LAB_0c3a42ec;
      }
      pbVar16 = pbVar16 + -1;
      pbVar9 = pbVar14 + uVar4;
      for (; pbVar14 != pbVar9; pbVar14 = pbVar14 + 1) {
        pbVar16 = pbVar16 + 1;
        if (*pbVar14 != *pbVar16) goto LAB_0c3a42ec;
      }
    }
LAB_0c3a414e:
  }
  pbVar18 = (byte *)(unaff_r7 + 0x30);
  do {
    pbVar14 = pbVar14 + -0x10;
    func_0x0c0761d8(pbVar14);
  } while (pbVar14 != pbVar18);
  pbVar18[0] = 1;
  pbVar18[1] = 0;
  pbVar18[2] = 0;
  pbVar18[3] = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c6d368b,5);
  *(undefined4 *)(unaff_r7 + 0x40) = 2;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c683bdd,6);
  *(undefined4 *)(unaff_r7 + 0x50) = 4;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c707828,7);
  *(undefined4 *)(unaff_r7 + 0x60) = 8;
  func_0x0c0781a8(unaff_r7 + 100,0x2c741182,10);
  *(undefined4 *)(unaff_r7 + 0x70) = 0x10;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c748f26,0x10);
  *(undefined4 *)(unaff_r7 + 0x80) = 0x20;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c73feac,9);
  *(undefined4 *)(unaff_r7 + 0x90) = 0x40;
  func_0x0c0781a8(unaff_r7 + 0x94,0x2c73e862,7);
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x80;
  func_0x0c0781a8(unaff_r7 + 0xa4,0x2c7463df,0xc);
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x100;
  func_0x0c0781a8(unaff_r7 + 0xb4,0x2c7463ec,0xb);
  *(undefined4 *)(unaff_r7 + 0xc0) = 0x200;
  func_0x0c0781a8(unaff_r7 + 0xc4,0x2c7463f8,0xd);
  *(undefined4 *)(unaff_r7 + 0xd0) = 0x400;
  func_0x0c0781a8(unaff_r7 + 0xd4,0x2c746406,0xe);
  *(undefined4 *)(unaff_r7 + 0xe0) = 0x800;
  func_0x0c0781a8(unaff_r7 + 0xe4,0x2c746415,0xc);
  *(undefined4 *)(unaff_r7 + 0xf0) = 0x1000;
  func_0x0c0781a8(unaff_r7 + 0xf4,0x2c746422,0xc);
  *(undefined4 *)(unaff_r7 + 0x100) = 0x2000;
  func_0x0c0781a8(unaff_r7 + 0x104,0x2c74642f,0x10);
  *(undefined4 *)(unaff_r7 + 0x110) = 0x4000;
  func_0x0c0781a8(unaff_r7 + 0x114,0x2c5e9636,4);
  *(undefined4 *)(unaff_r7 + 0x120) = 0x8000;
  func_0x0c0781a8(unaff_r7 + 0x124,0x2c746440,9);
  *(undefined4 *)(unaff_r7 + 0x130) = 0x10000;
  func_0x0c0781a8(unaff_r7 + 0x134,0x2c74644a,0xb);
  *(undefined4 *)(unaff_r7 + 0x140) = 0x20000;
  func_0x0c0781a8(unaff_r7 + 0x144,0x2c746456);
  pbVar14 = pbVar18;
  if (uRam200d5d18 != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d5d14);
    iVar7 = 0x13;
    while (piVar11 != (int *)0x0) {
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        pbVar14 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar11[2] = *(int *)pbVar14;
      func_0x0c477d7a(piVar11 + 3,pbVar14 + 4);
      uVar13 = piVar11[2];
      piVar11[1] = uVar13;
      *(int *)(unaff_r7 + 0x2c) = *piVar11;
      if (uRam200d5d18 == 0) {
LAB_0c3a44de:
        fVar21 = (float)(iRam200d5d20 + 1);
        fVar20 = (float)uRam200d5d18 * fRam200d5d24;
        if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
           (uRam200d5d18 == 0)) {
          if (uRam200d5d18 < 3) {
            uVar13 = 0;
          }
          else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
            uVar13 = 1;
          }
          else {
            uVar13 = 0;
          }
          uVar19 = (uVar13 ^ 1) + uRam200d5d18 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5d24);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar13 < uVar19) {
            uVar13 = uVar19;
          }
          func_0x0c41e7f8(uVar13);
        }
        uVar13 = uRam200d5d18;
        uVar19 = piVar11[1];
        uVar17 = uRam200d5d18 - 1;
        uVar4 = uRam200d5d18 & uVar17;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uRam200d5d18 <= uVar19) {
          uVar19 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
        }
        piVar10 = *(int **)(iRam200d5d14 + uVar19 * 4);
        if (piVar10 == (int *)0x0) {
          *piVar11 = (int)piRam200d5d1c;
          piRam200d5d1c = piVar11;
          *(undefined4 *)(iRam200d5d14 + uVar19 * 4) = 0x200d5d1c;
          if (*piVar11 != 0) {
            uVar19 = *(uint *)(*piVar11 + 4);
            if (uVar4 == 0) {
              uVar19 = uVar19 & uVar17;
            }
            else if (uVar13 <= uVar19) {
              uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
            }
            *(int **)(iRam200d5d14 + uVar19 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar10;
          *piVar10 = (int)piVar11;
        }
        iRam200d5d20 = iRam200d5d20 + 1;
      }
      else {
        uVar19 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar19) == 0) {
          uVar13 = uVar13 & uVar19;
        }
        else if (uRam200d5d18 <= uVar13) {
          uVar13 = uVar13 - uRam200d5d18 * (uVar13 / uRam200d5d18);
        }
        piVar10 = *(int **)(iRam200d5d14 + uVar13 * 4);
        if (piVar10 == (int *)0x0) goto LAB_0c3a44de;
        piVar10 = (int *)*piVar10;
        while( true ) {
          if (piVar10 == (int *)0x0) goto LAB_0c3a44de;
          uVar4 = piVar10[1];
          if ((uRam200d5d18 & uVar19) == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uRam200d5d18 <= uVar4) {
            uVar4 = uVar4 - uRam200d5d18 * (uVar4 / uRam200d5d18);
          }
          if (uVar13 != uVar4) goto LAB_0c3a44de;
          if (piVar10[2] == piVar11[2]) break;
          piVar10 = (int *)*piVar10;
        }
      }
      pbVar14 = pbVar14 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x2c);
    }
    func_0x0c422928(piVar11);
  }
  for (pbVar14 = pbVar14 + 4; uVar13 = uRam200d5d18, pbVar16 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar14 + -4; pbVar14 = pbVar14 + 0x10) {
    uVar19 = *(uint *)(pbVar14 + -4);
    if (uRam200d5d18 == 0) {
LAB_0c3a46f4:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 != (int *)0xfffffff8) {
        piVar11[2] = *(int *)(pbVar14 + -4);
        func_0x0c07813e(piVar11 + 3,pbVar14);
      }
      *piVar11 = 0;
      fVar21 = fRam200d5d24;
      fVar20 = (float)(iRam200d5d20 + 1);
      fVar22 = (float)uVar13 * fRam200d5d24;
      piVar11[1] = uVar19;
      if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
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
        fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar4) {
          uVar13 = uVar4;
        }
        func_0x0c41e7f8(uVar13);
        uVar13 = uRam200d5d18;
        if ((uRam200d5d18 & uRam200d5d18 - 1) == 0) {
          uVar19 = uVar19 & uRam200d5d18 - 1;
        }
        else {
          if (uVar19 < uRam200d5d18) {
            *(uint *)(unaff_r7 + 0x20) = uVar19;
            goto LAB_0c3a4784;
          }
          uVar19 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
        }
        *(uint *)(unaff_r7 + 0x20) = uVar19;
      }
LAB_0c3a4784:
      iVar7 = iRam200d5d14;
      piVar10 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
        *piVar11 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar10;
        *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
        if (*piVar11 != 0) {
          uVar19 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar19 = uVar19 & uVar13 - 1;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d5d14 + uVar19 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
    }
    else {
      uVar17 = uRam200d5d18 - 1;
      uVar4 = uRam200d5d18 & uVar17;
      if (uVar4 == 0) {
        uVar15 = uVar19 & uVar17;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar15;
      }
      else {
        if (uRam200d5d18 <= uVar19) {
          uVar15 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar19;
      }
      piVar11 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c3a46f4;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c3a46f4;
        uVar15 = piVar11[1];
        if (uVar19 != uVar15) {
          if (uVar4 == 0) {
            uVar15 = uVar15 & uVar17;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x20) != uVar15) goto LAB_0c3a46f4;
        }
        if (uVar19 == piVar11[2]) break;
        piVar11 = (int *)*piVar11;
      }
    }
  }
  do {
    pbVar14 = pbVar16;
    pbVar16 = pbVar14 + -0x10;
    func_0x0c0761d8(pbVar14 + -0xc);
  } while (pbVar16 != pbVar18);
  func_0x0c0781a8(pbVar16,0x2c746461,8);
  pbVar14[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x40,0x2c74646a,10);
  pbVar14[0xc] = 1;
  func_0x0c0781a8(unaff_r7 + 0x50,0x2c746475,9);
  pbVar14[0x1c] = 2;
  func_0x0c0781a8(unaff_r7 + 0x60,0x2c74647f,9);
  pbVar14[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x70,0x2c7464d3,5);
  pbVar14[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x80,0x2c6849b1,3);
  pbVar14[0x4c] = 5;
  if (uRam200d6258 != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar11 != (int *)0x0) {
      iVar7 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      if (iVar7 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar18 = (byte *)(piVar11 + 2);
      func_0x0c477d7a(pbVar18,pbVar16);
      *(byte *)(piVar11 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar11;
      uVar19 = func_0x0c434d3e(pbVar18);
      piVar11[1] = uVar19;
      uVar13 = uRam200d6258;
      if (uRam200d6258 == 0) {
LAB_0c3a48e8:
        fVar21 = (float)(iRam200d6260 + 1);
        fVar20 = (float)uVar13 * fRam200d6264;
        if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar13 == 0))
        {
          if (uVar13 < 3) {
            uVar19 = 0;
          }
          else if ((uVar13 - 1 & uVar13) == 0) {
            uVar19 = 1;
          }
          else {
            uVar19 = 0;
          }
          uVar19 = (uVar19 ^ 1) + uVar13 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / fRam200d6264);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar13 < uVar19) {
            uVar13 = uVar19;
          }
          func_0x0c34ff16(0x200d6254,uVar13);
        }
        uVar13 = uRam200d6258;
        uVar4 = piVar11[1];
        uVar19 = uRam200d6258 - 1;
        uVar17 = uRam200d6258 & uVar19;
        if (uVar17 == 0) {
          uVar4 = uVar4 & uVar19;
        }
        else if (uRam200d6258 <= uVar4) {
          uVar4 = uVar4 - uRam200d6258 * (uVar4 / uRam200d6258);
        }
        piVar10 = *(int **)(iRam200d6254 + uVar4 * 4);
        if (piVar10 == (int *)0x0) {
          *piVar11 = (int)piRam200d625c;
          piRam200d625c = piVar11;
          *(undefined4 *)(iRam200d6254 + uVar4 * 4) = 0x200d625c;
          if (*piVar11 != 0) {
            uVar4 = *(uint *)(*piVar11 + 4);
            if (uVar17 == 0) {
              uVar4 = uVar4 & uVar19;
            }
            else if (uVar13 <= uVar4) {
              uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
            }
            *(int **)(iRam200d6254 + uVar4 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar10;
          *piVar10 = (int)piVar11;
        }
        iRam200d6260 = iRam200d6260 + 1;
      }
      else {
        uVar17 = uRam200d6258 - 1;
        uVar4 = uRam200d6258 & uVar17;
        *(uint *)(unaff_r7 + 0x24) = uVar4;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uVar13 <= uVar19) {
          uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
        }
        piVar10 = *(int **)(iRam200d6254 + uVar19 * 4);
        if (piVar10 == (int *)0x0) goto LAB_0c3a48e8;
        piVar10 = (int *)*piVar10;
        *(int *)(unaff_r7 + 0x20) = (int)piVar11 + 9;
        while( true ) {
          if (piVar10 == (int *)0x0) goto LAB_0c3a48e8;
          uVar4 = piVar10[1];
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          if (uVar19 != uVar4) goto LAB_0c3a48e8;
          bVar1 = *(byte *)(piVar10 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar10[3];
          }
          bVar2 = *pbVar18;
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = piVar11[3];
          }
          if (uVar15 == uVar4) break;
LAB_0c3a48d4:
          piVar10 = (int *)*piVar10;
        }
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)piVar10 + 9);
        }
        else {
          pcVar3 = (char *)piVar10[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar7 = *(int *)(unaff_r7 + 0x20);
        }
        else {
          iVar7 = piVar11[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0x14) = uVar17;
          iVar7 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          if (iVar7 == 0) goto LAB_0c3a48cc;
          goto LAB_0c3a48d4;
        }
        pcVar6 = (char *)(iVar7 + -1);
        pcVar8 = pcVar3 + uVar4;
        for (; pcVar3 != pcVar8; pcVar3 = pcVar3 + 1) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) goto LAB_0c3a48d4;
        }
      }
LAB_0c3a48cc:
      pbVar16 = pbVar16 + 0x10;
      piVar11 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c425a34(piVar11);
  }
  for (; pbVar18 = (byte *)(unaff_r7 + 0x90), pbVar16 != pbVar18; pbVar16 = pbVar16 + 0x10) {
    uVar19 = func_0x0c434d3e(pbVar16);
    uVar13 = uRam200d6258;
    if (uRam200d6258 == 0) {
LAB_0c3a4b4e:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar11 + 2,pbVar16);
      }
      *piVar11 = 0;
      fVar21 = fRam200d6264;
      fVar20 = (float)(iRam200d6260 + 1);
      fVar22 = (float)uVar13 * fRam200d6264;
      piVar11[1] = uVar19;
      if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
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
        fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar4) {
          uVar13 = uVar4;
        }
        func_0x0c34ff16(0x200d6254,uVar13);
        uVar13 = uRam200d6258;
        if ((uRam200d6258 & uRam200d6258 - 1) == 0) {
          uVar19 = uRam200d6258 - 1 & uVar19;
        }
        else {
          if (uVar19 < uRam200d6258) {
            *(uint *)(unaff_r7 + 0x1c) = uVar19;
            goto LAB_0c3a4bd6;
          }
          uVar19 = uVar19 - uRam200d6258 * (uVar19 / uRam200d6258);
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar19;
      }
LAB_0c3a4bd6:
      iVar7 = iRam200d6254;
      piVar10 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar10 == (int *)0x0) {
        *piVar11 = (int)piRam200d625c;
        piRam200d625c = piVar11;
        *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
        if (*piVar11 != 0) {
          uVar19 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar19 = uVar19 & uVar13 - 1;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d6254 + uVar19 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      iRam200d6260 = iRam200d6260 + 1;
    }
    else {
      uVar17 = uRam200d6258 - 1;
      uVar4 = uRam200d6258 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar19 & uVar17;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
      }
      else {
        if (uVar13 <= uVar19) {
          uVar4 = uVar19 - uVar13 * (uVar19 / uVar13);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar19;
      }
      piVar11 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c3a4b4e;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c3a4b4e;
        uVar4 = piVar11[1];
        if (uVar19 != uVar4) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar13 <= uVar4) {
            uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar4) goto LAB_0c3a4b4e;
        }
        bVar1 = *(byte *)(piVar11 + 2);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        else {
          uVar4 = piVar11[3];
        }
        bVar2 = *pbVar16;
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = *(uint *)(pbVar16 + 4);
        }
        if (uVar4 == uVar15) break;
LAB_0c3a4b3a:
        piVar11 = (int *)*piVar11;
      }
      if ((bVar1 & 1) == 0) {
        pbVar18 = (byte *)((int)piVar11 + 9);
      }
      else {
        pbVar18 = (byte *)piVar11[4];
      }
      pbVar14 = pbVar16 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar14 = *(byte **)(pbVar16 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar7 = func_0x0c06ee02();
        if (iVar7 == 0) goto LAB_0c3a4a86;
        goto LAB_0c3a4b3a;
      }
      pbVar14 = pbVar14 + -1;
      pbVar9 = pbVar18 + uVar4;
      for (; pbVar18 != pbVar9; pbVar18 = pbVar18 + 1) {
        pbVar14 = pbVar14 + 1;
        if (*pbVar18 != *pbVar14) goto LAB_0c3a4b3a;
      }
    }
LAB_0c3a4a86:
  }
  pbVar14 = pbVar18;
  do {
    pbVar16 = pbVar14;
    pbVar14 = pbVar16 + -0x10;
    func_0x0c0761d8(pbVar14);
  } while (pbVar14 != (byte *)(unaff_r7 + 0x30));
  *pbVar14 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
  *pbVar16 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
  pbVar16[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
  pbVar16[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
  pbVar16[0x30] = 4;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  pbVar16[0x40] = 5;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  pbVar16 = pbVar14;
  if (uRam200d6244 != 0) {
    piVar11 = (int *)func_0x0c34d40c(0x200d6240);
    iVar7 = 7;
    while ((pbVar16 = pbVar14, piVar11 != (int *)0x0 &&
           (iVar7 = iVar7 + -1, pbVar16 = pbVar18, iVar7 != 0))) {
      *(byte *)(piVar11 + 2) = *pbVar14;
      func_0x0c477d7a(piVar11 + 3,pbVar14 + 4);
      uVar13 = (uint)*(byte *)(piVar11 + 2);
      piVar11[1] = uVar13;
      *(int *)(unaff_r7 + 0x2c) = *piVar11;
      if (uRam200d6244 == 0) {
LAB_0c3a4cec:
        fVar21 = (float)(iRam200d624c + 1);
        fVar20 = (float)uRam200d6244 * fRam200d6250;
        if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
           (uRam200d6244 == 0)) {
          if (uRam200d6244 < 3) {
            uVar13 = 0;
          }
          else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
            uVar13 = 1;
          }
          else {
            uVar13 = 0;
          }
          uVar19 = (uVar13 ^ 1) + uRam200d6244 * 2;
          fVar21 = (float)func_0x0c488238(fVar21 / fRam200d6250);
          uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
          if (uVar13 < uVar19) {
            uVar13 = uVar19;
          }
          func_0x0c38675c(0x200d6240,uVar13);
        }
        uVar13 = uRam200d6244;
        uVar19 = piVar11[1];
        uVar17 = uRam200d6244 - 1;
        uVar4 = uRam200d6244 & uVar17;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uRam200d6244 <= uVar19) {
          uVar19 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
        }
        piVar10 = *(int **)(iRam200d6240 + uVar19 * 4);
        if (piVar10 == (int *)0x0) {
          *piVar11 = (int)piRam200d6248;
          piRam200d6248 = piVar11;
          *(undefined4 *)(iRam200d6240 + uVar19 * 4) = 0x200d6248;
          if (*piVar11 != 0) {
            uVar19 = *(uint *)(*piVar11 + 4);
            if (uVar4 == 0) {
              uVar19 = uVar19 & uVar17;
            }
            else if (uVar13 <= uVar19) {
              uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
            }
            *(int **)(iRam200d6240 + uVar19 * 4) = piVar11;
          }
        }
        else {
          *piVar11 = *piVar10;
          *piVar10 = (int)piVar11;
        }
        iRam200d624c = iRam200d624c + 1;
      }
      else {
        uVar19 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar19) == 0) {
          uVar13 = uVar13 & uVar19;
        }
        else if (uRam200d6244 <= uVar13) {
          uVar13 = uVar13 - uRam200d6244 * (uVar13 / uRam200d6244);
        }
        piVar10 = *(int **)(iRam200d6240 + uVar13 * 4);
        if (piVar10 == (int *)0x0) goto LAB_0c3a4cec;
        piVar10 = (int *)*piVar10;
        while( true ) {
          if (piVar10 == (int *)0x0) goto LAB_0c3a4cec;
          uVar4 = piVar10[1];
          if ((uRam200d6244 & uVar19) == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uRam200d6244 <= uVar4) {
            uVar4 = uVar4 - uRam200d6244 * (uVar4 / uRam200d6244);
          }
          if (uVar13 != uVar4) goto LAB_0c3a4cec;
          if (*(char *)(piVar10 + 2) == (char)piVar11[2]) break;
          piVar10 = (int *)*piVar10;
        }
      }
      piVar11 = *(int **)(unaff_r7 + 0x2c);
      pbVar14 = pbVar14 + 0x10;
    }
    func_0x0c422928(piVar11);
  }
  pbVar16 = pbVar16 + 4;
  do {
    uVar13 = uRam200d6244;
    if (pbVar18 == pbVar16 + -4) {
      do {
        pbVar14 = pbVar18 + -0x10;
        func_0x0c0761d8(pbVar18 + -0xc);
        pbVar18 = pbVar14;
      } while (pbVar14 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar19 = (uint)pbVar16[-4];
    if (uRam200d6244 == 0) {
LAB_0c3a4e44:
      piVar11 = (int *)func_0x0c4916d8(0x18);
      if (piVar11 != (int *)0xfffffff8) {
        *(byte *)(piVar11 + 2) = pbVar16[-4];
        func_0x0c07813e(piVar11 + 3,pbVar16);
      }
      *piVar11 = 0;
      fVar21 = fRam200d6250;
      fVar20 = (float)(iRam200d624c + 1);
      fVar22 = (float)uVar13 * fRam200d6250;
      piVar11[1] = uVar19;
      if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar13 == 0)) {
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
        fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
        uVar13 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar13 < uVar4) {
          uVar13 = uVar4;
        }
        func_0x0c38675c(0x200d6240,uVar13);
        uVar13 = uRam200d6244;
        if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
          uVar19 = uVar19 & uRam200d6244 - 1;
        }
        else {
          if (uVar19 < uRam200d6244) {
            *(uint *)(unaff_r7 + 0x18) = uVar19;
            goto LAB_0c3a4ed2;
          }
          uVar19 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
      }
LAB_0c3a4ed2:
      iVar7 = iRam200d6240;
      iVar12 = *(int *)(unaff_r7 + 0x18);
      piVar10 = *(int **)(iRam200d6240 + iVar12 * 4);
      if (piVar10 == (int *)0x0) {
        piVar10 = piVar11;
        *piVar11 = (int)piRam200d6248;
        piRam200d6248 = piVar10;
        *(undefined4 *)(iVar7 + iVar12 * 4) = 0x200d6248;
        if (*piVar11 != 0) {
          uVar19 = *(uint *)(*piVar11 + 4);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar19 = uVar19 & uVar13 - 1;
          }
          else if (uVar13 <= uVar19) {
            uVar19 = uVar19 - uVar13 * (uVar19 / uVar13);
          }
          *(int **)(iRam200d6240 + uVar19 * 4) = piVar11;
        }
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = (int)piVar11;
      }
      iRam200d624c = iRam200d624c + 1;
    }
    else {
      uVar4 = uRam200d6244 - 1;
      uVar17 = uRam200d6244 & uVar4;
      if (uVar17 == 0) {
        uVar15 = uVar19 & uVar4;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar15;
      }
      else {
        if (uRam200d6244 <= uVar19) {
          uVar15 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
      }
      piVar11 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c3a4e44;
      piVar11 = (int *)*piVar11;
      while( true ) {
        if (piVar11 == (int *)0x0) goto LAB_0c3a4e44;
        uVar15 = piVar11[1];
        if (uVar19 != uVar15) {
          if (uVar17 == 0) {
            uVar15 = uVar15 & uVar4;
          }
          else if (uVar13 <= uVar15) {
            uVar15 = uVar15 - uVar13 * (uVar15 / uVar13);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar15) goto LAB_0c3a4e44;
        }
        if (*(byte *)(piVar11 + 2) == uVar19) break;
        piVar11 = (int *)*piVar11;
      }
    }
    pbVar16 = pbVar16 + 0x10;
  } while( true );
LAB_0c3a3934:
  func_0x0c488238(fVar21 / fVar20);
  func_0x0c34ff16();
  unaff_r5 = unaff_r8[1];
  in_r3 = unaff_r5 - 1;
  goto code_r0x0c3a395c;
}


