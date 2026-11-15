// watchface_manager_get_watchface_info_from_file @ 0xc38ea40  (thumb)

int watchface_manager_get_watchface_info_from_file(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar5 = param_1[1];
  uVar6 = uVar5 - 1;
  uVar8 = uVar5 & uVar6;
  iVar7 = *param_2;
  uVar4 = param_2[1];
  if (uVar8 == 0) {
    uVar4 = uVar4 & uVar6;
  }
  else if (uVar5 <= uVar4) {
    uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
  }
  piVar1 = *(int **)(*param_1 + uVar4 * 4);
  do {
    piVar2 = piVar1;
    piVar1 = (int *)*piVar2;
  } while (param_2 != (int *)*piVar2);
  if (piVar2 != param_1 + 2) {
    uVar3 = piVar2[1];
    if (uVar8 == 0) {
      uVar3 = uVar3 & uVar6;
    }
    else if (uVar5 <= uVar3) {
      uVar3 = uVar3 - uVar5 * (uVar3 / uVar5);
    }
    if (uVar4 == uVar3) goto LAB_0c38ea9c;
  }
  if (iVar7 != 0) {
    uVar3 = *(uint *)(iVar7 + 4);
    if (uVar8 == 0) {
      uVar3 = uVar3 & uVar6;
    }
    else if (uVar5 <= uVar3) {
      uVar3 = uVar3 - uVar5 * (uVar3 / uVar5);
    }
    if (uVar4 == uVar3) goto LAB_0c38ea9c;
  }
  *(undefined4 *)(*param_1 + uVar4 * 4) = 0;
LAB_0c38ea9c:
  if (*param_2 != 0) {
    uVar3 = *(uint *)(*param_2 + 4);
    if (uVar8 == 0) {
      uVar3 = uVar3 & uVar6;
    }
    else if (uVar5 <= uVar3) {
      uVar3 = uVar3 - uVar5 * (uVar3 / uVar5);
    }
    if (uVar4 != uVar3) {
      *(int **)(*param_1 + uVar3 * 4) = piVar2;
    }
  }
  *piVar2 = *param_2;
  *param_2 = 0;
  param_1[3] = param_1[3] + -1;
  func_0x0c4908d4(param_2,0x20);
  return iVar7;
}


