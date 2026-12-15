// FUN_0c4ed71e @ 0xc4ed71e  (thumb)

void FUN_0c4ed71e(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = *param_2;
  uVar1 = param_2[1];
  *param_2 = param_4;
  param_2[1] = param_4;
  piVar4 = *(int **)(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0xa4) = uVar5;
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  if ((piVar4 == (int *)0x0) || (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 != 0)) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  piVar3 = piVar4 + 2;
  if (*piVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  iVar2 = *piVar3;
  *piVar3 = iVar2 + -1;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  return;
}


