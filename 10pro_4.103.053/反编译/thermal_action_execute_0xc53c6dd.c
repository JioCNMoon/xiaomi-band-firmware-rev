// thermal_action_execute @ 0xc53c6dd  (thumb)

void thermal_action_execute(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c9c1c5c(piVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    func_0x0c9c1e9c(*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 4) & 0xfffffffe);
    return;
  }
  return;
}


