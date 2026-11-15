// FUN_0c7f7f1c @ 0xc7f7f1c  (FUN_0c3a2658)

void FUN_0c7f7f1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,0,param_3,*(code **)(*piVar1 + 0x20),param_4);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


