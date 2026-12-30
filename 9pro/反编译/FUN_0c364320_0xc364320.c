// FUN_0c364320 @ 0xc364320  (thumb)

void FUN_0c364320(int param_1)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x54); piVar1 != *(int **)(param_1 + 0x58); piVar1 = piVar1 + 1)
  {
    if (*(int *)(*piVar1 + 300) != 0) {
      FUN_0c070790();
    }
    FUN_0c070790(*piVar1);
  }
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  return;
}


