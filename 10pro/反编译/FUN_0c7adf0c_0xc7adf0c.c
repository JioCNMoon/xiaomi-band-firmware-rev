// FUN_0c7adf0c @ 0xc7adf0c  (thumb)

void FUN_0c7adf0c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x24);
  while (piVar3 != piVar4) {
    piVar3 = piVar3 + -1;
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(int **)(param_1 + 0x24) = piVar4;
  return;
}


