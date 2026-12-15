// FUN_0c2dc6e8 @ 0xc2dc6e8  (thumb)

int FUN_0c2dc6e8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (0x2000a < param_2[4]) {
    return 4;
  }
  if (param_1[4] == 0) {
    iVar1 = *param_1;
  }
  else {
    uVar7 = 0;
    piVar2 = param_1 + 4;
    do {
      piVar2 = piVar2 + 1;
      piVar9 = (int *)*piVar2;
      iVar1 = func_0x0c597140(*(undefined4 *)(*piVar9 + 8),param_2[2]);
      if (iVar1 == 0) {
        if (param_2[3] <= *(int *)(*piVar9 + 0xc)) {
          return 5;
        }
        FUN_0c2dc59c(param_1,piVar9);
        uVar5 = param_1[4];
        break;
      }
      uVar5 = param_1[4];
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
    iVar1 = *param_1;
    if (0x1f < uVar5) {
      return 0x30;
    }
  }
  iVar8 = param_2[1];
  if (iVar8 < 1) {
    if (iVar8 != 0) {
      return 6;
    }
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0xc2dc8c6);
    piRam00000004 = param_1;
    (*pcVar4)();
  }
  piVar2 = (int *)(**(code **)(iVar1 + 4))(iVar1,iVar8);
  if (piVar2 == (int *)0x0) {
    return 0x40;
  }
  func_0x0c596e18(piVar2,0,iVar8);
  piVar2[1] = (int)param_1;
  piVar2[2] = iVar1;
  *piVar2 = (int)param_2;
  iVar8 = *param_2;
  piVar9 = param_2;
  if (iVar8 << 0x1e < 0) {
    iVar8 = *param_1;
    piVar9 = (int *)(**(code **)(iVar8 + 4))(iVar8,0xc);
    if (piVar9 == (int *)0x0) {
      iVar3 = 0x40;
      goto LAB_0c2dc888;
    }
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = 0;
    iVar6 = *piVar2;
    piVar2[3] = iVar6;
    piVar2[4] = *(int *)(iVar6 + 0x24);
    pcVar4 = *(code **)(*(int *)(iVar6 + 0x38) + 4);
    if (pcVar4 != (code *)0x0) {
      iVar3 = (*pcVar4)(iVar8,piVar2 + 0xd);
      if (iVar3 != 0) {
        (**(code **)(iVar8 + 8))(iVar8,piVar9);
        goto LAB_0c2dc888;
      }
      piVar2[0xe] = *(int *)(*(int *)(iVar6 + 0x38) + 0x10);
      piVar2[0xf] = *(int *)(iVar6 + 0x28);
    }
    piVar9[2] = (int)piVar2;
    iVar8 = param_1[0x26];
    *piVar9 = iVar8;
    piVar9[1] = 0;
    if (iVar8 == 0) {
      param_1[0x25] = (int)piVar9;
    }
    else {
      *(int **)(iVar8 + 4) = piVar9;
    }
    param_1[0x26] = (int)piVar9;
    iVar8 = param_1[0x25];
    while ((iVar6 = iVar8, iVar8 != 0 &&
           (iVar6 = *(int *)(iVar8 + 8), *(int *)(*(int *)(iVar8 + 8) + 0x10) != 0x6f75746c))) {
      iVar8 = *(int *)(iVar8 + 4);
    }
    param_1[0x27] = iVar6;
    iVar8 = *(int *)*piVar2;
    piVar9 = (int *)*piVar2;
  }
  if (iVar8 << 0x1d < 0) {
    param_1[0x28] = (int)piVar2;
    piVar9 = (int *)*piVar2;
    iVar8 = *piVar9;
  }
  if (iVar8 << 0x1f < 0) {
    piVar2[3] = (int)piVar9;
  }
  if (((code *)param_2[6] == (code *)0x0) || (iVar3 = (*(code *)param_2[6])(piVar2), iVar3 == 0)) {
    iVar1 = param_1[4];
    param_1[4] = iVar1 + 1;
    param_1[iVar1 + 5] = (int)piVar2;
    return 0;
  }
LAB_0c2dc888:
  if ((((*(int *)*piVar2 << 0x1e < 0) && (iVar8 = piVar2[3], iVar8 != 0)) &&
      (*(int *)(iVar8 + 0x24) == 0x6f75746c)) && (piVar2[0xd] != 0)) {
    (**(code **)(*(int *)(iVar8 + 0x38) + 0x14))();
  }
  (**(code **)(iVar1 + 8))(iVar1,piVar2);
  return iVar3;
}


