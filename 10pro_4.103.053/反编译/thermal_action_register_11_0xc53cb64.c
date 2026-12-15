// thermal_action_register_11 @ 0xc53cb64  (thumb)

void thermal_action_register_11(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe);
  }
  piVar2 = *(int **)(param_1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  FUN_0c9c1e9c(param_1,0x18);
  return;
}


