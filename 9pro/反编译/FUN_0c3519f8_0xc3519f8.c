//  @ 0xc3519f8  (thumb)

void FUN_0c3519f8(float param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int unaff_r4;
  byte *pbVar21;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar22;
  int *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint uVar23;
  float in_s14;
  float in_s15;
  float fVar24;
  float fVar25;
  float fVar26;
  
  do {
    fVar24 = in_s15 * in_s14;
    unaff_r9[1] = unaff_r8;
    if ((param_1 != fVar24 && param_1 < fVar24 == (NAN(param_1) || NAN(fVar24))) || (unaff_r5 == 0))
    {
      func_0x0c488238(param_1 / in_s14);
      FUN_0c35075c();
      unaff_r5 = *(uint *)(unaff_r4 + 0x3c);
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r11 = unaff_r8 & unaff_r5 - 1;
      }
      else {
        unaff_r11 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r11 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
    }
    iVar9 = *(int *)(unaff_r4 + 0x38);
    piVar13 = *(int **)(iVar9 + unaff_r11 * 4);
    if (piVar13 == (int *)0x0) {
      *unaff_r9 = *(int *)(unaff_r4 + 0x40);
      *(undefined4 *)(unaff_r4 + 0x40) = unaff_r9;
      *(undefined4 **)(iVar9 + unaff_r11 * 4) = (undefined4 *)(unaff_r4 + 0x40);
      if (*unaff_r9 != 0) {
        uVar14 = *(uint *)(*unaff_r9 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar14 = uVar14 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar14) {
          uVar14 = uVar14 - unaff_r5 * (uVar14 / unaff_r5);
        }
        *(int **)(*(int *)(unaff_r4 + 0x38) + uVar14 * 4) = unaff_r9;
      }
    }
    else {
      *unaff_r9 = *piVar13;
      *piVar13 = (int)unaff_r9;
    }
    *(int *)(unaff_r4 + 0x44) = *(int *)(unaff_r4 + 0x44) + 1;
    while( true ) {
      piVar13 = unaff_r6;
      unaff_r6 = piVar13 + 3;
      if ((int *)(unaff_r7 + 600) == piVar13) {
        func_0x0c0781a8(unaff_r7 + 0x9c,0x2c65c35d,1);
        func_0x0c07813e(unaff_r7 + 0xa8,unaff_r7 + 0x9c);
        *(undefined2 *)(unaff_r7 + 0xb4) = 1;
        *(undefined **)(unaff_r7 + 0xb8) = &UNK_0c3ca391;
        func_0x0c0781a8(unaff_r7 + 0x90,0x2c65c370);
        func_0x0c07813e(unaff_r7 + 0xbc,unaff_r7 + 0x90);
        *(undefined **)(unaff_r7 + 0xcc) = &UNK_0c3ca391;
        *(undefined2 *)(unaff_r7 + 200) = 2;
        func_0x0c0781a8(unaff_r7 + 0x84,0x2c707810,5);
        func_0x0c07813e(unaff_r7 + 0xd0,unaff_r7 + 0x84);
        *(undefined **)(unaff_r7 + 0xe0) = &UNK_0c3ca3c5;
        *(undefined2 *)(unaff_r7 + 0xdc) = 7;
        func_0x0c0781a8(unaff_r7 + 0x78,0x2c7595b7,6);
        func_0x0c07813e(unaff_r7 + 0xe4,unaff_r7 + 0x78);
        *(undefined **)(unaff_r7 + 0xf4) = &UNK_0c3ca3f5;
        *(undefined2 *)(unaff_r7 + 0xf0) = 8;
        func_0x0c0781a8(unaff_r7 + 0x6c,0x2c707816,8);
        func_0x0c07813e(unaff_r7 + 0xf8,unaff_r7 + 0x6c);
        *(undefined2 *)(unaff_r7 + 0x104) = 5;
        *(undefined4 *)(unaff_r7 + 0x108) = 0;
        func_0x0c0781a8(unaff_r7 + 0x60,0x2c70781f,8);
        func_0x0c07813e(unaff_r7 + 0x10c,unaff_r7 + 0x60);
        *(undefined2 *)(unaff_r7 + 0x118) = 6;
        *(undefined4 *)(unaff_r7 + 0x11c) = 0;
        func_0x0c0781a8(unaff_r7 + 0x54,0x2c6d368b,5);
        func_0x0c07813e(unaff_r7 + 0x120,unaff_r7 + 0x54);
        *(undefined2 *)(unaff_r7 + 300) = 3;
        *(undefined **)(unaff_r7 + 0x130) = &UNK_0c3ca42b;
        func_0x0c0781a8(unaff_r7 + 0x48,0x2c683bdd,6);
        func_0x0c07813e(unaff_r7 + 0x134,unaff_r7 + 0x48);
        *(undefined2 *)(unaff_r7 + 0x140) = 4;
        *(undefined **)(unaff_r7 + 0x144) = &UNK_0c3ca42b;
        func_0x0c0781a8(unaff_r7 + 0x3c,0x2c707828,7);
        func_0x0c07813e(unaff_r7 + 0x148,unaff_r7 + 0x3c);
        *(undefined2 *)(unaff_r7 + 0x154) = 9;
        *(undefined **)(unaff_r7 + 0x158) = &UNK_0c3ca457;
        func_0x0c0781a8(unaff_r7 + 0x30,0x2c6a9baa,4);
        func_0x0c07813e(unaff_r7 + 0x15c,unaff_r7 + 0x30);
        *(undefined2 *)(unaff_r7 + 0x168) = 10;
        *(undefined4 *)(unaff_r7 + 0x16c) = 0;
        func_0x0c0781a8(unaff_r7 + 0x24,0x2c75d70a,8);
        func_0x0c07813e(unaff_r7 + 0x170,unaff_r7 + 0x24);
        *(undefined2 *)(unaff_r7 + 0x17c) = 0xb;
        iVar9 = unaff_r4 + 0x4c;
        iVar15 = *(int *)(unaff_r4 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x180) = 0;
        if (iVar15 != 0) {
          piVar13 = (int *)columnReverse(iVar9);
          pbVar21 = (byte *)(unaff_r7 + 0xa8);
          *(int *)(unaff_r7 + 8) = unaff_r4 + 0x54;
          goto LAB_0c351b80;
        }
        pbVar21 = (byte *)(unaff_r7 + 0xa8);
        goto LAB_0c35170a;
      }
      iVar15 = piVar13[1];
      iVar9 = *piVar13;
      *(int *)(unaff_r7 + 0x10) = iVar15;
      unaff_r8 = func_0x0c452ae0(iVar9,iVar15);
      unaff_r5 = *(uint *)(unaff_r4 + 0x3c);
      if (unaff_r5 == 0) break;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5 - 1;
      uVar14 = unaff_r5 - 1 & unaff_r5;
      *(uint *)(unaff_r7 + 0xc) = uVar14;
      if (uVar14 == 0) {
        unaff_r11 = unaff_r8 & *(uint *)(unaff_r7 + 0x14);
      }
      else {
        unaff_r11 = unaff_r8;
        if (unaff_r5 <= unaff_r8) {
          unaff_r11 = unaff_r8 - unaff_r5 * (unaff_r8 / unaff_r5);
        }
      }
      piVar16 = *(int **)(*(int *)(unaff_r4 + 0x38) + unaff_r11 * 4);
      if (piVar16 == (int *)0x0) break;
      piVar16 = (int *)*piVar16;
      *(int **)(unaff_r7 + 8) = piVar13;
      while( true ) {
        if (piVar16 == (int *)0x0) goto LAB_0c3519c4;
        uVar14 = piVar16[1];
        if (unaff_r8 != uVar14) {
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            uVar14 = uVar14 & *(uint *)(unaff_r7 + 0x14);
          }
          else if (unaff_r5 <= uVar14) {
            uVar14 = uVar14 - unaff_r5 * (uVar14 / unaff_r5);
          }
          if (unaff_r11 != uVar14) goto LAB_0c3519c4;
        }
        uVar6 = piVar16[3];
        *unaff_r10 = piVar16[2];
        unaff_r10[1] = uVar6;
        uVar6 = (*(undefined4 **)(unaff_r7 + 8))[1];
        iVar9 = unaff_r10[1];
        *(undefined4 *)(unaff_r7 + 0x90) = **(undefined4 **)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r7 + 0x94) = uVar6;
        if ((*(int *)(unaff_r7 + 0x10) == iVar9) && (iVar9 = func_0x0c076f2c(), iVar9 == 0)) break;
        piVar16 = (int *)*piVar16;
      }
    }
LAB_0c3519c4:
    unaff_r9 = (int *)func_0x0c4916d8(0x14);
    if (unaff_r9 + 2 != (int *)0x0) {
      iVar15 = piVar13[2];
      iVar9 = piVar13[1];
      unaff_r9[2] = *piVar13;
      unaff_r9[3] = iVar9;
      unaff_r9[4] = iVar15;
    }
    *unaff_r9 = 0;
    in_s14 = *(float *)(unaff_r4 + 0x48);
    in_s15 = (float)unaff_r5;
    param_1 = (float)(*(int *)(unaff_r4 + 0x44) + 1);
  } while( true );
LAB_0c351b80:
  if ((piVar13 == (int *)0x0) || (pbVar21 == (byte *)(unaff_r7 + 0x184))) goto LAB_0c351b8a;
  pbVar5 = (byte *)(piVar13 + 2);
  func_0x0c477d7a(pbVar5,pbVar21);
  iVar15 = *(int *)(pbVar21 + 0x10);
  piVar13[5] = *(int *)(pbVar21 + 0xc);
  piVar13[6] = iVar15;
  *(int *)(unaff_r7 + 0x14) = *piVar13;
  uVar14 = func_0x0c434d3e(pbVar5);
  piVar13[1] = uVar14;
  uVar22 = *(uint *)(unaff_r4 + 0x50);
  if (uVar22 != 0) {
    uVar18 = uVar22 - 1;
    *(uint *)(unaff_r7 + 0x10) = uVar22 & uVar18;
    if ((uVar22 & uVar18) == 0) {
      uVar14 = uVar14 & uVar18;
    }
    else if (uVar22 <= uVar14) {
      uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
    }
    piVar16 = *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar14 * 4);
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)*piVar16;
      *(int *)(unaff_r7 + 0xc) = (int)piVar13 + 9;
      for (; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar20 = piVar16[1];
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          uVar20 = uVar20 & uVar18;
        }
        else if (uVar22 <= uVar20) {
          uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
        }
        if (uVar14 != uVar20) break;
        bVar1 = *(byte *)(piVar16 + 2);
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
        }
        else {
          uVar20 = piVar16[3];
        }
        bVar2 = *pbVar5;
        if ((bVar2 & 1) == 0) {
          uVar23 = (uint)(bVar2 >> 1);
        }
        else {
          uVar23 = piVar13[3];
        }
        if (uVar23 == uVar20) {
          if ((bVar1 & 1) == 0) {
            pcVar4 = (char *)((int)piVar16 + 9);
          }
          else {
            pcVar4 = (char *)piVar16[4];
          }
          if ((bVar2 & 1) == 0) {
            iVar15 = *(int *)(unaff_r7 + 0xc);
          }
          else {
            iVar15 = piVar13[4];
          }
          if ((bVar1 & 1) == 0) {
            pcVar7 = (char *)(iVar15 + -1);
            pcVar10 = pcVar4 + uVar20;
            while( true ) {
              if (pcVar4 == pcVar10) goto LAB_0c351c72;
              pcVar7 = pcVar7 + 1;
              if (*pcVar4 != *pcVar7) break;
              pcVar4 = pcVar4 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar18;
            iVar15 = func_0x0c06ee02();
            uVar18 = *(uint *)(unaff_r7 + 4);
            if (iVar15 == 0) goto LAB_0c351c72;
          }
        }
      }
    }
  }
  fVar24 = (float)(*(int *)(unaff_r4 + 0x58) + 1);
  fVar25 = (float)uVar22 * *(float *)(unaff_r4 + 0x5c);
  if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar22 == 0)) {
    if (uVar22 < 3) {
      uVar14 = 0;
    }
    else if ((uVar22 - 1 & uVar22) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar22 = (uVar14 ^ 1) + uVar22 * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / *(float *)(unaff_r4 + 0x5c));
    uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar14 < uVar22) {
      uVar14 = uVar22;
    }
    FUN_0c34ff16(iVar9,uVar14);
  }
  uVar22 = *(uint *)(unaff_r4 + 0x50);
  uVar14 = piVar13[1];
  uVar18 = uVar22 - 1;
  if ((uVar22 & uVar18) == 0) {
    uVar14 = uVar14 & uVar18;
  }
  else if (uVar22 <= uVar14) {
    uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
  }
  piVar16 = *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar14 * 4);
  if (piVar16 == (int *)0x0) {
    uVar6 = *(undefined4 *)(unaff_r7 + 8);
    *piVar13 = *(int *)(unaff_r4 + 0x54);
    *(int **)(unaff_r4 + 0x54) = piVar13;
    *(undefined4 *)(*(int *)(unaff_r4 + 0x4c) + uVar14 * 4) = uVar6;
    if (*piVar13 != 0) {
      uVar14 = *(uint *)(*piVar13 + 4);
      if ((uVar22 & uVar18) == 0) {
        uVar14 = uVar14 & uVar18;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar14 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar16;
    *piVar16 = (int)piVar13;
  }
  *(int *)(unaff_r4 + 0x58) = *(int *)(unaff_r4 + 0x58) + 1;
LAB_0c351c72:
  piVar13 = *(int **)(unaff_r7 + 0x14);
  pbVar21 = pbVar21 + 0x14;
  goto LAB_0c351b80;
LAB_0c351b8a:
  func_0x0c434d1e(piVar13);
LAB_0c35170a:
  do {
    if (pbVar21 == (byte *)(unaff_r7 + 0x184)) break;
    uVar14 = func_0x0c434d3e(pbVar21);
    uVar22 = *(uint *)(unaff_r4 + 0x50);
    if (uVar22 != 0) {
      uVar18 = uVar22 - 1;
      *(uint *)(unaff_r7 + 0x14) = uVar22 & uVar18;
      if ((uVar22 & uVar18) == 0) {
        uVar20 = uVar14 & uVar18;
LAB_0c351d82:
        *(uint *)(unaff_r7 + 0x1c) = uVar20;
      }
      else {
        if (uVar22 <= uVar14) {
          uVar20 = uVar14 - uVar22 * (uVar14 / uVar22);
          goto LAB_0c351d82;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar14;
      }
      piVar13 = *(int **)(*(int *)(unaff_r4 + 0x4c) + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar20 = piVar13[1];
          if (uVar14 != uVar20) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar20 = uVar20 & uVar18;
            }
            else if (uVar22 <= uVar20) {
              uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar20) break;
          }
          bVar1 = *(byte *)(piVar13 + 2);
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
          }
          else {
            uVar20 = piVar13[3];
          }
          bVar2 = *pbVar21;
          if ((bVar2 & 1) == 0) {
            uVar23 = (uint)(bVar2 >> 1);
          }
          else {
            uVar23 = *(uint *)(pbVar21 + 4);
          }
          if (uVar20 == uVar23) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar13 + 9);
            }
            else {
              pbVar5 = (byte *)piVar13[4];
            }
            pbVar8 = pbVar21 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar21 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar5 + uVar20;
              while( true ) {
                if (pbVar5 == pbVar11) goto LAB_0c351e22;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar15 = func_0x0c06ee02();
              if (iVar15 == 0) goto LAB_0c351e22;
            }
          }
        }
      }
    }
    piVar13 = (int *)func_0x0c4916d8(0x1c);
    if (piVar13 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar13 + 2,pbVar21);
    }
    *piVar13 = 0;
    fVar25 = *(float *)(unaff_r4 + 0x5c);
    fVar24 = (float)(*(int *)(unaff_r4 + 0x58) + 1);
    fVar26 = (float)uVar22 * fVar25;
    piVar13[1] = uVar14;
    if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar18 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar22 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar25);
      uVar22 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar22 < uVar18) {
        uVar22 = uVar18;
      }
      FUN_0c34ff16(iVar9,uVar22);
      uVar22 = *(uint *)(unaff_r4 + 0x50);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar14 = uVar14 & uVar22 - 1;
      }
      else {
        if (uVar14 < uVar22) {
          *(uint *)(unaff_r7 + 0x1c) = uVar14;
          goto LAB_0c351ec2;
        }
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar14;
    }
LAB_0c351ec2:
    iVar15 = *(int *)(unaff_r4 + 0x4c);
    piVar16 = *(int **)(iVar15 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar16 == (int *)0x0) {
      iVar12 = *(int *)(unaff_r7 + 0x1c);
      *piVar13 = *(int *)(unaff_r4 + 0x54);
      *(undefined4 *)(unaff_r4 + 0x54) = piVar13;
      *(undefined4 **)(iVar15 + iVar12 * 4) = (undefined4 *)(unaff_r4 + 0x54);
      if (*piVar13 != 0) {
        uVar14 = *(uint *)(*piVar13 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar14 = uVar14 & uVar22 - 1;
        }
        else if (uVar22 <= uVar14) {
          uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
        }
        *(int **)(*(int *)(unaff_r4 + 0x4c) + uVar14 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar16;
      *piVar16 = (int)piVar13;
    }
    *(int *)(unaff_r4 + 0x58) = *(int *)(unaff_r4 + 0x58) + 1;
LAB_0c351e22:
    pbVar21 = pbVar21 + 0x14;
  } while( true );
  do {
    pbVar5 = pbVar21;
    pbVar21 = pbVar5 + -0x14;
    func_0x0c0761d8(pbVar21);
  } while (pbVar21 != (byte *)(unaff_r7 + 0xa8));
  func_0x0c0761d8(unaff_r7 + 0x24);
  func_0x0c0761d8(unaff_r7 + 0x30);
  func_0x0c0761d8(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x48);
  func_0x0c0761d8(unaff_r7 + 0x54);
  func_0x0c0761d8(unaff_r7 + 0x60);
  func_0x0c0761d8(unaff_r7 + 0x6c);
  func_0x0c0761d8(unaff_r7 + 0x78);
  func_0x0c0761d8(unaff_r7 + 0x84);
  func_0x0c0761d8(unaff_r7 + 0x90);
  func_0x0c0761d8(unaff_r7 + 0x9c);
  uVar3 = uRam2c708730;
  uVar19 = uRam2c70872c;
  uVar6 = uRam2c708728;
  *(undefined4 *)pbVar21 = uRam2c708724;
  *(undefined4 *)(pbVar5 + -0x10) = uVar6;
  *(undefined4 *)(pbVar5 + -0xc) = uVar19;
  *(undefined4 *)(pbVar5 + -8) = uVar3;
  uVar3 = uRam2c708740;
  uVar19 = uRam2c70873c;
  uVar6 = uRam2c708738;
  *(undefined4 *)(pbVar5 + -4) = uRam2c708734;
  *(undefined4 *)pbVar5 = uVar6;
  *(undefined4 *)(pbVar5 + 4) = uVar19;
  *(undefined4 *)(pbVar5 + 8) = uVar3;
  uVar3 = uRam2c708750;
  uVar19 = uRam2c70874c;
  uVar6 = uRam2c708748;
  *(undefined4 *)(pbVar5 + 0xc) = uRam2c708744;
  *(undefined4 *)(pbVar5 + 0x10) = uVar6;
  *(undefined4 *)(pbVar5 + 0x14) = uVar19;
  *(undefined4 *)(pbVar5 + 0x18) = uVar3;
  iVar9 = unaff_r4 + 0x60;
  if (*(int *)(unaff_r4 + 100) != 0) {
    piVar13 = (int *)columnReverse(iVar9);
    while (piVar13 != (int *)0x0) {
      *(int **)(unaff_r7 + 0x1c) = piVar13 + 2;
      if (pbVar21 == (byte *)(unaff_r7 + 0xd8)) {
        do {
          piVar16 = (int *)*piVar13;
          func_0x0c4908d4(piVar13,0x14);
          piVar13 = piVar16;
        } while (piVar16 != (int *)0x0);
        return;
      }
      puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar6 = *(undefined4 *)(pbVar21 + 4);
      *puVar17 = *(undefined4 *)pbVar21;
      puVar17[1] = uVar6;
      *(byte *)(*(int *)(unaff_r7 + 0x1c) + 8) = pbVar21[8];
      *(int *)(unaff_r7 + 0x10) = *piVar13;
      uVar14 = func_0x0c452ae0();
      piVar13[1] = uVar14;
      uVar22 = *(uint *)(unaff_r4 + 100);
      if (uVar22 != 0) {
        *(uint *)(unaff_r7 + 0x14) = uVar22 - 1;
        uVar18 = uVar22 & uVar22 - 1;
        *(uint *)(unaff_r7 + 0xc) = uVar18;
        if (uVar18 == 0) {
          uVar14 = uVar14 & *(uint *)(unaff_r7 + 0x14);
        }
        else if (uVar22 <= uVar14) {
          uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
        }
        piVar16 = *(int **)(*(int *)(unaff_r4 + 0x60) + uVar14 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            uVar18 = piVar16[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar18 = uVar18 & *(uint *)(unaff_r7 + 0x14);
            }
            else if (uVar22 <= uVar18) {
              uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
            }
            if (uVar14 != uVar18) break;
            uVar6 = piVar16[3];
            *(int *)(unaff_r7 + 0x9c) = piVar16[2];
            *(undefined4 *)(unaff_r7 + 0xa0) = uVar6;
            puVar17 = *(undefined4 **)(unaff_r7 + 0x1c);
            uVar6 = puVar17[1];
            *(undefined4 *)(unaff_r7 + 0x90) = *puVar17;
            *(undefined4 *)(unaff_r7 + 0x94) = uVar6;
            if ((puVar17[1] == *(int *)(unaff_r7 + 0xa0)) &&
               (iVar15 = func_0x0c076f2c(unaff_r7 + 0x9c,*(undefined4 *)(unaff_r7 + 0x90),
                                         *(undefined4 *)(unaff_r7 + 0x94)), iVar15 == 0))
            goto LAB_0c352094;
          }
        }
      }
      fVar24 = (float)(*(int *)(unaff_r4 + 0x6c) + 1);
      fVar25 = (float)uVar22 * *(float *)(unaff_r4 + 0x70);
      if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar14 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 0;
        }
        uVar22 = (uVar14 ^ 1) + uVar22 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / *(float *)(unaff_r4 + 0x70));
        uVar14 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar14 < uVar22) {
          uVar14 = uVar22;
        }
        FUN_0c35075c(iVar9,uVar14);
      }
      uVar22 = *(uint *)(unaff_r4 + 100);
      uVar14 = piVar13[1];
      uVar18 = uVar22 - 1;
      if ((uVar22 & uVar18) == 0) {
        uVar14 = uVar14 & uVar18;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      piVar16 = *(int **)(*(int *)(unaff_r4 + 0x60) + uVar14 * 4);
      if (piVar16 == (int *)0x0) {
        *piVar13 = *(int *)(unaff_r4 + 0x68);
        *(int **)(unaff_r4 + 0x68) = piVar13;
        *(int *)(*(int *)(unaff_r4 + 0x60) + uVar14 * 4) = unaff_r4 + 0x68;
        if (*piVar13 != 0) {
          uVar14 = *(uint *)(*piVar13 + 4);
          if ((uVar22 & uVar18) == 0) {
            uVar14 = uVar14 & uVar18;
          }
          else if (uVar22 <= uVar14) {
            uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
          }
          *(int **)(*(int *)(unaff_r4 + 0x60) + uVar14 * 4) = piVar13;
        }
      }
      else {
        *piVar13 = *piVar16;
        *piVar16 = (int)piVar13;
      }
      *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
LAB_0c352094:
      pbVar21 = pbVar21 + 0xc;
      piVar13 = *(int **)(unaff_r7 + 0x10);
    }
  }
LAB_0c3521b0:
  pbVar5 = pbVar21;
  if ((byte *)(unaff_r7 + 0xd8) == pbVar5) {
    return;
  }
  uVar19 = *(undefined4 *)(pbVar5 + 4);
  uVar6 = *(undefined4 *)pbVar5;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar19;
  uVar14 = func_0x0c452ae0(uVar6,uVar19);
  uVar22 = *(uint *)(unaff_r4 + 100);
  pbVar21 = pbVar5 + 0xc;
  if (uVar22 != 0) {
    uVar18 = uVar22 - 1;
    *(uint *)(unaff_r7 + 0x14) = uVar22 & uVar18;
    if ((uVar22 & uVar18) == 0) {
      uVar20 = uVar14 & uVar18;
LAB_0c3521e8:
      *(uint *)(unaff_r7 + 0x18) = uVar20;
    }
    else {
      if (uVar22 <= uVar14) {
        uVar20 = uVar14 - uVar22 * (uVar14 / uVar22);
        goto LAB_0c3521e8;
      }
      *(uint *)(unaff_r7 + 0x18) = uVar14;
    }
    piVar13 = *(int **)(*(int *)(unaff_r4 + 0x60) + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar13 != (int *)0x0) {
      piVar13 = (int *)*piVar13;
      *(byte **)(unaff_r7 + 0x10) = pbVar5;
      for (; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar20 = piVar13[1];
        if (uVar14 != uVar20) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar20 = uVar20 & uVar18;
          }
          else if (uVar22 <= uVar20) {
            uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar20) break;
        }
        uVar6 = piVar13[3];
        *(undefined4 *)(unaff_r7 + 0x9c) = piVar13[2];
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar6;
        uVar6 = (*(undefined4 **)(unaff_r7 + 0x10))[1];
        *(undefined4 *)(unaff_r7 + 0x90) = **(undefined4 **)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x94) = uVar6;
        if ((*(int *)(unaff_r7 + 0x1c) == *(int *)(unaff_r7 + 0xa0)) &&
           (iVar15 = func_0x0c076f2c((undefined4 *)(unaff_r7 + 0x9c),
                                     *(undefined4 *)(unaff_r7 + 0x90)), iVar15 == 0))
        goto LAB_0c3521b0;
      }
    }
  }
  piVar13 = (int *)func_0x0c4916d8(0x14);
  if (piVar13 + 2 != (int *)0x0) {
    iVar12 = *(int *)(pbVar5 + 8);
    iVar15 = *(int *)(pbVar5 + 4);
    piVar13[2] = *(int *)pbVar5;
    piVar13[3] = iVar15;
    piVar13[4] = iVar12;
  }
  *piVar13 = 0;
  fVar25 = *(float *)(unaff_r4 + 0x70);
  fVar24 = (float)(*(int *)(unaff_r4 + 0x6c) + 1);
  fVar26 = (float)uVar22 * fVar25;
  piVar13[1] = uVar14;
  if ((fVar24 != fVar26 && fVar24 < fVar26 == (NAN(fVar24) || NAN(fVar26))) || (uVar22 == 0)) {
    if (uVar22 < 3) {
      uVar18 = 0;
    }
    else if ((uVar22 - 1 & uVar22) == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0;
    }
    uVar18 = (uVar18 ^ 1) + uVar22 * 2;
    fVar24 = (float)func_0x0c488238(fVar24 / fVar25);
    uVar22 = (uint)(0.0 < fVar24) * (int)fVar24;
    if (uVar22 < uVar18) {
      uVar22 = uVar18;
    }
    FUN_0c35075c(iVar9,uVar22);
    uVar22 = *(uint *)(unaff_r4 + 100);
    if ((uVar22 & uVar22 - 1) == 0) {
      uVar14 = uVar14 & uVar22 - 1;
    }
    else {
      if (uVar14 < uVar22) {
        *(uint *)(unaff_r7 + 0x18) = uVar14;
        goto LAB_0c352172;
      }
      uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
    }
    *(uint *)(unaff_r7 + 0x18) = uVar14;
  }
LAB_0c352172:
  iVar15 = *(int *)(unaff_r4 + 0x60);
  piVar16 = *(int **)(iVar15 + *(int *)(unaff_r7 + 0x18) * 4);
  if (piVar16 == (int *)0x0) {
    iVar12 = *(int *)(unaff_r7 + 0x18);
    *piVar13 = *(int *)(unaff_r4 + 0x68);
    *(undefined4 *)(unaff_r4 + 0x68) = piVar13;
    *(undefined4 **)(iVar15 + iVar12 * 4) = (undefined4 *)(unaff_r4 + 0x68);
    if (*piVar13 != 0) {
      uVar14 = *(uint *)(*piVar13 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar14 = uVar14 & uVar22 - 1;
      }
      else if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      *(int **)(*(int *)(unaff_r4 + 0x60) + uVar14 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar16;
    *piVar16 = (int)piVar13;
  }
  *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
  goto LAB_0c3521b0;
}


