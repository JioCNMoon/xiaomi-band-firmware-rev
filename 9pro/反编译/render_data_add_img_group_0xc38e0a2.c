// render_data_add_img_group @ 0xc38e0a2  (thumb)

int * render_data_add_img_group(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint unaff_r4;
  int *piVar5;
  uint uVar6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar6 = unaff_r9 & param_3;
  puVar2 = *(undefined4 **)(*unaff_r8 + uVar6 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    for (piVar5 = (int *)*puVar2; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      uVar3 = piVar5[1];
      if (unaff_r9 != uVar3) {
        if (param_2 == 0) {
          uVar3 = uVar3 & param_3;
        }
        else if (unaff_r4 <= uVar3) {
          uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
        }
        if (uVar6 != uVar3) break;
      }
      if (unaff_r9 == piVar5[2]) goto LAB_0c38e0c8;
    }
  }
  piVar5 = (int *)func_0x0c4916d8(0x14);
  if (piVar5 != (int *)0xfffffff8) {
    piVar5[2] = *unaff_r10;
    *(undefined1 *)(piVar5 + 3) = 0;
    piVar5[4] = 0;
  }
  *piVar5 = 0;
  fVar8 = (float)unaff_r8[4];
  fVar7 = (float)(unaff_r8[3] + 1);
  fVar9 = (float)unaff_r4 * fVar8;
  piVar5[1] = unaff_r9;
  if ((fVar7 != fVar9 && fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9))) || (unaff_r4 == 0)) {
    func_0x0c488238(fVar7 / fVar8);
    FUN_0c37ee90();
    unaff_r4 = unaff_r8[1];
    if ((unaff_r4 & unaff_r4 - 1) == 0) {
      uVar6 = unaff_r9 & unaff_r4 - 1;
    }
    else {
      uVar6 = unaff_r9;
      if (unaff_r4 <= unaff_r9) {
        uVar6 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
      }
    }
  }
  iVar1 = *unaff_r8;
  piVar4 = *(int **)(iVar1 + uVar6 * 4);
  if (piVar4 == (int *)0x0) {
    *piVar5 = unaff_r8[2];
    unaff_r8[2] = (int)piVar5;
    *(int **)(iVar1 + uVar6 * 4) = unaff_r8 + 2;
    if (*piVar5 != 0) {
      uVar6 = *(uint *)(*piVar5 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar6 = uVar6 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar6) {
        uVar6 = uVar6 - unaff_r4 * (uVar6 / unaff_r4);
      }
      *(int **)(*unaff_r8 + uVar6 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar4;
    *piVar4 = (int)piVar5;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c38e0c8:
  return piVar5 + 3;
}


