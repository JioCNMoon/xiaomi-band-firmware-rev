// FUN_0c50b46c @ 0xc50b46c  (thumb)

void FUN_0c50b46c(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_28;
  
  iVar6 = param_1[3];
  if (param_1[9] == 0) {
    FUN_0ca4ef40(6,0,0x2cc270f0,0x2cc270e4,0x152,param_1,iVar6);
    piVar2 = param_1;
LAB_0c50b60a:
    FUN_0ca4ef40(3,0,0x2cc27130,0x2cc270e4,0x154,piVar2,iVar6);
    return;
  }
  iVar7 = *(int *)(param_1[9] + 4);
  piVar2 = param_1;
  FUN_0ca4ef40(6,0,0x2cc270f0,0x2cc270e4,0x152,param_1,iVar6);
  if (iVar7 == 0) goto LAB_0c50b60a;
  piVar2 = *(int **)(iVar7 + 0x7c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1[3]);
  }
  (**(code **)(*(int *)param_1[3] + 0x7c))((int *)param_1[3],0x111,1);
  piVar2 = (int *)param_1[1];
  uVar8 = *(undefined4 *)(iVar7 + 0x78);
  iVar6 = *param_1;
  if (piVar2 != (int *)0x0) {
    piVar9 = piVar2 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
  }
  iVar7 = param_1[9];
  piVar9 = (int *)param_1[10];
  if (piVar9 != (int *)0x0) {
    piVar3 = piVar9 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_28 != (int *)0x0) {
    piStack_28[1] = iVar6;
    piStack_28[2] = (int)piVar2;
    *piStack_28 = 0x2cdb9de4;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
    piStack_28[3] = iVar7;
    piStack_28[4] = (int)piVar9;
    if (piVar9 != (int *)0x0) {
      piVar3 = piVar9 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
  }
  FUN_0c3e2e14(uVar8,&iStack_38);
  piVar3 = piStack_28;
  if (piStack_28 == &iStack_38) {
    pcVar4 = *(code **)(iStack_38 + 0x10);
    if (pcVar4 == (code *)0xc50a951) {
      iVar6 = iStack_34 + -1;
      bVar1 = iStack_34 == 0;
      iStack_34 = iVar6;
      if (bVar1) {
        (**(code **)(iStack_38 + 8))(piStack_28);
        FUN_0c9c1c5c(piVar3);
      }
      if ((piStack_30 != (int *)0x0) &&
         (iVar6 = piStack_30[1], piStack_30[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piStack_30 + 8))(piStack_30);
        FUN_0c9c1c5c(piStack_30);
      }
      goto joined_r0x0c50b678;
    }
  }
  else {
    if (piStack_28 == (int *)0x0) goto joined_r0x0c50b678;
    pcVar4 = *(code **)(*piStack_28 + 0x14);
    if (pcVar4 == (code *)0xc50a9a9) {
      piVar5 = (int *)piStack_28[4];
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
      piVar5 = (int *)piVar3[2];
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
      FUN_0c9c1eac(piVar3,0x14);
      goto joined_r0x0c50b678;
    }
  }
  (*pcVar4)(piStack_28);
joined_r0x0c50b678:
  if ((piVar9 != (int *)0x0) && (iVar6 = piVar9[1], piVar9[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar9 + 8))(piVar9);
    FUN_0c9c1c5c(piVar9);
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar6 = piVar2[1];
  piVar2[1] = iVar6 + -1;
  if (iVar6 != 0) {
    return;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  piVar9 = piVar2 + 2;
  if (*piVar9 != 0) {
    iVar6 = *piVar9;
    *piVar9 = iVar6 + -1;
    if (iVar6 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x10))();
  return;
}


