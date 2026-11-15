//  @ 0xc4189b0  (thumb)

void FUN_0c4189b0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint unaff_r5;
  int unaff_r6;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  
  pbVar3 = (byte *)(unaff_r6 + -7);
  if (uRam200d6208 != 0) {
    piVar4 = (int *)func_0x0c34d40c(0x200d6204);
    for (; (piVar4 != (int *)0x0 && (pbVar3 != param_2)); pbVar3 = pbVar3 + 0x10) {
      pbVar7 = (byte *)(piVar4 + 2);
      func_0x0c477d7a(pbVar7,pbVar3);
      *(byte *)(piVar4 + 5) = pbVar3[0xc];
      piVar16 = (int *)*piVar4;
      uVar6 = func_0x0c434d3e(pbVar7);
      piVar4[1] = uVar6;
      uVar22 = uRam200d6208;
      if (uRam200d6208 != 0) {
        uVar15 = uRam200d6208 - 1;
        uVar17 = uRam200d6208 & uVar15;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar15;
        }
        else if (uRam200d6208 <= uVar6) {
          uVar6 = uVar6 - uRam200d6208 * (uVar6 / uRam200d6208);
        }
        piVar14 = *(int **)(iRam200d6204 + uVar6 * 4);
        if (piVar14 != (int *)0x0) {
          for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            uVar12 = piVar14[1];
            if (uVar17 == 0) {
              uVar12 = uVar12 & uVar15;
            }
            else if (uVar22 <= uVar12) {
              uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
            }
            if (uVar6 != uVar12) break;
            bVar1 = *(byte *)(piVar14 + 2);
            if ((bVar1 & 1) == 0) {
              uVar12 = (uint)(bVar1 >> 1);
            }
            else {
              uVar12 = piVar14[3];
            }
            bVar2 = *pbVar7;
            if ((bVar2 & 1) == 0) {
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar4[3];
            }
            if (uVar18 == uVar12) {
              if ((bVar1 & 1) == 0) {
                pcVar5 = (char *)((int)piVar14 + 9);
              }
              else {
                pcVar5 = (char *)piVar14[4];
              }
              iVar8 = (int)piVar4 + 9;
              if ((bVar2 & 1) != 0) {
                iVar8 = piVar4[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar9 = (char *)(iVar8 + -1);
                pcVar11 = pcVar5 + uVar12;
                while( true ) {
                  if (pcVar5 == pcVar11) goto LAB_0c418ac2;
                  pcVar9 = pcVar9 + 1;
                  if (*pcVar5 != *pcVar9) break;
                  pcVar5 = pcVar5 + 1;
                }
              }
              else {
                iVar8 = func_0x0c06ee02();
                if (iVar8 == 0) goto LAB_0c418ac2;
              }
            }
          }
        }
      }
      fVar20 = (float)(iRam200d6210 + 1);
      fVar19 = (float)uVar22 * fRam200d6214;
      if ((fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) || (uVar22 == 0)) {
        if (uVar22 < 3) {
          uVar6 = 0;
        }
        else if ((uVar22 - 1 & uVar22) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar6 = (uVar6 ^ 1) + uVar22 * 2;
        fVar20 = (float)func_0x0c488238(fVar20 / fRam200d6214);
        uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
        if (uVar22 < uVar6) {
          uVar22 = uVar6;
        }
        func_0x0c34ff16(0x200d6204,uVar22);
      }
      uVar22 = uRam200d6208;
      uVar6 = piVar4[1];
      uVar17 = uRam200d6208 - 1;
      uVar15 = uRam200d6208 & uVar17;
      if (uVar15 == 0) {
        uVar6 = uVar6 & uVar17;
      }
      else if (uRam200d6208 <= uVar6) {
        uVar6 = uVar6 - uRam200d6208 * (uVar6 / uRam200d6208);
      }
      piVar14 = *(int **)(iRam200d6204 + uVar6 * 4);
      if (piVar14 == (int *)0x0) {
        *piVar4 = (int)piRam200d620c;
        piRam200d620c = piVar4;
        *(undefined4 *)(iRam200d6204 + uVar6 * 4) = 0x200d620c;
        if (*piVar4 != 0) {
          uVar6 = *(uint *)(*piVar4 + 4);
          if (uVar15 == 0) {
            uVar6 = uVar6 & uVar17;
          }
          else if (uVar22 <= uVar6) {
            uVar6 = uVar6 - uVar22 * (uVar6 / uVar22);
          }
          *(int **)(iRam200d6204 + uVar6 * 4) = piVar4;
        }
      }
      else {
        *piVar4 = *piVar14;
        *piVar14 = (int)piVar4;
      }
      iRam200d6210 = iRam200d6210 + 1;
LAB_0c418ac2:
      piVar4 = piVar16;
    }
    func_0x0c425a34(piVar4);
  }
  do {
    if (param_2 == pbVar3) {
      return;
    }
    uVar6 = func_0x0c434d3e(pbVar3);
    uVar22 = uRam200d6208;
    if (uRam200d6208 != 0) {
      uVar17 = uRam200d6208 - 1;
      uVar15 = uRam200d6208 & uVar17;
      if (uVar15 == 0) {
        unaff_r5 = uVar6 & uVar17;
      }
      else {
        unaff_r5 = uVar6;
        if (uRam200d6208 <= uVar6) {
          unaff_r5 = uVar6 - uRam200d6208 * (uVar6 / uRam200d6208);
        }
      }
      piVar4 = *(int **)(iRam200d6204 + unaff_r5 * 4);
      if (piVar4 != (int *)0x0) {
        for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          uVar12 = piVar4[1];
          if (uVar6 != uVar12) {
            if (uVar15 == 0) {
              uVar12 = uVar12 & uVar17;
            }
            else if (uVar22 <= uVar12) {
              uVar12 = uVar12 - uVar22 * (uVar12 / uVar22);
            }
            if (unaff_r5 != uVar12) break;
          }
          bVar1 = *(byte *)(piVar4 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar4[3];
          }
          bVar2 = *pbVar3;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(pbVar3 + 4);
          }
          if (uVar12 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar7 = (byte *)((int)piVar4 + 9);
            }
            else {
              pbVar7 = (byte *)piVar4[4];
            }
            pbVar10 = pbVar3 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar10 = *(byte **)(pbVar3 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar10 = pbVar10 + -1;
              pbVar13 = pbVar7 + uVar12;
              while( true ) {
                if (pbVar7 == pbVar13) goto LAB_0c418c82;
                pbVar10 = pbVar10 + 1;
                if (*pbVar7 != *pbVar10) break;
                pbVar7 = pbVar7 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c418c82;
            }
          }
        }
      }
    }
    piVar4 = (int *)func_0x0c4916d8(0x18);
    if (piVar4 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar4 + 2,pbVar3);
    }
    *piVar4 = 0;
    fVar20 = fRam200d6214;
    fVar19 = (float)(iRam200d6210 + 1);
    fVar21 = (float)uVar22 * fRam200d6214;
    piVar4[1] = uVar6;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar22 == 0)) {
      if (uVar22 < 3) {
        uVar15 = 0;
      }
      else if ((uVar22 - 1 & uVar22) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar22 * 2;
      fVar20 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar22 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar22 < uVar15) {
        uVar22 = uVar15;
      }
      func_0x0c34ff16(0x200d6204,uVar22);
      uVar22 = uRam200d6208;
      if ((uRam200d6208 & uRam200d6208 - 1) == 0) {
        unaff_r5 = uVar6 & uRam200d6208 - 1;
      }
      else {
        unaff_r5 = uVar6;
        if (uRam200d6208 <= uVar6) {
          unaff_r5 = uVar6 - uRam200d6208 * (uVar6 / uRam200d6208);
        }
      }
    }
    iVar8 = iRam200d6204;
    piVar16 = *(int **)(iRam200d6204 + unaff_r5 * 4);
    if (piVar16 == (int *)0x0) {
      piVar16 = piVar4;
      *piVar4 = (int)piRam200d620c;
      piRam200d620c = piVar16;
      *(undefined4 *)(iVar8 + unaff_r5 * 4) = 0x200d620c;
      if (*piVar4 != 0) {
        uVar6 = *(uint *)(*piVar4 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar6 = uVar6 & uVar22 - 1;
        }
        else if (uVar22 <= uVar6) {
          uVar6 = uVar6 - uVar22 * (uVar6 / uVar22);
        }
        *(int **)(iRam200d6204 + uVar6 * 4) = piVar4;
      }
    }
    else {
      *piVar4 = *piVar16;
      *piVar16 = (int)piVar4;
    }
    iRam200d6210 = iRam200d6210 + 1;
LAB_0c418c82:
    pbVar3 = pbVar3 + 0x10;
  } while( true );
}


