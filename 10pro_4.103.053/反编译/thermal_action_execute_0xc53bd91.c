// thermal_action_execute @ 0xc53bd91  (thumb)

void thermal_action_execute(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x1b0) << 0x1f;
  if (iVar1 < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1b0) & 0xfffffffe,iVar1,
                    (uint)*(byte *)(param_1 + 0x1b0),param_4);
    iVar1 = extraout_r2;
  }
  iVar3 = (uint)*(byte *)(param_1 + 0x10) << 0x1f;
  if (iVar3 < 0) {
    func_0x0c9c1eac(*(undefined4 *)(param_1 + 0x18),*(uint *)(param_1 + 0x10) & 0xfffffffe,iVar1,
                    iVar3,param_4);
  }
  piVar4 = *(int **)(param_1 + 0xc);
  if ((piVar4 == (int *)0x0) || (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 != 0)) {
    return;
  }
  (**(code **)(*piVar4 + 8))(piVar4);
  piVar2 = piVar4 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x10))();
    return;
  }
  return;
}


