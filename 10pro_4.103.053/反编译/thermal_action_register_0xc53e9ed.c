// thermal_action_register @ 0xc53e9ed  (thumb)

void thermal_action_register(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x194);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c9c1c5c(piVar2);
  }
  func_0x0c9c1e9c(param_1,0x198);
  return;
}


