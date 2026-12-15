// FUN_0c537ccc @ 0xc537ccc  (thumb)

void FUN_0c537ccc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0) {
    return;
  }
  piVar3 = *(int **)(iVar2 + 4);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c9c1c5c(piVar3);
  }
  FUN_0c9c1e9c(iVar2,8);
  return;
}


