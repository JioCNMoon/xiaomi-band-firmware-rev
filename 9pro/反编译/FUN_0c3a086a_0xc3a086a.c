// FUN_0c3a086a @ 0xc3a086a  (thumb)

int * FUN_0c3a086a(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint unaff_r6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar5 = param_1[1];
  uVar7 = *param_2;
  if (uVar5 != 0) {
    param_3 = uVar5 - 1;
    if ((uVar5 & param_3) == 0) {
      unaff_r6 = uVar7 & param_3;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar5 <= uVar7) {
        unaff_r6 = uVar7 - uVar5 * (uVar7 / uVar5);
      }
    }
    puVar2 = *(undefined4 **)(*param_1 + unaff_r6 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      for (piVar6 = (int *)*puVar2; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar3 = piVar6[1];
        if (uVar7 != uVar3) {
          if ((uVar5 & param_3) == 0) {
            uVar3 = uVar3 & param_3;
          }
          else if (uVar5 <= uVar3) {
            uVar3 = uVar3 - uVar5 * (uVar3 / uVar5);
          }
          if (unaff_r6 != uVar3) break;
        }
        if (uVar7 == piVar6[2]) goto LAB_0c3a08aa;
      }
    }
  }
  piVar6 = (int *)FUN_0c4916d8(0x10);
  bVar8 = piVar6 != (int *)0xfffffff8;
  if (bVar8) {
    param_3 = *param_2;
  }
  if (bVar8) {
    piVar6[2] = param_3;
    param_3 = 0;
  }
  if (bVar8) {
    piVar6[3] = param_3;
  }
  *piVar6 = 0;
  fVar10 = (float)param_1[4];
  fVar9 = (float)(param_1[3] + 1);
  fVar11 = (float)uVar5 * fVar10;
  piVar6[1] = uVar7;
  if ((fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) || (uVar5 == 0)) {
    if (uVar5 < 3) {
      uVar3 = 0;
    }
    else if ((uVar5 - 1 & uVar5) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = (uVar3 ^ 1) + uVar5 * 2;
    fVar9 = (float)FUN_0c488238(fVar9 / fVar10);
    uVar5 = (uint)(0.0 < fVar9) * (int)fVar9;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    FUN_0c37ee90(param_1,uVar5);
    uVar5 = param_1[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      unaff_r6 = uVar7 & uVar5 - 1;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar5 <= uVar7) {
        unaff_r6 = uVar7 - uVar5 * (uVar7 / uVar5);
      }
    }
  }
  iVar1 = *param_1;
  piVar4 = *(int **)(iVar1 + unaff_r6 * 4);
  if (piVar4 == (int *)0x0) {
    *piVar6 = param_1[2];
    param_1[2] = (int)piVar6;
    *(int **)(iVar1 + unaff_r6 * 4) = param_1 + 2;
    if (*piVar6 != 0) {
      uVar7 = *(uint *)(*piVar6 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar7 = uVar7 & uVar5 - 1;
      }
      else if (uVar5 <= uVar7) {
        uVar7 = uVar7 - uVar5 * (uVar7 / uVar5);
      }
      *(int **)(*param_1 + uVar7 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar4;
    *piVar4 = (int)piVar6;
  }
  param_1[3] = param_1[3] + 1;
LAB_0c3a08aa:
  return piVar6 + 3;
}


