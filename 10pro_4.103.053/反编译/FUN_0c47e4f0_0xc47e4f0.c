// FUN_0c47e4f0 @ 0xc47e4f0  (thumb)

undefined4 FUN_0c47e4f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1,param_3,*(code **)(*piVar1 + 0x20),param_4);
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  FUN_0c436554(param_1);
  return 0;
}


