// FUN_0c9304c8 @ 0xc9304c8  (thumb)

void FUN_0c9304c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x26c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x50))(piVar1,0xb0,0x2cca6614,*(code **)(*piVar1 + 0x50),param_4);
    FUN_0c930408(param_1,0);
  }
  return;
}


