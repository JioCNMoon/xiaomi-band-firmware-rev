// FUN_0c3cabf0 @ 0xc3cabf0  (thumb)

void FUN_0c3cabf0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *apiStack_2c [2];
  
  piVar3 = *(int **)(param_1 + 0xc);
  piVar4 = *(int **)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 8);
  pcVar5 = *(code **)(*piVar4 + 8);
  if (piVar3 == (int *)0x0) {
    apiStack_2c[0] = (int *)FUN_0c9c1e5c(0x10);
    if (apiStack_2c[0] == (int *)0x0) {
      (*pcVar5)(piVar4,apiStack_2c);
      piVar3 = apiStack_2c[0];
    }
    else {
      apiStack_2c[0][1] = iVar6;
      apiStack_2c[0][2] = 0;
      apiStack_2c[0][3] = param_2;
      *apiStack_2c[0] = 0x2cda5b58;
      (*pcVar5)(piVar4,apiStack_2c);
      piVar3 = apiStack_2c[0];
    }
    if (piVar3 != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
      return;
    }
  }
  else {
    piVar2 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    apiStack_2c[0] = (int *)FUN_0c9c1e5c(0x10);
    if (apiStack_2c[0] != (int *)0x0) {
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      apiStack_2c[0][1] = iVar6;
      apiStack_2c[0][2] = (int)piVar3;
      *apiStack_2c[0] = 0x2cda5b58;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      apiStack_2c[0][3] = param_2;
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        FUN_0c9c1c5c(piVar3);
      }
    }
    (*pcVar5)(piVar4,apiStack_2c);
    piVar4 = apiStack_2c[0];
    if (apiStack_2c[0] != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar4 + 4))();
    }
    iVar6 = *piVar2;
    *piVar2 = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 8))(piVar3);
      piVar4 = piVar3 + 2;
      if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 0x10))();
        return;
      }
      iVar6 = *piVar4;
      *piVar4 = iVar6 + -1;
      if (iVar6 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x10))();
      return;
    }
  }
  return;
}


