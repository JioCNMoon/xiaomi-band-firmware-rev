// FUN_0c51cfcc @ 0xc51cfcc  (thumb)

int FUN_0c51cfcc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c3b83c1) {
      if ((int *)piVar2[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c9c1c5c(piVar2);
    FUN_0c9b60ec(param_1);
    return param_1;
  }
  FUN_0c9b60ec(param_1);
  return param_1;
}


