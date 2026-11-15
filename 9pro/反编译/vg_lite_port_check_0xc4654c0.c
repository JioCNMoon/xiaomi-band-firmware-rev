// vg_lite_port_check @ 0xc4654c0  (thumb)

void vg_lite_port_check(int *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_r6;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  iVar5 = iRam200d5c98;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = iVar5;
  param_1[2] = 0;
  param_1[3] = 0;
  func_0x0c34ff16(param_1,uRam200d5c8c);
  piVar15 = (int *)iRam200d5c90;
  do {
    if (piVar15 == (int *)0x0) {
      return;
    }
    pbVar14 = (byte *)(piVar15 + 2);
    uVar3 = FUN_0c434d3e(pbVar14);
    uVar13 = param_1[1];
    if (uVar13 != 0) {
      uVar11 = uVar13 - 1;
      if ((uVar11 & uVar13) == 0) {
        unaff_r6 = uVar3 & uVar11;
      }
      else {
        unaff_r6 = uVar3;
        if (uVar13 <= uVar3) {
          unaff_r6 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
      }
      piVar12 = *(int **)(*param_1 + unaff_r6 * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          uVar7 = piVar12[1];
          if (uVar3 != uVar7) {
            if ((uVar11 & uVar13) == 0) {
              uVar7 = uVar7 & uVar11;
            }
            else if (uVar13 <= uVar7) {
              uVar7 = uVar7 - uVar13 * (uVar7 / uVar13);
            }
            if (unaff_r6 != uVar7) break;
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((bVar1 & 1) == 0) {
            uVar7 = (uint)(bVar1 >> 1);
          }
          else {
            uVar7 = piVar12[3];
          }
          bVar2 = *pbVar14;
          if ((bVar2 & 1) == 0) {
            uVar16 = (uint)(bVar2 >> 1);
          }
          else {
            uVar16 = piVar15[3];
          }
          if (uVar7 == uVar16) {
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)((int)piVar12 + 9);
            }
            else {
              pcVar4 = (char *)piVar12[4];
            }
            iVar5 = (int)piVar15 + 9;
            if ((bVar2 & 1) != 0) {
              iVar5 = piVar15[4];
            }
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar5 + -1);
              pcVar8 = pcVar4 + uVar7;
              while( true ) {
                if (pcVar4 == pcVar8) goto LAB_0c4655bc;
                pcVar6 = pcVar6 + 1;
                if (*pcVar4 != *pcVar6) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02();
              if (iVar5 == 0) goto LAB_0c4655bc;
            }
          }
        }
      }
    }
    piVar12 = (int *)func_0x0c4916d8(0x18);
    if (piVar12 + 2 != (int *)0x0) {
      func_0x0c47256a(piVar12 + 2,pbVar14);
    }
    fVar18 = (float)param_1[4];
    fVar17 = (float)(param_1[3] + 1);
    fVar19 = (float)uVar13 * fVar18;
    *piVar12 = 0;
    piVar12[1] = uVar3;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar11 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar11 = 1;
      }
      else {
        uVar11 = 0;
      }
      uVar11 = (uVar11 ^ 1) + uVar13 * 2;
      fVar17 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar13 = (uint)(0.0 < fVar17) * (int)fVar17;
      if (uVar13 < uVar11) {
        uVar13 = uVar11;
      }
      func_0x0c34ff16(param_1,uVar13);
      uVar13 = param_1[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        unaff_r6 = uVar3 & uVar13 - 1;
      }
      else {
        unaff_r6 = uVar3;
        if (uVar13 <= uVar3) {
          unaff_r6 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
      }
    }
    iVar5 = *param_1;
    piVar9 = *(int **)(iVar5 + unaff_r6 * 4);
    if (piVar9 == (int *)0x0) {
      iVar10 = param_1[2];
      param_1[2] = (int)piVar12;
      *piVar12 = iVar10;
      *(int **)(iVar5 + unaff_r6 * 4) = param_1 + 2;
      if (*piVar12 != 0) {
        uVar3 = *(uint *)(*piVar12 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar3 = uVar3 & uVar13 - 1;
        }
        else if (uVar13 <= uVar3) {
          uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
        *(int **)(*param_1 + uVar3 * 4) = piVar12;
      }
    }
    else {
      *piVar12 = *piVar9;
      *piVar9 = (int)piVar12;
    }
    param_1[3] = param_1[3] + 1;
LAB_0c4655bc:
    piVar15 = (int *)*piVar15;
  } while( true );
}


