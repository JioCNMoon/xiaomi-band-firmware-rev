//  @ 0xc3821c0  (thumb)

void FUN_0c3821c0(float param_1)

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
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r4;
  byte *pbVar16;
  uint uVar17;
  uint *puVar18;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float in_s14;
  float fVar23;
  
  do {
    func_0x0c488238(param_1 / in_s14);
    FUN_0c37ee90();
    uVar17 = unaff_r4[1];
    if ((uVar17 & uVar17 - 1) == 0) {
      uVar4 = unaff_r8 & uVar17 - 1;
    }
    else {
      uVar4 = unaff_r8;
      if (uVar17 <= unaff_r8) {
        uVar4 = unaff_r8 - uVar17 * (unaff_r8 / uVar17);
      }
    }
    do {
      iVar8 = *unaff_r4;
      piVar12 = *(int **)(iVar8 + uVar4 * 4);
      if (piVar12 == (int *)0x0) {
        iVar13 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r9;
        *unaff_r9 = iVar13;
        *(undefined4 *)(iVar8 + uVar4 * 4) = 0x200d5b58;
        if (*unaff_r9 != 0) {
          uVar14 = *(uint *)(*unaff_r9 + 4);
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar14 = uVar14 & uVar17 - 1;
          }
          else if (uVar17 <= uVar14) {
            uVar14 = uVar14 - uVar17 * (uVar14 / uVar17);
          }
          *(int **)(*unaff_r4 + uVar14 * 4) = unaff_r9;
        }
      }
      else {
        *unaff_r9 = *piVar12;
        *piVar12 = (int)unaff_r9;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        puVar18 = unaff_r6;
        unaff_r6 = puVar18 + 4;
        if ((uint *)(unaff_r7 + 0x68) == puVar18) {
          func_0x0c0781a8(unaff_r7 + 0x18,0x2c7464d3,5);
          *(undefined1 *)(unaff_r7 + 0x28) = 2;
          *(undefined **)(unaff_r7 + 0x24) = &UNK_0c3fcbc5;
          if (uRam200d5bcc != 0) {
            piVar12 = (int *)func_0x0c34d40c(0x200d5bc8);
            iVar8 = 2;
            pbVar16 = (byte *)(unaff_r7 + 0x18);
            goto LAB_0c38212c;
          }
          pbVar16 = (byte *)(unaff_r7 + 0x18);
          goto LAB_0c382500;
        }
        uVar17 = unaff_r4[1];
        unaff_r8 = *puVar18;
        if (uVar17 == 0) break;
        uVar14 = uVar17 - 1;
        if ((uVar17 & uVar14) == 0) {
          uVar4 = unaff_r8 & uVar14;
        }
        else {
          uVar4 = unaff_r8;
          if (uVar17 <= unaff_r8) {
            uVar4 = unaff_r8 - uVar17 * (unaff_r8 / uVar17);
          }
        }
        piVar12 = *(int **)(*unaff_r4 + uVar4 * 4);
        if (piVar12 == (int *)0x0) break;
        piVar12 = (int *)*piVar12;
        while( true ) {
          if (piVar12 == (int *)0x0) goto LAB_0c382166;
          uVar19 = piVar12[1];
          if (unaff_r8 != uVar19) {
            if ((uVar17 & uVar14) == 0) {
              uVar19 = uVar19 & uVar14;
            }
            else if (uVar17 <= uVar19) {
              uVar19 = uVar19 - uVar17 * (uVar19 / uVar17);
            }
            if (uVar4 != uVar19) goto LAB_0c382166;
          }
          if (unaff_r8 == piVar12[2]) break;
          piVar12 = (int *)*piVar12;
        }
      }
LAB_0c382166:
      *(uint **)(unaff_r7 + 0x10) = puVar18;
      unaff_r9 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r9 + 2 != (int *)0x0) {
        piVar12 = *(int **)(unaff_r7 + 0x10);
        iVar8 = piVar12[1];
        iVar13 = piVar12[2];
        iVar11 = piVar12[3];
        unaff_r9[2] = *piVar12;
        unaff_r9[3] = iVar8;
        unaff_r9[4] = iVar13;
        unaff_r9[5] = iVar11;
      }
      *unaff_r9 = 0;
      in_s14 = (float)unaff_r4[4];
      param_1 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)uVar17 * in_s14;
      unaff_r9[1] = unaff_r8;
    } while ((param_1 == fVar22 || param_1 < fVar22 != (NAN(param_1) || NAN(fVar22))) &&
            (uVar17 != 0));
  } while( true );
LAB_0c38212c:
  if (piVar12 == (int *)0x0) goto LAB_0c382138;
  if (iVar8 == 1) {
    pbVar16 = (byte *)(unaff_r7 + 0x2c);
    goto LAB_0c382138;
  }
  pbVar5 = (byte *)(piVar12 + 2);
  func_0x0c477d7a(pbVar5,pbVar16);
  piVar12[5] = *(int *)(pbVar16 + 0xc);
  *(byte *)(piVar12 + 6) = pbVar16[0x10];
  *(int *)(unaff_r7 + 0x10) = *piVar12;
  uVar4 = func_0x0c434d3e(pbVar5);
  piVar12[1] = uVar4;
  uVar17 = uRam200d5bcc;
  if (uRam200d5bcc != 0) {
    uVar19 = uRam200d5bcc - 1;
    uVar14 = uRam200d5bcc & uVar19;
    *(uint *)(unaff_r7 + 0xc) = uVar14;
    if (uVar14 == 0) {
      uVar4 = uVar4 & uVar19;
    }
    else if (uVar17 <= uVar4) {
      uVar4 = uVar4 - uVar17 * (uVar4 / uVar17);
    }
    piVar15 = *(int **)(iRam200d5bc8 + uVar4 * 4);
    if (piVar15 != (int *)0x0) {
      piVar15 = (int *)*piVar15;
      *(int *)(unaff_r7 + 8) = (int)piVar12 + 9;
      for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar14 = piVar15[1];
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          uVar14 = uVar14 & uVar19;
        }
        else if (uVar17 <= uVar14) {
          uVar14 = uVar14 - uVar17 * (uVar14 / uVar17);
        }
        if (uVar4 != uVar14) break;
        bVar1 = *(byte *)(piVar15 + 2);
        if ((bVar1 & 1) == 0) {
          uVar14 = (uint)(bVar1 >> 1);
        }
        else {
          uVar14 = piVar15[3];
        }
        bVar2 = *pbVar5;
        if ((bVar2 & 1) == 0) {
          uVar20 = (uint)(bVar2 >> 1);
        }
        else {
          uVar20 = piVar12[3];
        }
        if (uVar20 == uVar14) {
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
            iVar8 = piVar12[4];
          }
          if ((bVar1 & 1) == 0) {
            pcVar6 = (char *)(iVar8 + -1);
            pcVar9 = pcVar3 + uVar14;
            while( true ) {
              if (pcVar3 == pcVar9) goto LAB_0c382338;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar19;
            iVar8 = func_0x0c06ee02();
            uVar19 = *(uint *)(unaff_r7 + 4);
            if (iVar8 == 0) goto LAB_0c382338;
          }
        }
      }
    }
  }
  fVar22 = (float)(iRam200d5bd4 + 1);
  fVar21 = (float)uVar17 * fRam200d5bd8;
  if ((fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) || (uVar17 == 0)) {
    if (uVar17 < 3) {
      uVar4 = 0;
    }
    else if ((uVar17 - 1 & uVar17) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (uVar4 ^ 1) + uVar17 * 2;
    fVar22 = (float)func_0x0c488238(fVar22 / fRam200d5bd8);
    uVar17 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar17 < uVar4) {
      uVar17 = uVar4;
    }
    func_0x0c34ff16(0x200d5bc8,uVar17);
  }
  uVar17 = uRam200d5bcc;
  uVar4 = piVar12[1];
  uVar19 = uRam200d5bcc - 1;
  uVar14 = uRam200d5bcc & uVar19;
  if (uVar14 == 0) {
    uVar4 = uVar4 & uVar19;
  }
  else if (uRam200d5bcc <= uVar4) {
    uVar4 = uVar4 - uRam200d5bcc * (uVar4 / uRam200d5bcc);
  }
  piVar15 = *(int **)(iRam200d5bc8 + uVar4 * 4);
  if (piVar15 == (int *)0x0) {
    *piVar12 = (int)piRam200d5bd0;
    piRam200d5bd0 = piVar12;
    *(undefined4 *)(iRam200d5bc8 + uVar4 * 4) = 0x200d5bd0;
    if (*piVar12 != 0) {
      uVar4 = *(uint *)(*piVar12 + 4);
      if (uVar14 == 0) {
        uVar4 = uVar4 & uVar19;
      }
      else if (uVar17 <= uVar4) {
        uVar4 = uVar4 - uVar17 * (uVar4 / uVar17);
      }
      *(int **)(iRam200d5bc8 + uVar4 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar15;
    *piVar15 = (int)piVar12;
  }
  iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c382338:
  iVar8 = 1;
  piVar12 = *(int **)(unaff_r7 + 0x10);
  pbVar16 = pbVar16 + 0x14;
  goto LAB_0c38212c;
LAB_0c382138:
  func_0x0c434d1e(piVar12);
LAB_0c382500:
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
    uVar4 = func_0x0c434d3e(pbVar16);
    uVar17 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar19 = uRam200d5bcc - 1;
      uVar14 = uRam200d5bcc & uVar19;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar4 & uVar19;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar17 <= uVar4) {
          uVar14 = uVar4 - uVar17 * (uVar4 / uVar17);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar4;
      }
      piVar12 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar14 = piVar12[1];
          if (uVar4 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar19;
            }
            else if (uVar17 <= uVar14) {
              uVar14 = uVar14 - uVar17 * (uVar14 / uVar17);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar12[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar20 = (uint)(bVar2 >> 1);
          }
          else {
            uVar20 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar20) {
            if ((bVar1 & 1) == 0) {
              pbVar5 = (byte *)((int)piVar12 + 9);
            }
            else {
              pbVar5 = (byte *)piVar12[4];
            }
            pbVar7 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar10 = pbVar5 + uVar14;
              while( true ) {
                if (pbVar5 == pbVar10) goto LAB_0c3824fe;
                pbVar7 = pbVar7 + 1;
                if (*pbVar5 != *pbVar7) break;
                pbVar5 = pbVar5 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar12 = (int *)func_0x0c4916d8(0x1c);
    if (piVar12 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar12 + 2,pbVar16);
    }
    *piVar12 = 0;
    fVar22 = fRam200d5bd8;
    fVar21 = (float)(iRam200d5bd4 + 1);
    fVar23 = (float)uVar17 * fRam200d5bd8;
    piVar12[1] = uVar4;
    if ((fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar14 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar17 * 2;
      fVar22 = (float)func_0x0c488238(fVar21 / fVar22);
      uVar17 = (uint)(0.0 < fVar22) * (int)fVar22;
      if (uVar17 < uVar14) {
        uVar17 = uVar14;
      }
      func_0x0c34ff16(0x200d5bc8,uVar17);
      uVar17 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar4 = uRam200d5bcc - 1 & uVar4;
      }
      else {
        if (uVar4 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar4;
          goto LAB_0c3825f0;
        }
        uVar4 = uVar4 - uRam200d5bcc * (uVar4 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar4;
    }
LAB_0c3825f0:
    iVar8 = iRam200d5bc8;
    piVar15 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar12 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar12;
      *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar12 != 0) {
        uVar4 = *(uint *)(*piVar12 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar4 = uVar4 & uVar17 - 1;
        }
        else if (uVar17 <= uVar4) {
          uVar4 = uVar4 - uVar17 * (uVar4 / uVar17);
        }
        *(int **)(iRam200d5bc8 + uVar4 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar15;
      *piVar15 = (int)piVar12;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
}


