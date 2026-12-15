// FUN_0c50bba0 @ 0xc50bba0  (thumb)

void FUN_0c50bba0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  
  FUN_0ca4ef40(6,0,0x2cc271c8,0x2cc26a94,0x9a,param_2);
  piVar4 = *(int **)(param_1 + 0x34);
  if ((piVar4 != (int *)0x0) && ((char)piVar4[3] == '\0')) {
    iVar5 = *piVar4;
    iVar6 = piVar4[1];
    *(undefined1 *)(piVar4 + 3) = 1;
    for (; iVar5 != iVar6; iVar5 = iVar5 + 0x18) {
      if (*(int **)(iVar5 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x10) + 0x18))();
      }
    }
  }
  uVar1 = *param_3;
  uVar3 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  piVar4 = *(int **)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  uVar1 = *param_4;
  uVar3 = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  piVar4 = *(int **)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c9c1c5c(piVar4);
  }
  iVar5 = *(int *)(param_1 + 8) * 0x3c;
  uVar1 = *(undefined4 *)(iVar5 + 0x2cdb9e54);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 0x2cdb9e58);
  uVar2 = *(uint *)(iVar5 + 0x2cdb9e5c) & 1;
  iVar5 = (int)*(uint *)(iVar5 + 0x2cdb9e5c) >> 1;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    if (uVar2 == 0) {
      return;
    }
  }
  else if (uVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c50bc58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1 + iVar5);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c50bc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_1 + iVar5)))(param_1 + iVar5);
  return;
}


