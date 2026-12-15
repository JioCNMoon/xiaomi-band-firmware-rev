// FUN_0c534acc @ 0xc534acc  (thumb)

void FUN_0c534acc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  bool bVar8;
  int *apiStack_2c [2];
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  if (iVar3 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc228f4,0x2cc228e4,0x200,4);
  iVar5 = *(int *)(iVar3 + 0x24);
  piVar4 = *(int **)(iVar3 + 0x28);
  if (piVar4 == (int *)0x0) {
    piVar7 = *(int **)(iVar3 + 0x9c);
    pcVar6 = *(code **)(*piVar7 + 8);
    piVar2 = (int *)FUN_0c9c1e5c(0x10);
    apiStack_2c[0] = piVar2;
    if (piVar2 == (int *)0x0) {
      (*pcVar6)(piVar7,apiStack_2c);
      if (apiStack_2c[0] == (int *)0x0) {
        return;
      }
      iVar3 = *apiStack_2c[0];
      apiStack_2c[0] = piVar2;
      (**(code **)(iVar3 + 4))();
      return;
    }
    piVar2[1] = iVar5;
    piVar2[2] = 0;
    piVar2[3] = 4;
    *piVar2 = 0x2cdb4c04;
    (*pcVar6)(piVar7,apiStack_2c);
    if (apiStack_2c[0] == (int *)0x0) {
      return;
    }
    iVar3 = *apiStack_2c[0];
    apiStack_2c[0] = piVar4;
    (**(code **)(iVar3 + 4))();
    return;
  }
  piVar2 = piVar4 + 1;
  do {
    ExclusiveAccess(piVar2);
    bVar8 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar8);
  *piVar2 = *piVar2 + 1;
  piVar7 = *(int **)(iVar3 + 0x9c);
  pcVar6 = *(code **)(*piVar7 + 8);
  do {
    ExclusiveAccess(piVar2);
    bVar8 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar8);
  *piVar2 = *piVar2 + 1;
  piVar1 = (int *)FUN_0c9c1e5c(0x10);
  apiStack_2c[0] = piVar1;
  if (piVar1 == (int *)0x0) {
    (*pcVar6)(piVar7,apiStack_2c);
    bVar8 = apiStack_2c[0] == (int *)0x0;
    piVar7 = apiStack_2c[0];
    apiStack_2c[0] = piVar1;
    if (bVar8) goto LAB_0c4eda76;
  }
  else {
    do {
      ExclusiveAccess(piVar2);
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = *piVar2 + 1;
    piVar1[1] = iVar5;
    piVar1[2] = (int)piVar4;
    *piVar1 = 0x2cdb4c04;
    do {
      ExclusiveAccess(piVar2);
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = *piVar2 + 1;
    piVar1[3] = 4;
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c9c1c5c(piVar4);
    }
    (*pcVar6)(piVar7,apiStack_2c);
    piVar7 = apiStack_2c[0];
    if (apiStack_2c[0] == (int *)0x0) goto LAB_0c4eda76;
    apiStack_2c[0] = (int *)0x0;
  }
  (**(code **)(*piVar7 + 4))();
LAB_0c4eda76:
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  piVar2 = piVar4 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x10))();
  return;
}


