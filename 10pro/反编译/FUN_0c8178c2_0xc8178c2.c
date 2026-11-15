// FUN_0c8178c2 @ 0xc8178c2  (FUN_0c3a2658)

void FUN_0c8178c2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)(param_4 + 0x10)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  return;
}


