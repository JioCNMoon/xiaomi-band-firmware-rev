// FUN_0c1b1bae @ 0xc1b1bae  (thumb)

void FUN_0c1b1bae(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  FUN_0c4908d4(piVar2,0xc);
  return;
}


