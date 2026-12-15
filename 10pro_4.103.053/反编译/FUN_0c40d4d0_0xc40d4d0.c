// FUN_0c40d4d0 @ 0xc40d4d0  (thumb)

void FUN_0c40d4d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)(param_1 + 0x18)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c9c1c5c(piVar1);
  }
  FUN_0c9c1e9c(param_1,0x38);
  return;
}


