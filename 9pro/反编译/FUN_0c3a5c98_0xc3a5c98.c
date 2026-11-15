//  @ 0xc3a5c98  (thumb)

void FUN_0c3a5c98(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar1 = *piVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  func_0x0c37de68(piVar2 + 2);
  func_0x0c4908d4(piVar2,0x20);
  return;
}


