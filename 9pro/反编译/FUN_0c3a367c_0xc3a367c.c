//  @ 0xc3a367c  (thumb)

void FUN_0c3a367c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *unaff_r4;
  byte *pbVar15;
  int *unaff_r5;
  uint uVar16;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  byte *pbVar17;
  int *unaff_r11;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  
code_r0x0c3a367c:
  pbVar17 = unaff_r4;
  if (param_1 != 0) goto LAB_0c3a3686;
LAB_0c3a3446:
  do {
    unaff_r8 = *(int **)(unaff_r7 + 0x10);
    unaff_r4 = pbVar17 + 0x10;
    if (unaff_r8 == (int *)0x0) {
LAB_0c3a345a:
      func_0x0c425a34(unaff_r8);
      break;
    }
    iVar11 = *(int *)(unaff_r7 + 0x14) + -1;
    *(int *)(unaff_r7 + 0x14) = iVar11;
    if (iVar11 == 0) {
      unaff_r4 = (byte *)(unaff_r7 + 0x70);
      goto LAB_0c3a345a;
    }
    unaff_r10 = (byte *)(unaff_r8 + 2);
    func_0x0c477d7a(unaff_r10,unaff_r4);
    *(byte *)(unaff_r8 + 5) = pbVar17[0x1c];
    *(int *)(unaff_r7 + 0x10) = *unaff_r8;
    unaff_r9 = func_0x0c434d3e(unaff_r10);
    unaff_r8[1] = unaff_r9;
    unaff_r6 = unaff_r5[1];
    if (unaff_r6 != 0) {
      param_4 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0xc) = unaff_r6 & param_4;
      if ((unaff_r6 & param_4) == 0) {
        unaff_r9 = unaff_r9 & param_4;
      }
      else if (unaff_r6 <= unaff_r9) {
        unaff_r9 = unaff_r9 - unaff_r6 * (unaff_r9 / unaff_r6);
      }
      piVar3 = *(int **)(*unaff_r5 + unaff_r9 * 4);
      if (piVar3 != (int *)0x0) {
        unaff_r11 = (int *)*piVar3;
        *(int *)(unaff_r7 + 8) = (int)unaff_r8 + 9;
        for (; unaff_r11 != (int *)0x0; unaff_r11 = (int *)*unaff_r11) {
          uVar22 = unaff_r11[1];
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            uVar22 = uVar22 & param_4;
          }
          else if (unaff_r6 <= uVar22) {
            uVar22 = uVar22 - unaff_r6 * (uVar22 / unaff_r6);
          }
          if (unaff_r9 != uVar22) break;
          bVar1 = *(byte *)(unaff_r11 + 2);
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = unaff_r11[3];
          }
          bVar2 = *unaff_r10;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(unaff_r10 + 4);
          }
          if (uVar18 == uVar22) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)unaff_r11 + 9);
            }
            else {
              pcVar4 = (char *)unaff_r11[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar11 = *(int *)(unaff_r7 + 8);
            }
            else {
              iVar11 = *(int *)(unaff_r10 + 8);
            }
            if ((bVar1 & 1) != 0) {
              *(uint *)(unaff_r7 + 4) = param_4;
              param_1 = func_0x0c06ee02();
              param_4 = *(uint *)(unaff_r7 + 4);
              goto code_r0x0c3a367c;
            }
            pcVar7 = (char *)(iVar11 + -1);
            pcVar8 = pcVar4 + uVar22;
            while( true ) {
              pbVar17 = unaff_r4;
              if (pcVar4 == pcVar8) goto LAB_0c3a3446;
              pcVar7 = pcVar7 + 1;
              if (*pcVar4 != *pcVar7) break;
              pcVar4 = pcVar4 + 1;
            }
          }
LAB_0c3a3686:
        }
      }
    }
    fVar20 = (float)(unaff_r5[3] + 1);
    fVar19 = (float)unaff_r6 * (float)unaff_r5[4];
    if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar20 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar5 = unaff_r5[1];
    uVar18 = unaff_r8[1];
    uVar22 = uVar5 - 1;
    if ((uVar5 & uVar22) == 0) {
      uVar18 = uVar18 & uVar22;
    }
    else if (uVar5 <= uVar18) {
      uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
    }
    piVar3 = *(int **)(*unaff_r5 + uVar18 * 4);
    if (piVar3 == (int *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar18 * 4) = 0x200d5d6c;
      if (*unaff_r8 != 0) {
        uVar18 = *(uint *)(*unaff_r8 + 4);
        if ((uVar5 & uVar22) == 0) {
          uVar18 = uVar18 & uVar22;
        }
        else if (uVar5 <= uVar18) {
          uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
        }
        *(int **)(*unaff_r5 + uVar18 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar3;
      *piVar3 = (int)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    pbVar17 = unaff_r4;
  } while( true );
LAB_0c3a383a:
  if (unaff_r4 == (byte *)(unaff_r7 + 0x70)) goto code_r0x0c3a3842;
  uVar18 = func_0x0c434d3e(unaff_r4);
  uVar22 = uRam200d5d68;
  if (uRam200d5d68 != 0) {
    uVar16 = uRam200d5d68 - 1;
    uVar5 = uRam200d5d68 & uVar16;
    *(uint *)(unaff_r7 + 0x14) = uVar5;
    if (uVar5 == 0) {
      uVar5 = uVar18 & uVar16;
LAB_0c3a378c:
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
    }
    else {
      if (uVar22 <= uVar18) {
        uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
        goto LAB_0c3a378c;
      }
      *(uint *)(unaff_r7 + 0x2c) = uVar18;
    }
    piVar3 = *(int **)(iRam200d5d64 + *(int *)(unaff_r7 + 0x2c) * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar5 = piVar3[1];
        if (uVar18 != uVar5) {
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            uVar5 = uVar5 & uVar16;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          if (*(uint *)(unaff_r7 + 0x2c) != uVar5) break;
        }
        bVar1 = *(byte *)(piVar3 + 2);
        if ((bVar1 & 1) == 0) {
          uVar5 = (uint)(bVar1 >> 1);
        }
        else {
          uVar5 = piVar3[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar13 = (uint)(bVar2 >> 1);
        }
        else {
          uVar13 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar5 == uVar13) {
          if ((bVar1 & 1) == 0) {
            pbVar17 = (byte *)((int)piVar3 + 9);
          }
          else {
            pbVar17 = (byte *)piVar3[4];
          }
          pbVar12 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar12 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar12 = pbVar12 + -1;
            pbVar15 = pbVar17 + uVar5;
            while( true ) {
              if (pbVar17 == pbVar15) goto LAB_0c3a3838;
              pbVar12 = pbVar12 + 1;
              if (*pbVar17 != *pbVar12) break;
              pbVar17 = pbVar17 + 1;
            }
          }
          else {
            iVar11 = func_0x0c06ee02();
            if (iVar11 == 0) goto LAB_0c3a3838;
          }
        }
      }
    }
  }
  piVar3 = (int *)func_0x0c4916d8(0x18);
  if (piVar3 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar3 + 2,unaff_r4);
  }
  *piVar3 = 0;
  fVar20 = fRam200d5d74;
  fVar19 = (float)(iRam200d5d70 + 1);
  fVar21 = (float)uVar22 * fRam200d5d74;
  piVar3[1] = uVar18;
  if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
    if (uVar22 < 3) {
      uVar5 = 0;
    }
    else if ((uVar22 - 1 & uVar22) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar22 * 2;
    fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
    uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
    if (uVar22 < uVar5) {
      uVar22 = uVar5;
    }
    func_0x0c34ff16(0x200d5d64,uVar22);
    uVar22 = uRam200d5d68;
    if ((uRam200d5d68 & uRam200d5d68 - 1) == 0) {
      uVar18 = uRam200d5d68 - 1 & uVar18;
    }
    else {
      if (uVar18 < uRam200d5d68) {
        *(uint *)(unaff_r7 + 0x2c) = uVar18;
        goto LAB_0c3a3964;
      }
      uVar18 = uVar18 - uRam200d5d68 * (uVar18 / uRam200d5d68);
    }
    *(uint *)(unaff_r7 + 0x2c) = uVar18;
  }
LAB_0c3a3964:
  iVar11 = iRam200d5d64;
  piVar10 = *(int **)(iRam200d5d64 + *(int *)(unaff_r7 + 0x2c) * 4);
  if (piVar10 == (int *)0x0) {
    *piVar3 = (int)piRam200d5d6c;
    piRam200d5d6c = piVar3;
    *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x2c) * 4) = 0x200d5d6c;
    if (*piVar3 != 0) {
      uVar18 = *(uint *)(*piVar3 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar18 = uVar18 & uVar22 - 1;
      }
      else if (uVar22 <= uVar18) {
        uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
      }
      *(int **)(iRam200d5d64 + uVar18 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar10;
    *piVar10 = (int)piVar3;
  }
  iRam200d5d70 = iRam200d5d70 + 1;
LAB_0c3a3838:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c3a383a;
code_r0x0c3a3842:
  do {
    pbVar17 = unaff_r4;
    unaff_r4 = pbVar17 + -0x10;
    func_0x0c0761d8(unaff_r4);
  } while (unaff_r4 != (byte *)(unaff_r7 + 0x30));
  *unaff_r4 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c6ef38e,6);
  *pbVar17 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c707850,7);
  pbVar17[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c70783c,9);
  pbVar17[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c707846,0x11);
  if (uRam200d5d54 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5d50);
    iVar11 = 5;
    while (piVar3 != (int *)0x0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        unaff_r4 = (byte *)(unaff_r7 + 0x70);
        break;
      }
      *(byte *)(piVar3 + 2) = *unaff_r4;
      func_0x0c477d7a(piVar3 + 3,unaff_r4 + 4);
      uVar22 = (uint)*(byte *)(piVar3 + 2);
      piVar10 = (int *)*piVar3;
      piVar3[1] = uVar22;
      if (uRam200d5d54 != 0) {
        uVar18 = uRam200d5d54 - 1;
        if ((uRam200d5d54 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d5d54 <= uVar22) {
          uVar22 = uVar22 - uRam200d5d54 * (uVar22 / uRam200d5d54);
        }
        piVar6 = *(int **)(iRam200d5d50 + uVar22 * 4);
        if (piVar6 != (int *)0x0) {
          for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
            uVar5 = piVar6[1];
            if ((uRam200d5d54 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d5d54 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d54 * (uVar5 / uRam200d5d54);
            }
            if (uVar22 != uVar5) break;
            if (*(char *)(piVar6 + 2) == (char)piVar3[2]) goto LAB_0c3a3a46;
          }
        }
      }
      fVar20 = (float)(iRam200d5d5c + 1);
      fVar19 = (float)uRam200d5d54 * fRam200d5d60;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d5d54 == 0)) {
        if (uRam200d5d54 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d5d54 - 1 & uRam200d5d54) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d5d54 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d60);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        func_0x0c38675c(0x200d5d50,uVar22);
      }
      uVar22 = uRam200d5d54;
      uVar18 = piVar3[1];
      uVar16 = uRam200d5d54 - 1;
      uVar5 = uRam200d5d54 & uVar16;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar16;
      }
      else if (uRam200d5d54 <= uVar18) {
        uVar18 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
      }
      piVar6 = *(int **)(iRam200d5d50 + uVar18 * 4);
      if (piVar6 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d58;
        piRam200d5d58 = piVar3;
        *(undefined4 *)(iRam200d5d50 + uVar18 * 4) = 0x200d5d58;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar16;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d5d50 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar6;
        *piVar6 = (int)piVar3;
      }
      iRam200d5d5c = iRam200d5d5c + 1;
LAB_0c3a3a46:
      unaff_r4 = unaff_r4 + 0x10;
      piVar3 = piVar10;
    }
    func_0x0c422928(piVar3);
  }
  for (pbVar17 = unaff_r4 + 4; uVar22 = uRam200d5d54, (byte *)(unaff_r7 + 0x70) != pbVar17 + -4;
      pbVar17 = pbVar17 + 0x10) {
    uVar18 = (uint)pbVar17[-4];
    if (uRam200d5d54 != 0) {
      uVar16 = uRam200d5d54 - 1;
      uVar5 = uRam200d5d54 & uVar16;
      if (uVar5 == 0) {
        uVar13 = uVar18 & uVar16;
LAB_0c3a3b52:
        *(uint *)(unaff_r7 + 0x28) = uVar13;
      }
      else {
        if (uRam200d5d54 <= uVar18) {
          uVar13 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
          goto LAB_0c3a3b52;
        }
        *(uint *)(unaff_r7 + 0x28) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar18 != uVar13) {
            if (uVar5 == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar22 <= uVar13) {
              uVar13 = uVar13 - uVar22 * (uVar13 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x28) != uVar13) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar18) goto LAB_0c3a3b88;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar17[-4];
      func_0x0c07813e(piVar3 + 3,pbVar17);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d60;
    fVar19 = (float)(iRam200d5d5c + 1);
    fVar21 = (float)uVar22 * fRam200d5d60;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      func_0x0c38675c(0x200d5d50,uVar22);
      uVar22 = uRam200d5d54;
      if ((uRam200d5d54 & uRam200d5d54 - 1) == 0) {
        uVar18 = uVar18 & uRam200d5d54 - 1;
      }
      else {
        if (uVar18 < uRam200d5d54) {
          *(uint *)(unaff_r7 + 0x28) = uVar18;
          goto LAB_0c3a3e56;
        }
        uVar18 = uVar18 - uRam200d5d54 * (uVar18 / uRam200d5d54);
      }
      *(uint *)(unaff_r7 + 0x28) = uVar18;
    }
LAB_0c3a3e56:
    iVar11 = iRam200d5d50;
    piVar10 = *(int **)(iRam200d5d50 + *(int *)(unaff_r7 + 0x28) * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d5d58;
      piRam200d5d58 = piVar10;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x28) * 4) = 0x200d5d58;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d50 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d5c = iRam200d5d5c + 1;
LAB_0c3a3b88:
  }
  pbVar17 = (byte *)(unaff_r7 + 0x70);
  do {
    pbVar12 = pbVar17;
    pbVar17 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12 + -0xc);
  } while (pbVar17 != (byte *)(unaff_r7 + 0x30));
  func_0x0c0781a8(pbVar17,0x2c746484,4);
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
    piVar3 = (int *)func_0x0c34d40c(0x200d5d3c);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x15;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar17 = (byte *)(unaff_r7 + 0x170);
        break;
      }
      pbVar12 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar12,pbVar17);
      piVar3[5] = *(int *)(pbVar17 + 0xc);
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar18 = func_0x0c434d3e(pbVar12);
      piVar3[1] = uVar18;
      uVar22 = uRam200d5d40;
      if (uRam200d5d40 != 0) {
        uVar16 = uRam200d5d40 - 1;
        uVar5 = uRam200d5d40 & uVar16;
        *(uint *)(unaff_r7 + 0x14) = uVar5;
        if (uVar5 == 0) {
          uVar18 = uVar18 & uVar16;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        piVar10 = *(int **)(iRam200d5d3c + uVar18 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x10) = (int)piVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar16;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (uVar18 != uVar5) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar10[3];
            }
            bVar2 = *pbVar12;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar3[3];
            }
            if (uVar13 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x10);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar8) goto LAB_0c3a3f8e;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0xc) = uVar16;
                iVar11 = func_0x0c06ee02();
                uVar16 = *(uint *)(unaff_r7 + 0xc);
                if (iVar11 == 0) goto LAB_0c3a3f8e;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d5d48 + 1);
      fVar19 = (float)uVar22 * fRam200d5d4c;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d4c);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        func_0x0c34ff16(0x200d5d3c,uVar22);
      }
      uVar22 = uRam200d5d40;
      uVar5 = piVar3[1];
      uVar18 = uRam200d5d40 - 1;
      uVar16 = uRam200d5d40 & uVar18;
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5d40 <= uVar5) {
        uVar5 = uVar5 - uRam200d5d40 * (uVar5 / uRam200d5d40);
      }
      piVar10 = *(int **)(iRam200d5d3c + uVar5 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d44;
        piRam200d5d44 = piVar3;
        *(undefined4 *)(iRam200d5d3c + uVar5 * 4) = 0x200d5d44;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar16 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d5d3c + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d48 = iRam200d5d48 + 1;
LAB_0c3a3f8e:
      pbVar17 = pbVar17 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c422908(piVar3);
  }
  for (; pbVar12 = (byte *)(unaff_r7 + 0x170), pbVar17 != pbVar12; pbVar17 = pbVar17 + 0x10) {
    uVar18 = func_0x0c434d3e(pbVar17);
    uVar22 = uRam200d5d40;
    if (uRam200d5d40 != 0) {
      uVar16 = uRam200d5d40 - 1;
      uVar5 = uRam200d5d40 & uVar16;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar18 & uVar16;
LAB_0c3a409c:
        *(uint *)(unaff_r7 + 0x24) = uVar5;
      }
      else {
        if (uVar22 <= uVar18) {
          uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
          goto LAB_0c3a409c;
        }
        *(uint *)(unaff_r7 + 0x24) = uVar18;
      }
      piVar3 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar18 != uVar5) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar5 = uVar5 & uVar16;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x24) != uVar5) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar3[3];
          }
          bVar2 = *pbVar17;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar17 + 4);
          }
          if (uVar5 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pbVar12 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar12 = (byte *)piVar3[4];
            }
            pbVar15 = pbVar17 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar15 = *(byte **)(pbVar17 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar15 = pbVar15 + -1;
              pbVar9 = pbVar12 + uVar5;
              while( true ) {
                if (pbVar12 == pbVar9) goto LAB_0c3a414e;
                pbVar15 = pbVar15 + 1;
                if (*pbVar12 != *pbVar15) break;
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
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar3 + 2,pbVar17);
      piVar3[5] = *(int *)(pbVar17 + 0xc);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d4c;
    fVar19 = (float)(iRam200d5d48 + 1);
    fVar21 = (float)uVar22 * fRam200d5d4c;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      func_0x0c34ff16(0x200d5d3c,uVar22);
      uVar22 = uRam200d5d40;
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
    iVar11 = iRam200d5d3c;
    piVar10 = *(int **)(iRam200d5d3c + *(int *)(unaff_r7 + 0x24) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d5d44;
      piRam200d5d44 = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x24) * 4) = 0x200d5d44;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d3c + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d48 = iRam200d5d48 + 1;
LAB_0c3a414e:
  }
  pbVar17 = (byte *)(unaff_r7 + 0x30);
  do {
    pbVar12 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12);
  } while (pbVar12 != pbVar17);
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
  pbVar12 = pbVar17;
  if (uRam200d5d18 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d5d14);
    iVar11 = 0x13;
    while (piVar3 != (int *)0x0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == 0) {
        pbVar12 = (byte *)(unaff_r7 + 0x150);
        break;
      }
      piVar3[2] = *(int *)pbVar12;
      func_0x0c477d7a(piVar3 + 3,pbVar12 + 4);
      uVar22 = piVar3[2];
      piVar3[1] = uVar22;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d5d18 != 0) {
        uVar18 = uRam200d5d18 - 1;
        if ((uRam200d5d18 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d5d18 <= uVar22) {
          uVar22 = uVar22 - uRam200d5d18 * (uVar22 / uRam200d5d18);
        }
        piVar10 = *(int **)(iRam200d5d14 + uVar22 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if ((uRam200d5d18 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d5d18 <= uVar5) {
              uVar5 = uVar5 - uRam200d5d18 * (uVar5 / uRam200d5d18);
            }
            if (uVar22 != uVar5) break;
            if (piVar10[2] == piVar3[2]) goto LAB_0c3a44b4;
          }
        }
      }
      fVar20 = (float)(iRam200d5d20 + 1);
      fVar19 = (float)uRam200d5d18 * fRam200d5d24;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d5d18 == 0)) {
        if (uRam200d5d18 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d5d18 - 1 & uRam200d5d18) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d5d18 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d5d24);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        func_0x0c41e7f8(uVar22);
      }
      uVar22 = uRam200d5d18;
      uVar18 = piVar3[1];
      uVar16 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar16;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar16;
      }
      else if (uRam200d5d18 <= uVar18) {
        uVar18 = uVar18 - uRam200d5d18 * (uVar18 / uRam200d5d18);
      }
      piVar10 = *(int **)(iRam200d5d14 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5d1c;
        piRam200d5d1c = piVar3;
        *(undefined4 *)(iRam200d5d14 + uVar18 * 4) = 0x200d5d1c;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar16;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d5d14 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a44b4:
      pbVar12 = pbVar12 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x2c);
    }
    func_0x0c422928(piVar3);
  }
  for (pbVar12 = pbVar12 + 4; uVar22 = uRam200d5d18, pbVar15 = (byte *)(unaff_r7 + 0x150),
      (byte *)(unaff_r7 + 0x150) != pbVar12 + -4; pbVar12 = pbVar12 + 0x10) {
    uVar18 = *(uint *)(pbVar12 + -4);
    if (uRam200d5d18 != 0) {
      uVar16 = uRam200d5d18 - 1;
      uVar5 = uRam200d5d18 & uVar16;
      if (uVar5 == 0) {
        uVar13 = uVar18 & uVar16;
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
      piVar3 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar18 != uVar13) {
            if (uVar5 == 0) {
              uVar13 = uVar13 & uVar16;
            }
            else if (uVar22 <= uVar13) {
              uVar13 = uVar13 - uVar22 * (uVar13 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x20) != uVar13) break;
          }
          if (uVar18 == piVar3[2]) goto LAB_0c3a45f6;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = *(int *)(pbVar12 + -4);
      func_0x0c07813e(piVar3 + 3,pbVar12);
    }
    *piVar3 = 0;
    fVar20 = fRam200d5d24;
    fVar19 = (float)(iRam200d5d20 + 1);
    fVar21 = (float)uVar22 * fRam200d5d24;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      func_0x0c41e7f8(uVar22);
      uVar22 = uRam200d5d18;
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
    iVar11 = iRam200d5d14;
    piVar10 = *(int **)(iRam200d5d14 + *(int *)(unaff_r7 + 0x20) * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d5d1c;
      piRam200d5d1c = piVar10;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x20) * 4) = 0x200d5d1c;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d5d14 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5d20 = iRam200d5d20 + 1;
LAB_0c3a45f6:
  }
  do {
    pbVar12 = pbVar15;
    pbVar15 = pbVar12 + -0x10;
    func_0x0c0761d8(pbVar12 + -0xc);
  } while (pbVar15 != pbVar17);
  func_0x0c0781a8(pbVar15,0x2c746461,8);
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
    piVar3 = (int *)func_0x0c34d40c(0x200d6254);
    *(undefined4 *)(unaff_r7 + 0x2c) = 7;
    while (piVar3 != (int *)0x0) {
      iVar11 = *(int *)(unaff_r7 + 0x2c) + -1;
      *(int *)(unaff_r7 + 0x2c) = iVar11;
      if (iVar11 == 0) {
        pbVar15 = (byte *)(unaff_r7 + 0x90);
        break;
      }
      pbVar17 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar17,pbVar15);
      *(byte *)(piVar3 + 5) = pbVar15[0xc];
      *(int *)(unaff_r7 + 0x28) = *piVar3;
      uVar18 = func_0x0c434d3e(pbVar17);
      piVar3[1] = uVar18;
      uVar22 = uRam200d6258;
      if (uRam200d6258 != 0) {
        uVar16 = uRam200d6258 - 1;
        uVar5 = uRam200d6258 & uVar16;
        *(uint *)(unaff_r7 + 0x24) = uVar5;
        if (uVar5 == 0) {
          uVar18 = uVar18 & uVar16;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        piVar10 = *(int **)(iRam200d6254 + uVar18 * 4);
        if (piVar10 != (int *)0x0) {
          piVar10 = (int *)*piVar10;
          *(int *)(unaff_r7 + 0x20) = (int)piVar3 + 9;
          for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              uVar5 = uVar5 & uVar16;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (uVar18 != uVar5) break;
            bVar1 = *(byte *)(piVar10 + 2);
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = piVar10[3];
            }
            bVar2 = *pbVar17;
            if ((bVar2 & 1) == 0) {
              uVar13 = (uint)(bVar2 >> 1);
            }
            else {
              uVar13 = piVar3[3];
            }
            if (uVar13 == uVar5) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar10 + 9);
              }
              else {
                pcVar4 = (char *)piVar10[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar11 = *(int *)(unaff_r7 + 0x20);
              }
              else {
                iVar11 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar11 + -1);
                pcVar8 = pcVar4 + uVar5;
                while( true ) {
                  if (pcVar4 == pcVar8) goto LAB_0c3a48cc;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 0x14) = uVar16;
                iVar11 = func_0x0c06ee02();
                uVar16 = *(uint *)(unaff_r7 + 0x14);
                if (iVar11 == 0) goto LAB_0c3a48cc;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d6260 + 1);
      fVar19 = (float)uVar22 * fRam200d6264;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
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
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6264);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        func_0x0c34ff16(0x200d6254,uVar22);
      }
      uVar22 = uRam200d6258;
      uVar5 = piVar3[1];
      uVar18 = uRam200d6258 - 1;
      uVar16 = uRam200d6258 & uVar18;
      if (uVar16 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d6258 <= uVar5) {
        uVar5 = uVar5 - uRam200d6258 * (uVar5 / uRam200d6258);
      }
      piVar10 = *(int **)(iRam200d6254 + uVar5 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d625c;
        piRam200d625c = piVar3;
        *(undefined4 *)(iRam200d6254 + uVar5 * 4) = 0x200d625c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar16 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar22 <= uVar5) {
            uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
          }
          *(int **)(iRam200d6254 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a48cc:
      pbVar15 = pbVar15 + 0x10;
      piVar3 = *(int **)(unaff_r7 + 0x28);
    }
    func_0x0c425a34(piVar3);
  }
  for (; pbVar17 = (byte *)(unaff_r7 + 0x90), pbVar15 != pbVar17; pbVar15 = pbVar15 + 0x10) {
    uVar18 = func_0x0c434d3e(pbVar15);
    uVar22 = uRam200d6258;
    if (uRam200d6258 != 0) {
      uVar16 = uRam200d6258 - 1;
      uVar5 = uRam200d6258 & uVar16;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      if (uVar5 == 0) {
        uVar5 = uVar18 & uVar16;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
      }
      else {
        if (uVar22 <= uVar18) {
          uVar5 = uVar18 - uVar22 * (uVar18 / uVar22);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar18;
      }
      piVar3 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar18 != uVar5) {
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              uVar5 = uVar5 & uVar16;
            }
            else if (uVar22 <= uVar5) {
              uVar5 = uVar5 - uVar22 * (uVar5 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar5) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar3[3];
          }
          bVar2 = *pbVar15;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(pbVar15 + 4);
          }
          if (uVar5 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pbVar17 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar17 = (byte *)piVar3[4];
            }
            pbVar12 = pbVar15 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar12 = *(byte **)(pbVar15 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar9 = pbVar17 + uVar5;
              while( true ) {
                if (pbVar17 == pbVar9) goto LAB_0c3a4a86;
                pbVar12 = pbVar12 + 1;
                if (*pbVar17 != *pbVar12) break;
                pbVar17 = pbVar17 + 1;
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
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,pbVar15);
    }
    *piVar3 = 0;
    fVar20 = fRam200d6264;
    fVar19 = (float)(iRam200d6260 + 1);
    fVar21 = (float)uVar22 * fRam200d6264;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      func_0x0c34ff16(0x200d6254,uVar22);
      uVar22 = uRam200d6258;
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
    iVar11 = iRam200d6254;
    piVar10 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar10 == (int *)0x0) {
      *piVar3 = (int)piRam200d625c;
      piRam200d625c = piVar3;
      *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d6254 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a4a86:
  }
  pbVar12 = pbVar17;
  do {
    pbVar15 = pbVar12;
    pbVar12 = pbVar15 + -0x10;
    func_0x0c0761d8(pbVar12);
  } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
  *pbVar12 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
  *pbVar15 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
  pbVar15[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
  pbVar15[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
  pbVar15[0x30] = 4;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  pbVar15[0x40] = 5;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  pbVar15 = pbVar12;
  if (uRam200d6244 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d6240);
    iVar11 = 7;
    while ((pbVar15 = pbVar12, piVar3 != (int *)0x0 &&
           (iVar11 = iVar11 + -1, pbVar15 = pbVar17, iVar11 != 0))) {
      *(byte *)(piVar3 + 2) = *pbVar12;
      func_0x0c477d7a(piVar3 + 3,pbVar12 + 4);
      uVar22 = (uint)*(byte *)(piVar3 + 2);
      piVar3[1] = uVar22;
      *(int *)(unaff_r7 + 0x2c) = *piVar3;
      if (uRam200d6244 != 0) {
        uVar18 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar18) == 0) {
          uVar22 = uVar22 & uVar18;
        }
        else if (uRam200d6244 <= uVar22) {
          uVar22 = uVar22 - uRam200d6244 * (uVar22 / uRam200d6244);
        }
        piVar10 = *(int **)(iRam200d6240 + uVar22 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar5 = piVar10[1];
            if ((uRam200d6244 & uVar18) == 0) {
              uVar5 = uVar5 & uVar18;
            }
            else if (uRam200d6244 <= uVar5) {
              uVar5 = uVar5 - uRam200d6244 * (uVar5 / uRam200d6244);
            }
            if (uVar22 != uVar5) break;
            if (*(char *)(piVar10 + 2) == (char)piVar3[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar20 = (float)(iRam200d624c + 1);
      fVar19 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar22 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = 0;
        }
        uVar18 = (uVar22 ^ 1) + uRam200d6244 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6250);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar18) {
          uVar22 = uVar18;
        }
        func_0x0c38675c(0x200d6240,uVar22);
      }
      uVar22 = uRam200d6244;
      uVar18 = piVar3[1];
      uVar16 = uRam200d6244 - 1;
      uVar5 = uRam200d6244 & uVar16;
      if (uVar5 == 0) {
        uVar18 = uVar18 & uVar16;
      }
      else if (uRam200d6244 <= uVar18) {
        uVar18 = uVar18 - uRam200d6244 * (uVar18 / uRam200d6244);
      }
      piVar10 = *(int **)(iRam200d6240 + uVar18 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d6248;
        piRam200d6248 = piVar3;
        *(undefined4 *)(iRam200d6240 + uVar18 * 4) = 0x200d6248;
        if (*piVar3 != 0) {
          uVar18 = *(uint *)(*piVar3 + 4);
          if (uVar5 == 0) {
            uVar18 = uVar18 & uVar16;
          }
          else if (uVar22 <= uVar18) {
            uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
          }
          *(int **)(iRam200d6240 + uVar18 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar3 = *(int **)(unaff_r7 + 0x2c);
      pbVar12 = pbVar12 + 0x10;
    }
    func_0x0c422928(piVar3);
  }
  pbVar15 = pbVar15 + 4;
  do {
    uVar22 = uRam200d6244;
    if (pbVar17 == pbVar15 + -4) {
      do {
        pbVar12 = pbVar17 + -0x10;
        func_0x0c0761d8(pbVar17 + -0xc);
        pbVar17 = pbVar12;
      } while (pbVar12 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar18 = (uint)pbVar15[-4];
    if (uRam200d6244 != 0) {
      uVar5 = uRam200d6244 - 1;
      uVar16 = uRam200d6244 & uVar5;
      if (uVar16 == 0) {
        uVar13 = uVar18 & uVar5;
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
      piVar3 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar13 = piVar3[1];
          if (uVar18 != uVar13) {
            if (uVar16 == 0) {
              uVar13 = uVar13 & uVar5;
            }
            else if (uVar22 <= uVar13) {
              uVar13 = uVar13 - uVar22 * (uVar13 / uVar22);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar13) break;
          }
          if (*(byte *)(piVar3 + 2) == uVar18) goto LAB_0c3a4df4;
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 != (int *)0xfffffff8) {
      *(byte *)(piVar3 + 2) = pbVar15[-4];
      func_0x0c07813e(piVar3 + 3,pbVar15);
    }
    *piVar3 = 0;
    fVar20 = fRam200d6250;
    fVar19 = (float)(iRam200d624c + 1);
    fVar21 = (float)uVar22 * fRam200d6250;
    piVar3[1] = uVar18;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar5 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      uVar5 = (uVar5 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar5) {
        uVar22 = uVar5;
      }
      func_0x0c38675c(0x200d6240,uVar22);
      uVar22 = uRam200d6244;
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
    iVar11 = iRam200d6240;
    iVar14 = *(int *)(unaff_r7 + 0x18);
    piVar10 = *(int **)(iRam200d6240 + iVar14 * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d6248;
      piRam200d6248 = piVar10;
      *(undefined4 *)(iVar11 + iVar14 * 4) = 0x200d6248;
      if (*piVar3 != 0) {
        uVar18 = *(uint *)(*piVar3 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar18 = uVar18 & uVar22 - 1;
        }
        else if (uVar22 <= uVar18) {
          uVar18 = uVar18 - uVar22 * (uVar18 / uVar22);
        }
        *(int **)(iRam200d6240 + uVar18 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


