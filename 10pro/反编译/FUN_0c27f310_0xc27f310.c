// FUN_0c27f310 @ 0xc27f310  (thumb)

int FUN_0c27f310(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  
  if (param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  if (0x2000a < param_2[4]) {
    return 4;
  }
  uVar7 = param_1[4];
  if (uVar7 == 0) {
    iVar9 = *param_1;
  }
  else {
    uVar5 = 0;
    iVar9 = param_2[2];
    piVar2 = param_1 + 4;
    do {
      piVar2 = piVar2 + 1;
      piVar8 = (int *)*piVar2;
      iVar6 = *piVar8;
      iVar1 = func_0x0c4c9518(*(undefined4 *)(iVar6 + 8),iVar9);
      if (iVar1 == 0) {
        if (param_2[3] <= *(int *)(iVar6 + 0xc)) {
          return 5;
        }
        FUN_0c27f1c4(param_1,piVar8);
        uVar7 = param_1[4];
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar7);
    iVar9 = *param_1;
    if (0x1f < uVar7) {
      return 0x30;
    }
  }
  iVar1 = param_2[1];
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      return 6;
    }
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0xc27f504);
    piRam00000004 = param_1;
    (*pcVar4)();
  }
  piVar2 = (int *)(**(code **)(iVar9 + 4))(iVar9,iVar1);
  if (piVar2 == (int *)0x0) {
    return 0x40;
  }
  func_0x0c4c8980(piVar2,0,iVar1);
  *piVar2 = (int)param_2;
  piVar2[1] = (int)param_1;
  piVar2[2] = iVar9;
  iVar1 = *param_2;
  piVar8 = param_2;
  if (iVar1 << 0x1e < 0) {
    iVar1 = *param_1;
    piVar8 = (int *)(**(code **)(iVar1 + 4))(iVar1,0xc);
    if (piVar8 == (int *)0x0) {
      iVar3 = 0x40;
      goto LAB_0c27f4c6;
    }
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = 0;
    iVar6 = *piVar2;
    piVar2[3] = iVar6;
    piVar2[4] = *(int *)(iVar6 + 0x24);
    pcVar4 = *(code **)(*(int *)(iVar6 + 0x38) + 4);
    if (pcVar4 != (code *)0x0) {
      iVar3 = (*pcVar4)(iVar1,piVar2 + 0xd);
      if (iVar3 != 0) {
        (**(code **)(iVar1 + 8))(iVar1,piVar8);
        goto LAB_0c27f4c6;
      }
      piVar2[0xe] = *(int *)(*(int *)(iVar6 + 0x38) + 0x10);
      piVar2[0xf] = *(int *)(iVar6 + 0x28);
    }
    piVar8[2] = (int)piVar2;
    iVar1 = param_1[0x26];
    *piVar8 = iVar1;
    piVar8[1] = 0;
    if (iVar1 == 0) {
      param_1[0x25] = (int)piVar8;
    }
    else {
      *(int **)(iVar1 + 4) = piVar8;
    }
    param_1[0x26] = (int)piVar8;
    iVar1 = param_1[0x25];
    while ((iVar6 = iVar1, iVar1 != 0 &&
           (iVar6 = *(int *)(iVar1 + 8), *(int *)(*(int *)(iVar1 + 8) + 0x10) != 0x6f75746c))) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    param_1[0x27] = iVar6;
    iVar1 = *(int *)*piVar2;
    piVar8 = (int *)*piVar2;
  }
  if (iVar1 << 0x1d < 0) {
    param_1[0x28] = (int)piVar2;
    piVar8 = (int *)*piVar2;
    iVar1 = *piVar8;
  }
  if (iVar1 << 0x1f < 0) {
    piVar2[3] = (int)piVar8;
  }
  if (((code *)param_2[6] == (code *)0x0) || (iVar3 = (*(code *)param_2[6])(piVar2), iVar3 == 0)) {
    iVar9 = param_1[4];
    param_1[4] = iVar9 + 1;
    param_1[iVar9 + 5] = (int)piVar2;
    return 0;
  }
LAB_0c27f4c6:
  if ((((*(int *)*piVar2 << 0x1e < 0) && (iVar1 = piVar2[3], iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x24) == 0x6f75746c)) && (piVar2[0xd] != 0)) {
    (**(code **)(*(int *)(iVar1 + 0x38) + 0x14))();
  }
  (**(code **)(iVar9 + 8))(iVar9,piVar2);
  return iVar3;
}


