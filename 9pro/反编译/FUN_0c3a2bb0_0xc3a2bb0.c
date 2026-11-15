//  @ 0xc3a2bb0  (thumb)

void FUN_0c3a2bb0(int *param_1,byte *param_2,byte *param_3)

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
  int *piVar14;
  int iVar15;
  uint unaff_r6;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (param_1[1] != 0) {
    piVar3 = (int *)func_0x0c34d40c();
    for (; (piVar3 != (int *)0x0 && (param_2 != param_3)); param_2 = param_2 + 0x10) {
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,param_2);
      *(byte *)(piVar3 + 5) = param_2[0xc];
      piVar14 = (int *)*piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar16 = param_1[1];
      if (uVar16 != 0) {
        uVar17 = uVar16 - 1;
        if ((uVar16 & uVar17) == 0) {
          uVar5 = uVar5 & uVar17;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar13 = *(int **)(*param_1 + uVar5 * 4);
        if (piVar13 != (int *)0x0) {
          for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar11 = piVar13[1];
            if ((uVar16 & uVar17) == 0) {
              uVar11 = uVar11 & uVar17;
            }
            else if (uVar16 <= uVar11) {
              uVar11 = uVar11 - uVar16 * (uVar11 / uVar16);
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
              uVar18 = (uint)(bVar2 >> 1);
            }
            else {
              uVar18 = piVar3[3];
            }
            if (uVar18 == uVar11) {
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
                  if (pcVar4 == pcVar10) goto LAB_0c3a2cc4;
                  pcVar8 = pcVar8 + 1;
                  if (*pcVar4 != *pcVar8) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                iVar7 = func_0x0c06ee02();
                if (iVar7 == 0) goto LAB_0c3a2cc4;
              }
            }
          }
        }
      }
      fVar19 = (float)(param_1[3] + 1);
      fVar20 = (float)uVar16 * (float)param_1[4];
      if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar16 = (uVar5 ^ 1) + uVar16 * 2;
        fVar19 = (float)func_0x0c488238(fVar19 / (float)param_1[4]);
        uVar5 = (uint)(0.0 < fVar19) * (int)fVar19;
        if (uVar5 < uVar16) {
          uVar5 = uVar16;
        }
        func_0x0c34ff16(param_1,uVar5);
      }
      uVar16 = param_1[1];
      uVar5 = piVar3[1];
      uVar17 = uVar16 - 1;
      if ((uVar16 & uVar17) == 0) {
        uVar5 = uVar5 & uVar17;
      }
      else if (uVar16 <= uVar5) {
        uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
      }
      piVar13 = *(int **)(*param_1 + uVar5 * 4);
      if (piVar13 == (int *)0x0) {
        *piVar3 = param_1[2];
        param_1[2] = (int)piVar3;
        *(int **)(*param_1 + uVar5 * 4) = param_1 + 2;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if ((uVar16 & uVar17) == 0) {
            uVar5 = uVar5 & uVar17;
          }
          else if (uVar16 <= uVar5) {
            uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
          }
          *(int **)(*param_1 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar13;
        *piVar13 = (int)piVar3;
      }
      param_1[3] = param_1[3] + 1;
LAB_0c3a2cc4:
      piVar3 = piVar14;
    }
    func_0x0c425a34(piVar3);
  }
  do {
    if (param_2 == param_3) {
      return;
    }
    uVar5 = func_0x0c434d3e(param_2);
    uVar16 = param_1[1];
    if (uVar16 != 0) {
      uVar17 = uVar16 - 1;
      if ((uVar16 & uVar17) == 0) {
        unaff_r6 = uVar5 & uVar17;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar16 <= uVar5) {
          unaff_r6 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
      }
      piVar3 = *(int **)(*param_1 + unaff_r6 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar11 = piVar3[1];
          if (uVar5 != uVar11) {
            if ((uVar16 & uVar17) == 0) {
              uVar11 = uVar11 & uVar17;
            }
            else if (uVar16 <= uVar11) {
              uVar11 = uVar11 - uVar16 * (uVar11 / uVar16);
            }
            if (unaff_r6 != uVar11) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar11 = (uint)(bVar1 >> 1);
          }
          else {
            uVar11 = piVar3[3];
          }
          bVar2 = *param_2;
          if ((bVar2 & 1) == 0) {
            uVar18 = (uint)(bVar2 >> 1);
          }
          else {
            uVar18 = *(uint *)(param_2 + 4);
          }
          if (uVar11 == uVar18) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar9 = param_2 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar9 = *(byte **)(param_2 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar9 = pbVar9 + -1;
              pbVar12 = pbVar6 + uVar11;
              while( true ) {
                if (pbVar6 == pbVar12) goto LAB_0c3a2e7a;
                pbVar9 = pbVar9 + 1;
                if (*pbVar6 != *pbVar9) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c3a2e7a;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c07813e(piVar3 + 2,param_2);
      *(byte *)(piVar3 + 5) = param_2[0xc];
    }
    *piVar3 = 0;
    fVar20 = (float)param_1[4];
    fVar19 = (float)(param_1[3] + 1);
    fVar21 = (float)uVar16 * fVar20;
    piVar3[1] = uVar5;
    if ((fVar19 != fVar21 && fVar19 < fVar21 == (NAN(fVar19) || NAN(fVar21))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar19 = (float)func_0x0c488238(fVar19 / fVar20);
      uVar16 = (uint)(0.0 < fVar19) * (int)fVar19;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(param_1,uVar16);
      uVar16 = param_1[1];
      if ((uVar16 & uVar16 - 1) == 0) {
        unaff_r6 = uVar5 & uVar16 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar16 <= uVar5) {
          unaff_r6 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
      }
    }
    iVar7 = *param_1;
    piVar14 = *(int **)(iVar7 + unaff_r6 * 4);
    if (piVar14 == (int *)0x0) {
      iVar15 = param_1[2];
      param_1[2] = (int)piVar3;
      *piVar3 = iVar15;
      *(int **)(iVar7 + unaff_r6 * 4) = param_1 + 2;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(int **)(*param_1 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar14;
      *piVar14 = (int)piVar3;
    }
    param_1[3] = param_1[3] + 1;
LAB_0c3a2e7a:
    param_2 = param_2 + 0x10;
  } while( true );
}


