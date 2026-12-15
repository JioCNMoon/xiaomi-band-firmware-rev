// thermal_action_execute_10 @ 0xc53cb1c  (thumb)

void thermal_action_execute_10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (uint)*(byte *)(param_1 + 0xc) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe,param_3,iVar2
                 ,param_4);
  }
  piVar3 = *(int **)(param_1 + 8);
  if ((piVar3 == (int *)0x0) || (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 != 0)) {
    return;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  piVar1 = piVar3 + 2;
  if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  return;
}


