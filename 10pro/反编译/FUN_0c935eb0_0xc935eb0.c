// FUN_0c935eb0 @ 0xc935eb0  (FUN_0c3a2658)

undefined4
FUN_0c935eb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x26c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1,param_3,*(code **)(*piVar1 + 0x20),param_4);
    *(undefined4 *)(param_1 + 0x26c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x270);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
    *(undefined4 *)(param_1 + 0x270) = 0;
  }
  func_0x0c8c903c(param_1);
  return 0;
}


