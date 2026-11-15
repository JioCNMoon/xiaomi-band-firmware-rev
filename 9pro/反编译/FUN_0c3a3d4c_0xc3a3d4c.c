//  @ 0xc3a3d4c  (thumb)

void FUN_0c3a3d4c(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint unaff_r5;
  uint uVar17;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
code_r0x0c3a3d4c:
  uVar11 = unaff_r9 - unaff_r5 * param_4;
LAB_0c3a3b52:
  *(uint *)(unaff_r7 + 0x28) = uVar11;
LAB_0c3a3b54:
  piVar9 = *(int **)(*unaff_r6 + *(int *)(unaff_r7 + 0x28) * 4);
  if (piVar9 == (int *)0x0) goto LAB_0c3a3dc8;
  piVar9 = (int *)*piVar9;
  while( true ) {
    if (piVar9 == (int *)0x0) goto LAB_0c3a3dc8;
    uVar11 = piVar9[1];
    if (unaff_r9 != uVar11) {
      if (param_1 == 0) {
        uVar11 = uVar11 & param_2;
      }
      else if (unaff_r5 <= uVar11) {
        uVar11 = uVar11 - unaff_r5 * (uVar11 / unaff_r5);
      }
      if (*(uint *)(unaff_r7 + 0x28) != uVar11) goto LAB_0c3a3dc8;
    }
    iVar10 = unaff_r10;
    if (*(byte *)(piVar9 + 2) == unaff_r9) break;
    piVar9 = (int *)*piVar9;
  }
  while( true ) {
    unaff_r10 = iVar10 + 0x10;
    if ((byte *)(unaff_r7 + 0x70) == (byte *)(iVar10 + 0xc)) break;
    unaff_r5 = unaff_r6[1];
    unaff_r9 = (uint)*(byte *)(iVar10 + 0xc);
    if (unaff_r5 != 0) goto code_r0x0c3a3b44;
LAB_0c3a3dc8:
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 != (int *)0xfffffff8) {
      *(undefined1 *)(piVar9 + 2) = *(undefined1 *)(unaff_r10 + -4);
      func_0x0c07813e(piVar9 + 3,unaff_r10);
    }
    *piVar9 = 0;
    fVar19 = (float)unaff_r6[4];
    fVar20 = (float)(unaff_r6[3] + 1);
    fVar21 = (float)unaff_r5 * fVar19;
    piVar9[1] = unaff_r9;
    if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (unaff_r5 == 0)) {
      func_0x0c488238(fVar20 / fVar19);
      func_0x0c38675c();
      unaff_r5 = unaff_r6[1];
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar11 = unaff_r9 & unaff_r5 - 1;
      }
      else {
        if (unaff_r9 < unaff_r5) {
          *(uint *)(unaff_r7 + 0x28) = unaff_r9;
          goto LAB_0c3a3e56;
        }
        uVar11 = unaff_r9 - unaff_r5 * (unaff_r9 / unaff_r5);
      }
      *(uint *)(unaff_r7 + 0x28) = uVar11;
    }
LAB_0c3a3e56:
    iVar10 = *unaff_r6;
    piVar8 = *(int **)(iVar10 + *(int *)(unaff_r7 + 0x28) * 4);
    if (piVar8 == (int *)0x0) {
      iVar14 = unaff_r6[2];
      unaff_r6[2] = (int)piVar9;
      *piVar9 = iVar14;
      *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x28) * 4) = unaff_r8;
      if (*piVar9 != 0) {
        uVar11 = *(uint *)(*piVar9 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar11 = uVar11 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar11) {
          uVar11 = uVar11 - unaff_r5 * (uVar11 / unaff_r5);
        }
        *(int **)(*unaff_r6 + uVar11 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar8;
      *piVar8 = (int)piVar9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    iVar10 = unaff_r10;
  }
  pbVar15 = (byte *)(unaff_r7 + 0x70);
  do {
    pbVar12 = pbVar15;
    pbVar15 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12 + -0xc);
  } while (pbVar15 != (byte *)(unaff_r7 + 0x30));
  func_0x0c0781a8(pbVar15,0x2c746484,4);
  pbVar12[-0xffffffff00000004] = 0;
  pbVar12[-0xffffffff00000003] = 0;
  pbVar12[-0xffffffff00000002] = 0;
  pbVar12[-0xffffffff00000001] = 0;
  func_0x0c0781a8(unaff_r7 + 0x40,0x2c6d368b,5);
  pbVar12[0xc] = 1;
  pbVar12[0xd] = 0;
  pbVar12[0xe] = 0;
  pbVar12[0xf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x50,0x2c683bdd,6);
  pbVar12[0x1c] = 2;
  pbVar12[0x1d] = 0;
  pbVar12[0x1e] = 0;
  pbVar12[0x1f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x60,0x2c707828,7);
  pbVar12[0x2c] = 4;
  pbVar12[0x2d] = 0;
  pbVar12[0x2e] = 0;
  pbVar12[0x2f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x70,0x2c741182,10);
  pbVar12[0x3c] = 8;
  pbVar12[0x3d] = 0;
  pbVar12[0x3e] = 0;
  pbVar12[0x3f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x80,0x2c748f26,0x10);
  pbVar12[0x4c] = 0x10;
  pbVar12[0x4d] = 0;
  pbVar12[0x4e] = 0;
  pbVar12[0x4f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x90,0x2c73feac,9);
  pbVar12[0x5c] = 0x20;
  pbVar12[0x5d] = 0;
  pbVar12[0x5e] = 0;
  pbVar12[0x5f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xa0,0x2c73e862,7);
  pbVar12[0x6c] = 0x40;
  pbVar12[0x6d] = 0;
  pbVar12[0x6e] = 0;
  pbVar12[0x6f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xb0,0x2c7463df,0xc);
  pbVar12[0x7c] = 0x80;
  pbVar12[0x7d] = 0;
  pbVar12[0x7e] = 0;
  pbVar12[0x7f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xc0,0x2c7463ec,0xb);
  pbVar12[0x8c] = 0;
  pbVar12[0x8d] = 1;
  pbVar12[0x8e] = 0;
  pbVar12[0x8f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xd0,0x2c7463f8,0xd);
  pbVar12[0x9c] = 0;
  pbVar12[0x9d] = 2;
  pbVar12[0x9e] = 0;
  pbVar12[0x9f] = 0;
  func_0x0c0781a8(unaff_r7 + 0xe0,0x2c746406,0xe);
  pbVar12[0xac] = 0;
  pbVar12[0xad] = 4;
  pbVar12[0xae] = 0;
  pbVar12[0xaf] = 0;
  func_0x0c0781a8(unaff_r7 + 0xf0,0x2c746415,0xc);
  pbVar12[0xbc] = 0;
  pbVar12[0xbd] = 8;
  pbVar12[0xbe] = 0;
  pbVar12[0xbf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x100,0x2c746422,0xc);
  pbVar12[0xcc] = 0;
  pbVar12[0xcd] = 0x10;
  pbVar12[0xce] = 0;
  pbVar12[0xcf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x110,0x2c74642f,0x10);
  pbVar12[0xdc] = 0;
  pbVar12[0xdd] = 0x20;
  pbVar12[0xde] = 0;
  pbVar12[0xdf] = 0;
  func_0x0c0781a8(unaff_r7 + 0x120,0x2c5e9636,4);
  pbVar12[0xec] = 0;
  pbVar12[0xed] = 0x40;
  pbVar12[0xee] = 0;
  pbVar12[0xef] = 0;
  func_0x0c0781a8(unaff_r7 + 0x130,0x2c746440,9);
  pbVar12[0xfc] = 0;
  pbVar12[0xfd] = 0x80;
  pbVar12[0xfe] = 0;
  pbVar12[0xff] = 0;
  func_0x0c0781a8(unaff_r7 + 0x140,0x2c74644a,0xb);
  pbVar12[0x10c] = 0;
  pbVar12[0x10d] = 0;
  pbVar12[0x10e] = 1;
  pbVar12[0x10f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x150,0x2c746456,10);
  pbVar12[0x11c] = 0;
  pbVar12[0x11d] = 0;
  pbVar12[0x11e] = 2;
  pbVar12[0x11f] = 0;
  func_0x0c0781a8(unaff_r7 + 0x160,0x2c65c9e5,3);
  pbVar12[300] = 0xff;
  pbVar12[0x12d] = 0xff;
  pbVar12[0x12e] = 3;
  pbVar12[0x12f] = 0;
  if (uRam200d5d40 != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d5d3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x15;
    while (piVar9 != (int *)0x0) {
      iVar10 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      if (iVar10 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x170);
        break;
      }
      pbVar12 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar12,pbVar15);
      piVar9[5] = *(int *)(pbVar15 + 0xc);
      *(int *)(unaff_r7 + 0x28) = *piVar9;
      uVar18 = func_0x0c434d3e(pbVar12);
      piVar9[1] = uVar18;
      uVar11 = uRam200d5d40;
      if (uRam200d5d40 == 0) {
LAB_0c3a3faa:
        fVar20 = (float)(iRam200d5d48 + 1);
        fVar19 = (float)uVar11 * fRam200d5d4c;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar11 == 0))
        {
          if (uVar11 < 3) {
            uVar18 = 0;
          }
          else if ((uVar11 - 1 & uVar11) == 0) {
            uVar18 = 1;
          }
          else {
            uVar18 = 0;
          }
          uVar18 = (uVar18 ^ 1) + uVar11 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d4c);
          uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar11 < uVar18) {
            uVar11 = uVar18;
          }
          func_0x0c34ff16(0x200d5d3c,uVar11);
        }
        uVar11 = uRam200d5d40;
        uVar4 = piVar9[1];
        uVar18 = uRam200d5d40 - 1;
        uVar17 = uRam200d5d40 & uVar18;
        if (uVar17 == 0) {
          uVar4 = uVar4 & uVar18;
        }
        else if (uRam200d5d40 <= uVar4) {
          uVar4 = uVar4 - uRam200d5d40 * (uVar4 / uRam200d5d40);
        }
        piVar8 = *(int **)(iRam200d5d3c + uVar4 * 4);
        if (piVar8 == (int *)0x0) {
          *piVar9 = (int)piRam200d5d44;
          piRam200d5d44 = piVar9;
          *(undefined4 *)(iRam200d5d3c + uVar4 * 4) = 0x200d5d44;
          if (*piVar9 != 0) {
            uVar4 = *(uint *)(*piVar9 + 4);
            if (uVar17 == 0) {
              uVar4 = uVar4 & uVar18;
            }
            else if (uVar11 <= uVar4) {
              uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
            }
            *(int **)(iRam200d5d3c + uVar4 * 4) = piVar9;
          }
        }
        else {
          *piVar9 = *piVar8;
          *piVar8 = (int)piVar9;
        }
        iRam200d5d48 = iRam200d5d48 + 1;
      }
      else {
        uVar17 = uRam200d5d40 - 1;
        uVar4 = uRam200d5d40 & uVar17;
        *(uint *)(unaff_r7 + 0x14) = uVar4;
        if (uVar4 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uVar11 <= uVar18) {
          uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
        }
        piVar8 = *(int **)(iRam200d5d3c + uVar18 * 4);
        if (piVar8 == (int *)0x0) goto LAB_0c3a3faa;
        piVar8 = (int *)*piVar8;
        *(int *)(unaff_r7 + 0x10) = (int)piVar9 + 9;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0c3a3faa;
          uVar4 = piVar8[1];
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar11 <= uVar4) {
            uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
          }
          if (uVar18 != uVar4) goto LAB_0c3a3faa;
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar8[3];
          }
          bVar2 = *pbVar12;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          if (uVar13 == uVar4) break;
LAB_0c3a3f96:
          piVar8 = (int *)*piVar8;
        }
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)piVar8 + 9);
        }
        else {
          pcVar3 = (char *)piVar8[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar10 = *(int *)(unaff_r7 + 0x10);
        }
        else {
          iVar10 = piVar9[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0xc) = uVar17;
          iVar10 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0xc);
          if (iVar10 == 0) goto LAB_0c3a3f8e;
          goto LAB_0c3a3f96;
        }
        pcVar5 = (char *)(iVar10 + -1);
        pcVar6 = pcVar3 + uVar4;
        for (; pcVar3 != pcVar6; pcVar3 = pcVar3 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar3 != *pcVar5) goto LAB_0c3a3f96;
        }
      }
LAB_0c3a3f8e:
      pbVar15 = pbVar15 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c422908(piVar9);
  }
  for (; pbVar12 = (byte *)(unaff_r7 + 0x170), pbVar15 != pbVar12; pbVar15 = pbVar15 + 0x10) {
    uVar18 = func_0x0c434d3e(pbVar15);
    uVar11 = uRam200d5d40;
    if (uRam200d5d40 == 0) {
LAB_0c3a4350:
      piVar9 = (int *)func_0x0c4916d8(0x18);
      if (piVar9 + 2 != (int *)0x0) {
        func_0x0c07813e(piVar9 + 2,pbVar15);
        piVar9[5] = *(int *)(pbVar15 + 0xc);
      }
      *piVar9 = 0;
      fVar20 = fRam200d5d4c;
      fVar19 = (float)(iRam200d5d48 + 1);
      fVar21 = (float)uVar11 * fRam200d5d4c;
      piVar9[1] = uVar18;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar11 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c34ff16(0x200d5d3c,uVar11);
        uVar11 = uRam200d5d40;
        if ((uRam200d5d40 & uRam200d5d40 - 1) == 0) {
          uVar18 = uRam200d5d40 - 1 & uVar18;
        }
        else {
          if (uVar18 < uRam200d5d40) {
            *(uint *)(unaff_r7 + 0x24) = uVar18;
            goto LAB_0c3a43e2;
          }
          uVar18 = uVar18 - uRam200d5d40 * (uVar18 / uRam200d5d40);
        }
        *(uint *)(unaff_r7 + 0x24) = uVar18;
      }
LAB_0c3a43e2:
      iVar10 = iRam200d5d3c;
      piVar8 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar8 == (int *)0x0) {
        *piVar9 = (int)piRam200d5d44;
        piRam200d5d44 = piVar9;
        *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x24) * 4) = 0x200d5d44;
        if (*piVar9 != 0) {
          uVar18 = *(uint *)(*piVar9 + 4);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar18 = uVar18 & uVar11 - 1;
          }
          else if (uVar11 <= uVar18) {
            uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
          }
          *(int **)(iRam200d5d3c + uVar18 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar8;
        *piVar8 = (int)piVar9;
      }
      iRam200d5d48 = iRam200d5d48 + 1;
    }
    else {
      uVar17 = uRam200d5d40 - 1;
      uVar4 = uRam200d5d40 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar18 & uVar17;
LAB_0c3a409c:
        *(uint *)(unaff_r7 + 0x24) = uVar4;
      }
      else {
        if (uVar11 <= uVar18) {
          uVar4 = uVar18 - uVar11 * (uVar18 / uVar11);
          goto LAB_0c3a409c;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar18;
      }
      piVar9 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c3a4350;
      piVar9 = (int *)*piVar9;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c3a4350;
        uVar4 = piVar9[1];
        if (uVar18 != uVar4) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar11 <= uVar4) {
            uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
          }
          if (*(uint *)(unaff_r7 + 0x24) != uVar4) goto LAB_0c3a4350;
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        else {
          uVar4 = piVar9[3];
        }
        bVar2 = *pbVar15;
        if ((bVar2 & 1) == 0) {
          uVar13 = (uint)(bVar2 >> 1);
        }
        else {
          uVar13 = *(uint *)(pbVar15 + 4);
        }
        if (uVar4 == uVar13) break;
LAB_0c3a42ec:
        piVar9 = (int *)*piVar9;
      }
      if ((bVar1 & 1) == 0) {
        pbVar12 = (byte *)((int)piVar9 + 9);
      }
      else {
        pbVar12 = (byte *)piVar9[4];
      }
      pbVar16 = pbVar15 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar16 = *(byte **)(pbVar15 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar10 = func_0x0c06ee02();
        if (iVar10 == 0) goto LAB_0c3a414e;
        goto LAB_0c3a42ec;
      }
      pbVar16 = pbVar16 + -1;
      pbVar7 = pbVar12 + uVar4;
      for (; pbVar12 != pbVar7; pbVar12 = pbVar12 + 1) {
        pbVar16 = pbVar16 + 1;
        if (*pbVar12 != *pbVar16) goto LAB_0c3a42ec;
      }
    }
LAB_0c3a414e:
  }
  pbVar15 = (byte *)(unaff_r7 + 0x30);
  do {
    pbVar12 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12);
  } while (pbVar12 != pbVar15);
  pbVar15[0] = 1;
  pbVar15[1] = 0;
  pbVar15[2] = 0;
  pbVar15[3] = 0;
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
  pbVar12 = pbVar15;
  if (uRam200d5d18 != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d5d14);
    iVar10 = 0x13;
    while (piVar9 != (int *)0x0) {
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        pbVar12 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar9[2] = *(int *)pbVar12;
      func_0x0c477d7a(piVar9 + 3,pbVar12 + 4);
      uVar11 = piVar9[2];
      piVar9[1] = uVar11;
      *(int *)(unaff_r7 + 0x2c) = *piVar9;
      if (uRam200d5d18 == 0) {
LAB_0c3a44de:
        fVar20 = (float)(iRam200d5d20 + 1);
        fVar19 = (float)uRam200d5d18 * fRam200d5d24;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
           (uRam200d5d18 == 0)) {
          if (uRam200d5d18 < 3) {
            uVar11 = 0;
          }
          else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
            uVar11 = 1;
          }
          else {
            uVar11 = 0;
          }
          uVar18 = (uVar11 ^ 1) + uRam200d5d18 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d24);
          uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar11 < uVar18) {
            uVar11 = uVar18;
          }
          func_0x0c41e7f8(uVar11);
        }
        uVar11 = uRam200d5d18;
        uVar18 = piVar9[1];
        uVar17 = uRam200d5d18 - 1;
        uVar4 = uRam200d5d18 & uVar17;
        if (uVar4 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uRam200d5d18 <= uVar18) {
          uVar18 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
        }
        piVar8 = *(int **)(iRam200d5d14 + uVar18 * 4);
        if (piVar8 == (int *)0x0) {
          *piVar9 = (int)piRam200d5d1c;
          piRam200d5d1c = piVar9;
          *(undefined4 *)(iRam200d5d14 + uVar18 * 4) = 0x200d5d1c;
          if (*piVar9 != 0) {
            uVar18 = *(uint *)(*piVar9 + 4);
            if (uVar4 == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar11 <= uVar18) {
              uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
            }
            *(int **)(iRam200d5d14 + uVar18 * 4) = piVar9;
          }
        }
        else {
          *piVar9 = *piVar8;
          *piVar8 = (int)piVar9;
        }
        iRam200d5d20 = iRam200d5d20 + 1;
      }
      else {
        uVar18 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar18) == 0) {
          uVar11 = uVar11 & uVar18;
        }
        else if (uRam200d5d18 <= uVar11) {
          uVar11 = uVar11 - uRam200d5d18 * (uVar11 / uRam200d5d18);
        }
        piVar8 = *(int **)(iRam200d5d14 + uVar11 * 4);
        if (piVar8 == (int *)0x0) goto LAB_0c3a44de;
        piVar8 = (int *)*piVar8;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0c3a44de;
          uVar4 = piVar8[1];
          if ((uRam200d5d18 & uVar18) == 0) {
            uVar4 = uVar4 & uVar18;
          }
          else if (uRam200d5d18 <= uVar4) {
            uVar4 = uVar4 - uRam200d5d18 * (uVar4 / uRam200d5d18);
          }
          if (uVar11 != uVar4) goto LAB_0c3a44de;
          if (piVar8[2] == piVar9[2]) break;
          piVar8 = (int *)*piVar8;
        }
      }
      pbVar12 = pbVar12 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x2c);
    }
    func_0x0c422928(piVar9);
  }
  for (pbVar12 = pbVar12 + 4; uVar11 = uRam200d5d18, pbVar16 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar12 + -4; pbVar12 = pbVar12 + 0x10) {
    uVar18 = *(uint *)(pbVar12 + -4);
    if (uRam200d5d18 == 0) {
LAB_0c3a46f4:
      piVar9 = (int *)func_0x0c4916d8(0x18);
      if (piVar9 != (int *)0xfffffff8) {
        piVar9[2] = *(int *)(pbVar12 + -4);
        func_0x0c07813e(piVar9 + 3,pbVar12);
      }
      *piVar9 = 0;
      fVar20 = fRam200d5d24;
      fVar19 = (float)(iRam200d5d20 + 1);
      fVar21 = (float)uVar11 * fRam200d5d24;
      piVar9[1] = uVar18;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar11 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c41e7f8(uVar11);
        uVar11 = uRam200d5d18;
        if ((uRam200d5d18 & uRam200d5d18 - 1) == 0) {
          uVar18 = uVar18 & uRam200d5d18 - 1;
        }
        else {
          if (uVar18 < uRam200d5d18) {
            *(uint *)(unaff_r7 + 0x20) = uVar18;
            goto LAB_0c3a4784;
          }
          uVar18 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
        }
        *(uint *)(unaff_r7 + 0x20) = uVar18;
      }
LAB_0c3a4784:
      iVar10 = iRam200d5d14;
      piVar8 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar8 == (int *)0x0) {
        piVar8 = piVar9;
        *piVar9 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar8;
        *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
        if (*piVar9 != 0) {
          uVar18 = *(uint *)(*piVar9 + 4);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar18 = uVar18 & uVar11 - 1;
          }
          else if (uVar11 <= uVar18) {
            uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
          }
          *(int **)(iRam200d5d14 + uVar18 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar8;
        *piVar8 = (int)piVar9;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
    }
    else {
      uVar17 = uRam200d5d18 - 1;
      uVar4 = uRam200d5d18 & uVar17;
      if (uVar4 == 0) {
        uVar13 = uVar18 & uVar17;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar13;
      }
      else {
        if (uRam200d5d18 <= uVar18) {
          uVar13 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar18;
      }
      piVar9 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c3a46f4;
      piVar9 = (int *)*piVar9;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c3a46f4;
        uVar13 = piVar9[1];
        if (uVar18 != uVar13) {
          if (uVar4 == 0) {
            uVar13 = uVar13 & uVar17;
          }
          else if (uVar11 <= uVar13) {
            uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
          }
          if (*(uint *)(unaff_r7 + 0x20) != uVar13) goto LAB_0c3a46f4;
        }
        if (uVar18 == piVar9[2]) break;
        piVar9 = (int *)*piVar9;
      }
    }
  }
  do {
    pbVar12 = pbVar16;
    pbVar16 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12 + -0xc);
  } while (pbVar16 != pbVar15);
  func_0x0c0781a8(pbVar16,0x2c746461,8);
  pbVar12[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x40,0x2c74646a,10);
  pbVar12[0xc] = 1;
  func_0x0c0781a8(unaff_r7 + 0x50,0x2c746475,9);
  pbVar12[0x1c] = 2;
  func_0x0c0781a8(unaff_r7 + 0x60,0x2c74647f,9);
  pbVar12[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x70,0x2c7464d3,5);
  pbVar12[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x80,0x2c6849b1,3);
  pbVar12[0x4c] = 5;
  if (uRam200d6258 != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar9 != (int *)0x0) {
      iVar10 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      if (iVar10 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar15 = (byte *)(piVar9 + 2);
      func_0x0c477d7a(pbVar15,pbVar16);
      *(byte *)(piVar9 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar9;
      uVar18 = func_0x0c434d3e(pbVar15);
      piVar9[1] = uVar18;
      uVar11 = uRam200d6258;
      if (uRam200d6258 == 0) {
LAB_0c3a48e8:
        fVar20 = (float)(iRam200d6260 + 1);
        fVar19 = (float)uVar11 * fRam200d6264;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar11 == 0))
        {
          if (uVar11 < 3) {
            uVar18 = 0;
          }
          else if ((uVar11 - 1 & uVar11) == 0) {
            uVar18 = 1;
          }
          else {
            uVar18 = 0;
          }
          uVar18 = (uVar18 ^ 1) + uVar11 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6264);
          uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar11 < uVar18) {
            uVar11 = uVar18;
          }
          func_0x0c34ff16(0x200d6254,uVar11);
        }
        uVar11 = uRam200d6258;
        uVar4 = piVar9[1];
        uVar18 = uRam200d6258 - 1;
        uVar17 = uRam200d6258 & uVar18;
        if (uVar17 == 0) {
          uVar4 = uVar4 & uVar18;
        }
        else if (uRam200d6258 <= uVar4) {
          uVar4 = uVar4 - uRam200d6258 * (uVar4 / uRam200d6258);
        }
        piVar8 = *(int **)(iRam200d6254 + uVar4 * 4);
        if (piVar8 == (int *)0x0) {
          *piVar9 = (int)piRam200d625c;
          piRam200d625c = piVar9;
          *(undefined4 *)(iRam200d6254 + uVar4 * 4) = 0x200d625c;
          if (*piVar9 != 0) {
            uVar4 = *(uint *)(*piVar9 + 4);
            if (uVar17 == 0) {
              uVar4 = uVar4 & uVar18;
            }
            else if (uVar11 <= uVar4) {
              uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
            }
            *(int **)(iRam200d6254 + uVar4 * 4) = piVar9;
          }
        }
        else {
          *piVar9 = *piVar8;
          *piVar8 = (int)piVar9;
        }
        iRam200d6260 = iRam200d6260 + 1;
      }
      else {
        uVar17 = uRam200d6258 - 1;
        uVar4 = uRam200d6258 & uVar17;
        *(uint *)(unaff_r7 + 0x24) = uVar4;
        if (uVar4 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uVar11 <= uVar18) {
          uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
        }
        piVar8 = *(int **)(iRam200d6254 + uVar18 * 4);
        if (piVar8 == (int *)0x0) goto LAB_0c3a48e8;
        piVar8 = (int *)*piVar8;
        *(int *)(unaff_r7 + 0x20) = (int)piVar9 + 9;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0c3a48e8;
          uVar4 = piVar8[1];
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar11 <= uVar4) {
            uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
          }
          if (uVar18 != uVar4) goto LAB_0c3a48e8;
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar8[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = piVar9[3];
          }
          if (uVar13 == uVar4) break;
LAB_0c3a48d4:
          piVar8 = (int *)*piVar8;
        }
        if ((bVar1 & 1) == 0) {
          pcVar3 = (char *)((int)piVar8 + 9);
        }
        else {
          pcVar3 = (char *)piVar8[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar10 = *(int *)(unaff_r7 + 0x20);
        }
        else {
          iVar10 = piVar9[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0x14) = uVar17;
          iVar10 = func_0x0c06ee02();
          uVar17 = *(uint *)(unaff_r7 + 0x14);
          if (iVar10 == 0) goto LAB_0c3a48cc;
          goto LAB_0c3a48d4;
        }
        pcVar5 = (char *)(iVar10 + -1);
        pcVar6 = pcVar3 + uVar4;
        for (; pcVar3 != pcVar6; pcVar3 = pcVar3 + 1) {
          pcVar5 = pcVar5 + 1;
          if (*pcVar3 != *pcVar5) goto LAB_0c3a48d4;
        }
      }
LAB_0c3a48cc:
      pbVar16 = pbVar16 + 0x10;
      piVar9 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c425a34(piVar9);
  }
  for (; pbVar15 = (byte *)(unaff_r7 + 0x90), pbVar16 != pbVar15; pbVar16 = pbVar16 + 0x10) {
    uVar18 = func_0x0c434d3e(pbVar16);
    uVar11 = uRam200d6258;
    if (uRam200d6258 == 0) {
LAB_0c3a4b4e:
      piVar9 = (int *)func_0x0c4916d8(0x18);
      if (piVar9 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar9 + 2,pbVar16);
      }
      *piVar9 = 0;
      fVar20 = fRam200d6264;
      fVar19 = (float)(iRam200d6260 + 1);
      fVar21 = (float)uVar11 * fRam200d6264;
      piVar9[1] = uVar18;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar11 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c34ff16(0x200d6254,uVar11);
        uVar11 = uRam200d6258;
        if ((uRam200d6258 & uRam200d6258 - 1) == 0) {
          uVar18 = uRam200d6258 - 1 & uVar18;
        }
        else {
          if (uVar18 < uRam200d6258) {
            *(uint *)(unaff_r7 + 0x1c) = uVar18;
            goto LAB_0c3a4bd6;
          }
          uVar18 = uVar18 - uRam200d6258 * (uVar18 / uRam200d6258);
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar18;
      }
LAB_0c3a4bd6:
      iVar10 = iRam200d6254;
      piVar8 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar8 == (int *)0x0) {
        *piVar9 = (int)piRam200d625c;
        piRam200d625c = piVar9;
        *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
        if (*piVar9 != 0) {
          uVar18 = *(uint *)(*piVar9 + 4);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar18 = uVar18 & uVar11 - 1;
          }
          else if (uVar11 <= uVar18) {
            uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
          }
          *(int **)(iRam200d6254 + uVar18 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar8;
        *piVar8 = (int)piVar9;
      }
      iRam200d6260 = iRam200d6260 + 1;
    }
    else {
      uVar17 = uRam200d6258 - 1;
      uVar4 = uRam200d6258 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar18 & uVar17;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
      }
      else {
        if (uVar11 <= uVar18) {
          uVar4 = uVar18 - uVar11 * (uVar18 / uVar11);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar18;
      }
      piVar9 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c3a4b4e;
      piVar9 = (int *)*piVar9;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c3a4b4e;
        uVar4 = piVar9[1];
        if (uVar18 != uVar4) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar4 = uVar4 & uVar17;
          }
          else if (uVar11 <= uVar4) {
            uVar4 = uVar4 - uVar11 * (uVar4 / uVar11);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar4) goto LAB_0c3a4b4e;
        }
        bVar1 = *(byte *)(piVar9 + 2);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        else {
          uVar4 = piVar9[3];
        }
        bVar2 = *pbVar16;
        if ((bVar2 & 1) == 0) {
          uVar13 = (uint)(bVar2 >> 1);
        }
        else {
          uVar13 = *(uint *)(pbVar16 + 4);
        }
        if (uVar4 == uVar13) break;
LAB_0c3a4b3a:
        piVar9 = (int *)*piVar9;
      }
      if ((bVar1 & 1) == 0) {
        pbVar15 = (byte *)((int)piVar9 + 9);
      }
      else {
        pbVar15 = (byte *)piVar9[4];
      }
      pbVar12 = pbVar16 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar12 = *(byte **)(pbVar16 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar10 = func_0x0c06ee02();
        if (iVar10 == 0) goto LAB_0c3a4a86;
        goto LAB_0c3a4b3a;
      }
      pbVar12 = pbVar12 + -1;
      pbVar7 = pbVar15 + uVar4;
      for (; pbVar15 != pbVar7; pbVar15 = pbVar15 + 1) {
        pbVar12 = pbVar12 + 1;
        if (*pbVar15 != *pbVar12) goto LAB_0c3a4b3a;
      }
    }
LAB_0c3a4a86:
  }
  pbVar12 = pbVar15;
  do {
    pbVar16 = pbVar12;
    pbVar12 = pbVar16 + -0x10;
    func_0x0c0761d8(pbVar12);
  } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
  *pbVar12 = 0;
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
  pbVar16 = pbVar12;
  if (uRam200d6244 != 0) {
    piVar9 = (int *)func_0x0c34d40c(0x200d6240);
    iVar10 = 7;
    while ((pbVar16 = pbVar12, piVar9 != (int *)0x0 &&
           (iVar10 = iVar10 + -1, pbVar16 = pbVar15, iVar10 != 0))) {
      *(byte *)(piVar9 + 2) = *pbVar12;
      func_0x0c477d7a(piVar9 + 3,pbVar12 + 4);
      uVar11 = (uint)*(byte *)(piVar9 + 2);
      piVar9[1] = uVar11;
      *(int *)(unaff_r7 + 0x2c) = *piVar9;
      if (uRam200d6244 == 0) {
LAB_0c3a4cec:
        fVar20 = (float)(iRam200d624c + 1);
        fVar19 = (float)uRam200d6244 * fRam200d6250;
        if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
           (uRam200d6244 == 0)) {
          if (uRam200d6244 < 3) {
            uVar11 = 0;
          }
          else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
            uVar11 = 1;
          }
          else {
            uVar11 = 0;
          }
          uVar18 = (uVar11 ^ 1) + uRam200d6244 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6250);
          uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar11 < uVar18) {
            uVar11 = uVar18;
          }
          func_0x0c38675c(0x200d6240,uVar11);
        }
        uVar11 = uRam200d6244;
        uVar18 = piVar9[1];
        uVar17 = uRam200d6244 - 1;
        uVar4 = uRam200d6244 & uVar17;
        if (uVar4 == 0) {
          uVar18 = uVar18 & uVar17;
        }
        else if (uRam200d6244 <= uVar18) {
          uVar18 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
        }
        piVar8 = *(int **)(iRam200d6240 + uVar18 * 4);
        if (piVar8 == (int *)0x0) {
          *piVar9 = (int)piRam200d6248;
          piRam200d6248 = piVar9;
          *(undefined4 *)(iRam200d6240 + uVar18 * 4) = 0x200d6248;
          if (*piVar9 != 0) {
            uVar18 = *(uint *)(*piVar9 + 4);
            if (uVar4 == 0) {
              uVar18 = uVar18 & uVar17;
            }
            else if (uVar11 <= uVar18) {
              uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
            }
            *(int **)(iRam200d6240 + uVar18 * 4) = piVar9;
          }
        }
        else {
          *piVar9 = *piVar8;
          *piVar8 = (int)piVar9;
        }
        iRam200d624c = iRam200d624c + 1;
      }
      else {
        uVar18 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar18) == 0) {
          uVar11 = uVar11 & uVar18;
        }
        else if (uRam200d6244 <= uVar11) {
          uVar11 = uVar11 - uRam200d6244 * (uVar11 / uRam200d6244);
        }
        piVar8 = *(int **)(iRam200d6240 + uVar11 * 4);
        if (piVar8 == (int *)0x0) goto LAB_0c3a4cec;
        piVar8 = (int *)*piVar8;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0c3a4cec;
          uVar4 = piVar8[1];
          if ((uRam200d6244 & uVar18) == 0) {
            uVar4 = uVar4 & uVar18;
          }
          else if (uRam200d6244 <= uVar4) {
            uVar4 = uVar4 - uRam200d6244 * (uVar4 / uRam200d6244);
          }
          if (uVar11 != uVar4) goto LAB_0c3a4cec;
          if (*(char *)(piVar8 + 2) == (char)piVar9[2]) break;
          piVar8 = (int *)*piVar8;
        }
      }
      piVar9 = *(int **)(unaff_r7 + 0x2c);
      pbVar12 = pbVar12 + 0x10;
    }
    func_0x0c422928(piVar9);
  }
  pbVar16 = pbVar16 + 4;
  do {
    uVar11 = uRam200d6244;
    if (pbVar15 == pbVar16 + -4) {
      do {
        pbVar12 = pbVar15 + -0x10;
        func_0x0c0761d8(pbVar15 + -0xc);
        pbVar15 = pbVar12;
      } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar18 = (uint)pbVar16[-4];
    if (uRam200d6244 == 0) {
LAB_0c3a4e44:
      piVar9 = (int *)func_0x0c4916d8(0x18);
      if (piVar9 != (int *)0xfffffff8) {
        *(byte *)(piVar9 + 2) = pbVar16[-4];
        func_0x0c07813e(piVar9 + 3,pbVar16);
      }
      *piVar9 = 0;
      fVar20 = fRam200d6250;
      fVar19 = (float)(iRam200d624c + 1);
      fVar21 = (float)uVar11 * fRam200d6250;
      piVar9[1] = uVar18;
      if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar11 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
        uVar11 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar11 < uVar4) {
          uVar11 = uVar4;
        }
        func_0x0c38675c(0x200d6240,uVar11);
        uVar11 = uRam200d6244;
        if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
          uVar18 = uVar18 & uRam200d6244 - 1;
        }
        else {
          if (uVar18 < uRam200d6244) {
            *(uint *)(unaff_r7 + 0x18) = uVar18;
            goto LAB_0c3a4ed2;
          }
          uVar18 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
        }
        *(uint *)(unaff_r7 + 0x18) = uVar18;
      }
LAB_0c3a4ed2:
      iVar10 = iRam200d6240;
      iVar14 = *(int *)(unaff_r7 + 0x18);
      piVar8 = *(int **)(iRam200d6240 + iVar14 * 4);
      if (piVar8 == (int *)0x0) {
        piVar8 = piVar9;
        *piVar9 = (int)piRam200d6248;
        piRam200d6248 = piVar8;
        *(undefined4 *)(iVar10 + iVar14 * 4) = 0x200d6248;
        if (*piVar9 != 0) {
          uVar18 = *(uint *)(*piVar9 + 4);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar18 = uVar18 & uVar11 - 1;
          }
          else if (uVar11 <= uVar18) {
            uVar18 = uVar18 - uVar11 * (uVar18 / uVar11);
          }
          *(int **)(iRam200d6240 + uVar18 * 4) = piVar9;
        }
      }
      else {
        *piVar9 = *piVar8;
        *piVar8 = (int)piVar9;
      }
      iRam200d624c = iRam200d624c + 1;
    }
    else {
      uVar4 = uRam200d6244 - 1;
      uVar17 = uRam200d6244 & uVar4;
      if (uVar17 == 0) {
        uVar13 = uVar18 & uVar4;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uRam200d6244 <= uVar18) {
          uVar13 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar18;
      }
      piVar9 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c3a4e44;
      piVar9 = (int *)*piVar9;
      while( true ) {
        if (piVar9 == (int *)0x0) goto LAB_0c3a4e44;
        uVar13 = piVar9[1];
        if (uVar18 != uVar13) {
          if (uVar17 == 0) {
            uVar13 = uVar13 & uVar4;
          }
          else if (uVar11 <= uVar13) {
            uVar13 = uVar13 - uVar11 * (uVar13 / uVar11);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar13) goto LAB_0c3a4e44;
        }
        if (*(byte *)(piVar9 + 2) == uVar18) break;
        piVar9 = (int *)*piVar9;
      }
    }
    pbVar16 = pbVar16 + 0x10;
  } while( true );
code_r0x0c3a3b44:
  param_2 = unaff_r5 - 1;
  param_1 = unaff_r5 & param_2;
  if (param_1 == 0) goto code_r0x0c3a3b4e;
  if (unaff_r5 <= unaff_r9) {
    param_4 = unaff_r9 / unaff_r5;
    goto code_r0x0c3a3d4c;
  }
  *(uint *)(unaff_r7 + 0x28) = unaff_r9;
  goto LAB_0c3a3b54;
code_r0x0c3a3b4e:
  uVar11 = unaff_r9 & param_2;
  goto LAB_0c3a3b52;
}


