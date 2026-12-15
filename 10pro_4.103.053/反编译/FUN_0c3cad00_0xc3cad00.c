// FUN_0c3cad00 @ 0xc3cad00  (thumb)

void FUN_0c3cad00(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  int *apiStack_2c [4];
  
  FUN_0c3c750c(1,0x2cc11cb8,0x2cc12d94,0x1df);
  piVar2 = (int *)FUN_0c3cb908(param_1);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef74(4,0x2cc12da8);
    return;
  }
  iVar3 = *piVar2;
  iVar4 = piVar2[1];
  piVar2 = *(int **)(iVar3 + 0xc);
  piVar6 = *(int **)(iVar3 + 0x10);
  iVar3 = *(int *)(iVar3 + 8);
  pcVar7 = *(code **)(*piVar6 + 8);
  if (piVar2 == (int *)0x0) {
    apiStack_2c[0] = (int *)FUN_0c9c1e5c(0x10);
    if (apiStack_2c[0] == (int *)0x0) {
      (*pcVar7)(piVar6,apiStack_2c);
      piVar2 = apiStack_2c[0];
    }
    else {
      apiStack_2c[0][1] = iVar3;
      apiStack_2c[0][2] = 0;
      apiStack_2c[0][3] = iVar4;
      *apiStack_2c[0] = 0x2cda5b58;
      (*pcVar7)(piVar6,apiStack_2c);
      piVar2 = apiStack_2c[0];
    }
    if (piVar2 != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
      return;
    }
  }
  else {
    piVar5 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    apiStack_2c[0] = (int *)FUN_0c9c1e5c(0x10);
    if (apiStack_2c[0] != (int *)0x0) {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      apiStack_2c[0][1] = iVar3;
      apiStack_2c[0][2] = (int)piVar2;
      *apiStack_2c[0] = 0x2cda5b58;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      apiStack_2c[0][3] = iVar4;
      iVar3 = *piVar5;
      *piVar5 = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_0c9c1c5c(piVar2);
      }
    }
    (*pcVar7)(piVar6,apiStack_2c);
    piVar6 = apiStack_2c[0];
    if (apiStack_2c[0] != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar6 + 4))();
    }
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar6 = piVar2 + 2;
      if (*piVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x10))();
        return;
      }
      iVar3 = *piVar6;
      *piVar6 = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x10))();
      return;
    }
  }
  return;
}


