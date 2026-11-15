// collision_check_edge_inner @ 0xc5c6530  (FUN_0c3a2658)

void collision_check_edge_inner(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar1 + 0x2e) == '\0') {
    if (*(code **)(*piVar1 + 0x40) == (code *)&UNK_0c685aad) {
      get_cross_with_screen();
    }
    else {
      (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[7]);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
    (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    return;
  }
  func_0x0c130d20(6,0x2cbf1860);
  return;
}


