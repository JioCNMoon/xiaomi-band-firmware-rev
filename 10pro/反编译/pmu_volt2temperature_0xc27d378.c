// pmu_volt2temperature @ 0xc27d378  (FUN_0c3a2658)

undefined4 pmu_volt2temperature(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_2 + 4);
  iVar6 = iVar5;
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar6 = (iVar5 * *(int *)(param_2 + 0xc) + 0x24) / 0x48;
  }
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = iVar2;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar3 = (iVar2 * *(int *)(param_2 + 0x10) + 0x24) / 0x48;
  }
  if (iVar5 == 0) {
    if (iVar2 != 0) {
      iVar6 = iVar3;
    }
  }
  else if (iVar2 == 0) {
    iVar3 = iVar6;
  }
  uVar7 = iVar6 + 0x20U & 0xffffffc0;
  uVar4 = iVar3 + 0x20U & 0xffffffc0;
  if (((uVar7 != 0) && (uVar4 != 0)) && (iVar6 = *(int *)(param_1 + 0x1c), 0 < iVar6)) {
    iVar5 = *(int *)(param_1 + 0x20);
    if (param_3 == 0) {
      do {
        if ((uVar4 == (*(int *)(iVar5 + 0xc) + 0x20U & 0xffffffc0)) &&
           (uVar7 == (*(int *)(iVar5 + 8) + 0x20U & 0xffffffc0))) {
LAB_0c27d422:
          if (param_4 != (int *)0x0) {
            *param_4 = param_3;
          }
          return 0;
        }
        param_3 = param_3 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 != param_3);
    }
    else {
      param_3 = 0;
      do {
        piVar1 = (int *)(iVar5 + 0xc);
        iVar5 = iVar5 + 0x10;
        if (uVar4 == (*piVar1 + 0x20U & 0xffffffc0)) goto LAB_0c27d422;
        param_3 = param_3 + 1;
      } while (iVar6 != param_3);
    }
  }
  return 0x17;
}


