// vm_command_evaluate_low_battery_4 @ 0xc53cfcc  (thumb)

undefined4 * vm_command_evaluate_low_battery_4(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[4];
  *param_1 = 0x2cdbb088;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  piVar2 = (int *)param_1[2];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
    FUN_0c9c1eac(param_1,0x14);
    return param_1;
  }
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


