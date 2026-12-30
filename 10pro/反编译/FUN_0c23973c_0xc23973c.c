// FUN_0c23973c @ 0xc23973c  (thumb)

void FUN_0c23973c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
    return;
  }
  return;
}


