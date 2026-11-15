//  @ 0xc418db8  (thumb)

void FUN_0c418db8(int *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  byte *unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  
  for (; (param_1 != (int *)0x0 && (unaff_r4 != (byte *)unaff_r7[4])); unaff_r4 = unaff_r4 + 0x10) {
    pbVar11 = (byte *)(param_1 + 2);
    func_0x0c477d7a(pbVar11,unaff_r4);
    *(byte *)(param_1 + 5) = unaff_r4[0xc];
    unaff_r7[3] = *param_1;
    uVar17 = func_0x0c434d3e(pbVar11);
    param_1[1] = uVar17;
    uVar3 = unaff_r6[1];
    if (uVar3 != 0) {
      unaff_r7[5] = uVar3 - 1;
      uVar8 = uVar3 & uVar3 - 1;
      unaff_r7[2] = uVar8;
      if (uVar8 == 0) {
        uVar17 = uVar17 & unaff_r7[5];
      }
      else if (uVar3 <= uVar17) {
        uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
      }
      piVar9 = *(int **)(*unaff_r6 + uVar17 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        unaff_r7[1] = (int)param_1 + 9;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (unaff_r7[2] == 0) {
            uVar8 = uVar8 & unaff_r7[5];
          }
          else if (uVar3 <= uVar8) {
            uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
          }
          if (uVar17 != uVar8) break;
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar9[3];
          }
          bVar2 = *pbVar11;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = param_1[3];
          }
          if (uVar12 == uVar8) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = unaff_r7[1];
            }
            else {
              iVar5 = param_1[4];
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar7 = pcVar4 + uVar8;
              while( true ) {
                if (pcVar4 == pcVar7) goto LAB_0c418eae;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              *unaff_r7 = (int)piVar9;
              iVar5 = func_0x0c06ee02();
              piVar9 = (int *)*unaff_r7;
              if (iVar5 == 0) goto LAB_0c418eae;
            }
          }
        }
      }
    }
    fVar15 = (float)(unaff_r6[3] + 1);
    fVar14 = (float)uVar3 * (float)unaff_r6[4];
    if ((fVar15 != fVar14 && fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14))) || (uVar3 == 0)) {
      func_0x0c488238(fVar15 / (float)unaff_r6[4]);
      func_0x0c34ff16();
    }
    uVar3 = unaff_r6[1];
    uVar17 = param_1[1];
    uVar8 = uVar3 - 1;
    if ((uVar3 & uVar8) == 0) {
      uVar17 = uVar17 & uVar8;
    }
    else if (uVar3 <= uVar17) {
      uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
    }
    piVar9 = *(int **)(*unaff_r6 + uVar17 * 4);
    if (piVar9 == (int *)0x0) {
      *param_1 = unaff_r6[2];
      unaff_r6[2] = (int)param_1;
      *(undefined4 *)(*unaff_r6 + uVar17 * 4) = 0x200d5d30;
      if (*param_1 != 0) {
        uVar17 = *(uint *)(*param_1 + 4);
        if ((uVar3 & uVar8) == 0) {
          uVar17 = uVar17 & uVar8;
        }
        else if (uVar3 <= uVar17) {
          uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
        }
        *(int **)(*unaff_r6 + uVar17 * 4) = param_1;
      }
    }
    else {
      *param_1 = *piVar9;
      *piVar9 = (int)param_1;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c418eae:
    param_1 = (int *)unaff_r7[3];
  }
  func_0x0c425a34(param_1);
  do {
    if ((byte *)unaff_r7[4] == unaff_r4) {
      return;
    }
    uVar3 = func_0x0c434d3e(unaff_r4);
    uVar17 = uRam200d5d2c;
    if (uRam200d5d2c != 0) {
      uVar12 = uRam200d5d2c - 1;
      uVar8 = uRam200d5d2c & uVar12;
      unaff_r7[5] = uVar8;
      if (uVar8 == 0) {
        unaff_r5 = uVar3 & uVar12;
      }
      else {
        unaff_r5 = uVar3;
        if (uVar17 <= uVar3) {
          unaff_r5 = uVar3 - uVar17 * (uVar3 / uVar17);
        }
      }
      piVar9 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)*piVar9;
        unaff_r7[3] = (int)(unaff_r4 + 1);
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          uVar8 = piVar9[1];
          if (uVar3 != uVar8) {
            if (unaff_r7[5] == 0) {
              uVar8 = uVar8 & uVar12;
            }
            else if (uVar17 <= uVar8) {
              uVar8 = uVar8 - uVar17 * (uVar8 / uVar17);
            }
            if (unaff_r5 != uVar8) break;
          }
          bVar1 = *(byte *)(piVar9 + 2);
          if ((bVar1 & 1) == 0) {
            uVar8 = (uint)(bVar1 >> 1);
          }
          else {
            uVar8 = piVar9[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar13 = (uint)(bVar2 >> 1);
          }
          else {
            uVar13 = *(uint *)(unaff_r4 + 4);
          }
          if (uVar8 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar9 + 9);
            }
            else {
              pcVar4 = (char *)piVar9[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar5 = unaff_r7[3];
            }
            else {
              iVar5 = *(int *)(unaff_r4 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar7 = pcVar4 + uVar8;
              while( true ) {
                if (pcVar4 == pcVar7) goto LAB_0c41906e;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c41906e;
            }
          }
        }
      }
    }
    piVar9 = (int *)func_0x0c4916d8(0x18);
    if (piVar9 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar9 + 2,unaff_r4);
    }
    *piVar9 = 0;
    fVar15 = fRam200d5d38;
    fVar14 = (float)(iRam200d5d34 + 1);
    fVar16 = (float)uVar17 * fRam200d5d38;
    piVar9[1] = uVar3;
    if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (uVar17 == 0)) {
      if (uVar17 < 3) {
        uVar8 = 0;
      }
      else if ((uVar17 - 1 & uVar17) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      uVar8 = (uVar8 ^ 1) + uVar17 * 2;
      fVar15 = (float)func_0x0c488238(fVar14 / fVar15);
      uVar17 = (uint)(0.0 < fVar15) * (int)fVar15;
      if (uVar17 < uVar8) {
        uVar17 = uVar8;
      }
      func_0x0c34ff16(0x200d5d28,uVar17);
      uVar17 = uRam200d5d2c;
      if ((uRam200d5d2c & uRam200d5d2c - 1) == 0) {
        unaff_r5 = uVar3 & uRam200d5d2c - 1;
      }
      else {
        unaff_r5 = uVar3;
        if (uRam200d5d2c <= uVar3) {
          unaff_r5 = uVar3 - uRam200d5d2c * (uVar3 / uRam200d5d2c);
        }
      }
    }
    iVar5 = iRam200d5d28;
    piVar10 = *(int **)(iRam200d5d28 + unaff_r5 * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar9;
      *piVar9 = (int)piRam200d5d30;
      piRam200d5d30 = piVar10;
      *(undefined4 *)(iVar5 + unaff_r5 * 4) = 0x200d5d30;
      if (*piVar9 != 0) {
        uVar3 = *(uint *)(*piVar9 + 4);
        if ((uVar17 & uVar17 - 1) == 0) {
          uVar3 = uVar3 & uVar17 - 1;
        }
        else if (uVar17 <= uVar3) {
          uVar3 = uVar3 - uVar17 * (uVar3 / uVar17);
        }
        *(int **)(iRam200d5d28 + uVar3 * 4) = piVar9;
      }
    }
    else {
      *piVar9 = *piVar10;
      *piVar10 = (int)piVar9;
    }
    iRam200d5d34 = iRam200d5d34 + 1;
LAB_0c41906e:
    unaff_r4 = unaff_r4 + 0x10;
  } while( true );
}


