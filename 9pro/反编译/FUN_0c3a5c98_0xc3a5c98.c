// FUN_0c3a5c98 @ 0xc3a5c98  (thumb)

void FUN_0c3a5c98(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  stay_normal(piVar2 + 2);
  FUN_0c4908d4(piVar2,0x20);
  return;
}


