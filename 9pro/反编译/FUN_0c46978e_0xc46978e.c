// FUN_0c46978e @ 0xc46978e  (thumb)

void FUN_0c46978e(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar2 = piVar3 + 2;
    if ((*piVar2 == 0) || (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 == 0)) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
  }
  return;
}


