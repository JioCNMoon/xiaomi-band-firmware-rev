// FUN_0c39fa4a @ 0xc39fa4a  (thumb)

void FUN_0c39fa4a(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    FUN_0c9c1c5c(piVar2);
  }
  FUN_0c9c1e9c(param_1,8);
  return;
}


