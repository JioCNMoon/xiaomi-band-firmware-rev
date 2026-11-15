// resource_cache_get_imgarray_number @ 0xc38e0d2  (thumb)

int * resource_cache_get_imgarray_number(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint unaff_r4;
  int *piVar6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  char in_CY;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar5 = unaff_r9;
  if (in_CY != '\0') {
    uVar5 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
  }
  puVar2 = *(undefined4 **)(*unaff_r8 + uVar5 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    for (piVar6 = (int *)*puVar2; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      uVar3 = piVar6[1];
      if (unaff_r9 != uVar3) {
        if (param_2 == 0) {
          uVar3 = uVar3 & param_3;
        }
        else if (unaff_r4 <= uVar3) {
          uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
        }
        if (uVar5 != uVar3) break;
      }
      if (unaff_r9 == piVar6[2]) goto LAB_0c38e0c8;
    }
  }
  piVar6 = (int *)func_0x0c4916d8(0x14);
  if (piVar6 != (int *)0xfffffff8) {
    piVar6[2] = *unaff_r10;
    *(undefined1 *)(piVar6 + 3) = 0;
    piVar6[4] = 0;
  }
  *piVar6 = 0;
  fVar8 = (float)unaff_r8[4];
  fVar7 = (float)(unaff_r8[3] + 1);
  fVar9 = (float)unaff_r4 * fVar8;
  piVar6[1] = unaff_r9;
  if ((fVar7 != fVar9 && fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar7 / fVar8);
    FUN_0c37ee90();
    unaff_r4 = unaff_r8[1];
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      uVar5 = unaff_r9 & unaff_r4 - 1;
    }
    else {
      uVar5 = unaff_r9;
      if (unaff_r4 <= unaff_r9) {
        uVar5 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
      }
    }
  }
  iVar1 = *unaff_r8;
  piVar4 = *(int **)(iVar1 + uVar5 * 4);
  if (piVar4 == (int *)0x0) {
    *piVar6 = unaff_r8[2];
    unaff_r8[2] = (int)piVar6;
    *(int **)(iVar1 + uVar5 * 4) = unaff_r8 + 2;
    if (*piVar6 != 0) {
      uVar5 = *(uint *)(*piVar6 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar5 = uVar5 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar5) {
        uVar5 = uVar5 - unaff_r4 * (uVar5 / unaff_r4);
      }
      *(int **)(*unaff_r8 + uVar5 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar4;
    *piVar4 = (int)piVar6;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c38e0c8:
  return piVar6 + 3;
}


