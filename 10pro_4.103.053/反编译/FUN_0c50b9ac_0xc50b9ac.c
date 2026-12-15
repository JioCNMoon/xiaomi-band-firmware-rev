// FUN_0c50b9ac @ 0xc50b9ac  (thumb)

void FUN_0c50b9ac(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  code *UNRECOVERED_JUMPTABLE;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc271a4,0x2cc0915c,0x7f,param_2);
  piVar8 = (int *)param_1[0xd];
  param_1[0xb] = param_2;
  if ((piVar8 != (int *)0x0) && ((char)piVar8[3] == '\0')) {
    iVar9 = *piVar8;
    iVar11 = piVar8[1];
    *(undefined1 *)(piVar8 + 3) = 1;
    for (; iVar9 != iVar11; iVar9 = iVar9 + 0x18) {
      if (*(int **)(iVar9 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar9 + 0x10) + 0x18))();
      }
    }
  }
  uVar3 = *param_3;
  uVar5 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  piVar8 = (int *)param_1[0xe];
  param_1[0xd] = uVar3;
  param_1[0xe] = uVar5;
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  uVar3 = *param_4;
  uVar5 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  piVar8 = (int *)param_1[0x10];
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar5;
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  if ((param_1[0xb] != 0) || (iVar9 = param_1[0xf], iVar9 == 0)) {
    iVar9 = param_1[2] * 0x3c;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar9 + 0x2cdb9e4c);
    uVar7 = *(uint *)(iVar9 + 0x2cdb9e50);
    param_1[2] = *(undefined4 *)(param_1[2] * 0x3c + 0x2cdb9e48);
    uVar4 = uVar7 & 1;
    iVar9 = (int)uVar7 >> 1;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      if (uVar4 == 0) {
        return;
      }
    }
    else if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c50bb12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)((int)param_1 + iVar9);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c50bb26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)((int)param_1 + iVar9)))((int)param_1 + iVar9);
    return;
  }
  piVar8 = (int *)param_1[1];
  piVar10 = (int *)param_1[0x10];
  uStack_34 = *param_1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (piVar8 == (int *)0x0) {
    cVar1 = *(char *)(iVar9 + 0xc);
  }
  else {
    piVar6 = piVar8 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    cVar1 = *(char *)(iVar9 + 0xc);
  }
  piStack_30 = piVar8;
  piStack_28 = &iStack_38;
  if (cVar1 == '\0') {
    iStack_38 = 0x2cdb9dc0;
    FUN_0c50adf0(iVar9,&iStack_38);
  }
  else {
    iStack_38 = 0x2cdb9dc0;
    (*pcRam2cdb9dd8)(&iStack_38);
  }
  if (piStack_28 == &iStack_38) {
    (**(code **)(iStack_38 + 0x10))(&iStack_38);
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if ((piVar8 != (int *)0x0) && (iVar9 = piVar8[1], piVar8[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  if ((piVar10 == (int *)0x0) || (iVar9 = piVar10[1], piVar10[1] = iVar9 + -1, iVar9 != 0)) {
    return;
  }
  (**(code **)(*piVar10 + 8))(piVar10);
  piVar8 = piVar10 + 2;
  if (*piVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar10 + 0x10))();
    return;
  }
  iVar9 = *piVar8;
  *piVar8 = iVar9 + -1;
  if (iVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar10 + 0x10))();
    return;
  }
  return;
}


