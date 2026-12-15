// FUN_0c4edb58 @ 0xc4edb58  (thumb)

void FUN_0c4edb58(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  bool bVar7;
  int *apiStack_2c [4];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc22934,0x2cc2291c);
    return;
  }
  if (param_2 != 0x9e) {
    FUN_0ca4ef40(3,0,0x2cc22980,0x2cc2291c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc228f4,0x2cc228e4,0x200,4);
  iVar4 = *(int *)(param_1 + 0x24);
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 == (int *)0x0) {
    piVar6 = *(int **)(param_1 + 0x9c);
    pcVar5 = *(code **)(*piVar6 + 8);
    piVar2 = (int *)FUN_0c9c1e5c(0x10);
    apiStack_2c[0] = piVar2;
    if (piVar2 == (int *)0x0) {
      (*pcVar5)(piVar6,apiStack_2c);
      if (apiStack_2c[0] == (int *)0x0) {
        return;
      }
      iVar4 = *apiStack_2c[0];
      apiStack_2c[0] = piVar2;
      (**(code **)(iVar4 + 4))();
      return;
    }
    piVar2[1] = iVar4;
    piVar2[2] = 0;
    piVar2[3] = 4;
    *piVar2 = 0x2cdb4c04;
    (*pcVar5)(piVar6,apiStack_2c);
    if (apiStack_2c[0] == (int *)0x0) {
      return;
    }
    iVar4 = *apiStack_2c[0];
    apiStack_2c[0] = piVar3;
    (**(code **)(iVar4 + 4))();
    return;
  }
  piVar2 = piVar3 + 1;
  do {
    ExclusiveAccess(piVar2);
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = *piVar2 + 1;
  piVar6 = *(int **)(param_1 + 0x9c);
  pcVar5 = *(code **)(*piVar6 + 8);
  do {
    ExclusiveAccess(piVar2);
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = *piVar2 + 1;
  piVar1 = (int *)FUN_0c9c1e5c(0x10);
  apiStack_2c[0] = piVar1;
  if (piVar1 == (int *)0x0) {
    (*pcVar5)(piVar6,apiStack_2c);
    bVar7 = apiStack_2c[0] == (int *)0x0;
    piVar6 = apiStack_2c[0];
    apiStack_2c[0] = piVar1;
    if (bVar7) goto LAB_0c4eda76;
  }
  else {
    do {
      ExclusiveAccess(piVar2);
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = *piVar2 + 1;
    piVar1[1] = iVar4;
    piVar1[2] = (int)piVar3;
    *piVar1 = 0x2cdb4c04;
    do {
      ExclusiveAccess(piVar2);
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = *piVar2 + 1;
    piVar1[3] = 4;
    iVar4 = *piVar2;
    *piVar2 = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c9c1c5c(piVar3);
    }
    (*pcVar5)(piVar6,apiStack_2c);
    piVar6 = apiStack_2c[0];
    if (apiStack_2c[0] == (int *)0x0) goto LAB_0c4eda76;
    apiStack_2c[0] = (int *)0x0;
  }
  (**(code **)(*piVar6 + 4))();
LAB_0c4eda76:
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  piVar2 = piVar3 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x10))();
  return;
}


