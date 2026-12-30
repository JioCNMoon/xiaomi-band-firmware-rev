// FUN_0c3bc060 @ 0xc3bc060  (thumb)

void FUN_0c3bc060(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 0x2c);
  if (piVar1 != (int *)0x0) {
    for (piVar2 = (int *)piVar1[1]; piVar2 != (int *)0x0;
        piVar2 = *(int **)((int)piVar2 + *piVar1 + 4)) {
      if (param_2 == *piVar2) {
        FUN_0c1d7ece();
        break;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return;
}


