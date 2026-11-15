// renderer_refresh_async_render @ 0xc38e088  (thumb)

int * renderer_refresh_async_render(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint unaff_r6;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar6 = param_1[1];
  uVar8 = *param_2;
  if (uVar6 != 0) {
    uVar1 = uVar6 - 1;
    if ((uVar6 & uVar1) == 0) {
      unaff_r6 = uVar8 & uVar1;
    }
    else {
      unaff_r6 = uVar8;
      if (uVar6 <= uVar8) {
        unaff_r6 = uVar8 - uVar6 * (uVar8 / uVar6);
      }
    }
    puVar3 = *(undefined4 **)(*param_1 + unaff_r6 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      for (piVar7 = (int *)*puVar3; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar4 = piVar7[1];
        if (uVar8 != uVar4) {
          if ((uVar6 & uVar1) == 0) {
            uVar4 = uVar4 & uVar1;
          }
          else if (uVar6 <= uVar4) {
            uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          }
          if (unaff_r6 != uVar4) break;
        }
        if (uVar8 == piVar7[2]) goto LAB_0c38e0c8;
      }
    }
  }
  piVar7 = (int *)func_0x0c4916d8(0x14);
  if (piVar7 != (int *)0xfffffff8) {
    piVar7[2] = *param_2;
    *(undefined1 *)(piVar7 + 3) = 0;
    piVar7[4] = 0;
  }
  *piVar7 = 0;
  fVar10 = (float)param_1[4];
  fVar9 = (float)(param_1[3] + 1);
  fVar11 = (float)uVar6 * fVar10;
  piVar7[1] = uVar8;
  if ((fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar1 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    uVar1 = (uVar1 ^ 1) + uVar6 * 2;
    fVar9 = (float)func_0x0c488238(fVar9 / fVar10);
    uVar6 = (uint)(0.0 < fVar9) * (int)fVar9;
    if (uVar6 < uVar1) {
      uVar6 = uVar1;
    }
    FUN_0c37ee90(param_1,uVar6);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_r6 = uVar8 & uVar6 - 1;
    }
    else {
      unaff_r6 = uVar8;
      if (uVar6 <= uVar8) {
        unaff_r6 = uVar8 - uVar6 * (uVar8 / uVar6);
      }
    }
  }
  iVar2 = *param_1;
  piVar5 = *(int **)(iVar2 + unaff_r6 * 4);
  if (piVar5 == (int *)0x0) {
    *piVar7 = param_1[2];
    param_1[2] = (int)piVar7;
    *(int **)(iVar2 + unaff_r6 * 4) = param_1 + 2;
    if (*piVar7 != 0) {
      uVar8 = *(uint *)(*piVar7 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar8 = uVar8 & uVar6 - 1;
      }
      else if (uVar6 <= uVar8) {
        uVar8 = uVar8 - uVar6 * (uVar8 / uVar6);
      }
      *(int **)(*param_1 + uVar8 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar5;
    *piVar5 = (int)piVar7;
  }
  param_1[3] = param_1[3] + 1;
LAB_0c38e0c8:
  return piVar7 + 3;
}


