// FUN_0c8a9ba8 @ 0xc8a9ba8  (FUN_0c3a2658)

void FUN_0c8a9ba8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x268) != 0) {
    piVar2 = *(int **)(param_1 + 0x264);
    piVar1 = *(int **)(*(int *)(param_1 + 0x260) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x268) = 0;
    while (piVar2 != (int *)(param_1 + 0x260)) {
      piVar1 = (int *)piVar2[6];
      piVar3 = (int *)piVar2[1];
      if (piVar1 == piVar2 + 2) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      func_0x0c688864(piVar2,0x20);
      piVar2 = piVar3;
    }
  }
  return;
}


