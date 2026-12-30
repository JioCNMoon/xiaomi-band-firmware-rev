// FUN_0c27ec20 @ 0xc27ec20  (thumb)

undefined4 FUN_0c27ec20(int param_1,char *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    return 0x23;
  }
  if (*param_2 != '\0') {
    return 7;
  }
  iVar6 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 8);
    iVar7 = iVar6;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 8);
    iVar7 = (iVar6 * *(int *)(param_2 + 0xc) + 0x24) / 0x48;
  }
  iVar4 = iVar2;
  if (iVar3 != 0) {
    iVar4 = (iVar2 * iVar3 + 0x24) / 0x48;
  }
  if (iVar6 == 0) {
    if (iVar2 != 0) {
      iVar7 = iVar4;
    }
  }
  else if (iVar2 == 0) {
    iVar4 = iVar7;
  }
  uVar8 = iVar7 + 0x20U & 0xffffffc0;
  uVar5 = iVar4 + 0x20U & 0xffffffc0;
  if (((uVar8 != 0) && (uVar5 != 0)) && (iVar6 = *(int *)(param_1 + 0x1c), 0 < iVar6)) {
    iVar3 = *(int *)(param_1 + 0x20);
    if (param_3 == 0) {
      do {
        if ((uVar5 == (*(int *)(iVar3 + 0xc) + 0x20U & 0xffffffc0)) &&
           (uVar8 == (*(int *)(iVar3 + 8) + 0x20U & 0xffffffc0))) {
LAB_0c27ece6:
          if (param_4 != (int *)0x0) {
            *param_4 = param_3;
          }
          return 0;
        }
        param_3 = param_3 + 1;
        iVar3 = iVar3 + 0x10;
      } while (param_3 != iVar6);
    }
    else {
      param_3 = 0;
      do {
        piVar1 = (int *)(iVar3 + 0xc);
        iVar3 = iVar3 + 0x10;
        if (uVar5 == (*piVar1 + 0x20U & 0xffffffc0)) goto LAB_0c27ece6;
        param_3 = param_3 + 1;
      } while (param_3 != iVar6);
    }
  }
  return 0x17;
}


