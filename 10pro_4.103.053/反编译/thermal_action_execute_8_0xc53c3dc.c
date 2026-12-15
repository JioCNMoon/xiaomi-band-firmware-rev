// thermal_action_execute_8 @ 0xc53c3dc  (thumb)

void thermal_action_execute_8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x1ac) << 0x1f;
  if (iVar1 < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x1b4),*(uint *)(param_1 + 0x1ac) & 0xfffffffe,iVar1,
                 (uint)*(byte *)(param_1 + 0x1ac),param_4);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x18),*(uint *)(param_1 + 0x10) & 0xfffffffe);
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if ((piVar3 == (int *)0x0) || (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 != 0)) {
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
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  return;
}


