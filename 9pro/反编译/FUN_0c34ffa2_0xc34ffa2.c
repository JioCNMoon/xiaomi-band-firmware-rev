//  @ 0xc34ffa2  (thumb)

int * FUN_0c34ffa2(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  uint unaff_r6;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar3 = func_0x0c434d3e(param_2);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar14 = uVar12 - 1;
    if ((uVar12 & uVar14) == 0) {
      unaff_r6 = uVar3 & uVar14;
    }
    else {
      unaff_r6 = uVar3;
      if (uVar12 <= uVar3) {
        unaff_r6 = uVar3 - uVar12 * (uVar3 / uVar12);
      }
    }
    puVar10 = *(undefined4 **)(*param_1 + unaff_r6 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      for (piVar13 = (int *)*puVar10; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar7 = piVar13[1];
        if (uVar3 != uVar7) {
          if ((uVar12 & uVar14) == 0) {
            uVar7 = uVar7 & uVar14;
          }
          else if (uVar12 <= uVar7) {
            uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
          }
          if (unaff_r6 != uVar7) break;
        }
        bVar1 = *(byte *)(piVar13 + 2);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = piVar13[3];
        }
        bVar2 = *param_2;
        if ((bVar2 & 1) == 0) {
          uVar15 = (uint)(bVar2 >> 1);
        }
        else {
          uVar15 = *(uint *)(param_2 + 4);
        }
        if (uVar7 == uVar15) {
          if ((bVar1 & 1) == 0) {
            pbVar4 = (byte *)((int)piVar13 + 9);
          }
          else {
            pbVar4 = (byte *)piVar13[4];
          }
          pbVar6 = param_2 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar6 = *(byte **)(param_2 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar6 = pbVar6 + -1;
            pbVar8 = pbVar4 + uVar7;
            while( true ) {
              if (pbVar4 == pbVar8) goto LAB_0c350064;
              pbVar6 = pbVar6 + 1;
              if (*pbVar4 != *pbVar6) break;
              pbVar4 = pbVar4 + 1;
            }
          }
          else {
            iVar5 = func_0x0c06ee02();
            if (iVar5 == 0) goto LAB_0c350064;
          }
        }
      }
    }
  }
  piVar13 = (int *)func_0x0c4916d8(0x1c);
  if (piVar13 + 2 != (int *)0x0) {
    iVar5 = *(int *)(param_2 + 4);
    iVar9 = *(int *)(param_2 + 8);
    piVar13[2] = *(int *)param_2;
    piVar13[3] = iVar5;
    piVar13[4] = iVar9;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    *(undefined2 *)(piVar13 + 5) = 0x7f;
    piVar13[6] = 0;
  }
  *piVar13 = 0;
  fVar17 = (float)param_1[4];
  fVar16 = (float)(param_1[3] + 1);
  fVar18 = (float)uVar12 * fVar17;
  piVar13[1] = uVar3;
  if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar12 == 0)) {
    if (uVar12 < 3) {
      uVar14 = 0;
    }
    else if ((uVar12 - 1 & uVar12) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = 0;
    }
    uVar14 = (uVar14 ^ 1) + uVar12 * 2;
    fVar16 = (float)func_0x0c488238(fVar16 / fVar17);
    uVar12 = (uint)(0.0 < fVar16) * (int)fVar16;
    if (uVar12 < uVar14) {
      uVar12 = uVar14;
    }
    FUN_0c34ff16(param_1,uVar12);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_r6 = uVar3 & uVar12 - 1;
    }
    else {
      unaff_r6 = uVar3;
      if (uVar12 <= uVar3) {
        unaff_r6 = uVar3 - uVar12 * (uVar3 / uVar12);
      }
    }
  }
  iVar5 = *param_1;
  piVar11 = *(int **)(iVar5 + unaff_r6 * 4);
  if (piVar11 == (int *)0x0) {
    *piVar13 = param_1[2];
    param_1[2] = (int)piVar13;
    *(int **)(iVar5 + unaff_r6 * 4) = param_1 + 2;
    if (*piVar13 != 0) {
      uVar3 = *(uint *)(*piVar13 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar3 = uVar3 & uVar12 - 1;
      }
      else if (uVar12 <= uVar3) {
        uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
      }
      *(int **)(*param_1 + uVar3 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar11;
    *piVar11 = (int)piVar13;
  }
  param_1[3] = param_1[3] + 1;
LAB_0c350064:
  return piVar13 + 5;
}


