// FUN_0c5034e0 @ 0xc5034e0  (thumb)

void FUN_0c5034e0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iStack_34;
  int *apiStack_2c [2];
  
  iVar6 = *(int *)(param_1 + 0xec);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      iVar6 = (uint)(*(int *)(param_1 + 0xe0) == 0) << 1;
    }
    else {
      iVar6 = (uint)(*(int *)(param_1 + 0xe4) == 0) << 2;
    }
  }
  piVar2 = (int *)FUN_0c9c1e5c(0x1c);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0xc;
    piVar3 = *(int **)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xf4) = 0xc;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    if (piVar3 == (int *)0x0) {
      iStack_34 = *(int *)(param_1 + 0xf0);
      uVar7 = *(undefined4 *)(param_1 + 100);
      goto LAB_0c503554;
    }
LAB_0c503530:
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + -1;
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 8))();
      FUN_0c9c1c5c(piVar3);
    }
    piVar5 = *(int **)(param_1 + 0xf4);
    piVar2 = *(int **)(param_1 + 0xf8);
    iStack_34 = *(int *)(param_1 + 0xf0);
    uVar7 = *(undefined4 *)(param_1 + 100);
    if (piVar2 == (int *)0x0) goto LAB_0c503554;
  }
  else {
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar5 = piVar2 + 3;
    *piVar2 = 0x2cdb9bf0;
    FUN_0c50b710(piVar5);
    piVar3 = *(int **)(param_1 + 0xf8);
    *(int **)(param_1 + 0xf4) = piVar5;
    *(int **)(param_1 + 0xf8) = piVar2;
    if (piVar3 != (int *)0x0) goto LAB_0c503530;
    iStack_34 = *(int *)(param_1 + 0xf0);
    uVar7 = *(undefined4 *)(param_1 + 100);
  }
  piVar3 = piVar2 + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
LAB_0c503554:
  iVar4 = *(int *)(param_1 + 0xfc);
  piVar8 = *(int **)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  piVar3 = (int *)FUN_0c9c1e5c(0x1c);
  apiStack_2c[0] = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_0c4edd64(uVar7,apiStack_2c);
    if (apiStack_2c[0] != (int *)0x0) {
      iVar6 = *apiStack_2c[0];
      apiStack_2c[0] = piVar3;
      (**(code **)(iVar6 + 4))();
      piVar3 = apiStack_2c[0];
    }
    apiStack_2c[0] = piVar3;
    if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar8 + 8))(piVar8);
      FUN_0c9c1c5c(piVar8);
    }
    if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      piVar3 = piVar2 + 2;
      if (*piVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x10))();
        return;
      }
      iVar6 = *piVar3;
      *piVar3 = iVar6 + -1;
      if (iVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar2 + 0x10))();
        return;
      }
      return;
    }
  }
  else {
    piVar3[1] = iStack_34;
    piVar3[2] = iVar6;
    piVar3[3] = (int)piVar5;
    piVar3[4] = (int)piVar2;
    piVar3[5] = iVar4;
    piVar3[6] = (int)piVar8;
    *piVar3 = 0x2cdb9bdc;
    FUN_0c4edd64(uVar7,apiStack_2c);
    piVar2 = apiStack_2c[0];
    if (apiStack_2c[0] != (int *)0x0) {
      apiStack_2c[0] = (int *)0x0;
      (**(code **)(*piVar2 + 4))();
    }
  }
  return;
}


