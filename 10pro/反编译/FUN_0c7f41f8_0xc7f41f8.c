// FUN_0c7f41f8 @ 0xc7f41f8  (thumb)

void FUN_0c7f41f8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cc991a8);
    return;
  }
  FUN_0c85475c(2,0x2cc99180,0x2cb81714,0x308);
  return;
}


