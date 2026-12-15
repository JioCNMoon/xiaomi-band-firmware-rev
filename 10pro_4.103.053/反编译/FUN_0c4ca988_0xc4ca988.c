// FUN_0c4ca988 @ 0xc4ca988  (thumb)

void FUN_0c4ca988(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_20;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc1fa58,0x2cc1fa40,0x2d);
  }
  *(undefined1 *)(param_1 + 0x38) = 4;
  if (*(int *)(param_1 + 0x194) == 0) {
    return;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  piVar6 = *(int **)(param_1 + 0x10);
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  iStack_30 = 0x2cdb3f88;
  piStack_28 = piVar6;
  piStack_20 = &iStack_30;
  FUN_0c4d5678(param_1,&iStack_30);
  piVar2 = piStack_20;
  piVar5 = piStack_28;
  if (piStack_20 == &iStack_30) {
    pcVar4 = *(code **)(iStack_30 + 0x10);
    if (pcVar4 == (code *)0xc4ca725) {
      if ((piStack_28 != (int *)0x0) &&
         (iVar3 = piStack_28[1], piStack_28[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piStack_28 + 8))(piStack_28);
        FUN_0c9c1c5c(piVar5);
      }
      goto LAB_0c4caa2e;
    }
  }
  else {
    if (piStack_20 == (int *)0x0) goto LAB_0c4caa2e;
    pcVar4 = *(code **)(*piStack_20 + 0x14);
    if (pcVar4 == (code *)0xc4ca755) {
      piVar5 = (int *)piStack_20[2];
      if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      }
      FUN_0c9c1eac(piVar2,0xc);
      goto LAB_0c4caa2e;
    }
  }
  (*pcVar4)(piStack_20);
LAB_0c4caa2e:
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c9c1c5c(piVar6);
    }
    iVar3 = *piVar5;
    *piVar5 = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      piVar5 = piVar6 + 2;
      if (*piVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar6 + 0x10))();
        return;
      }
      iVar3 = *piVar5;
      *piVar5 = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar6 + 0x10))();
      return;
    }
  }
  return;
}


