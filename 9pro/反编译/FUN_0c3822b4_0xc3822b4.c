//  @ 0xc3822b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c38225c) */
/* WARNING: Removing unreachable block (ram,0x0c382288) */
/* WARNING: Removing unreachable block (ram,0x0c3822d4) */
/* WARNING: Removing unreachable block (ram,0x0c3822d8) */
/* WARNING: Removing unreachable block (ram,0x0c3822dc) */
/* WARNING: Removing unreachable block (ram,0x0c3822e0) */
/* WARNING: Removing unreachable block (ram,0x0c382294) */
/* WARNING: Removing unreachable block (ram,0x0c382298) */
/* WARNING: Removing unreachable block (ram,0x0c3822a2) */

void FUN_0c3822b4(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  int *unaff_r4;
  int unaff_r5;
  byte *pbVar13;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  uint uVar14;
  int *unaff_r11;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  while( true ) {
    uVar9 = unaff_r11[1];
    if (param_2 == 0) {
      uVar9 = uVar9 & param_4;
    }
    else if (unaff_r8 <= uVar9) {
      uVar9 = uVar9 - unaff_r8 * (uVar9 / unaff_r8);
    }
    if (unaff_r9 != uVar9) break;
    bVar1 = *(byte *)(unaff_r11 + 2);
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
    }
    else {
      uVar9 = unaff_r11[3];
    }
    bVar2 = *unaff_r10;
    if ((bVar2 & 1) == 0) {
      uVar15 = (uint)(bVar2 >> 1);
    }
    else {
      uVar15 = *(uint *)(unaff_r10 + 4);
    }
    if (uVar15 == uVar9) {
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)((int)unaff_r11 + 9);
      }
      else {
        pcVar3 = (char *)unaff_r11[4];
      }
      if ((bVar2 & 1) == 0) {
        iVar5 = *(int *)(unaff_r7 + 8);
      }
      else {
        iVar5 = *(int *)(unaff_r10 + 8);
      }
      if ((bVar1 & 1) == 0) {
        pcVar6 = (char *)(iVar5 + -1);
        pcVar10 = pcVar3 + uVar9;
        while( true ) {
          if (pcVar3 == pcVar10) goto LAB_0c38212c;
          pcVar6 = pcVar6 + 1;
          if (*pcVar3 != *pcVar6) break;
          pcVar3 = pcVar3 + 1;
        }
      }
      else {
        *(uint *)(unaff_r7 + 4) = param_4;
        iVar5 = func_0x0c06ee02();
        param_4 = *(uint *)(unaff_r7 + 4);
        if (iVar5 == 0) goto LAB_0c38212c;
      }
    }
    unaff_r11 = (int *)*unaff_r11;
    if (unaff_r11 == (int *)0x0) break;
    param_2 = *(int *)(unaff_r7 + 0xc);
  }
  fVar18 = (float)(unaff_r6[3] + 1);
  fVar19 = (float)unaff_r8 * (float)unaff_r6[4];
  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (unaff_r8 == 0)) {
    func_0x0c488238(fVar18 / (float)unaff_r6[4]);
    func_0x0c34ff16();
  }
  uVar15 = unaff_r6[1];
  uVar9 = unaff_r4[1];
  uVar16 = uVar15 - 1;
  if ((uVar15 & uVar16) == 0) {
    uVar9 = uVar9 & uVar16;
  }
  else if (uVar15 <= uVar9) {
    uVar9 = uVar9 - uVar15 * (uVar9 / uVar15);
  }
  piVar7 = *(int **)(*unaff_r6 + uVar9 * 4);
  if (piVar7 == (int *)0x0) {
    *unaff_r4 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r6 + uVar9 * 4) = 0x200d5bd0;
    if (*unaff_r4 != 0) {
      uVar9 = *(uint *)(*unaff_r4 + 4);
      if ((uVar15 & uVar16) == 0) {
        uVar9 = uVar9 & uVar16;
      }
      else if (uVar15 <= uVar9) {
        uVar9 = uVar9 - uVar15 * (uVar9 / uVar15);
      }
      *(int **)(*unaff_r6 + uVar9 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar7;
    *piVar7 = (int)unaff_r4;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c38212c:
  pbVar13 = (byte *)(unaff_r5 + 0x14);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    pbVar13 = (byte *)(unaff_r7 + 0x2c);
  }
  func_0x0c434d1e(*(int *)(unaff_r7 + 0x10));
  do {
    if (pbVar13 == (byte *)(unaff_r7 + 0x2c)) {
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380c06(unaff_r7 + 0x18,0x200d5b50,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380ec0(unaff_r7 + 0x18,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x18);
      return;
    }
    uVar15 = func_0x0c434d3e(pbVar13);
    uVar9 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar14 = uRam200d5bcc - 1;
      uVar16 = uRam200d5bcc & uVar14;
      *(uint *)(unaff_r7 + 0x10) = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar15 & uVar14;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar16;
      }
      else {
        if (uVar9 <= uVar15) {
          uVar16 = uVar15 - uVar9 * (uVar15 / uVar9);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar15;
      }
      piVar7 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar7 != (int *)0x0) {
        for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          uVar16 = piVar7[1];
          if (uVar15 != uVar16) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar16 = uVar16 & uVar14;
            }
            else if (uVar9 <= uVar16) {
              uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar16) break;
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          else {
            uVar16 = piVar7[3];
          }
          bVar2 = *pbVar13;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar13 + 4);
          }
          if (uVar16 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar7 + 9);
            }
            else {
              pbVar4 = (byte *)piVar7[4];
            }
            pbVar8 = pbVar13 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar13 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar4 + uVar16;
              while( true ) {
                if (pbVar4 == pbVar11) goto LAB_0c3824fe;
                pbVar8 = pbVar8 + 1;
                if (*pbVar4 != *pbVar8) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar7 = (int *)func_0x0c4916d8(0x1c);
    if (piVar7 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar7 + 2,pbVar13);
    }
    *piVar7 = 0;
    fVar18 = fRam200d5bd8;
    fVar19 = (float)(iRam200d5bd4 + 1);
    fVar20 = (float)uVar9 * fRam200d5bd8;
    piVar7[1] = uVar15;
    if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar9 == 0)) {
      if (uVar9 < 3) {
        uVar16 = 0;
      }
      else if ((uVar9 - 1 & uVar9) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar9 * 2;
      fVar18 = (float)func_0x0c488238(fVar19 / fVar18);
      uVar9 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar9 < uVar16) {
        uVar9 = uVar16;
      }
      func_0x0c34ff16(0x200d5bc8,uVar9);
      uVar9 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar15 = uRam200d5bcc - 1 & uVar15;
      }
      else {
        if (uVar15 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar15;
          goto LAB_0c3825f0;
        }
        uVar15 = uVar15 - uRam200d5bcc * (uVar15 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar15;
    }
LAB_0c3825f0:
    iVar5 = iRam200d5bc8;
    piVar12 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar12 == (int *)0x0) {
      *piVar7 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar7;
      *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar7 != 0) {
        uVar15 = *(uint *)(*piVar7 + 4);
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar15 = uVar15 & uVar9 - 1;
        }
        else if (uVar9 <= uVar15) {
          uVar15 = uVar15 - uVar9 * (uVar15 / uVar9);
        }
        *(int **)(iRam200d5bc8 + uVar15 * 4) = piVar7;
      }
    }
    else {
      *piVar7 = *piVar12;
      *piVar12 = (int)piVar7;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar13 = pbVar13 + 0x14;
  } while( true );
}


