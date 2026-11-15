//  @ 0xc4189b4  (thumb)

void FUN_0c4189b4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint unaff_r5;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  
  if (uRam200d6208 != 0) {
    piVar3 = (int *)func_0x0c34d40c(0x200d6204);
    for (; (piVar3 != (int *)0x0 && (param_1 != param_2)); param_1 = param_1 + 0x10) {
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,param_1);
      *(byte *)(piVar3 + 5) = param_1[0xc];
      piVar15 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar21 = uRam200d6208;
      if (uRam200d6208 != 0) {
        uVar14 = uRam200d6208 - 1;
        uVar16 = uRam200d6208 & uVar14;
        if (uVar16 == 0) {
          uVar5 = uVar5 & uVar14;
        }
        else if (uRam200d6208 <= uVar5) {
          uVar5 = uVar5 - uRam200d6208 * (uVar5 / uRam200d6208);
        }
        piVar13 = *(int **)(iRam200d6204 + uVar5 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar11 = piVar13[1];
            if (uVar16 == 0) {
              uVar11 = uVar11 & uVar14;
            }
            else if (uVar21 <= uVar11) {
              uVar11 = uVar11 - uVar21 * (uVar11 / uVar21);
            }
            if (uVar5 != uVar11) break;
            bVar1 = *(byte *)(piVar13 + 2);
            if ((bVar1 & 1) == 0) {
              uVar11 = (uint)(bVar1 >> 1);
            }
            else {
              uVar11 = piVar13[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar3[3];
            }
            if (uVar17 == uVar11) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar13 + 9);
              }
              else {
                pcVar4 = (char *)piVar13[4];
              }
              iVar7 = (int)piVar3 + 9;
              if ((bVar2 & 1) != 0) {
                iVar7 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar8 = (char *)(iVar7 + -1);
                pcVar10 = pcVar4 + uVar11;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c418ac2;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar7 = func_0x0c06ee02();
                if (iVar7 == 0) goto LAB_0c418ac2;
              }
            }
          }
        }
      }
      fVar19 = (float)(iRam200d6210 + 1);
      fVar18 = (float)uVar21 * fRam200d6214;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) || (uVar21 == 0)) {
        if (uVar21 < 3) {
          uVar5 = 0;
        }
        else if ((uVar21 - 1 & uVar21) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar21 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / fRam200d6214);
        uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar21 < uVar5) {
          uVar21 = uVar5;
        }
        func_0x0c34ff16(0x200d6204,uVar21);
      }
      uVar21 = uRam200d6208;
      uVar5 = piVar3[1];
      uVar16 = uRam200d6208 - 1;
      uVar14 = uRam200d6208 & uVar16;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar16;
      }
      else if (uRam200d6208 <= uVar5) {
        uVar5 = uVar5 - uRam200d6208 * (uVar5 / uRam200d6208);
      }
      piVar13 = *(int **)(iRam200d6204 + uVar5 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar3 = (int)piRam200d620c;
        piRam200d620c = piVar3;
        *(undefined4 *)(iRam200d6204 + uVar5 * 4) = 0x200d620c;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar16;
          }
          else if (uVar21 <= uVar5) {
            uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
          }
          *(int **)(iRam200d6204 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar13;
        *piVar13 = (int)piVar3;
      }
      iRam200d6210 = iRam200d6210 + 1;
LAB_0c418ac2:
      piVar3 = piVar15;
    }
    func_0x0c425a34(piVar3);
  }
  do {
    if (param_2 == param_1) {
      return;
    }
    uVar5 = func_0x0c434d3e(param_1);
    uVar21 = uRam200d6208;
    if (uRam200d6208 != 0) {
      uVar16 = uRam200d6208 - 1;
      uVar14 = uRam200d6208 & uVar16;
      if (uVar14 == 0) {
        unaff_r5 = uVar5 & uVar16;
      }
      else {
        unaff_r5 = uVar5;
        if (uRam200d6208 <= uVar5) {
          unaff_r5 = uVar5 - uRam200d6208 * (uVar5 / uRam200d6208);
        }
      }
      piVar3 = *(int **)(iRam200d6204 + unaff_r5 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if (uVar14 == 0) {
              uVar11 = uVar11 & uVar16;
            }
            else if (uVar21 <= uVar11) {
              uVar11 = uVar11 - uVar21 * (uVar11 / uVar21);
            }
            if (unaff_r5 != uVar11) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar2 = *param_1;
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = *(uint *)(param_1 + 4);
          }
          if (uVar11 == uVar17) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar9 = param_1 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(param_1 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c418c82;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c418c82;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar3 + 2,param_1);
    }
    *piVar3 = 0;
    fVar19 = fRam200d6214;
    fVar18 = (float)(iRam200d6210 + 1);
    fVar20 = (float)uVar21 * fRam200d6214;
    piVar3[1] = uVar5;
    if ((fVar18 != fVar20 && fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20))) || (uVar21 == 0)) {
      if (uVar21 < 3) {
        uVar14 = 0;
      }
      else if ((uVar21 - 1 & uVar21) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar21 * 2;
      fVar19 = (float)func_0x0c488238(fVar18 / fVar19);
      uVar21 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar21 < uVar14) {
        uVar21 = uVar14;
      }
      func_0x0c34ff16(0x200d6204,uVar21);
      uVar21 = uRam200d6208;
      if ((uRam200d6208 & uRam200d6208 - 1) == 0) {
        unaff_r5 = uVar5 & uRam200d6208 - 1;
      }
      else {
        unaff_r5 = uVar5;
        if (uRam200d6208 <= uVar5) {
          unaff_r5 = uVar5 - uRam200d6208 * (uVar5 / uRam200d6208);
        }
      }
    }
    iVar7 = iRam200d6204;
    piVar15 = *(int **)(iRam200d6204 + unaff_r5 * 4);
    if (piVar15 == (int *)0x0) {
      piVar15 = piVar3;
      *piVar3 = (int)piRam200d620c;
      piRam200d620c = piVar15;
      *(undefined4 *)(iVar7 + unaff_r5 * 4) = 0x200d620c;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar21 & uVar21 - 1) == 0) {
          uVar5 = uVar5 & uVar21 - 1;
        }
        else if (uVar21 <= uVar5) {
          uVar5 = uVar5 - uVar21 * (uVar5 / uVar21);
        }
        *(int **)(iRam200d6204 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d6210 = iRam200d6210 + 1;
LAB_0c418c82:
    param_1 = param_1 + 0x10;
  } while( true );
}


