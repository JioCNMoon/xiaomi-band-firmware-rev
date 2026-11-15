//  @ 0xc3a2784  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3a275a) */

void FUN_0c3a2784(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  int *unaff_r4;
  int unaff_r5;
  byte *pbVar14;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  char in_ZR;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (in_ZR == '\0') {
    uVar12 = unaff_r8 - 1;
    *(uint *)(unaff_r7 + 0xc) = unaff_r8 & uVar12;
    if ((unaff_r8 & uVar12) == 0) {
      unaff_r9 = param_1 & uVar12;
    }
    else if (unaff_r8 <= param_1) {
      unaff_r9 = param_1 - unaff_r8 * (param_1 / unaff_r8);
    }
    piVar8 = *(int **)(*unaff_r6 + unaff_r9 * 4);
    if (piVar8 != (int *)0x0) {
      piVar8 = (int *)*piVar8;
      *(byte **)(unaff_r7 + 8) = unaff_r10 + 1;
      for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar9 = piVar8[1];
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          uVar9 = uVar9 & uVar12;
        }
        else if (unaff_r8 <= uVar9) {
          uVar9 = uVar9 - unaff_r8 * (uVar9 / unaff_r8);
        }
        if (unaff_r9 != uVar9) break;
        bVar1 = *(byte *)(piVar8 + 2);
        if ((bVar1 & 1) == 0) {
          uVar9 = (uint)(bVar1 >> 1);
        }
        else {
          uVar9 = piVar8[3];
        }
        bVar2 = *unaff_r10;
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = *(uint *)(unaff_r10 + 4);
        }
        if (uVar16 == uVar9) {
          if ((bVar1 & 1) == 0) {
            pcVar3 = (char *)((int)piVar8 + 9);
          }
          else {
            pcVar3 = (char *)piVar8[4];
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
              if (pcVar3 == pcVar10) goto LAB_0c3a262a;
              pcVar6 = pcVar6 + 1;
              if (*pcVar3 != *pcVar6) break;
              pcVar3 = pcVar3 + 1;
            }
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar12;
            iVar5 = func_0x0c06ee02();
            uVar12 = *(uint *)(unaff_r7 + 4);
            if (iVar5 == 0) goto LAB_0c3a262a;
          }
        }
      }
    }
  }
  fVar19 = (float)(unaff_r6[3] + 1);
  fVar18 = (float)unaff_r8 * (float)unaff_r6[4];
  if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (unaff_r8 == 0)) {
    func_0x0c488238(fVar19 / (float)unaff_r6[4]);
    func_0x0c34ff16();
  }
  uVar9 = unaff_r6[1];
  uVar12 = unaff_r4[1];
  uVar16 = uVar9 - 1;
  if ((uVar9 & uVar16) == 0) {
    uVar12 = uVar12 & uVar16;
  }
  else if (uVar9 <= uVar12) {
    uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
  }
  piVar8 = *(int **)(*unaff_r6 + uVar12 * 4);
  if (piVar8 == (int *)0x0) {
    *unaff_r4 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r6 + uVar12 * 4) = 0x200d61a8;
    if (*unaff_r4 != 0) {
      uVar12 = *(uint *)(*unaff_r4 + 4);
      if ((uVar9 & uVar16) == 0) {
        uVar12 = uVar12 & uVar16;
      }
      else if (uVar9 <= uVar12) {
        uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
      }
      *(int **)(*unaff_r6 + uVar12 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar8;
    *piVar8 = (int)unaff_r4;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c3a262a:
  pbVar14 = (byte *)(unaff_r5 + 0x14);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    pbVar14 = (byte *)(unaff_r7 + 0x3c);
  }
  func_0x0c434d1e(*(int *)(unaff_r7 + 0x10));
  do {
    if (pbVar14 == (byte *)(unaff_r7 + 0x3c)) {
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c0761d8(unaff_r7 + 0x1c);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d60c0,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380c06(unaff_r7 + 0x28,0x200d6268,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x28);
      func_0x0c07813e(unaff_r7 + 0x28,0x200d60a0);
      func_0x0c380ec0(unaff_r7 + 0x28,0x200d61a0,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x28);
      return;
    }
    uVar9 = func_0x0c434d3e(pbVar14);
    uVar12 = uRam200d61a4;
    if (uRam200d61a4 != 0) {
      uVar15 = uRam200d61a4 - 1;
      uVar16 = uRam200d61a4 & uVar15;
      *(uint *)(unaff_r7 + 0x10) = uVar16;
      if (uVar16 == 0) {
        uVar16 = uVar9 & uVar15;
LAB_0c3a295a:
        *(uint *)(unaff_r7 + 0x14) = uVar16;
      }
      else {
        if (uVar12 <= uVar9) {
          uVar16 = uVar9 - uVar12 * (uVar9 / uVar12);
          goto LAB_0c3a295a;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar9;
      }
      piVar8 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar8 != (int *)0x0) {
        for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          uVar16 = piVar8[1];
          if (uVar9 != uVar16) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar16 = uVar16 & uVar15;
            }
            else if (uVar12 <= uVar16) {
              uVar16 = uVar16 - uVar12 * (uVar16 / uVar12);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar16) break;
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar16 = (uint)(bVar1 >> 1);
          }
          else {
            uVar16 = piVar8[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(pbVar14 + 4);
          }
          if (uVar16 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((int)piVar8 + 9);
            }
            else {
              pbVar4 = (byte *)piVar8[4];
            }
            pbVar7 = pbVar14 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar7 = *(byte **)(pbVar14 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar7 = pbVar7 + -1;
              pbVar11 = pbVar4 + uVar16;
              while( true ) {
                if (pbVar4 == pbVar11) goto LAB_0c3a2a02;
                pbVar7 = pbVar7 + 1;
                if (*pbVar4 != *pbVar7) break;
                pbVar4 = pbVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c3a2a02;
            }
          }
        }
      }
    }
    piVar8 = (int *)func_0x0c4916d8(0x1c);
    if (piVar8 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar8 + 2,pbVar14);
    }
    *piVar8 = 0;
    fVar19 = fRam200d61b0;
    fVar18 = (float)(iRam200d61ac + 1);
    fVar20 = (float)uVar12 * fRam200d61b0;
    piVar8[1] = uVar9;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar12 == 0)) {
      if (uVar12 < 3) {
        uVar16 = 0;
      }
      else if ((uVar12 - 1 & uVar12) == 0) {
        uVar16 = 1;
      }
      else {
        uVar16 = 0;
      }
      uVar16 = (uVar16 ^ 1) + uVar12 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar12 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar12 < uVar16) {
        uVar12 = uVar16;
      }
      func_0x0c34ff16(0x200d61a0,uVar12);
      uVar12 = uRam200d61a4;
      if ((uRam200d61a4 & uRam200d61a4 - 1) == 0) {
        uVar9 = uRam200d61a4 - 1 & uVar9;
      }
      else {
        if (uVar9 < uRam200d61a4) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
          goto LAB_0c3a2b1a;
        }
        uVar9 = uVar9 - uRam200d61a4 * (uVar9 / uRam200d61a4);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar9;
    }
LAB_0c3a2b1a:
    iVar5 = iRam200d61a0;
    piVar13 = *(int **)(iRam200d61a0 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar13 == (int *)0x0) {
      *piVar8 = (int)piRam200d61a8;
      piRam200d61a8 = piVar8;
      *(undefined4 *)(iVar5 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d61a8;
      if (*piVar8 != 0) {
        uVar9 = *(uint *)(*piVar8 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar9 = uVar9 & uVar12 - 1;
        }
        else if (uVar12 <= uVar9) {
          uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
        }
        *(int **)(iRam200d61a0 + uVar9 * 4) = piVar8;
      }
    }
    else {
      *piVar8 = *piVar13;
      *piVar13 = (int)piVar8;
    }
    iRam200d61ac = iRam200d61ac + 1;
LAB_0c3a2a02:
    pbVar14 = pbVar14 + 0x14;
  } while( true );
}


