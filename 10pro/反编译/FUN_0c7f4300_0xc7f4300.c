// FUN_0c7f4300 @ 0xc7f4300  (FUN_0c3a2658)

void FUN_0c7f4300(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cc991d0);
    return;
  }
  func_0x0c85475c(2,0x2cc99180,0x2cb81714,0x2ea);
  return;
}


