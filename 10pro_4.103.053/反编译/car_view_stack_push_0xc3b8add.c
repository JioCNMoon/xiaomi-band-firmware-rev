// car_view_stack_push @ 0xc3b8add  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * car_view_stack_push(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[10];
  *param_1 = _DAT_0c3b8b40;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == _DAT_0c3b8b48) {
      if ((int *)piVar2[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    func_0x0c9c1c5c(piVar2);
  }
  func_0x0c9b60ec(param_1 + 2);
  *param_1 = _DAT_0c3b8b44;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  func_0x0c9c1eac(param_1,0x38);
  return param_1;
}


