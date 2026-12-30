// FUN_0c2eddd4 @ 0xc2eddd4  (thumb)

void FUN_0c2eddd4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_2,param_3);
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2,param_3);
  }
  return;
}


