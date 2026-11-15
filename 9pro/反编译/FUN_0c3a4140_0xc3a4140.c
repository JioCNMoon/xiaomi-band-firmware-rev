//  @ 0xc3a4140  (thumb)

void FUN_0c3a4140(byte *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  byte *unaff_r4;
  uint unaff_r5;
  byte *pbVar17;
  uint uVar18;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  pbVar13 = unaff_r11;
LAB_0c3a4120:
  pbVar17 = unaff_r4;
  if (param_4 == 0) {
    pbVar6 = unaff_r11 + -1;
    pbVar9 = param_1 + param_3;
    while( true ) {
      if (param_1 == pbVar9) goto LAB_0c3a414e;
      pbVar6 = pbVar6 + 1;
      if (*param_1 != *pbVar6) break;
      param_1 = param_1 + 1;
    }
  }
  else {
    iVar10 = func_0x0c06ee02();
    if (iVar10 == 0) goto LAB_0c3a414e;
  }
LAB_0c3a42ec:
  unaff_r9 = (int *)*unaff_r9;
LAB_0c3a40b6:
  if (unaff_r9 != (int *)0x0) {
    uVar8 = unaff_r9[1];
    if (unaff_r6 == uVar8) goto LAB_0c3a40da;
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      uVar8 = uVar8 & unaff_r10;
    }
    else if (unaff_r5 <= uVar8) {
      uVar8 = uVar8 - unaff_r5 * (uVar8 / unaff_r5);
    }
    if (*(uint *)(unaff_r7 + 0x24) == uVar8) goto LAB_0c3a40da;
  }
LAB_0c3a4350:
  piVar3 = (int *)func_0x0c4916d8(0x18);
  if (piVar3 + 2 != (int *)0x0) {
    func_0x0c07813e(piVar3 + 2,unaff_r4);
    piVar3[5] = *(int *)(unaff_r4 + 0xc);
  }
  *piVar3 = 0;
  fVar21 = (float)unaff_r8[4];
  fVar20 = (float)(unaff_r8[3] + 1);
  fVar22 = (float)unaff_r5 * fVar21;
  piVar3[1] = unaff_r6;
  if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (unaff_r5 == 0)) {
    func_0x0c488238(fVar20 / fVar21);
    func_0x0c34ff16();
    unaff_r5 = unaff_r8[1];
    if ((unaff_r5 & unaff_r5 - 1) == 0) {
      uVar8 = unaff_r5 - 1 & unaff_r6;
    }
    else {
      if (unaff_r6 < unaff_r5) {
        *(uint *)(unaff_r7 + 0x24) = unaff_r6;
        goto LAB_0c3a43e2;
      }
      uVar8 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
    }
    *(uint *)(unaff_r7 + 0x24) = uVar8;
  }
LAB_0c3a43e2:
  iVar10 = *unaff_r8;
  piVar14 = *(int **)(iVar10 + *(int *)(unaff_r7 + 0x24) * 4);
  if (piVar14 == (int *)0x0) {
    *piVar3 = unaff_r8[2];
    iVar15 = *(int *)(unaff_r7 + 0x24);
    unaff_r8[2] = (int)piVar3;
    *(undefined4 *)(iVar10 + iVar15 * 4) = 0x200d5d44;
    if (*piVar3 != 0) {
      uVar8 = *(uint *)(*piVar3 + 4);
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        uVar8 = uVar8 & unaff_r5 - 1;
      }
      else if (unaff_r5 <= uVar8) {
        uVar8 = uVar8 - unaff_r5 * (uVar8 / unaff_r5);
      }
      *(int **)(*unaff_r8 + uVar8 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar14;
    *piVar14 = (int)piVar3;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
  pbVar17 = unaff_r4;
LAB_0c3a414e:
  unaff_r4 = pbVar17 + 0x10;
  pbVar13 = (byte *)(unaff_r7 + 0x170);
  if (unaff_r4 != pbVar13) {
    unaff_r6 = func_0x0c434d3e(unaff_r4);
    unaff_r5 = unaff_r8[1];
    if (unaff_r5 == 0) goto LAB_0c3a4350;
    unaff_r10 = unaff_r5 - 1;
    *(uint *)(unaff_r7 + 0x2c) = unaff_r5 & unaff_r10;
    if ((unaff_r5 & unaff_r10) == 0) {
      uVar8 = unaff_r6 & unaff_r10;
LAB_0c3a409c:
      *(uint *)(unaff_r7 + 0x24) = uVar8;
    }
    else {
      if (unaff_r5 <= unaff_r6) {
        uVar8 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        goto LAB_0c3a409c;
      }
      *(uint *)(unaff_r7 + 0x24) = unaff_r6;
    }
    puVar12 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x24) * 4);
    if (puVar12 != (undefined4 *)0x0) goto code_r0x0c3a40ae;
    goto LAB_0c3a4350;
  }
  pbVar17 = (byte *)(unaff_r7 + 0x30);
  do {
    pbVar13 = pbVar13 + -0x10;
    func_0x0c0761d8(pbVar13);
  } while (pbVar13 != pbVar17);
  pbVar17[0] = 1;
  pbVar17[1] = 0;
  pbVar17[2] = 0;
  pbVar17[3] = 0;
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
  pbVar13 = pbVar17;
  if (uRam200d5d18 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5d14);
    iVar10 = 0x13;
    while (piVar3 != (int *)0x0) {
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        pbVar13 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar3[2] = *(int *)pbVar13;
      func_0x0c477d7a(piVar3 + 3,pbVar13 + 4);
      uVar8 = piVar3[2];
      piVar3[1] = uVar8;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d5d18 == 0) {
LAB_0c3a44de:
        fVar20 = (float)(iRam200d5d20 + 1);
        fVar21 = (float)uRam200d5d18 * fRam200d5d24;
        if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) ||
           (uRam200d5d18 == 0)) {
          if (uRam200d5d18 < 3) {
            uVar8 = 0;
          }
          else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
            uVar8 = 1;
          }
          else {
            uVar8 = 0;
          }
          uVar19 = (uVar8 ^ 1) + uRam200d5d18 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d24);
          uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar8 < uVar19) {
            uVar8 = uVar19;
          }
          func_0x0c41e7f8(uVar8);
        }
        uVar8 = uRam200d5d18;
        uVar19 = piVar3[1];
        uVar18 = uRam200d5d18 - 1;
        uVar5 = uRam200d5d18 & uVar18;
        if (uVar5 == 0) {
          uVar19 = uVar19 & uVar18;
        }
        else if (uRam200d5d18 <= uVar19) {
          uVar19 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
        }
        piVar14 = *(int **)(iRam200d5d14 + uVar19 * 4);
        if (piVar14 == (int *)0x0) {
          *piVar3 = (int)piRam200d5d1c;
          piRam200d5d1c = piVar3;
          *(undefined4 *)(iRam200d5d14 + uVar19 * 4) = 0x200d5d1c;
          if (*piVar3 != 0) {
            uVar19 = *(uint *)(*piVar3 + 4);
            if (uVar5 == 0) {
              uVar19 = uVar19 & uVar18;
            }
            else if (uVar8 <= uVar19) {
              uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
            }
            *(int **)(iRam200d5d14 + uVar19 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar14;
          *piVar14 = (int)piVar3;
        }
        iRam200d5d20 = iRam200d5d20 + 1;
      }
      else {
        uVar19 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar19) == 0) {
          uVar8 = uVar8 & uVar19;
        }
        else if (uRam200d5d18 <= uVar8) {
          uVar8 = uVar8 - uRam200d5d18 * (uVar8 / uRam200d5d18);
        }
        piVar14 = *(int **)(iRam200d5d14 + uVar8 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c3a44de;
        piVar14 = (int *)*piVar14;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c3a44de;
          uVar5 = piVar14[1];
          if ((uRam200d5d18 & uVar19) == 0) {
            uVar5 = uVar5 & uVar19;
          }
          else if (uRam200d5d18 <= uVar5) {
            uVar5 = uVar5 - uRam200d5d18 * (uVar5 / uRam200d5d18);
          }
          if (uVar8 != uVar5) goto LAB_0c3a44de;
          if (piVar14[2] == piVar3[2]) break;
          piVar14 = (int *)*piVar14;
        }
      }
      pbVar13 = pbVar13 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x2c);
    }
    func_0x0c422928(piVar3);
  }
  for (pbVar13 = pbVar13 + 4; uVar8 = uRam200d5d18, pbVar6 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar13 + -4; pbVar13 = pbVar13 + 0x10) {
    uVar19 = *(uint *)(pbVar13 + -4);
    if (uRam200d5d18 == 0) {
LAB_0c3a46f4:
      piVar3 = (int *)func_0x0c4916d8(0x18);
      if (piVar3 != (int *)0xfffffff8) {
        piVar3[2] = *(int *)(pbVar13 + -4);
        func_0x0c07813e(piVar3 + 3,pbVar13);
      }
      *piVar3 = 0;
      fVar20 = fRam200d5d24;
      fVar21 = (float)(iRam200d5d20 + 1);
      fVar22 = (float)uVar8 * fRam200d5d24;
      piVar3[1] = uVar19;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar8 == 0)) {
        if (uVar8 < 3) {
          uVar5 = 0;
        }
        else if ((uVar8 - 1 & uVar8) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar8 * 2;
        fVar20 = (float)func_0x0c488238(fVar21 / fVar20);
        uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar8 < uVar5) {
          uVar8 = uVar5;
        }
        func_0x0c41e7f8(uVar8);
        uVar8 = uRam200d5d18;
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
      iVar10 = iRam200d5d14;
      piVar14 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar14 == (int *)0x0) {
        piVar14 = piVar3;
        *piVar3 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar14;
        *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
        if (*piVar3 != 0) {
          uVar19 = *(uint *)(*piVar3 + 4);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar19 = uVar19 & uVar8 - 1;
          }
          else if (uVar8 <= uVar19) {
            uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
          }
          *(int **)(iRam200d5d14 + uVar19 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
    }
    else {
      uVar18 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar18;
      if (uVar5 == 0) {
        uVar16 = uVar19 & uVar18;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar16;
      }
      else {
        if (uRam200d5d18 <= uVar19) {
          uVar16 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar19;
      }
      piVar3 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 == (int *)0x0) goto LAB_0c3a46f4;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c3a46f4;
        uVar16 = piVar3[1];
        if (uVar19 != uVar16) {
          if (uVar5 == 0) {
            uVar16 = uVar16 & uVar18;
          }
          else if (uVar8 <= uVar16) {
            uVar16 = uVar16 - uVar8 * (uVar16 / uVar8);
          }
          if (*(uint *)(unaff_r7 + 0x20) != uVar16) goto LAB_0c3a46f4;
        }
        if (uVar19 == piVar3[2]) break;
        piVar3 = (int *)*piVar3;
      }
    }
  }
  do {
    pbVar13 = pbVar6;
    pbVar6 = pbVar13 + -0x10;
    func_0x0c0761d8(pbVar13 + -0xc);
  } while (pbVar6 != pbVar17);
  func_0x0c0781a8(pbVar6,0x2c746461,8);
  pbVar13[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x40,0x2c74646a,10);
  pbVar13[0xc] = 1;
  func_0x0c0781a8(unaff_r7 + 0x50,0x2c746475,9);
  pbVar13[0x1c] = 2;
  func_0x0c0781a8(unaff_r7 + 0x60,0x2c74647f,9);
  pbVar13[0x2c] = 3;
  func_0x0c0781a8(unaff_r7 + 0x70,0x2c7464d3,5);
  pbVar13[0x3c] = 4;
  func_0x0c0781a8(unaff_r7 + 0x80,0x2c6849b1,3);
  pbVar13[0x4c] = 5;
  if (uRam200d6258 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar3 != (int *)0x0) {
      iVar10 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      if (iVar10 == 0) {
        pbVar6 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar13 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar13,pbVar6);
      *(byte *)(piVar3 + 5) = pbVar6[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar19 = func_0x0c434d3e(pbVar13);
      piVar3[1] = uVar19;
      uVar8 = uRam200d6258;
      if (uRam200d6258 == 0) {
LAB_0c3a48e8:
        fVar20 = (float)(iRam200d6260 + 1);
        fVar21 = (float)uVar8 * fRam200d6264;
        if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) || (uVar8 == 0)) {
          if (uVar8 < 3) {
            uVar19 = 0;
          }
          else if ((uVar8 - 1 & uVar8) == 0) {
            uVar19 = 1;
          }
          else {
            uVar19 = 0;
          }
          uVar19 = (uVar19 ^ 1) + uVar8 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6264);
          uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar8 < uVar19) {
            uVar8 = uVar19;
          }
          func_0x0c34ff16(0x200d6254,uVar8);
        }
        uVar8 = uRam200d6258;
        uVar5 = piVar3[1];
        uVar19 = uRam200d6258 - 1;
        uVar18 = uRam200d6258 & uVar19;
        if (uVar18 == 0) {
          uVar5 = uVar5 & uVar19;
        }
        else if (uRam200d6258 <= uVar5) {
          uVar5 = uVar5 - uRam200d6258 * (uVar5 / uRam200d6258);
        }
        piVar14 = *(int **)(iRam200d6254 + uVar5 * 4);
        if (piVar14 == (int *)0x0) {
          *piVar3 = (int)piRam200d625c;
          piRam200d625c = piVar3;
          *(undefined4 *)(iRam200d6254 + uVar5 * 4) = 0x200d625c;
          if (*piVar3 != 0) {
            uVar5 = *(uint *)(*piVar3 + 4);
            if (uVar18 == 0) {
              uVar5 = uVar5 & uVar19;
            }
            else if (uVar8 <= uVar5) {
              uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
            }
            *(int **)(iRam200d6254 + uVar5 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar14;
          *piVar14 = (int)piVar3;
        }
        iRam200d6260 = iRam200d6260 + 1;
      }
      else {
        uVar18 = uRam200d6258 - 1;
        uVar5 = uRam200d6258 & uVar18;
        *(uint *)(unaff_r7 + 0x24) = uVar5;
        if (uVar5 == 0) {
          uVar19 = uVar19 & uVar18;
        }
        else if (uVar8 <= uVar19) {
          uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
        }
        piVar14 = *(int **)(iRam200d6254 + uVar19 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c3a48e8;
        piVar14 = (int *)*piVar14;
        *(int *)(unaff_r7 + 0x20) = (int)piVar3 + 9;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c3a48e8;
          uVar5 = piVar14[1];
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar8 <= uVar5) {
            uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
          }
          if (uVar19 != uVar5) goto LAB_0c3a48e8;
          bVar1 = *(byte *)(piVar14 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar14[3];
          }
          bVar2 = *pbVar13;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar3[3];
          }
          if (uVar16 == uVar5) break;
LAB_0c3a48d4:
          piVar14 = (int *)*piVar14;
        }
        if ((bVar1 & 1) == 0) {
          pcVar4 = (char *)((int)piVar14 + 9);
        }
        else {
          pcVar4 = (char *)piVar14[4];
        }
        if ((bVar2 & 1) == 0) {
          iVar10 = *(int *)(unaff_r7 + 0x20);
        }
        else {
          iVar10 = piVar3[4];
        }
        if ((bVar1 & 1) != 0) {
          *(uint *)(unaff_r7 + 0x14) = uVar18;
          iVar10 = func_0x0c06ee02();
          uVar18 = *(uint *)(unaff_r7 + 0x14);
          if (iVar10 == 0) goto LAB_0c3a48cc;
          goto LAB_0c3a48d4;
        }
        pcVar7 = (char *)(iVar10 + -1);
        pcVar11 = pcVar4 + uVar5;
        for (; pcVar4 != pcVar11; pcVar4 = pcVar4 + 1) {
          pcVar7 = pcVar7 + 1;
          if (*pcVar4 != *pcVar7) goto LAB_0c3a48d4;
        }
      }
LAB_0c3a48cc:
      pbVar6 = pbVar6 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar13 = (byte *)(unaff_r7 + 0x90), pbVar6 != pbVar13; pbVar6 = pbVar6 + 0x10) {
    uVar19 = func_0x0c434d3e(pbVar6);
    uVar8 = uRam200d6258;
    if (uRam200d6258 == 0) {
LAB_0c3a4b4e:
      piVar3 = (int *)func_0x0c4916d8(0x18);
      if (piVar3 + 2 != (int *)0x0) {
        func_0x0c47256a(piVar3 + 2,pbVar6);
      }
      *piVar3 = 0;
      fVar20 = fRam200d6264;
      fVar21 = (float)(iRam200d6260 + 1);
      fVar22 = (float)uVar8 * fRam200d6264;
      piVar3[1] = uVar19;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar8 == 0)) {
        if (uVar8 < 3) {
          uVar5 = 0;
        }
        else if ((uVar8 - 1 & uVar8) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar8 * 2;
        fVar20 = (float)func_0x0c488238(fVar21 / fVar20);
        uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar8 < uVar5) {
          uVar8 = uVar5;
        }
        func_0x0c34ff16(0x200d6254,uVar8);
        uVar8 = uRam200d6258;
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
      iVar10 = iRam200d6254;
      piVar14 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar14 == (int *)0x0) {
        *piVar3 = (int)piRam200d625c;
        piRam200d625c = piVar3;
        *(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
        if (*piVar3 != 0) {
          uVar19 = *(uint *)(*piVar3 + 4);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar19 = uVar19 & uVar8 - 1;
          }
          else if (uVar8 <= uVar19) {
            uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
          }
          *(int **)(iRam200d6254 + uVar19 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d6260 = iRam200d6260 + 1;
    }
    else {
      uVar18 = uRam200d6258 - 1;
      uVar5 = uRam200d6258 & uVar18;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar19 & uVar18;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      else {
        if (uVar8 <= uVar19) {
          uVar5 = uVar19 - uVar8 * (uVar19 / uVar8);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar19;
      }
      piVar3 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 == (int *)0x0) goto LAB_0c3a4b4e;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c3a4b4e;
        uVar5 = piVar3[1];
        if (uVar19 != uVar5) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar8 <= uVar5) {
            uVar5 = uVar5 - uVar8 * (uVar5 / uVar8);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar5) goto LAB_0c3a4b4e;
        }
        bVar1 = *(byte *)(piVar3 + 2);
        if ((bVar1 & 1) == 0) {
          uVar5 = (uint)(bVar1 >> 1);
        }
        else {
          uVar5 = piVar3[3];
        }
        bVar2 = *pbVar6;
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = *(uint *)(pbVar6 + 4);
        }
        if (uVar5 == uVar16) break;
LAB_0c3a4b3a:
        piVar3 = (int *)*piVar3;
      }
      if ((bVar1 & 1) == 0) {
        pbVar13 = (byte *)((int)piVar3 + 9);
      }
      else {
        pbVar13 = (byte *)piVar3[4];
      }
      pbVar17 = pbVar6 + 1;
      if ((bVar2 & 1) != 0) {
        pbVar17 = *(byte **)(pbVar6 + 8);
      }
      if ((bVar1 & 1) != 0) {
        iVar10 = func_0x0c06ee02();
        if (iVar10 == 0) goto LAB_0c3a4a86;
        goto LAB_0c3a4b3a;
      }
      pbVar17 = pbVar17 + -1;
      pbVar9 = pbVar13 + uVar5;
      for (; pbVar13 != pbVar9; pbVar13 = pbVar13 + 1) {
        pbVar17 = pbVar17 + 1;
        if (*pbVar13 != *pbVar17) goto LAB_0c3a4b3a;
      }
    }
LAB_0c3a4a86:
  }
  pbVar17 = pbVar13;
  do {
    pbVar6 = pbVar17;
    pbVar17 = pbVar6 + -0x10;
    func_0x0c0761d8(pbVar17);
  } while (pbVar17 != (byte *)(unaff_r7 + 0x30));
  *pbVar17 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
  *pbVar6 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
  pbVar6[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
  pbVar6[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
  pbVar6[0x30] = 4;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  pbVar6[0x40] = 5;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  pbVar6 = pbVar17;
  if (uRam200d6244 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d6240);
    iVar10 = 7;
    while ((pbVar6 = pbVar17, piVar3 != (int *)0x0 &&
           (iVar10 = iVar10 + -1, pbVar6 = pbVar13, iVar10 != 0))) {
      *(byte *)(piVar3 + 2) = *pbVar17;
      func_0x0c477d7a(piVar3 + 3,pbVar17 + 4);
      uVar8 = (uint)*(byte *)(piVar3 + 2);
      piVar3[1] = uVar8;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d6244 == 0) {
LAB_0c3a4cec:
        fVar20 = (float)(iRam200d624c + 1);
        fVar21 = (float)uRam200d6244 * fRam200d6250;
        if ((fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) ||
           (uRam200d6244 == 0)) {
          if (uRam200d6244 < 3) {
            uVar8 = 0;
          }
          else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
            uVar8 = 1;
          }
          else {
            uVar8 = 0;
          }
          uVar19 = (uVar8 ^ 1) + uRam200d6244 * 2;
          fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6250);
          uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
          if (uVar8 < uVar19) {
            uVar8 = uVar19;
          }
          func_0x0c38675c(0x200d6240,uVar8);
        }
        uVar8 = uRam200d6244;
        uVar19 = piVar3[1];
        uVar18 = uRam200d6244 - 1;
        uVar5 = uRam200d6244 & uVar18;
        if (uVar5 == 0) {
          uVar19 = uVar19 & uVar18;
        }
        else if (uRam200d6244 <= uVar19) {
          uVar19 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
        }
        piVar14 = *(int **)(iRam200d6240 + uVar19 * 4);
        if (piVar14 == (int *)0x0) {
          *piVar3 = (int)piRam200d6248;
          piRam200d6248 = piVar3;
          *(undefined4 *)(iRam200d6240 + uVar19 * 4) = 0x200d6248;
          if (*piVar3 != 0) {
            uVar19 = *(uint *)(*piVar3 + 4);
            if (uVar5 == 0) {
              uVar19 = uVar19 & uVar18;
            }
            else if (uVar8 <= uVar19) {
              uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
            }
            *(int **)(iRam200d6240 + uVar19 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar14;
          *piVar14 = (int)piVar3;
        }
        iRam200d624c = iRam200d624c + 1;
      }
      else {
        uVar19 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar19) == 0) {
          uVar8 = uVar8 & uVar19;
        }
        else if (uRam200d6244 <= uVar8) {
          uVar8 = uVar8 - uRam200d6244 * (uVar8 / uRam200d6244);
        }
        piVar14 = *(int **)(iRam200d6240 + uVar8 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c3a4cec;
        piVar14 = (int *)*piVar14;
        while( true ) {
          if (piVar14 == (int *)0x0) goto LAB_0c3a4cec;
          uVar5 = piVar14[1];
          if ((uRam200d6244 & uVar19) == 0) {
            uVar5 = uVar5 & uVar19;
          }
          else if (uRam200d6244 <= uVar5) {
            uVar5 = uVar5 - uRam200d6244 * (uVar5 / uRam200d6244);
          }
          if (uVar8 != uVar5) goto LAB_0c3a4cec;
          if (*(char *)(piVar14 + 2) == (char)piVar3[2]) break;
          piVar14 = (int *)*piVar14;
        }
      }
      piVar3 = *(int **)(unaff_r7 + 0x2c);
      pbVar17 = pbVar17 + 0x10;
    }
    func_0x0c422928(piVar3);
  }
  pbVar6 = pbVar6 + 4;
  do {
    uVar8 = uRam200d6244;
    if (pbVar13 == pbVar6 + -4) {
      do {
        pbVar17 = pbVar13 + -0x10;
        func_0x0c0761d8(pbVar13 + -0xc);
        pbVar13 = pbVar17;
      } while (pbVar17 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar19 = (uint)pbVar6[-4];
    if (uRam200d6244 == 0) {
LAB_0c3a4e44:
      piVar3 = (int *)func_0x0c4916d8(0x18);
      if (piVar3 != (int *)0xfffffff8) {
        *(byte *)(piVar3 + 2) = pbVar6[-4];
        func_0x0c07813e(piVar3 + 3,pbVar6);
      }
      *piVar3 = 0;
      fVar20 = fRam200d6250;
      fVar21 = (float)(iRam200d624c + 1);
      fVar22 = (float)uVar8 * fRam200d6250;
      piVar3[1] = uVar19;
      if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar8 == 0)) {
        if (uVar8 < 3) {
          uVar5 = 0;
        }
        else if ((uVar8 - 1 & uVar8) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar8 * 2;
        fVar20 = (float)func_0x0c488238(fVar21 / fVar20);
        uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar8 < uVar5) {
          uVar8 = uVar5;
        }
        func_0x0c38675c(0x200d6240,uVar8);
        uVar8 = uRam200d6244;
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
      iVar10 = iRam200d6240;
      iVar15 = *(int *)(unaff_r7 + 0x18);
      piVar14 = *(int **)(iRam200d6240 + iVar15 * 4);
      if (piVar14 == (int *)0x0) {
        piVar14 = piVar3;
        *piVar3 = (int)piRam200d6248;
        piRam200d6248 = piVar14;
        *(undefined4 *)(iVar10 + iVar15 * 4) = 0x200d6248;
        if (*piVar3 != 0) {
          uVar19 = *(uint *)(*piVar3 + 4);
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar19 = uVar19 & uVar8 - 1;
          }
          else if (uVar8 <= uVar19) {
            uVar19 = uVar19 - uVar8 * (uVar19 / uVar8);
          }
          *(int **)(iRam200d6240 + uVar19 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar14;
        *piVar14 = (int)piVar3;
      }
      iRam200d624c = iRam200d624c + 1;
    }
    else {
      uVar5 = uRam200d6244 - 1;
      uVar18 = uRam200d6244 & uVar5;
      if (uVar18 == 0) {
        uVar16 = uVar19 & uVar5;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar16;
      }
      else {
        if (uRam200d6244 <= uVar19) {
          uVar16 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
      }
      piVar3 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 == (int *)0x0) goto LAB_0c3a4e44;
      piVar3 = (int *)*piVar3;
      while( true ) {
        if (piVar3 == (int *)0x0) goto LAB_0c3a4e44;
        uVar16 = piVar3[1];
        if (uVar19 != uVar16) {
          if (uVar18 == 0) {
            uVar16 = uVar16 & uVar5;
          }
          else if (uVar8 <= uVar16) {
            uVar16 = uVar16 - uVar8 * (uVar16 / uVar8);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar16) goto LAB_0c3a4e44;
        }
        if (*(byte *)(piVar3 + 2) == uVar19) break;
        piVar3 = (int *)*piVar3;
      }
    }
    pbVar6 = pbVar6 + 0x10;
  } while( true );
LAB_0c3a40da:
  bVar1 = *(byte *)(unaff_r9 + 2);
  param_4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r9[3];
  }
  bVar2 = *unaff_r4;
  if ((bVar2 & 1) == 0) {
    uVar8 = (uint)(bVar2 >> 1);
  }
  else {
    uVar8 = *(uint *)(unaff_r4 + 4);
  }
  if (param_3 == uVar8) goto code_r0x0c3a4118;
  goto LAB_0c3a42ec;
code_r0x0c3a4118:
  if ((bVar1 & 1) == 0) {
    param_1 = (byte *)((int)unaff_r9 + 9);
  }
  else {
    param_1 = (byte *)unaff_r9[4];
  }
  unaff_r11 = pbVar13;
  if ((bVar2 & 1) != 0) {
    unaff_r11 = *(byte **)(unaff_r4 + 8);
  }
  goto LAB_0c3a4120;
code_r0x0c3a40ae:
  unaff_r9 = (int *)*puVar12;
  pbVar13 = pbVar17 + 0x11;
  goto LAB_0c3a40b6;
}


