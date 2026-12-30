// FUN_0c3a5d7a @ 0xc3a5d7a  (thumb)

void FUN_0c3a5d7a(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  FUN_0c3a5d42(piVar2 + 3);
  FUN_0c4908d4(piVar2,0x18);
  return;
}


