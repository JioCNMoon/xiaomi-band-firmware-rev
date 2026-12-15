// thermal_action_register_7 @ 0xc53bdf0  (thumb)

void thermal_action_register_7(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  if ((int)((uint)*(byte *)(param_1 + 0x1b0) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x1b8),*(uint *)(param_1 + 0x1b0) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x18),*(uint *)(param_1 + 0x10) & 0xfffffffe);
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  FUN_0c9c1e9c(param_1,0x1c0);
  return;
}


