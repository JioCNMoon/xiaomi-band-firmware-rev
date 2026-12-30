// gattc_local_bind_login @ 0xc3098d0  (FUN_0c3a2658)

undefined4 * gattc_local_bind_login(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[10];
  *param_1 = 0x2cd007d0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar2[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    func_0x0c15ca60(piVar2);
  }
  func_0x0c150fa0(param_1 + 2);
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


