// FUN_0c2ed8b4 @ 0xc2ed8b4  (thumb)

undefined4
FUN_0c2ed8b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar5 = param_4[0xf];
  if (param_5 == '\0') {
    if (*(int *)(param_3 + 0xcc) != 0) {
      for (iVar6 = FUN_0c2e920c(); iVar6 != 0;
          iVar6 = FUN_0c2e922c(*(undefined4 *)(param_3 + 0xcc),iVar6)) {
        iVar1 = FUN_0c2e9250(iVar6);
        if (iVar5 == iVar1) goto LAB_0c2ed8f4;
      }
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0xd0);
    if (*(int *)(iVar6 + 0x84) != 0) {
      for (iVar1 = FUN_0c2e920c(); iVar1 != 0;
          iVar1 = FUN_0c2e922c(*(undefined4 *)(iVar6 + 0x84),iVar1)) {
        iVar2 = FUN_0c2e9250(iVar1);
        if (iVar5 == iVar2) goto LAB_0c2ed8f4;
      }
    }
  }
  return 0x32;
LAB_0c2ed8f4:
  switch(*param_4) {
  case 0x12f:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 4), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x11);
    }
    break;
  case 0x130:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 8), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x10);
    }
    break;
  case 0x131:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0xc);
    goto joined_r0x0c2edab6;
  case 0x132:
    if (*(int *)(iVar5 + 4) == 0) {
      return 0;
    }
    pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x10);
joined_r0x0c2edab6:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5,*(undefined1 *)((int)param_4 + 0x46),*(undefined2 *)(param_4 + 0x11));
    }
    break;
  case 0x133:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x18), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x12,param_4[0x11]);
    }
    break;
  case 0x134:
    uVar7 = *(undefined4 *)(iVar5 + 0x10);
    for (iVar6 = FUN_0c2e920c(uVar7); iVar6 != 0; iVar6 = FUN_0c2e922c(uVar7,iVar6)) {
      piVar3 = (int *)FUN_0c2e9250(iVar6);
      if (0 < *piVar3) {
        iVar1 = 0;
        do {
          if ((*(short *)(piVar3[1] + iVar1 * 4) == *(short *)((int)param_4 + 0x4a)) &&
             (pcVar4 = *(code **)(piVar3[1] + 0x28 + iVar1 * 4), pcVar4 != (code *)0x0)) {
            (*pcVar4)(iVar5,param_4 + 0x11,*(short *)((int)param_4 + 0x4a),param_4[0x13]);
            return 0;
          }
          iVar1 = iVar1 + 0xe;
        } while (iVar1 != *piVar3 * 0xe);
      }
    }
    break;
  case 0x135:
    uVar7 = *(undefined4 *)(iVar5 + 0x10);
    for (iVar6 = FUN_0c2e920c(uVar7); iVar6 != 0; iVar6 = FUN_0c2e922c(uVar7,iVar6)) {
      piVar3 = (int *)FUN_0c2e9250(iVar6);
      if (0 < *piVar3) {
        iVar1 = 0;
        do {
          if ((*(short *)(piVar3[1] + iVar1 * 4) == *(short *)((int)param_4 + 0x4a)) &&
             (pcVar4 = *(code **)(piVar3[1] + 0x2c + iVar1 * 4), pcVar4 != (code *)0x0)) {
            (*pcVar4)(iVar5,param_4 + 0x11,*(short *)((int)param_4 + 0x4a),param_4 + 0x14,
                      *(undefined2 *)((int)param_4 + 0x4e),*(undefined2 *)(param_4 + 0x13));
            return 0;
          }
          iVar1 = iVar1 + 0xe;
        } while (iVar1 != *piVar3 * 0xe);
      }
    }
    break;
  case 0x136:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x14), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x11,*(undefined1 *)(param_4 + 0x13),
                *(undefined2 *)((int)param_4 + 0x4a));
    }
    break;
  case 0x137:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x1c), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4b),
                *(undefined1 *)(param_4 + 0x13));
    }
    break;
  case 0x138:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x20), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x11,*(undefined1 *)((int)param_4 + 0x4a),
                *(undefined1 *)((int)param_4 + 0x4b),*(undefined1 *)(param_4 + 0x13));
    }
    break;
  case 0x139:
    if ((*(int *)(iVar5 + 4) != 0) &&
       (pcVar4 = *(code **)(*(int *)(iVar5 + 4) + 0x24), pcVar4 != (code *)0x0)) {
      (*pcVar4)(iVar5,param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x4a),
                *(undefined2 *)(param_4 + 0x13),*(undefined2 *)((int)param_4 + 0x4e));
    }
    break;
  default:
    return 7;
  }
  return 0;
}


