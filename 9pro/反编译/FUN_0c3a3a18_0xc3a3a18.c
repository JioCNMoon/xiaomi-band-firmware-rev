//  @ 0xc3a3a18  (thumb)

void FUN_0c3a3a18(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  undefined1 *unaff_r4;
  byte *pbVar15;
  byte *pbVar16;
  int *unaff_r5;
  uint uVar17;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined1 *puVar18;
  int *unaff_r10;
  uint uVar19;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  float fVar20;
  float fVar21;
  float fVar22;
  
code_r0x0c3a3a18:
  if (in_ZR == '\0') {
    if (param_4 <= param_3) {
      param_3 = param_3 - param_4 * (param_3 / param_4);
    }
  }
  else {
    param_3 = param_3 & in_r12;
  }
  piVar5 = *(int **)(*unaff_r6 + param_3 * 4);
  if (piVar5 == (int *)0x0) goto LAB_0c3a3a6c;
  piVar5 = (int *)*piVar5;
  while( true ) {
    if (piVar5 == (int *)0x0) goto LAB_0c3a3a6c;
    uVar6 = piVar5[1];
    if (in_lr == 0) {
      uVar6 = uVar6 & in_r12;
    }
    else if (param_4 <= uVar6) {
      uVar6 = uVar6 - param_4 * (uVar6 / param_4);
    }
    if (param_3 != uVar6) goto LAB_0c3a3a6c;
    puVar18 = unaff_r4;
    if (*(char *)(piVar5 + 2) == (char)*unaff_r10) break;
    piVar5 = (int *)*piVar5;
  }
  do {
    unaff_r5 = unaff_r9;
    unaff_r4 = puVar18 + 0x10;
    if (unaff_r5 == (int *)0x0) {
LAB_0c3a38b6:
      func_0x0c422928(unaff_r5);
      puVar18 = unaff_r4 + 4;
      break;
    }
    unaff_r8 = unaff_r8 + -1;
    if (unaff_r8 == 0) {
      unaff_r4 = (undefined1 *)(unaff_r7 + 0x70);
      goto LAB_0c3a38b6;
    }
    *(undefined1 *)(unaff_r5 + 2) = *unaff_r4;
    func_0x0c477d7a(unaff_r5 + 3,puVar18 + 0x14);
    param_3 = (uint)*(byte *)(unaff_r5 + 2);
    unaff_r9 = (int *)*unaff_r5;
    unaff_r5[1] = param_3;
    param_4 = unaff_r6[1];
    unaff_r10 = unaff_r5 + 2;
    if (param_4 != 0) goto code_r0x0c3a3a10;
LAB_0c3a3a6c:
    fVar21 = (float)(unaff_r6[3] + 1);
    fVar20 = (float)param_4 * (float)unaff_r6[4];
    if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (param_4 == 0)) {
      func_0x0c488238(fVar21 / (float)unaff_r6[4]);
      func_0x0c38675c();
    }
    uVar19 = unaff_r6[1];
    uVar6 = unaff_r5[1];
    uVar4 = uVar19 - 1;
    if ((uVar19 & uVar4) == 0) {
      uVar6 = uVar6 & uVar4;
    }
    else if (uVar19 <= uVar6) {
      uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
    }
    piVar5 = *(int **)(*unaff_r6 + uVar6 * 4);
    if (piVar5 == (int *)0x0) {
      *unaff_r5 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r6 + uVar6 * 4) = 0x200d5d58;
      if (*unaff_r5 != 0) {
        uVar6 = *(uint *)(*unaff_r5 + 4);
        if ((uVar19 & uVar4) == 0) {
          uVar6 = uVar6 & uVar4;
        }
        else if (uVar19 <= uVar6) {
          uVar6 = uVar6 - uVar19 * (uVar6 / uVar19);
        }
        *(int **)(*unaff_r6 + uVar6 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar5;
      *piVar5 = (int)unaff_r5;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    puVar18 = unaff_r4;
  } while( true );
LAB_0c3a3b8c:
  uVar6 = uRam200d5d54;
  if ((byte *)(unaff_r7 + 0x70) == puVar18 + -4) goto code_r0x0c3a3b98;
  uVar19 = (uint)(byte)puVar18[-4];
  if (uRam200d5d54 != 0) {
    uVar17 = uRam200d5d54 - 1;
    uVar4 = uRam200d5d54 & uVar17;
    if (uVar4 == 0) {
      uVar13 = uVar19 & uVar17;
LAB_0c3a3b52:
      *(uint *)(unaff_r7 + 0x28) = uVar13;
    }
    else {
      if (uRam200d5d54 <= uVar19) {
        uVar13 = uVar19 - uRam200d5d54 * (uVar19 / uRam200d5d54);
        goto LAB_0c3a3b52;
      }
      *(uint *)(unaff_r7 + 0x28) = uVar19;
    }
    piVar5 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
    if (piVar5 != (int *)0x0) {
      for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        uVar13 = piVar5[1];
        if (uVar19 != uVar13) {
          if (uVar4 == 0) {
            uVar13 = uVar13 & uVar17;
          }
          else if (uVar6 <= uVar13) {
            uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
          }
          if (*(uint *)(unaff_r7 + 0x28) != uVar13) break;
        }
        if (*(byte *)(piVar5 + 2) == uVar19) goto LAB_0c3a3b88;
      }
    }
  }
  piVar5 = (int *)func_0x0c4916d8(0x18);
  if (piVar5 != (int *)0xfffffff8) {
    *(undefined1 *)(piVar5 + 2) = puVar18[-4];
    func_0x0c07813e(piVar5 + 3,puVar18);
  }
  *piVar5 = 0;
  fVar21 = fRam200d5d60;
  fVar20 = (float)(iRam200d5d5c + 1);
  fVar22 = (float)uVar6 * fRam200d5d60;
  piVar5[1] = uVar19;
  if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar4 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (uVar4 ^ 1) + uVar6 * 2;
    fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
    uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (uVar6 < uVar4) {
      uVar6 = uVar4;
    }
    func_0x0c38675c(0x200d5d50,uVar6);
    uVar6 = uRam200d5d54;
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
  iVar11 = iRam200d5d50;
  piVar10 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
  if (piVar10 == (int *)0x0) {
    piVar10 = piVar5;
    *piVar5 = (int)piRam200d5d58;
    piRam200d5d58 = piVar10;
    *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x28) * 4) = 0x200d5d58;
    if (*piVar5 != 0) {
      uVar19 = *(uint *)(*piVar5 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar19 = uVar19 & uVar6 - 1;
      }
      else if (uVar6 <= uVar19) {
        uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
      }
      *(int **)(iRam200d5d50 + uVar19 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar10;
    *piVar10 = (int)piVar5;
  }
  iRam200d5d5c = iRam200d5d5c + 1;
LAB_0c3a3b88:
  puVar18 = puVar18 + 0x10;
  goto LAB_0c3a3b8c;
code_r0x0c3a3b98:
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
    piVar5 = (int *)func_0x0c34d40c(0x200d5d3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x15;
    while (piVar5 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x170);
        break;
      }
      pbVar12 = (byte *)(piVar5 + 2);
      func_0x0c477d7a(pbVar12,pbVar15);
      piVar5[5] = *(int *)(pbVar15 + 0xc);
      *(int *)(unaff_r7 + 0x28) = *piVar5;
      uVar19 = func_0x0c434d3e(pbVar12);
      piVar5[1] = uVar19;
      uVar6 = uRam200d5d40;
      if (uRam200d5d40 != 0) {
        uVar17 = uRam200d5d40 - 1;
        uVar4 = uRam200d5d40 & uVar17;
        *(uint *)(unaff_r7 + 0x14) = uVar4;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        piVar10 = *(int **)(iRam200d5d3c + uVar19 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x10) = (int)piVar5 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar4 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar4 = uVar4 & uVar17;
            }
            else if (uVar6 <= uVar4) {
              uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
            }
            if (uVar19 != uVar4) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar4 = (uint)(bVar1 >> 1);
            }
            else {
              uVar4 = piVar10[3];
            }
            bVar2 = *pbVar12;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar5[3];
            }
            if (uVar13 == uVar4) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar11 = piVar5[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar3 + uVar4;
                while( true ) {
                  if (pcVar3 == pcVar8) goto LAB_0c3a3f8e;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar17;
                iVar11 = func_0x0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0xc);
                if (iVar11 == 0) goto LAB_0c3a3f8e;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5d48 + 1);
      fVar20 = (float)uVar6 * fRam200d5d4c;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar6 == 0)) {
        if (uVar6 < 3) {
          uVar19 = 0;
        }
        else if ((uVar6 - 1 & uVar6) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar6 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5d4c);
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        func_0x0c34ff16(0x200d5d3c,uVar6);
      }
      uVar6 = uRam200d5d40;
      uVar4 = piVar5[1];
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
        *piVar5 = (int)piRam200d5d44;
        piRam200d5d44 = piVar5;
        *(undefined4 *)(iRam200d5d3c + uVar4 * 4) = 0x200d5d44;
        if (*piVar5 != 0) {
          uVar4 = *(uint *)(*piVar5 + 4);
          if (uVar17 == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uVar6 <= uVar4) {
            uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          }
          *(int **)(iRam200d5d3c + uVar4 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar10;
        *piVar10 = (int)piVar5;
      }
      iRam200d5d48 = iRam200d5d48 + 1;
LAB_0c3a3f8e:
      pbVar15 = pbVar15 + 0x10;
      piVar5 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c422908(piVar5);
  }
  for (; pbVar12 = (byte *)(unaff_r7 + 0x170), pbVar15 != pbVar12; pbVar15 = pbVar15 + 0x10) {
    uVar19 = func_0x0c434d3e(pbVar15);
    uVar6 = uRam200d5d40;
    if (uRam200d5d40 != 0) {
      uVar17 = uRam200d5d40 - 1;
      uVar4 = uRam200d5d40 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar19 & uVar17;
LAB_0c3a409c:
        *(uint *)(unaff_r7 + 0x24) = uVar4;
      }
      else {
        if (uVar6 <= uVar19) {
          uVar4 = uVar19 - uVar6 * (uVar19 / uVar6);
          goto LAB_0c3a409c;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar19;
      }
      piVar5 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar4 = piVar5[1];
          if (uVar19 != uVar4) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar4 = uVar4 & uVar17;
            }
            else if (uVar6 <= uVar4) {
              uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x24) != uVar4) break;
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar5[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar15 + 4);
          }
          if (uVar4 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pbVar12 = (byte *)((int)piVar5 + 9);
            }
            else {
              pbVar12 = (byte *)piVar5[4];
            }
            pbVar16 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar16 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar16 = pbVar16 + -1;
              pbVar9 = pbVar12 + uVar4;
              while( true ) {
                if (pbVar12 == pbVar9) goto LAB_0c3a414e;
                pbVar16 = pbVar16 + 1;
                if (*pbVar12 != *pbVar16) break;
                pbVar12 = pbVar12 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a414e;
            }
          }
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x18);
    if (piVar5 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar5 + 2,pbVar15);
      piVar5[5] = *(int *)(pbVar15 + 0xc);
    }
    *piVar5 = 0;
    fVar21 = fRam200d5d4c;
    fVar20 = (float)(iRam200d5d48 + 1);
    fVar22 = (float)uVar6 * fRam200d5d4c;
    piVar5[1] = uVar19;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar4 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 ^ 1) + uVar6 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      func_0x0c34ff16(0x200d5d3c,uVar6);
      uVar6 = uRam200d5d40;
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
    iVar11 = iRam200d5d3c;
    piVar10 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar5 = (int)piRam200d5d44;
      piRam200d5d44 = piVar5;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x24) * 4) = 0x200d5d44;
      if (*piVar5 != 0) {
        uVar19 = *(uint *)(*piVar5 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar19 = uVar19 & uVar6 - 1;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        *(int **)(iRam200d5d3c + uVar19 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d5d48 = iRam200d5d48 + 1;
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
    piVar5 = (int *)func_0x0c34d40c(0x200d5d14);
    iVar11 = 0x13;
    while (piVar5 != (int *)0x0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        pbVar12 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar5[2] = *(int *)pbVar12;
      func_0x0c477d7a(piVar5 + 3,pbVar12 + 4);
      uVar6 = piVar5[2];
      piVar5[1] = uVar6;
      *(int *)(unaff_r7 + 0x2c) = *piVar5;
      if (uRam200d5d18 != 0) {
        uVar19 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar19) == 0) {
          uVar6 = uVar6 & uVar19;
        }
        else if (uRam200d5d18 <= uVar6) {
          uVar6 = uVar6 - uRam200d5d18 * (uVar6 / uRam200d5d18);
        }
        piVar10 = *(int **)(iRam200d5d14 + uVar6 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar4 = piVar10[1];
            if ((uRam200d5d18 & uVar19) == 0) {
              uVar4 = uVar4 & uVar19;
            }
            else if (uRam200d5d18 <= uVar4) {
              uVar4 = uVar4 - uRam200d5d18 * (uVar4 / uRam200d5d18);
            }
            if (uVar6 != uVar4) break;
            if (piVar10[2] == piVar5[2]) goto LAB_0c3a44b4;
          }
        }
      }
      fVar21 = (float)(iRam200d5d20 + 1);
      fVar20 = (float)uRam200d5d18 * fRam200d5d24;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d5d18 == 0)) {
        if (uRam200d5d18 < 3) {
          uVar6 = 0;
        }
        else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar19 = (uVar6 ^ 1) + uRam200d5d18 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5d24);
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        func_0x0c41e7f8(uVar6);
      }
      uVar6 = uRam200d5d18;
      uVar19 = piVar5[1];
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
        *piVar5 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar5;
        *(undefined4 *)(iRam200d5d14 + uVar19 * 4) = 0x200d5d1c;
        if (*piVar5 != 0) {
          uVar19 = *(uint *)(*piVar5 + 4);
          if (uVar4 == 0) {
            uVar19 = uVar19 & uVar17;
          }
          else if (uVar6 <= uVar19) {
            uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
          }
          *(int **)(iRam200d5d14 + uVar19 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar10;
        *piVar10 = (int)piVar5;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a44b4:
      pbVar12 = pbVar12 + 0x10;
      piVar5 = *(int **)(unaff_r7 + 0x2c);
    }
    func_0x0c422928(piVar5);
  }
  for (pbVar12 = pbVar12 + 4; uVar6 = uRam200d5d18, pbVar16 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar12 + -4; pbVar12 = pbVar12 + 0x10) {
    uVar19 = *(uint *)(pbVar12 + -4);
    if (uRam200d5d18 != 0) {
      uVar17 = uRam200d5d18 - 1;
      uVar4 = uRam200d5d18 & uVar17;
      if (uVar4 == 0) {
        uVar13 = uVar19 & uVar17;
LAB_0c3a45c2:
        *(uint *)(unaff_r7 + 0x20) = uVar13;
      }
      else {
        if (uRam200d5d18 <= uVar19) {
          uVar13 = uVar19 - uRam200d5d18 * (uVar19 / uRam200d5d18);
          goto LAB_0c3a45c2;
        }
        *(uint *)(unaff_r7 + 0x20) = uVar19;
      }
      piVar5 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar13 = piVar5[1];
          if (uVar19 != uVar13) {
            if (uVar4 == 0) {
              uVar13 = uVar13 & uVar17;
            }
            else if (uVar6 <= uVar13) {
              uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar13) break;
          }
          if (uVar19 == piVar5[2]) goto LAB_0c3a45f6;
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x18);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = *(int *)(pbVar12 + -4);
      func_0x0c07813e(piVar5 + 3,pbVar12);
    }
    *piVar5 = 0;
    fVar21 = fRam200d5d24;
    fVar20 = (float)(iRam200d5d20 + 1);
    fVar22 = (float)uVar6 * fRam200d5d24;
    piVar5[1] = uVar19;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar4 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 ^ 1) + uVar6 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      func_0x0c41e7f8(uVar6);
      uVar6 = uRam200d5d18;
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
    iVar11 = iRam200d5d14;
    piVar10 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar5;
      *piVar5 = (int)piRam200d5d1c;
      piRam200d5d1c = piVar10;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
      if (*piVar5 != 0) {
        uVar19 = *(uint *)(*piVar5 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar19 = uVar19 & uVar6 - 1;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        *(int **)(iRam200d5d14 + uVar19 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a45f6:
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
    piVar5 = (int *)func_0x0c34d40c(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar5 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar16 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar15 = (byte *)(piVar5 + 2);
      func_0x0c477d7a(pbVar15,pbVar16);
      *(byte *)(piVar5 + 5) = pbVar16[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar5;
      uVar19 = func_0x0c434d3e(pbVar15);
      piVar5[1] = uVar19;
      uVar6 = uRam200d6258;
      if (uRam200d6258 != 0) {
        uVar17 = uRam200d6258 - 1;
        uVar4 = uRam200d6258 & uVar17;
        *(uint *)(unaff_r7 + 0x24) = uVar4;
        if (uVar4 == 0) {
          uVar19 = uVar19 & uVar17;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        piVar10 = *(int **)(iRam200d6254 + uVar19 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x20) = (int)piVar5 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar4 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar4 = uVar4 & uVar17;
            }
            else if (uVar6 <= uVar4) {
              uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
            }
            if (uVar19 != uVar4) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar4 = (uint)(bVar1 >> 1);
            }
            else {
              uVar4 = piVar10[3];
            }
            bVar2 = *pbVar15;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar5[3];
            }
            if (uVar13 == uVar4) {
              if ((bVar1 & 1) == 0) {
                pcVar3 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar3 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x20);
              }
              else {
                iVar11 = piVar5[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar3 + uVar4;
                while( true ) {
                  if (pcVar3 == pcVar8) goto LAB_0c3a48cc;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar3 != *pcVar7) break;
                  pcVar3 = pcVar3 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x14) = uVar17;
                iVar11 = func_0x0c06ee02();
                uVar17 = *(uint *)(unaff_r7 + 0x14);
                if (iVar11 == 0) goto LAB_0c3a48cc;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d6260 + 1);
      fVar20 = (float)uVar6 * fRam200d6264;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar6 == 0)) {
        if (uVar6 < 3) {
          uVar19 = 0;
        }
        else if ((uVar6 - 1 & uVar6) == 0) {
          uVar19 = 1;
        }
        else {
          uVar19 = 0;
        }
        uVar19 = (uVar19 ^ 1) + uVar6 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d6264);
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        func_0x0c34ff16(0x200d6254,uVar6);
      }
      uVar6 = uRam200d6258;
      uVar4 = piVar5[1];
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
        *piVar5 = (int)piRam200d625c;
        piRam200d625c = piVar5;
        *(undefined4 *)(iRam200d6254 + uVar4 * 4) = 0x200d625c;
        if (*piVar5 != 0) {
          uVar4 = *(uint *)(*piVar5 + 4);
          if (uVar17 == 0) {
            uVar4 = uVar4 & uVar19;
          }
          else if (uVar6 <= uVar4) {
            uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          }
          *(int **)(iRam200d6254 + uVar4 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar10;
        *piVar10 = (int)piVar5;
      }
      iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a48cc:
      pbVar16 = pbVar16 + 0x10;
      piVar5 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c425a34(piVar5);
  }
  for (; pbVar15 = (byte *)(unaff_r7 + 0x90), pbVar16 != pbVar15; pbVar16 = pbVar16 + 0x10) {
    uVar19 = func_0x0c434d3e(pbVar16);
    uVar6 = uRam200d6258;
    if (uRam200d6258 != 0) {
      uVar17 = uRam200d6258 - 1;
      uVar4 = uRam200d6258 & uVar17;
      *(uint *)(unaff_r7 + 0x2c) = uVar4;
      if (uVar4 == 0) {
        uVar4 = uVar19 & uVar17;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
      }
      else {
        if (uVar6 <= uVar19) {
          uVar4 = uVar19 - uVar6 * (uVar19 / uVar6);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar19;
      }
      piVar5 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar4 = piVar5[1];
          if (uVar19 != uVar4) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar4 = uVar4 & uVar17;
            }
            else if (uVar6 <= uVar4) {
              uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar4) break;
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar4 = (uint)(bVar1 >> 1);
          }
          else {
            uVar4 = piVar5[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar16 + 4);
          }
          if (uVar4 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pbVar15 = (byte *)((int)piVar5 + 9);
            }
            else {
              pbVar15 = (byte *)piVar5[4];
            }
            pbVar12 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar12 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar9 = pbVar15 + uVar4;
              while( true ) {
                if (pbVar15 == pbVar9) goto LAB_0c3a4a86;
                pbVar12 = pbVar12 + 1;
                if (*pbVar15 != *pbVar12) break;
                pbVar15 = pbVar15 + 1;
              }
            }
            else {
              iVar11 = func_0x0c06ee02();
              if (iVar11 == 0) goto LAB_0c3a4a86;
            }
          }
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x18);
    if (piVar5 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar5 + 2,pbVar16);
    }
    *piVar5 = 0;
    fVar21 = fRam200d6264;
    fVar20 = (float)(iRam200d6260 + 1);
    fVar22 = (float)uVar6 * fRam200d6264;
    piVar5[1] = uVar19;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar4 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 ^ 1) + uVar6 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      func_0x0c34ff16(0x200d6254,uVar6);
      uVar6 = uRam200d6258;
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
    iVar11 = iRam200d6254;
    piVar10 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar5 = (int)piRam200d625c;
      piRam200d625c = piVar5;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
      if (*piVar5 != 0) {
        uVar19 = *(uint *)(*piVar5 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar19 = uVar19 & uVar6 - 1;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        *(int **)(iRam200d6254 + uVar19 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d6260 = iRam200d6260 + 1;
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
    piVar5 = (int *)func_0x0c34d40c(0x200d6240);
    iVar11 = 7;
    while ((pbVar16 = pbVar12, piVar5 != (int *)0x0 &&
           (iVar11 = iVar11 + -1, pbVar16 = pbVar15, iVar11 != 0))) {
      *(byte *)(piVar5 + 2) = *pbVar12;
      func_0x0c477d7a(piVar5 + 3,pbVar12 + 4);
      uVar6 = (uint)*(byte *)(piVar5 + 2);
      piVar5[1] = uVar6;
      *(int *)(unaff_r7 + 0x2c) = *piVar5;
      if (uRam200d6244 != 0) {
        uVar19 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar19) == 0) {
          uVar6 = uVar6 & uVar19;
        }
        else if (uRam200d6244 <= uVar6) {
          uVar6 = uVar6 - uRam200d6244 * (uVar6 / uRam200d6244);
        }
        piVar10 = *(int **)(iRam200d6240 + uVar6 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar4 = piVar10[1];
            if ((uRam200d6244 & uVar19) == 0) {
              uVar4 = uVar4 & uVar19;
            }
            else if (uRam200d6244 <= uVar4) {
              uVar4 = uVar4 - uRam200d6244 * (uVar4 / uRam200d6244);
            }
            if (uVar6 != uVar4) break;
            if (*(char *)(piVar10 + 2) == (char)piVar5[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar21 = (float)(iRam200d624c + 1);
      fVar20 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar6 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar19 = (uVar6 ^ 1) + uRam200d6244 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d6250);
        uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar6 < uVar19) {
          uVar6 = uVar19;
        }
        func_0x0c38675c(0x200d6240,uVar6);
      }
      uVar6 = uRam200d6244;
      uVar19 = piVar5[1];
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
        *piVar5 = (int)piRam200d6248;
        piRam200d6248 = piVar5;
        *(undefined4 *)(iRam200d6240 + uVar19 * 4) = 0x200d6248;
        if (*piVar5 != 0) {
          uVar19 = *(uint *)(*piVar5 + 4);
          if (uVar4 == 0) {
            uVar19 = uVar19 & uVar17;
          }
          else if (uVar6 <= uVar19) {
            uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
          }
          *(int **)(iRam200d6240 + uVar19 * 4) = piVar5;
        }
      }
      else {
        *piVar5 = *piVar10;
        *piVar10 = (int)piVar5;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar5 = *(int **)(unaff_r7 + 0x2c);
      pbVar12 = pbVar12 + 0x10;
    }
    func_0x0c422928(piVar5);
  }
  pbVar16 = pbVar16 + 4;
  do {
    uVar6 = uRam200d6244;
    if (pbVar15 == pbVar16 + -4) {
      do {
        pbVar12 = pbVar15 + -0x10;
        func_0x0c0761d8(pbVar15 + -0xc);
        pbVar15 = pbVar12;
      } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar19 = (uint)pbVar16[-4];
    if (uRam200d6244 != 0) {
      uVar4 = uRam200d6244 - 1;
      uVar17 = uRam200d6244 & uVar4;
      if (uVar17 == 0) {
        uVar13 = uVar19 & uVar4;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar13;
      }
      else {
        if (uRam200d6244 <= uVar19) {
          uVar13 = uVar19 - uRam200d6244 * (uVar19 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar19;
      }
      piVar5 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar5 != (int *)0x0) {
        for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar13 = piVar5[1];
          if (uVar19 != uVar13) {
            if (uVar17 == 0) {
              uVar13 = uVar13 & uVar4;
            }
            else if (uVar6 <= uVar13) {
              uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          if (*(byte *)(piVar5 + 2) == uVar19) goto LAB_0c3a4df4;
        }
      }
    }
    piVar5 = (int *)func_0x0c4916d8(0x18);
    if (piVar5 != (int *)0xfffffff8) {
      *(byte *)(piVar5 + 2) = pbVar16[-4];
      func_0x0c07813e(piVar5 + 3,pbVar16);
    }
    *piVar5 = 0;
    fVar21 = fRam200d6250;
    fVar20 = (float)(iRam200d624c + 1);
    fVar22 = (float)uVar6 * fRam200d6250;
    piVar5[1] = uVar19;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar6 == 0)) {
      if (uVar6 < 3) {
        uVar4 = 0;
      }
      else if ((uVar6 - 1 & uVar6) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 ^ 1) + uVar6 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar6 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar6 < uVar4) {
        uVar6 = uVar4;
      }
      func_0x0c38675c(0x200d6240,uVar6);
      uVar6 = uRam200d6244;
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
    iVar11 = iRam200d6240;
    iVar14 = *(int *)(unaff_r7 + 0x18);
    piVar10 = *(int **)(iRam200d6240 + iVar14 * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar5;
      *piVar5 = (int)piRam200d6248;
      piRam200d6248 = piVar10;
      *(undefined4 *)(iVar11 + iVar14 * 4) = 0x200d6248;
      if (*piVar5 != 0) {
        uVar19 = *(uint *)(*piVar5 + 4);
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar19 = uVar19 & uVar6 - 1;
        }
        else if (uVar6 <= uVar19) {
          uVar19 = uVar19 - uVar6 * (uVar19 / uVar6);
        }
        *(int **)(iRam200d6240 + uVar19 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar10;
      *piVar10 = (int)piVar5;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    pbVar16 = pbVar16 + 0x10;
  } while( true );
code_r0x0c3a3a10:
  in_r12 = param_4 - 1;
  in_lr = param_4 & in_r12;
  in_ZR = in_lr == 0;
  goto code_r0x0c3a3a18;
}


